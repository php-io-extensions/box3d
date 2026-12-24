/* Handle objects for Box3D data: hulls, meshes, height fields, compounds, trees, recordings, players. */

#ifdef HAVE_CONFIG_H
#include "config.h"
#endif

#include "php.h"
#include "zend_exceptions.h"

#include "gen_convert.h"
#include "handles.h"
#include "classes.h"

#include <string.h>

/* Box3D's allocator. Memory a b3Destroy* call frees must come from it. */
void *b3Alloc(size_t size);
void b3Free(void *mem, size_t size);

_Thread_local zend_object *box3d_borrow_from;

static zend_object_handlers box3d_handle_handlers;

typedef struct box3d_shape_user {
	b3ShapeId shape;
	zval handle;
} box3d_shape_user;

static const char *box3d_handle_name(int kind)
{
	switch (kind) {
		case BOX3D_HANDLE_HULL: return "b3HullData";
		case BOX3D_HANDLE_MESH: return "b3MeshData";
		case BOX3D_HANDLE_HEIGHT_FIELD: return "b3HeightFieldData";
		case BOX3D_HANDLE_COMPOUND: return "b3CompoundData";
		case BOX3D_HANDLE_TREE: return "b3DynamicTree";
		case BOX3D_HANDLE_RECORDING: return "b3Recording";
		default: return "b3RecPlayer";
	}
}

zend_class_entry *box3d_handle_class(int kind)
{
	switch (kind) {
		case BOX3D_HANDLE_HULL: return box3d_ce_b3HullData;
		case BOX3D_HANDLE_MESH: return box3d_ce_b3MeshData;
		case BOX3D_HANDLE_HEIGHT_FIELD: return box3d_ce_b3HeightFieldData;
		case BOX3D_HANDLE_COMPOUND: return box3d_ce_b3CompoundData;
		case BOX3D_HANDLE_TREE: return box3d_ce_b3DynamicTree;
		case BOX3D_HANDLE_RECORDING: return box3d_ce_b3Recording;
		default: return box3d_ce_b3RecPlayer;
	}
}

static int box3d_class_kind(zend_class_entry *ce)
{
	if (instanceof_function(ce, box3d_ce_b3HullData)) return BOX3D_HANDLE_HULL;
	if (ce == box3d_ce_b3MeshData) return BOX3D_HANDLE_MESH;
	if (ce == box3d_ce_b3HeightFieldData) return BOX3D_HANDLE_HEIGHT_FIELD;
	if (ce == box3d_ce_b3CompoundData) return BOX3D_HANDLE_COMPOUND;
	if (ce == box3d_ce_b3DynamicTree) return BOX3D_HANDLE_TREE;
	if (ce == box3d_ce_b3Recording) return BOX3D_HANDLE_RECORDING;
	return BOX3D_HANDLE_PLAYER;
}

zend_object *box3d_handle_create(zend_class_entry *ce)
{
	box3d_handle *h = zend_object_alloc(sizeof(box3d_handle), ce);

	h->ptr = NULL;
	h->kind = box3d_class_kind(ce);
	h->owned = false;
	h->ext_struct = false;
	ZVAL_UNDEF(&h->parent);
	h->from_shape = false;
	h->shapes = NULL;
	h->owner = NULL;
	h->recording_world = b3_nullWorldId;
	h->debug = NULL;
	zend_object_std_init(&h->std, ce);
	object_properties_init(&h->std, ce);
	h->std.handlers = &box3d_handle_handlers;
	return &h->std;
}

static bool box3d_handle_live(box3d_handle *h);

static void box3d_registry_forget(box3d_handle *h)
{
	if (h->ptr == NULL) {
		return;
	}
	zval *held = zend_hash_index_find(&BOX3D_G(handles), (zend_ulong) (uintptr_t) h->ptr);
	if (held != NULL && Z_PTR_P(held) == &h->std) {
		zend_hash_index_del(&BOX3D_G(handles), (zend_ulong) (uintptr_t) h->ptr);
	}
}

static void box3d_registry_add(box3d_handle *h)
{
	zend_hash_index_update_ptr(&BOX3D_G(handles), (zend_ulong) (uintptr_t) h->ptr, &h->std);
}

void box3d_player_release(box3d_handle *h);

