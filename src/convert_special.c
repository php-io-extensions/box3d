/*
 * The structs whose layout the generator does not convert: b3ChildShape and b3DebugShape hold an
 * anonymous union whose member the type field names, and b3MeshNode holds a union of bitfields.
 */

#ifdef HAVE_CONFIG_H
#include "config.h"
#endif

#include "gen_convert.h"
#include "handles.h"

#include "zend_closures.h"

#include <string.h>

/* b3MeshNode.data: the union's 32 bits as one int. */
zend_result box3d_b3MeshNode_from_zval(zval *zv, b3MeshNode *s, box3d_frame *frame)
{
	zend_object *o;
	uint32_t bits;

	if (box3d_expect(zv, box3d_ce_b3MeshNode) == FAILURE) {
		return FAILURE;
	}
	o = Z_OBJ_P(zv);
	memset(s, 0, sizeof(*s));
	if (box3d_prop_struct(o, ZEND_STRL("lowerBound"), box3d_from_slot_b3Vec3, &s->lowerBound, frame) == FAILURE
		|| box3d_prop_u32(o, ZEND_STRL("data"), &bits) == FAILURE
		|| box3d_prop_struct(o, ZEND_STRL("upperBound"), box3d_from_slot_b3Vec3, &s->upperBound, frame) == FAILURE
		|| box3d_prop_u32(o, ZEND_STRL("triangleOffset"), &s->triangleOffset) == FAILURE) {
		return FAILURE;
	}
	memcpy(&s->data, &bits, sizeof(bits));
	return SUCCESS;
}

zend_result box3d_b3MeshNode_to_zval(const b3MeshNode *s, zval *zv)
{
	zend_object *o;
	uint32_t bits;

	object_init_ex(zv, box3d_ce_b3MeshNode);
	o = Z_OBJ_P(zv);
	memcpy(&bits, &s->data, sizeof(bits));
	if (box3d_put_struct(o, ZEND_STRL("lowerBound"), box3d_to_slot_b3Vec3, &s->lowerBound) == FAILURE
		|| box3d_put_struct(o, ZEND_STRL("upperBound"), box3d_to_slot_b3Vec3, &s->upperBound) == FAILURE) {
		zval_ptr_dtor(zv);
		ZVAL_UNDEF(zv);
		return FAILURE;
	}
	box3d_put_u32(o, ZEND_STRL("data"), bits);
	box3d_put_u32(o, ZEND_STRL("triangleOffset"), s->triangleOffset);
	return SUCCESS;
}

/* A union member read from its property into memory of the frame: the struct holds a pointer to it. */
static zend_result box3d_member_ptr(zend_object *o, const char *name, size_t name_len, box3d_from_fn from, size_t size, const void **out, box3d_frame *frame)
{
	void *member = box3d_frame_alloc(frame, size);
	if (box3d_prop_struct(o, name, name_len, from, member, frame) == FAILURE) {
		return FAILURE;
	}
	*out = member;
	return SUCCESS;
}

zend_result box3d_b3ChildShape_from_zval(zval *zv, b3ChildShape *s, box3d_frame *frame)
{
	zend_object *o;
	int32_t type;

	if (box3d_expect(zv, box3d_ce_b3ChildShape) == FAILURE) {
		return FAILURE;
	}
	o = Z_OBJ_P(zv);
	memset(s, 0, sizeof(*s));
	if (box3d_prop_i32(o, ZEND_STRL("type"), &type) == FAILURE
		|| box3d_prop_struct(o, ZEND_STRL("transform"), box3d_from_slot_b3Transform, &s->transform, frame) == FAILURE
		|| box3d_prop_i32(o, ZEND_STRL("materialCount"), &s->materialCount) == FAILURE) {
		return FAILURE;
	}
	s->type = (b3ShapeType) type;
	if (box3d_prop_list(o, ZEND_STRL("materialIndices"), s->materialCount, (void **) &s->materialIndices, sizeof(uint16_t), box3d_from_slot_u16, frame) == FAILURE) {
		return FAILURE;
	}
	switch (s->type) {
		case b3_capsuleShape:
			return box3d_prop_struct(o, ZEND_STRL("capsule"), box3d_from_slot_b3Capsule, &s->capsule, frame);
		case b3_hullShape:
			return box3d_prop_handle(o, ZEND_STRL("hull"), BOX3D_HANDLE_HULL, (const void **) &s->hull);
		case b3_meshShape:
			return box3d_prop_struct(o, ZEND_STRL("mesh"), box3d_from_slot_b3Mesh, &s->mesh, frame);
		case b3_sphereShape:
			return box3d_prop_struct(o, ZEND_STRL("sphere"), box3d_from_slot_b3Sphere, &s->sphere, frame);
		default:
			return SUCCESS;
	}
}

