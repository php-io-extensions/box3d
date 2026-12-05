/*
 * collision.h functions over Box3D's data blobs and trees whose arguments are callables, arrays the
 * blob holds, or a blob's lifetime: dynamic tree queries, hull, mesh, height field and compound data.
 */

#ifdef HAVE_CONFIG_H
#include "config.h"
#endif

#include "php.h"

#include "bind.h"

#include <string.h>

void *b3Alloc(size_t size);
void b3Free(void *mem, size_t size);

typedef struct box3d_query_call {
	zval *fn;
	zval *context;
	zval *self;
} box3d_query_call;

static zend_result box3d_return_list(zval *return_value, int count, const void *src, size_t stride, box3d_to_fn to)
{
	array_init_size(return_value, count > 0 ? (uint32_t) count : 0);
	for (int i = 0; src != NULL && i < count; i++) {
		zval element;
		if (to((const char *) src + (size_t) i * stride, &element) == FAILURE) {
			return FAILURE;
		}
		add_next_index_zval(return_value, &element);
	}
	return SUCCESS;
}

static bool box3d_query_bool(box3d_query_call *call, zval *args, uint32_t argc, bool fallback)
{
	zval retval;
	bool result = fallback;

	ZVAL_COPY(&args[argc], call->context);
	if (box3d_call(call->fn, &retval, argc + 1, args)) {
		if (Z_TYPE(retval) == IS_TRUE || Z_TYPE(retval) == IS_FALSE) {
			result = Z_TYPE(retval) == IS_TRUE;
		} else {
			zend_type_error("callback must return bool, %s returned", zend_zval_value_name(&retval));
		}
		zval_ptr_dtor(&retval);
	}
	for (uint32_t i = 0; i <= argc; i++) {
		zval_ptr_dtor(&args[i]);
	}
	return EG(exception) ? fallback : result;
}

static float box3d_query_float(box3d_query_call *call, zval *args, uint32_t argc, float fallback)
{
	zval retval;
	float result = fallback;

	ZVAL_COPY(&args[argc], call->context);
	if (box3d_call(call->fn, &retval, argc + 1, args)) {
		if (Z_TYPE(retval) == IS_DOUBLE || Z_TYPE(retval) == IS_LONG) {
			result = (float) zval_get_double(&retval);
		} else {
			zend_type_error("callback must return float, %s returned", zend_zval_value_name(&retval));
		}
		zval_ptr_dtor(&retval);
	}
	for (uint32_t i = 0; i <= argc; i++) {
		zval_ptr_dtor(&args[i]);
	}
	return EG(exception) ? fallback : result;
}

/* A pending exception stops each query: false ends an overlap query, 0 ends a cast. */
static bool box3d_tree_query_fcn(int proxy_id, uint64_t user_data, void *context)
{
	zval args[3];
	ZVAL_LONG(&args[0], proxy_id);
	ZVAL_LONG(&args[1], (zend_long) user_data);
	return box3d_query_bool(context, args, 2, false);
}

static float box3d_tree_closest_fcn(float distance_sqr_min, int proxy_id, uint64_t user_data, void *context)
{
	zval args[4];
	ZVAL_DOUBLE(&args[0], (double) distance_sqr_min);
	ZVAL_LONG(&args[1], proxy_id);
	ZVAL_LONG(&args[2], (zend_long) user_data);
	return box3d_query_float(context, args, 3, distance_sqr_min);
}

static float box3d_tree_ray_fcn(const b3RayCastInput *input, int proxy_id, uint64_t user_data, void *context)
{
	zval args[4];
	if (EG(exception) || box3d_b3RayCastInput_to_zval(input, &args[0]) == FAILURE) {
		return 0.0f;
	}
	ZVAL_LONG(&args[1], proxy_id);
	ZVAL_LONG(&args[2], (zend_long) user_data);
	return box3d_query_float(context, args, 3, 0.0f);
}

static float box3d_tree_box_fcn(const b3BoxCastInput *input, int proxy_id, uint64_t user_data, void *context)
{
	zval args[4];
	if (EG(exception) || box3d_b3BoxCastInput_to_zval(input, &args[0]) == FAILURE) {
		return 0.0f;
	}
	ZVAL_LONG(&args[1], proxy_id);
	ZVAL_LONG(&args[2], (zend_long) user_data);
	return box3d_query_float(context, args, 3, 0.0f);
}

/* Reads the tree, the struct argument and the mask of a tree query. */
static zend_result box3d_tree_query_args(zval *tree_zv, b3DynamicTree **tree, zend_long mask_in, uint64_t *mask)
{
	if (box3d_handle_of(tree_zv, BOX3D_HANDLE_TREE, (void **) tree) == FAILURE) {
		return FAILURE;
	}
	*mask = (uint64_t) mask_in;
	return SUCCESS;
}