/* Frees what an owned handle still holds. */
static void box3d_handle_release_native(box3d_handle *h)
{
	if (!h->owned || h->ptr == NULL) {
		return;
	}
	switch (h->kind) {
		case BOX3D_HANDLE_HULL:
			b3DestroyHull(h->ptr);
			break;
		case BOX3D_HANDLE_MESH:
			b3DestroyMesh(h->ptr);
			break;
		case BOX3D_HANDLE_HEIGHT_FIELD:
			b3DestroyHeightField(h->ptr);
			break;
		case BOX3D_HANDLE_COMPOUND:
			b3DestroyCompound(h->ptr);
			break;
		case BOX3D_HANDLE_TREE:
			b3DynamicTree_Destroy(h->ptr);
			efree(h->ptr);
			break;
		case BOX3D_HANDLE_RECORDING:
			b3DestroyRecording(h->ptr);
			break;
		case BOX3D_HANDLE_PLAYER:
			box3d_player_release(h);
			break;
	}
	h->ptr = NULL;
}

/* Handles held by value in o's data stop answering: that data goes with o. */
static void box3d_handle_drop_embedded(zend_object *o)
{
	for (int i = 0; i < o->ce->default_properties_count; i++) {
		zval *slot = OBJ_PROP_NUM(o, i);
		if (Z_TYPE_P(slot) != IS_OBJECT || Z_OBJ_P(slot)->handlers != &box3d_handle_handlers) {
			continue;
		}
		box3d_handle *embedded = box3d_handle_from(Z_OBJ_P(slot));
		if (embedded->owner == box3d_handle_from(o)) {
			embedded->owner = NULL;
			embedded->ptr = NULL;
		}
	}
}

void box3d_handle_free(zend_object *o)
{
	box3d_handle *h = box3d_handle_from(o);

	box3d_handle_drop_embedded(o);
	box3d_registry_forget(h);
	box3d_handle_release_native(h);
	zval_ptr_dtor(&h->parent);
	if (h->shapes != NULL) {
		zend_array_destroy(h->shapes);
		h->shapes = NULL;
	}
	if (h->debug != NULL) {
		box3d_debug_shapes_release(h->debug);
		efree(h->debug);
		h->debug = NULL;
	}
	zend_object_std_dtor(o);
}

static HashTable *box3d_handle_gc(zend_object *o, zval **table, int *n)
{
	box3d_handle *h = box3d_handle_from(o);
	zend_get_gc_buffer *buffer = zend_get_gc_buffer_create();

	zend_get_gc_buffer_add_zval(buffer, &h->parent);
	if (h->debug != NULL) {
		zval *shape;
		zend_get_gc_buffer_add_zval(buffer, &h->debug->create);
		zend_get_gc_buffer_add_zval(buffer, &h->debug->destroy);
		zend_get_gc_buffer_add_zval(buffer, &h->debug->context);
		ZEND_HASH_FOREACH_VAL(&h->debug->shapes, shape) {
			zend_get_gc_buffer_add_zval(buffer, shape);
		} ZEND_HASH_FOREACH_END();
	}
	zend_get_gc_buffer_use(buffer, table, n);
	return zend_std_get_properties(o);
}

/* A live tree's fields as Box3D holds them now. */
static void box3d_handle_refresh(zend_object *o)
{
	box3d_handle *h = box3d_handle_from(o);

	if (h->kind == BOX3D_HANDLE_TREE && box3d_handle_live(h)) {
		box3d_fill_b3DynamicTree(h->ptr, o);
	}
}

/* No cache slot: a cached property offset would let the engine read the slot without refreshing it. */
static zval *box3d_handle_read_property(zend_object *o, zend_string *name, int type, void **cache_slot, zval *rv)
{
	(void) cache_slot;
	box3d_handle_refresh(o);
	return zend_std_read_property(o, name, type, NULL, rv);
}

static HashTable *box3d_handle_get_properties(zend_object *o)
{
	box3d_handle_refresh(o);
	return zend_std_get_properties(o);
}

void box3d_handles_register(void)
{
	memcpy(&box3d_handle_handlers, &std_object_handlers, sizeof(zend_object_handlers));
	box3d_handle_handlers.offset = offsetof(box3d_handle, std);
	box3d_handle_handlers.free_obj = box3d_handle_free;
	box3d_handle_handlers.clone_obj = NULL;
	box3d_handle_handlers.get_gc = box3d_handle_gc;
	box3d_handle_handlers.read_property = box3d_handle_read_property;
	box3d_handle_handlers.get_properties = box3d_handle_get_properties;
}

void box3d_fill_prop(zend_object *o, const char *name, size_t name_len, zval *v)
{
	zend_property_info *info = zend_hash_str_find_ptr(&o->ce->properties_info, name, name_len);
	zval *slot;

	ZEND_ASSERT(info != NULL);
	slot = OBJ_PROP(o, info->offset);
	zval_ptr_dtor(slot);
	ZVAL_COPY_VALUE(slot, v);
	Z_PROP_FLAG_P(slot) &= ~IS_PROP_UNINIT;
}