/* A child's hull or mesh lives inside the compound box3d_borrow_from names. */
zend_result box3d_b3ChildShape_to_zval(const b3ChildShape *s, zval *zv)
{
	zend_object *o;
	zend_result result = SUCCESS;

	object_init_ex(zv, box3d_ce_b3ChildShape);
	o = Z_OBJ_P(zv);
	switch (s->type) {
		case b3_capsuleShape:
			result = box3d_put_struct(o, ZEND_STRL("capsule"), box3d_to_slot_b3Capsule, &s->capsule);
			break;
		case b3_hullShape:
			result = box3d_put_handle(o, ZEND_STRL("hull"), BOX3D_HANDLE_HULL, s->hull);
			break;
		case b3_meshShape:
			result = box3d_put_struct(o, ZEND_STRL("mesh"), box3d_to_slot_b3Mesh, &s->mesh);
			break;
		case b3_sphereShape:
			result = box3d_put_struct(o, ZEND_STRL("sphere"), box3d_to_slot_b3Sphere, &s->sphere);
			break;
		default:
			break;
	}
	if (result == SUCCESS) {
		result = box3d_put_struct(o, ZEND_STRL("transform"), box3d_to_slot_b3Transform, &s->transform);
	}
	if (result == SUCCESS) {
		result = box3d_put_list(o, ZEND_STRL("materialIndices"), s->materialIndices == NULL ? 0 : s->materialCount, s->materialIndices, sizeof(uint16_t), box3d_to_slot_u16);
	}
	if (result == FAILURE) {
		zval_ptr_dtor(zv);
		ZVAL_UNDEF(zv);
		return FAILURE;
	}
	box3d_put_i32(o, ZEND_STRL("type"), (int32_t) s->type);
	box3d_put_i32(o, ZEND_STRL("materialCount"), s->materialCount);
	return SUCCESS;
}

zend_result box3d_b3DebugShape_from_zval(zval *zv, b3DebugShape *s, box3d_frame *frame)
{
	zend_object *o;
	int32_t type;

	if (box3d_expect(zv, box3d_ce_b3DebugShape) == FAILURE) {
		return FAILURE;
	}
	o = Z_OBJ_P(zv);
	memset(s, 0, sizeof(*s));
	if (box3d_prop_struct(o, ZEND_STRL("shapeId"), box3d_from_slot_b3ShapeId, &s->shapeId, frame) == FAILURE
		|| box3d_prop_i32(o, ZEND_STRL("type"), &type) == FAILURE) {
		return FAILURE;
	}
	s->type = (b3ShapeType) type;
	switch (s->type) {
		case b3_capsuleShape:
			return box3d_member_ptr(o, ZEND_STRL("capsule"), box3d_from_slot_b3Capsule, sizeof(b3Capsule), (const void **) &s->capsule, frame);
		case b3_compoundShape:
			return box3d_prop_handle(o, ZEND_STRL("compound"), BOX3D_HANDLE_COMPOUND, (const void **) &s->compound);
		case b3_heightShape:
			return box3d_prop_handle(o, ZEND_STRL("heightField"), BOX3D_HANDLE_HEIGHT_FIELD, (const void **) &s->heightField);
		case b3_hullShape:
			return box3d_prop_handle(o, ZEND_STRL("hull"), BOX3D_HANDLE_HULL, (const void **) &s->hull);
		case b3_meshShape:
			return box3d_member_ptr(o, ZEND_STRL("mesh"), box3d_from_slot_b3Mesh, sizeof(b3Mesh), (const void **) &s->mesh, frame);
		case b3_sphereShape:
			return box3d_member_ptr(o, ZEND_STRL("sphere"), box3d_from_slot_b3Sphere, sizeof(b3Sphere), (const void **) &s->sphere, frame);
		default:
			return SUCCESS;
	}
}