static void box3d_return_stats(b3TreeStats stats, zval *return_value)
{
	if (box3d_call_failed()) {
		RETURN_THROWS();
	}
	if (box3d_b3TreeStats_to_zval(&stats, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}

static zend_result box3d_destroy_owned(zval *zv, int kind, void (*destroy)(void *));

/* A tree's nodes, and the struct the extension holds them in. */
static void box3d_destroy_tree(void *ptr)
{
	b3DynamicTree_Destroy(ptr);
	efree(ptr);
}

ZEND_FUNCTION(b3DynamicTree_Destroy)
{
	zval *tree_zv;
	box3d_handle *h;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(tree_zv, box3d_ce_b3DynamicTree)
	ZEND_PARSE_PARAMETERS_END();

	h = box3d_handle_from(Z_OBJ_P(tree_zv));
	if (!BOX3D_PROBE_OFF("box3d-tree-released") && (h->ptr == NULL)) {
		zend_throw_error(NULL, "b3DynamicTree no longer holds Box3D data"); /* binding:box3d-tree-released */
		RETURN_THROWS();
	}
	if (box3d_destroy_owned(tree_zv, BOX3D_HANDLE_TREE, box3d_destroy_tree) == FAILURE) {
		RETURN_THROWS();
	}
}

ZEND_FUNCTION(b3DynamicTree_Query)
{
	zval *tree_zv;
	zval *aabb_zv;
	zend_long mask_in;
	bool require_all;
	zend_fcall_info fci;
	zend_fcall_info_cache fcc;
	zval *context;
	b3DynamicTree *tree;
	uint64_t mask;
	b3AABB aabb;
	box3d_query_call call;
	b3TreeStats stats;

	ZEND_PARSE_PARAMETERS_START(6, 6)
		Z_PARAM_OBJECT_OF_CLASS(tree_zv, box3d_ce_b3DynamicTree)
		Z_PARAM_OBJECT_OF_CLASS(aabb_zv, box3d_ce_b3AABB)
		Z_PARAM_LONG(mask_in)
		Z_PARAM_BOOL(require_all)
		Z_PARAM_FUNC(fci, fcc)
		Z_PARAM_ZVAL(context)
	ZEND_PARSE_PARAMETERS_END();

	if (box3d_tree_query_args(tree_zv, &tree, mask_in, &mask) == FAILURE
		|| box3d_b3AABB_from_zval(aabb_zv, &aabb, NULL) == FAILURE) {
		RETURN_THROWS();
	}
	call.fn = &fci.function_name;
	call.context = context;
	stats = b3DynamicTree_Query(tree, aabb, mask, require_all, box3d_tree_query_fcn, &call);
	box3d_return_stats(stats, return_value);
}

ZEND_FUNCTION(b3DynamicTree_QueryClosest)
{
	zval *tree_zv;
	zval *point_zv;
	zend_long mask_in;
	bool require_all;
	zend_fcall_info fci;
	zend_fcall_info_cache fcc;
	zval *context;
	zval *min_zv;
	b3DynamicTree *tree;
	uint64_t mask;
	b3Vec3 point;
	float min_distance_sqr;
	box3d_query_call call;
	b3TreeStats stats;

	ZEND_PARSE_PARAMETERS_START(7, 7)
		Z_PARAM_OBJECT_OF_CLASS(tree_zv, box3d_ce_b3DynamicTree)
		Z_PARAM_OBJECT_OF_CLASS(point_zv, box3d_ce_b3Vec3)
		Z_PARAM_LONG(mask_in)
		Z_PARAM_BOOL(require_all)
		Z_PARAM_FUNC(fci, fcc)
		Z_PARAM_ZVAL(context)
		Z_PARAM_ZVAL(min_zv)
	ZEND_PARSE_PARAMETERS_END();

	if (box3d_tree_query_args(tree_zv, &tree, mask_in, &mask) == FAILURE
		|| box3d_b3Vec3_from_zval(point_zv, &point, NULL) == FAILURE) {
		RETURN_THROWS();
	}
	min_distance_sqr = (float) box3d_ref_double(min_zv);
	call.fn = &fci.function_name;
	call.context = context;
	stats = b3DynamicTree_QueryClosest(tree, point, mask, require_all, box3d_tree_closest_fcn, &call, &min_distance_sqr);
	ZEND_TRY_ASSIGN_REF_DOUBLE(min_zv, (double) min_distance_sqr);
	box3d_return_stats(stats, return_value);
}

ZEND_FUNCTION(b3DynamicTree_RayCast)
{
	zval *tree_zv;
	zval *input_zv;
	zend_long mask_in;
	bool require_all;
	zend_fcall_info fci;
	zend_fcall_info_cache fcc;
	zval *context;
	b3DynamicTree *tree;
	uint64_t mask;
	b3RayCastInput input;
	box3d_query_call call;
	b3TreeStats stats;

	ZEND_PARSE_PARAMETERS_START(6, 6)
		Z_PARAM_OBJECT_OF_CLASS(tree_zv, box3d_ce_b3DynamicTree)
		Z_PARAM_OBJECT_OF_CLASS(input_zv, box3d_ce_b3RayCastInput)
		Z_PARAM_LONG(mask_in)
		Z_PARAM_BOOL(require_all)
		Z_PARAM_FUNC(fci, fcc)
		Z_PARAM_ZVAL(context)
	ZEND_PARSE_PARAMETERS_END();

	if (box3d_tree_query_args(tree_zv, &tree, mask_in, &mask) == FAILURE
		|| box3d_b3RayCastInput_from_zval(input_zv, &input, NULL) == FAILURE) {
		RETURN_THROWS();
	}
	call.fn = &fci.function_name;
	call.context = context;
	stats = b3DynamicTree_RayCast(tree, &input, mask, require_all, box3d_tree_ray_fcn, &call);
	box3d_return_stats(stats, return_value);
}

ZEND_FUNCTION(b3DynamicTree_BoxCast)
{
	zval *tree_zv;
	zval *input_zv;
	zend_long mask_in;
	bool require_all;
	zend_fcall_info fci;
	zend_fcall_info_cache fcc;
	zval *context;
	b3DynamicTree *tree;
	uint64_t mask;
	b3BoxCastInput input;
	box3d_query_call call;
	b3TreeStats stats;

	ZEND_PARSE_PARAMETERS_START(6, 6)
		Z_PARAM_OBJECT_OF_CLASS(tree_zv, box3d_ce_b3DynamicTree)
		Z_PARAM_OBJECT_OF_CLASS(input_zv, box3d_ce_b3BoxCastInput)
		Z_PARAM_LONG(mask_in)
		Z_PARAM_BOOL(require_all)
		Z_PARAM_FUNC(fci, fcc)
		Z_PARAM_ZVAL(context)
	ZEND_PARSE_PARAMETERS_END();

	if (box3d_tree_query_args(tree_zv, &tree, mask_in, &mask) == FAILURE
		|| box3d_b3BoxCastInput_from_zval(input_zv, &input, NULL) == FAILURE) {
		RETURN_THROWS();
	}
	call.fn = &fci.function_name;
	call.context = context;
	stats = b3DynamicTree_BoxCast(tree, &input, mask, require_all, box3d_tree_box_fcn, &call);
	box3d_return_stats(stats, return_value);
}

/* A handle argument's live data, for the getters below. */
#define BOX3D_DATA_ARG(ce, kind, type, var)                          \
	zval *var##_zv;                                                  \
	type *var;                                                       \
	ZEND_PARSE_PARAMETERS_START(1, 1)                                \
		Z_PARAM_OBJECT_OF_CLASS(var##_zv, ce)                        \
	ZEND_PARSE_PARAMETERS_END();                                     \
	if (box3d_handle_of(var##_zv, kind, (void **) &var) == FAILURE) { \
		RETURN_THROWS();                                             \
	}

ZEND_FUNCTION(b3GetHullVertices)
{
	BOX3D_DATA_ARG(box3d_ce_b3HullData, BOX3D_HANDLE_HULL, b3HullData, hull)
	if (box3d_return_list(return_value, hull->vertexCount, b3GetHullVertices(hull), sizeof(b3HullVertex), box3d_to_slot_b3HullVertex) == FAILURE) {
		RETURN_THROWS();
	}
}

ZEND_FUNCTION(b3GetHullPoints)
{
	BOX3D_DATA_ARG(box3d_ce_b3HullData, BOX3D_HANDLE_HULL, b3HullData, hull)
	if (box3d_return_list(return_value, hull->vertexCount, b3GetHullPoints(hull), sizeof(b3Vec3), box3d_to_slot_b3Vec3) == FAILURE) {
		RETURN_THROWS();
	}
}

ZEND_FUNCTION(b3GetHullEdges)
{
	BOX3D_DATA_ARG(box3d_ce_b3HullData, BOX3D_HANDLE_HULL, b3HullData, hull)
	if (box3d_return_list(return_value, hull->edgeCount, b3GetHullEdges(hull), sizeof(b3HullHalfEdge), box3d_to_slot_b3HullHalfEdge) == FAILURE) {
		RETURN_THROWS();
	}
}

ZEND_FUNCTION(b3GetHullFaces)
{
	BOX3D_DATA_ARG(box3d_ce_b3HullData, BOX3D_HANDLE_HULL, b3HullData, hull)
	if (box3d_return_list(return_value, hull->faceCount, b3GetHullFaces(hull), sizeof(b3HullFace), box3d_to_slot_b3HullFace) == FAILURE) {
		RETURN_THROWS();
	}
}

ZEND_FUNCTION(b3GetHullPlanes)
{
	BOX3D_DATA_ARG(box3d_ce_b3HullData, BOX3D_HANDLE_HULL, b3HullData, hull)
	if (box3d_return_list(return_value, hull->faceCount, b3GetHullPlanes(hull), sizeof(b3Plane), box3d_to_slot_b3Plane) == FAILURE) {
		RETURN_THROWS();
	}
}

ZEND_FUNCTION(b3GetHullSoaVertices)
{
	BOX3D_DATA_ARG(box3d_ce_b3HullData, BOX3D_HANDLE_HULL, b3HullData, hull)
	int count = ((hull->vertexCount + 7) & ~7) * 3;
	if (box3d_return_list(return_value, count, b3GetHullSoaVertices(hull), sizeof(float), box3d_to_slot_f32) == FAILURE) {
		RETURN_THROWS();
	}
}

ZEND_FUNCTION(b3GetHullSoaNormals)
{
	BOX3D_DATA_ARG(box3d_ce_b3HullData, BOX3D_HANDLE_HULL, b3HullData, hull)
	int count = ((hull->faceCount + 7) & ~7) * 3;
	if (box3d_return_list(return_value, count, b3GetHullSoaNormals(hull), sizeof(float), box3d_to_slot_f32) == FAILURE) {
		RETURN_THROWS();
	}
}

ZEND_FUNCTION(b3GetHullEdgeCosines)
{
	BOX3D_DATA_ARG(box3d_ce_b3HullData, BOX3D_HANDLE_HULL, b3HullData, hull)
	if (box3d_return_list(return_value, hull->edgeCount / 2, b3GetHullEdgeCosines(hull), sizeof(float), box3d_to_slot_f32) == FAILURE) {
		RETURN_THROWS();
	}
}

/* Destroys an owned handle's data. A borrowed handle's data is not the caller's to free. */
static zend_result box3d_destroy_owned(zval *zv, int kind, void (*destroy)(void *))
{
	box3d_handle *h = box3d_handle_from(Z_OBJ_P(zv));
	void *ptr;

	if (box3d_handle_of(zv, kind, &ptr) == FAILURE) {
		return FAILURE;
	}
	if (!BOX3D_PROBE_OFF("box3d-destroy-borrowed") && (!h->owned)) {
		zend_throw_error(NULL, "%s belongs to the data it was read from", ZSTR_VAL(Z_OBJCE_P(zv)->name)); /* binding:box3d-destroy-borrowed */
		return FAILURE;
	}
	if (box3d_handle_in_use(h)) {
		return FAILURE;
	}
	zend_hash_index_del(&BOX3D_G(handles), (zend_ulong) (uintptr_t) ptr);
	h->ptr = NULL;
	destroy(ptr);
	return box3d_call_failed() ? FAILURE : SUCCESS;
}

static void box3d_destroy_hull(void *ptr) { b3DestroyHull(ptr); }
static void box3d_destroy_mesh(void *ptr) { b3DestroyMesh(ptr); }
static void box3d_destroy_height_field(void *ptr) { b3DestroyHeightField(ptr); }
static void box3d_destroy_compound(void *ptr) { b3DestroyCompound(ptr); }

ZEND_FUNCTION(b3DestroyHull)
{
	zval *hull_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(hull_zv, box3d_ce_b3HullData)
	ZEND_PARSE_PARAMETERS_END();

	if (box3d_destroy_owned(hull_zv, BOX3D_HANDLE_HULL, box3d_destroy_hull) == FAILURE) {
		RETURN_THROWS();
	}
}

ZEND_FUNCTION(b3GetMeshNodes)
{
	BOX3D_DATA_ARG(box3d_ce_b3MeshData, BOX3D_HANDLE_MESH, b3MeshData, mesh)
	if (box3d_return_list(return_value, mesh->nodeCount, b3GetMeshNodes(mesh), sizeof(b3MeshNode), box3d_to_slot_b3MeshNode) == FAILURE) {
		RETURN_THROWS();
	}
}

ZEND_FUNCTION(b3GetMeshVertices)
{
	BOX3D_DATA_ARG(box3d_ce_b3MeshData, BOX3D_HANDLE_MESH, b3MeshData, mesh)
	if (box3d_return_list(return_value, mesh->vertexCount, b3GetMeshVertices(mesh), sizeof(b3Vec3), box3d_to_slot_b3Vec3) == FAILURE) {
		RETURN_THROWS();
	}
}

ZEND_FUNCTION(b3GetMeshTriangles)
{
	BOX3D_DATA_ARG(box3d_ce_b3MeshData, BOX3D_HANDLE_MESH, b3MeshData, mesh)
	if (box3d_return_list(return_value, mesh->triangleCount, b3GetMeshTriangles(mesh), sizeof(b3MeshTriangle), box3d_to_slot_b3MeshTriangle) == FAILURE) {
		RETURN_THROWS();
	}
}

static void box3d_return_bytes(zval *return_value, const uint8_t *bytes, int count)
{
	if (bytes == NULL) {
		RETURN_NULL();
	}
	RETURN_STRINGL((const char *) bytes, count > 0 ? (size_t) count : 0);
}

ZEND_FUNCTION(b3GetMeshMaterialIndices)
{
	BOX3D_DATA_ARG(box3d_ce_b3MeshData, BOX3D_HANDLE_MESH, b3MeshData, mesh)
	box3d_return_bytes(return_value, b3GetMeshMaterialIndices(mesh), mesh->triangleCount);
}

ZEND_FUNCTION(b3GetMeshFlags)
{
	BOX3D_DATA_ARG(box3d_ce_b3MeshData, BOX3D_HANDLE_MESH, b3MeshData, mesh)
	box3d_return_bytes(return_value, b3GetMeshFlags(mesh), mesh->triangleCount);
}

ZEND_FUNCTION(b3GetMeshEdgeAngles)
{
	BOX3D_DATA_ARG(box3d_ce_b3MeshData, BOX3D_HANDLE_MESH, b3MeshData, mesh)
	box3d_return_bytes(return_value, (const uint8_t *) b3GetMeshEdgeAngles(mesh), 3 * mesh->triangleCount);
}

ZEND_FUNCTION(b3GetMeshVertexFlags)
{
	BOX3D_DATA_ARG(box3d_ce_b3MeshData, BOX3D_HANDLE_MESH, b3MeshData, mesh)
	box3d_return_bytes(return_value, b3GetMeshVertexFlags(mesh), mesh->vertexCount);
}

ZEND_FUNCTION(b3CreateMesh)
{
	zval *def_zv;
	zval *degenerate_zv;
	zend_long capacity;
	b3MeshDef def;
	int *degenerate = NULL;
	b3MeshData *mesh;
	box3d_frame frame;
	int written;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJECT_OF_CLASS(def_zv, box3d_ce_b3MeshDef)
		Z_PARAM_ZVAL(degenerate_zv)
		Z_PARAM_LONG(capacity)
	ZEND_PARSE_PARAMETERS_END();

	box3d_frame_init(&frame);
	if (box3d_b3MeshDef_from_zval(def_zv, &def, &frame) == FAILURE
		|| box3d_arg_capacity(capacity, 3, (void **) &degenerate, sizeof(int), &frame) == FAILURE) {
		box3d_frame_free(&frame);
		RETURN_THROWS();
	}
	mesh = b3CreateMesh(&def, degenerate, (int) capacity);
	if (box3d_call_failed()) {
		box3d_handle_discard(BOX3D_HANDLE_MESH, mesh);
		box3d_frame_free(&frame);
		RETURN_THROWS();
	}
	/* Box3D stores an index only while its running count is below the capacity: capacity - 1 at most. */
	written = mesh == NULL || capacity < 1 ? 0 : mesh->degenerateCount;
	if (written > capacity - 1) {
		written = (int) capacity - 1;
	}
	if (box3d_ref_list(degenerate_zv, written, capacity, degenerate, sizeof(int), box3d_to_slot_i32) == FAILURE) {
		box3d_handle_discard(BOX3D_HANDLE_MESH, mesh);
		box3d_frame_free(&frame);
		RETURN_THROWS();
	}
	box3d_frame_free(&frame);
	box3d_handle_return_owned(BOX3D_HANDLE_MESH, mesh, return_value);
}

ZEND_FUNCTION(b3DestroyMesh)
{
	zval *mesh_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(mesh_zv, box3d_ce_b3MeshData)
	ZEND_PARSE_PARAMETERS_END();

	if (box3d_destroy_owned(mesh_zv, BOX3D_HANDLE_MESH, box3d_destroy_mesh) == FAILURE) {
		RETURN_THROWS();
	}
}

ZEND_FUNCTION(b3GetHeightFieldCompressedHeights)
{
	BOX3D_DATA_ARG(box3d_ce_b3HeightFieldData, BOX3D_HANDLE_HEIGHT_FIELD, b3HeightFieldData, hf)
	if (box3d_return_list(return_value, hf->columnCount * hf->rowCount, b3GetHeightFieldCompressedHeights(hf), sizeof(uint16_t), box3d_to_slot_u16) == FAILURE) {
		RETURN_THROWS();
	}
}

ZEND_FUNCTION(b3GetHeightFieldMaterialIndices)
{
	BOX3D_DATA_ARG(box3d_ce_b3HeightFieldData, BOX3D_HANDLE_HEIGHT_FIELD, b3HeightFieldData, hf)
	RETURN_STRINGL((const char *) b3GetHeightFieldMaterialIndices(hf), (size_t) (hf->columnCount - 1) * (size_t) (hf->rowCount - 1));
}

ZEND_FUNCTION(b3GetHeightFieldFlags)
{
	BOX3D_DATA_ARG(box3d_ce_b3HeightFieldData, BOX3D_HANDLE_HEIGHT_FIELD, b3HeightFieldData, hf)
	RETURN_STRINGL((const char *) b3GetHeightFieldFlags(hf), 2 * (size_t) (hf->columnCount - 1) * (size_t) (hf->rowCount - 1));
}

ZEND_FUNCTION(b3DestroyHeightField)
{
	zval *hf_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(hf_zv, box3d_ce_b3HeightFieldData)
	ZEND_PARSE_PARAMETERS_END();

	if (box3d_destroy_owned(hf_zv, BOX3D_HANDLE_HEIGHT_FIELD, box3d_destroy_height_field) == FAILURE) {
		RETURN_THROWS();
	}
}

/* A compound's index argument: Box3D asserts the range and reads the array regardless. */
static zend_result box3d_compound_index(zval *compound_zv, zend_long index_in, int64_t count_of(const b3CompoundData *), b3CompoundData **compound, int *index)
{
	if (box3d_handle_of(compound_zv, BOX3D_HANDLE_COMPOUND, (void **) compound) == FAILURE) {
		return FAILURE;
	}
	if (box3d_check_index(index_in, count_of(*compound), 2) == FAILURE) {
		return FAILURE;
	}
	*index = (int) index_in;
	return SUCCESS;
}

static int64_t box3d_child_count(const b3CompoundData *c)
{
	return (int64_t) c->capsuleCount + c->hullCount + c->meshCount + c->sphereCount;
}

static int64_t box3d_hull_count(const b3CompoundData *c)
{
	return c->hullOffset > 0 ? c->hullCount : 0;
}

static int64_t box3d_mesh_count(const b3CompoundData *c)
{
	return c->meshOffset > 0 ? c->meshCount : 0;
}

ZEND_FUNCTION(b3GetCompoundChild)
{
	zval *compound_zv;
	zend_long index_in;
	b3CompoundData *compound;
	int index;
	b3ChildShape child;
	zend_result result;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(compound_zv, box3d_ce_b3CompoundData)
		Z_PARAM_LONG(index_in)
	ZEND_PARSE_PARAMETERS_END();

	if (box3d_compound_index(compound_zv, index_in, box3d_child_count, &compound, &index) == FAILURE) {
		RETURN_THROWS();
	}
	child = b3GetCompoundChild(compound, index);
	if (box3d_call_failed()) {
		RETURN_THROWS();
	}
	box3d_borrow_from = Z_OBJ_P(compound_zv);
	result = box3d_b3ChildShape_to_zval(&child, return_value);
	box3d_borrow_from = NULL;
	if (result == FAILURE) {
		RETURN_THROWS();
	}
}

static bool box3d_compound_query_fcn(const b3CompoundData *compound, int child_index, void *context)
{
	box3d_query_call *call = context;
	zval args[3];

	(void) compound;
	ZVAL_COPY(&args[0], call->self);
	ZVAL_LONG(&args[1], child_index);
	return box3d_query_bool(call, args, 2, false);
}

ZEND_FUNCTION(b3QueryCompound)
{
	zval *compound_zv;
	zval *aabb_zv;
	zend_fcall_info fci;
	zend_fcall_info_cache fcc;
	zval *context;
	b3CompoundData *compound;
	b3AABB aabb;
	box3d_query_call call;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		Z_PARAM_OBJECT_OF_CLASS(compound_zv, box3d_ce_b3CompoundData)
		Z_PARAM_OBJECT_OF_CLASS(aabb_zv, box3d_ce_b3AABB)
		Z_PARAM_FUNC(fci, fcc)
		Z_PARAM_ZVAL(context)
	ZEND_PARSE_PARAMETERS_END();

	if (box3d_handle_of(compound_zv, BOX3D_HANDLE_COMPOUND, (void **) &compound) == FAILURE
		|| box3d_b3AABB_from_zval(aabb_zv, &aabb, NULL) == FAILURE) {
		RETURN_THROWS();
	}
	call.fn = &fci.function_name;
	call.context = context;
	call.self = compound_zv;
	b3QueryCompound(compound, aabb, box3d_compound_query_fcn, &call);
	if (box3d_call_failed()) {
		RETURN_THROWS();
	}
}

ZEND_FUNCTION(b3GetCompoundHull)
{
	zval *compound_zv;
	zend_long index_in;
	b3CompoundData *compound;
	int index;
	b3CompoundHull hull;
	zend_result result;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(compound_zv, box3d_ce_b3CompoundData)
		Z_PARAM_LONG(index_in)
	ZEND_PARSE_PARAMETERS_END();

	if (box3d_compound_index(compound_zv, index_in, box3d_hull_count, &compound, &index) == FAILURE) {
		RETURN_THROWS();
	}
	hull = b3GetCompoundHull(compound, index);
	if (box3d_call_failed()) {
		RETURN_THROWS();
	}
	box3d_borrow_from = Z_OBJ_P(compound_zv);
	result = box3d_b3CompoundHull_to_zval(&hull, return_value);
	box3d_borrow_from = NULL;
	if (result == FAILURE) {
		RETURN_THROWS();
	}
}

ZEND_FUNCTION(b3GetCompoundMesh)
{
	zval *compound_zv;
	zend_long index_in;
	b3CompoundData *compound;
	int index;
	b3CompoundMesh mesh;
	zend_result result;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(compound_zv, box3d_ce_b3CompoundData)
		Z_PARAM_LONG(index_in)
	ZEND_PARSE_PARAMETERS_END();

	if (box3d_compound_index(compound_zv, index_in, box3d_mesh_count, &compound, &index) == FAILURE) {
		RETURN_THROWS();
	}
	mesh = b3GetCompoundMesh(compound, index);
	if (box3d_call_failed()) {
		RETURN_THROWS();
	}
	box3d_borrow_from = Z_OBJ_P(compound_zv);
	result = box3d_b3CompoundMesh_to_zval(&mesh, return_value);
	box3d_borrow_from = NULL;
	if (result == FAILURE) {
		RETURN_THROWS();
	}
}

ZEND_FUNCTION(b3GetCompoundMaterials)
{
	BOX3D_DATA_ARG(box3d_ce_b3CompoundData, BOX3D_HANDLE_COMPOUND, b3CompoundData, compound)
	if (box3d_return_list(return_value, compound->materialCount, b3GetCompoundMaterials(compound), sizeof(b3SurfaceMaterial), box3d_to_slot_b3SurfaceMaterial) == FAILURE) {
		RETURN_THROWS();
	}
}

ZEND_FUNCTION(b3DestroyCompound)
{
	zval *compound_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(compound_zv, box3d_ce_b3CompoundData)
	ZEND_PARSE_PARAMETERS_END();

	if (box3d_destroy_owned(compound_zv, BOX3D_HANDLE_COMPOUND, box3d_destroy_compound) == FAILURE) {
		RETURN_THROWS();
	}
}

ZEND_FUNCTION(b3ValidateCompound)
{
	zend_string *bytes_in;
	zend_long byte_count;
	const b3CompoundData *compound;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_STR(bytes_in)
		Z_PARAM_LONG(byte_count)
	ZEND_PARSE_PARAMETERS_END();

	if (!BOX3D_PROBE_OFF("box3d-compound-bytes-length") && (byte_count < 0 || (size_t) byte_count > ZSTR_LEN(bytes_in) || byte_count > INT32_MAX)) {
		zend_argument_value_error(2, "must be between 0 and the length of argument #1 ($bytes)"); /* binding:box3d-compound-bytes-length */
		RETURN_THROWS();
	}
	compound = b3ValidateCompound((const uint8_t *) ZSTR_VAL(bytes_in), (int) byte_count);
	if (box3d_call_failed()) {
		RETURN_THROWS();
	}
	if (compound == NULL) {
		RETURN_NULL();
	}
	box3d_handle_borrow_bytes(BOX3D_HANDLE_COMPOUND, (void *) compound, bytes_in, return_value);
}

static bool box3d_mesh_query_fcn(b3Vec3 a, b3Vec3 b, b3Vec3 c, int triangle_index, void *context)
{
	zval args[5];

	if (EG(exception) || box3d_b3Vec3_to_zval(&a, &args[0]) == FAILURE) {
		return false;
	}
	if (box3d_b3Vec3_to_zval(&b, &args[1]) == FAILURE) {
		zval_ptr_dtor(&args[0]);
		return false;
	}
	if (box3d_b3Vec3_to_zval(&c, &args[2]) == FAILURE) {
		zval_ptr_dtor(&args[0]);
		zval_ptr_dtor(&args[1]);
		return false;
	}
	ZVAL_LONG(&args[3], triangle_index);
	return box3d_query_bool(context, args, 4, false);
}

ZEND_FUNCTION(b3QueryMesh)
{
	zval *mesh_zv;
	zval *bounds_zv;
	zend_fcall_info fci;
	zend_fcall_info_cache fcc;
	zval *context;
	b3Mesh mesh;
	b3AABB bounds;
	box3d_query_call call;
	box3d_frame frame;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		Z_PARAM_OBJECT_OF_CLASS(mesh_zv, box3d_ce_b3Mesh)
		Z_PARAM_OBJECT_OF_CLASS(bounds_zv, box3d_ce_b3AABB)
		Z_PARAM_FUNC(fci, fcc)
		Z_PARAM_ZVAL(context)
	ZEND_PARSE_PARAMETERS_END();

	box3d_frame_init(&frame);
	if (box3d_b3Mesh_from_zval(mesh_zv, &mesh, &frame) == FAILURE || box3d_b3AABB_from_zval(bounds_zv, &bounds, &frame) == FAILURE) {
		box3d_frame_free(&frame);
		RETURN_THROWS();
	}
	if (!BOX3D_PROBE_OFF("box3d-query-mesh-data") && (mesh.data == NULL)) {
		box3d_frame_free(&frame);
		zend_argument_value_error(1, "must hold a b3MeshData"); /* binding:box3d-query-mesh-data */
		RETURN_THROWS();
	}
	call.fn = &fci.function_name;
	call.context = context;
	b3QueryMesh(&mesh, bounds, box3d_mesh_query_fcn, &call);
	box3d_frame_free(&frame);
	if (box3d_call_failed()) {
		RETURN_THROWS();
	}
}

ZEND_FUNCTION(b3QueryHeightField)
{
	zval *hf_zv;
	zval *bounds_zv;
	zend_fcall_info fci;
	zend_fcall_info_cache fcc;
	zval *context;
	b3HeightFieldData *hf;
	b3AABB bounds;
	box3d_query_call call;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		Z_PARAM_OBJECT_OF_CLASS(hf_zv, box3d_ce_b3HeightFieldData)
		Z_PARAM_OBJECT_OF_CLASS(bounds_zv, box3d_ce_b3AABB)
		Z_PARAM_FUNC(fci, fcc)
		Z_PARAM_ZVAL(context)
	ZEND_PARSE_PARAMETERS_END();

	if (box3d_handle_of(hf_zv, BOX3D_HANDLE_HEIGHT_FIELD, (void **) &hf) == FAILURE
		|| box3d_b3AABB_from_zval(bounds_zv, &bounds, NULL) == FAILURE) {
		RETURN_THROWS();
	}
	call.fn = &fci.function_name;
	call.context = context;
	b3QueryHeightField(hf, bounds, box3d_mesh_query_fcn, &call);
	if (box3d_call_failed()) {
		RETURN_THROWS();
	}
}

ZEND_FUNCTION(b3ShapeDistance)
{
	zval *input_zv;
	zval *cache_zv;
	zval *simplexes_zv;
	zend_long capacity;
	b3DistanceInput input;
	b3SimplexCache cache;
	b3Simplex *simplexes = NULL;
	b3DistanceOutput output;
	box3d_frame frame;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		Z_PARAM_OBJECT_OF_CLASS(input_zv, box3d_ce_b3DistanceInput)
		Z_PARAM_OBJECT_OF_CLASS(cache_zv, box3d_ce_b3SimplexCache)
		Z_PARAM_ZVAL(simplexes_zv)
		Z_PARAM_LONG(capacity)
	ZEND_PARSE_PARAMETERS_END();

	box3d_frame_init(&frame);
	if (box3d_b3DistanceInput_from_zval(input_zv, &input, &frame) == FAILURE
		|| box3d_b3SimplexCache_from_zval(cache_zv, &cache, &frame) == FAILURE
		|| box3d_arg_capacity(capacity, 4, (void **) &simplexes, sizeof(b3Simplex), &frame) == FAILURE) {
		box3d_frame_free(&frame);
		RETURN_THROWS();
	}
	output = b3ShapeDistance(&input, &cache, simplexes, (int) capacity);
	if (box3d_call_failed()
		|| box3d_b3SimplexCache_store(&cache, cache_zv) == FAILURE
		|| box3d_ref_list(simplexes_zv, output.simplexCount, capacity, simplexes, sizeof(b3Simplex), box3d_to_slot_b3Simplex) == FAILURE) {
		box3d_frame_free(&frame);
		RETURN_THROWS();
	}
	box3d_frame_free(&frame);
	if (box3d_b3DistanceOutput_to_zval(&output, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}