zend_object *box3d_handle_find(int kind, const void *ptr)
{
	zval *held = zend_hash_index_find(&BOX3D_G(handles), (zend_ulong) (uintptr_t) ptr);
	if (held == NULL) {
		return NULL;
	}
	zend_object *o = Z_PTR_P(held);
	box3d_handle *h = box3d_handle_from(o);
	if (h->kind != kind) {
		return NULL;
	}
	/* Every shape it was handed back through let go, and ptr may now be other data. */
	if (h->from_shape && !box3d_handle_live(h)) {
		return NULL;
	}
	return o;
}

static void box3d_handle_new(int kind, void *ptr, zval *out, box3d_handle **made)
{
	zend_class_entry *ce = box3d_handle_class(kind);
	object_init_ex(out, ce);
	box3d_handle *h = box3d_handle_from(Z_OBJ_P(out));
	h->ptr = ptr;
	box3d_handle_fill(Z_OBJ_P(out), kind, ptr);
	*made = h;
}

void box3d_handle_fill(zend_object *o, int kind, const void *ptr)
{
	switch (kind) {
		case BOX3D_HANDLE_HULL:
			box3d_fill_b3HullData(ptr, o);
			break;
		case BOX3D_HANDLE_MESH:
			box3d_fill_b3MeshData(ptr, o);
			break;
		case BOX3D_HANDLE_HEIGHT_FIELD:
			box3d_fill_b3HeightFieldData(ptr, o);
			break;
		case BOX3D_HANDLE_COMPOUND:
			box3d_fill_b3CompoundData(ptr, o);
			break;
		case BOX3D_HANDLE_TREE:
			box3d_fill_b3DynamicTree(ptr, o);
			break;
		default:
			break;
	}
}

void box3d_handle_embed(int kind, void *ptr, zend_object *owner, zval *out)
{
	box3d_handle *h;

	box3d_handle_new(kind, ptr, out, &h);
	h->owner = box3d_handle_from(owner);
}

zend_result box3d_tree_writable_of(zval *zv, b3DynamicTree **out)
{
	box3d_handle *h = box3d_handle_from(Z_OBJ_P(zv));

	if (box3d_handle_of(zv, BOX3D_HANDLE_TREE, (void **) out) == FAILURE) {
		return FAILURE;
	}
	if (!BOX3D_PROBE_OFF("box3d-tree-borrowed") && (h->owner != NULL)) {
		zend_throw_error(NULL, "b3DynamicTree belongs to the data it was read from"); /* binding:box3d-tree-borrowed */
		return FAILURE;
	}
	return SUCCESS;
}

void box3d_handle_return_owned(int kind, void *ptr, zval *return_value)
{
	box3d_handle *h;

	if (ptr == NULL) {
		RETURN_NULL();
	}
	box3d_handle_new(kind, ptr, return_value, &h);
	h->owned = true;
	box3d_registry_add(h);
}

void box3d_handle_discard(int kind, void *ptr)
{
	if (ptr == NULL) {
		return;
	}
	switch (kind) {
		case BOX3D_HANDLE_HULL: b3DestroyHull(ptr); break;
		case BOX3D_HANDLE_MESH: b3DestroyMesh(ptr); break;
		case BOX3D_HANDLE_HEIGHT_FIELD: b3DestroyHeightField(ptr); break;
		case BOX3D_HANDLE_COMPOUND: b3DestroyCompound(ptr); break;
		case BOX3D_HANDLE_RECORDING: b3DestroyRecording(ptr); break;
		default: break;
	}
}

void box3d_handle_borrow_parent(int kind, void *ptr, zend_object *parent, zval *out)
{
	box3d_handle *h;
	box3d_handle_new(kind, ptr, out, &h);
	GC_ADDREF(parent);
	ZVAL_OBJ(&h->parent, parent);
}

void box3d_handle_borrow_bytes(int kind, void *ptr, zend_string *bytes, zval *out)
{
	box3d_handle *h;

	box3d_handle_new(kind, ptr, out, &h);
	ZVAL_STR_COPY(&h->parent, bytes);
}

static void box3d_handle_add_shape(box3d_handle *h, b3ShapeId shape)
{
	zval seen;
	uint64_t stored = b3StoreShapeId(shape);

	if (h->shapes == NULL) {
		ALLOC_HASHTABLE(h->shapes);
		zend_hash_init(h->shapes, 1, NULL, NULL, 0);
	}
	ZVAL_TRUE(&seen);
	/* The key is the stored id's eight bytes: a hash index is 32 bits where a PHP int is. */
	zend_hash_str_update(h->shapes, (const char *) &stored, sizeof(stored), &seen);
}