/* The handle a debug shape's data pointer stands for: the object owning it, or one borrowed from the shape. */
static void box3d_debug_handle(zend_object *o, const char *name, size_t name_len, int kind, const void *ptr, b3ShapeId shape)
{
	zval made;

	box3d_handle_borrow_shape(kind, (void *) ptr, shape, &made);
	zend_update_property(o->ce, o, name, name_len, &made);
	zval_ptr_dtor(&made);
}

zend_result box3d_b3DebugShape_to_zval(const b3DebugShape *s, zval *zv)
{
	zend_object *o;
	zend_result result = SUCCESS;

	object_init_ex(zv, box3d_ce_b3DebugShape);
	o = Z_OBJ_P(zv);
	if (box3d_put_struct(o, ZEND_STRL("shapeId"), box3d_to_slot_b3ShapeId, &s->shapeId) == FAILURE) {
		zval_ptr_dtor(zv);
		ZVAL_UNDEF(zv);
		return FAILURE;
	}
	box3d_put_i32(o, ZEND_STRL("type"), (int32_t) s->type);
	switch (s->type) {
		case b3_capsuleShape:
			result = box3d_put_struct(o, ZEND_STRL("capsule"), box3d_to_slot_b3Capsule, s->capsule);
			break;
		case b3_compoundShape:
			box3d_debug_handle(o, ZEND_STRL("compound"), BOX3D_HANDLE_COMPOUND, s->compound, s->shapeId);
			break;
		case b3_heightShape:
			box3d_debug_handle(o, ZEND_STRL("heightField"), BOX3D_HANDLE_HEIGHT_FIELD, s->heightField, s->shapeId);
			break;
		case b3_hullShape:
			box3d_debug_handle(o, ZEND_STRL("hull"), BOX3D_HANDLE_HULL, s->hull, s->shapeId);
			break;
		case b3_meshShape:
			{
				zval mesh;
				result = box3d_b3Mesh_to_zval_for_shape(s->mesh, s->shapeId, &mesh);
				if (result == SUCCESS) {
					zend_update_property(o->ce, o, ZEND_STRL("mesh"), &mesh);
					zval_ptr_dtor(&mesh);
				}
			}
			break;
		case b3_sphereShape:
			result = box3d_put_struct(o, ZEND_STRL("sphere"), box3d_to_slot_b3Sphere, s->sphere);
			break;
		default:
			break;
	}
	if (result == FAILURE) {
		zval_ptr_dtor(zv);
		ZVAL_UNDEF(zv);
		return FAILURE;
	}
	return SUCCESS;
}

/* A shape's b3Mesh: its data is the mesh handle that owns it, or one borrowed from the shape. */
zend_result box3d_b3Mesh_to_zval_for_shape(const b3Mesh *mesh, b3ShapeId shape, zval *zv)
{
	zval data;

	object_init_ex(zv, box3d_ce_b3Mesh);
	if (box3d_put_struct(Z_OBJ_P(zv), ZEND_STRL("scale"), box3d_to_slot_b3Vec3, &mesh->scale) == FAILURE) {
		zval_ptr_dtor(zv);
		ZVAL_UNDEF(zv);
		return FAILURE;
	}
	if (mesh->data == NULL) {
		ZVAL_NULL(&data);
	} else {
		box3d_handle_borrow_shape(BOX3D_HANDLE_MESH, (void *) mesh->data, shape, &data);
	}
	zend_update_property(box3d_ce_b3Mesh, Z_OBJ_P(zv), ZEND_STRL("data"), &data);
	zval_ptr_dtor(&data);
	return SUCCESS;
}