void box3d_handle_borrow_shape(int kind, void *ptr, b3ShapeId shape, zval *out)
{
	box3d_handle *h;
	zend_object *held = box3d_handle_find(kind, ptr);

	if (held != NULL) {
		h = box3d_handle_from(held);
		if (h->from_shape) {
			box3d_handle_add_shape(h, shape);
		}
		GC_ADDREF(held);
		ZVAL_OBJ(out, held);
		return;
	}
	box3d_handle_new(kind, ptr, out, &h);
	h->from_shape = true;
	box3d_handle_add_shape(h, shape);
	box3d_registry_add(h);
}

void box3d_handle_zval(int kind, const void *ptr, zend_object *parent, zval *out)
{
	if (ptr == NULL) {
		ZVAL_NULL(out);
		return;
	}
	zend_object *held = box3d_handle_find(kind, ptr);
	if (held != NULL) {
		GC_ADDREF(held);
		ZVAL_OBJ(out, held);
		return;
	}
	box3d_handle_borrow_parent(kind, (void *) ptr, parent, out);
}

/* The address a shape holds now for a handle kind, or NULL when the shape is gone or holds other data. */
static const void *box3d_shape_holds(b3ShapeId shape, int kind)
{
	if (!b3Shape_IsValid(shape)) {
		return NULL;
	}
	b3ShapeType type = b3Shape_GetType(shape);
	switch (kind) {
		case BOX3D_HANDLE_HULL:
			return type == b3_hullShape ? (const void *) b3Shape_GetHull(shape) : NULL;
		case BOX3D_HANDLE_MESH:
			return type == b3_meshShape ? (const void *) b3Shape_GetMesh(shape).data : NULL;
		case BOX3D_HANDLE_HEIGHT_FIELD:
			return type == b3_heightShape ? (const void *) b3Shape_GetHeightField(shape) : NULL;
		case BOX3D_HANDLE_COMPOUND:
			return type == b3_compoundShape ? (const void *) b3Shape_GetCompound(shape) : NULL;
		default:
			return NULL;
	}
}

static bool box3d_handle_live(box3d_handle *h)
{
	if (h->ptr == NULL) {
		return false;
	}
	if (Z_TYPE(h->parent) == IS_OBJECT) {
		return box3d_handle_live(box3d_handle_from(Z_OBJ(h->parent)));
	}
	if (h->owner != NULL) {
		return box3d_handle_live(h->owner);
	}
	if (h->from_shape) {
		zend_string *key;
		ZEND_HASH_FOREACH_STR_KEY(h->shapes, key) {
			uint64_t stored;
			b3ShapeId shape;
			memcpy(&stored, ZSTR_VAL(key), sizeof(stored));
			shape = b3LoadShapeId(stored);
			if (box3d_shape_holds(shape, h->kind) == h->ptr) {
				return true;
			}
		} ZEND_HASH_FOREACH_END();
		return false;
	}
	return true;
}

zend_result box3d_handle_of(zval *zv, int kind, void **out)
{
	box3d_handle *h = box3d_handle_from(Z_OBJ_P(zv));

	(void) kind;
	if (!BOX3D_PROBE_OFF("box3d-handle-released") && (!box3d_handle_live(h))) {
		zend_throw_error(NULL, "%s no longer holds Box3D data", ZSTR_VAL(Z_OBJCE_P(zv)->name)); /* binding:box3d-handle-released */
		return FAILURE;
	}
	*out = h->ptr;
	return SUCCESS;
}

zend_result box3d_prop_handle(zend_object *o, const char *name, size_t name_len, int kind, const void **out)
{
	zval rv;
	zval *value = zend_read_property(o->ce, o, name, name_len, 1, &rv);

	*out = NULL;
	if (value == NULL || Z_TYPE_P(value) == IS_NULL) {
		return SUCCESS;
	}
	if (Z_TYPE_P(value) != IS_OBJECT || !instanceof_function(Z_OBJCE_P(value), box3d_handle_class(kind))) {
		zend_type_error("%s::$%s must be %s or null", ZSTR_VAL(o->ce->name), name, box3d_handle_name(kind));
		return FAILURE;
	}
	return box3d_handle_of(value, kind, (void **) out);
}