ZEND_BEGIN_ARG_INFO_EX(arginfo_box3d_task_invoke, 0, 0, 1)
	ZEND_ARG_INFO(0, context)
ZEND_END_ARG_INFO()

static ZEND_FUNCTION(box3d_task_invoke)
{
	zval *context;
	b3TaskCallback *fcn;
	void *ctx = NULL;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_ZVAL(context)
	ZEND_PARSE_PARAMETERS_END();

	fcn = (b3TaskCallback *) execute_data->func->internal_function.reserved[0];
	if (Z_TYPE_P(context) == IS_LONG) {
		ctx = (void *) (uintptr_t) Z_LVAL_P(context);
	}
	if (fcn != NULL) {
		fcn(ctx);
	}
}

static zend_function box3d_task_invoke_fn;
static bool box3d_task_invoke_ready = false;

static void box3d_task_invoke_init(void)
{
	if (box3d_task_invoke_ready) {
		return;
	}
	memset(&box3d_task_invoke_fn, 0, sizeof(box3d_task_invoke_fn));
	box3d_task_invoke_fn.type = ZEND_INTERNAL_FUNCTION;
	box3d_task_invoke_fn.common.fn_flags = ZEND_ACC_CLOSURE | ZEND_ACC_PUBLIC;
	box3d_task_invoke_fn.common.function_name = zend_string_init_interned("b3TaskCallback", sizeof("b3TaskCallback") - 1, 1);
	box3d_task_invoke_fn.common.num_args = 1;
	box3d_task_invoke_fn.common.required_num_args = 1;
	box3d_task_invoke_fn.internal_function.arg_info = (zend_internal_arg_info *) arginfo_box3d_task_invoke;
	box3d_task_invoke_fn.internal_function.handler = ZEND_FN(box3d_task_invoke);
	box3d_task_invoke_ready = true;
}

zend_result box3d_b3Task_from_zval(zval *zv, b3Task *s, box3d_frame *frame)
{
	zend_object *o;
	int32_t type;

	if (box3d_expect(zv, box3d_ce_b3Task) == FAILURE) {
		return FAILURE;
	}
	o = Z_OBJ_P(zv);
	memset(s, 0, sizeof(*s));
	(void) frame;
	if (box3d_prop_userdata(o, ZEND_STRL("context"), &s->context) == FAILURE
		|| box3d_prop_i32(o, ZEND_STRL("type"), &type) == FAILURE
		|| box3d_prop_bool(o, ZEND_STRL("deferred"), &s->deferred) == FAILURE) {
		return FAILURE;
	}
	s->type = (b3TaskType) type;
	s->fcn = NULL;
	return SUCCESS;
}

zend_result box3d_b3Task_to_zval(const b3Task *s, zval *zv)
{
	zend_object *o;
	zval closure;

	object_init_ex(zv, box3d_ce_b3Task);
	o = Z_OBJ_P(zv);
	box3d_task_invoke_init();
	box3d_task_invoke_fn.internal_function.reserved[0] = (void *) s->fcn;
	zend_create_closure(&closure, &box3d_task_invoke_fn, NULL, NULL, NULL);
	zend_update_property(o->ce, o, ZEND_STRL("fcn"), &closure);
	zval_ptr_dtor(&closure);
	box3d_put_userdata(o, ZEND_STRL("context"), s->context);
	box3d_put_i32(o, ZEND_STRL("type"), (int) s->type);
	box3d_put_bool(o, ZEND_STRL("deferred"), s->deferred);
	return SUCCESS;
}