zend_result box3d_put_handle(zend_object *o, const char *name, size_t name_len, int kind, const void *ptr)
{
	zval made;

	if (ptr != NULL && box3d_handle_find(kind, ptr) == NULL && box3d_borrow_from == NULL) {
		zend_throw_error(NULL, "%s::$%s points at %s no object owns", ZSTR_VAL(o->ce->name), name, box3d_handle_name(kind));
		return FAILURE;
	}
	box3d_handle_zval(kind, ptr, box3d_borrow_from, &made);
	zend_update_property(o->ce, o, name, name_len, &made);
	zval_ptr_dtor(&made);
	return SUCCESS;
}

static void box3d_shape_user_dtor(zval *zv)
{
	box3d_shape_user *user = Z_PTR_P(zv);
	zval_ptr_dtor(&user->handle);
	efree(user);
}

static bool box3d_user_current(box3d_shape_user *user)
{
	box3d_handle *h = box3d_handle_from(Z_OBJ(user->handle));
	if (h->ptr == NULL || !b3Shape_IsValid(user->shape)) {
		return false;
	}
	return box3d_shape_holds(user->shape, h->kind) == h->ptr;
}

/* Drops the users whose shape is gone or now holds other data. */
static void box3d_shape_users_prune(box3d_world_ctx *ctx)
{
	box3d_shape_user *user;
	zend_ulong key;
	ZEND_HASH_FOREACH_NUM_KEY_PTR(&ctx->shape_users, key, user) {
		if (!box3d_user_current(user)) {
			zend_hash_index_del(&ctx->shape_users, key);
		}
	} ZEND_HASH_FOREACH_END();
}

void box3d_shape_uses(box3d_world_ctx *ctx, b3ShapeId shape, zval *handle)
{
	box3d_shape_user *user;

	if (ctx == NULL) {
		return;
	}
	if (HT_FLAGS(&ctx->shape_users) & HASH_FLAG_UNINITIALIZED || ctx->shape_users.pDestructor == NULL) {
		zend_hash_init(&ctx->shape_users, 8, NULL, box3d_shape_user_dtor, 0);
	}
	box3d_shape_users_prune(ctx);
	user = emalloc(sizeof(*user));
	user->shape = shape;
	ZVAL_COPY(&user->handle, handle);
	zend_hash_next_index_insert_ptr(&ctx->shape_users, user);
}

bool box3d_handle_in_use(box3d_handle *h)
{
	for (box3d_world_ctx *ctx = BOX3D_G(worlds); ctx != NULL; ctx = ctx->next) {
		box3d_shape_user *user;
		if (ctx->shape_users.pDestructor == NULL) {
			continue;
		}
		box3d_shape_users_prune(ctx);
		ZEND_HASH_FOREACH_PTR(&ctx->shape_users, user) {
			if (!BOX3D_PROBE_OFF("box3d-handle-in-use") && (Z_OBJ(user->handle) == &h->std)) {
				zend_throw_error(NULL, "%s is still used by a live shape", ZSTR_VAL(h->std.ce->name)); /* binding:box3d-handle-in-use */
				return true;
			}
		} ZEND_HASH_FOREACH_END();
	}
	return false;
}

void box3d_shape_users_release(box3d_world_ctx *ctx)
{
	if (ctx->shape_users.pDestructor != NULL) {
		zend_hash_destroy(&ctx->shape_users);
		ctx->shape_users.pDestructor = NULL;
	}
}

zend_result box3d_b3BoxHull_to_zval(const b3BoxHull *s, zval *zv)
{
	box3d_handle *h;
	b3BoxHull *copy = b3Alloc(sizeof(b3BoxHull));

	memcpy(copy, s, sizeof(b3BoxHull));
	object_init_ex(zv, box3d_ce_b3BoxHull);
	h = box3d_handle_from(Z_OBJ_P(zv));
	h->ptr = copy;
	h->owned = true;
	box3d_fill_b3HullData(&copy->base, Z_OBJ_P(zv));
	box3d_registry_add(h);
	return SUCCESS;
}

zend_result box3d_b3DynamicTree_to_zval(const b3DynamicTree *s, zval *zv)
{
	box3d_handle *h;
	b3DynamicTree *copy = emalloc(sizeof(b3DynamicTree));

	memcpy(copy, s, sizeof(b3DynamicTree));
	object_init_ex(zv, box3d_ce_b3DynamicTree);
	h = box3d_handle_from(Z_OBJ_P(zv));
	h->ptr = copy;
	h->owned = true;
	h->ext_struct = true;
	box3d_fill_b3DynamicTree(copy, Z_OBJ_P(zv));
	box3d_registry_add(h);
	return SUCCESS;
}
