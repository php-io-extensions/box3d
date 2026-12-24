/*
 * The structs whose layout the generator does not convert: b3ChildShape and b3DebugShape hold an
 * anonymous union whose member the type field names, and b3MeshNode holds a union of bitfields.
 */

#ifdef HAVE_CONFIG_H
#include "config.h"
#endif

#include "classes.h"
#include "gen_convert.h"
#include "handles.h"

#include <stddef.h>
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

/* b3TaskCallback: the C function a b3Task names, in an object PHP calls with the task's context. */
typedef struct box3d_task_callback {
	b3TaskCallback *fcn;
	void *context;
	b3WorldId world;
	zend_object std;
} box3d_task_callback;

static zend_object_handlers box3d_task_callback_handlers;

static box3d_task_callback *box3d_task_callback_from(zend_object *o)
{
	return (box3d_task_callback *) ((char *) o - offsetof(box3d_task_callback, std));
}

static zend_object *box3d_task_callback_create(zend_class_entry *ce)
{
	box3d_task_callback *callback = zend_object_alloc(sizeof(box3d_task_callback), ce);

	callback->fcn = NULL;
	callback->context = NULL;
	callback->world = b3_nullWorldId;
	zend_object_std_init(&callback->std, ce);
	callback->std.handlers = &box3d_task_callback_handlers;
	return &callback->std;
}

void box3d_class_is_task_callback(zend_class_entry *ce)
{
	ce->ce_flags |= ZEND_ACC_NO_DYNAMIC_PROPERTIES | ZEND_ACC_NOT_SERIALIZABLE;
	ce->create_object = box3d_task_callback_create;
	memcpy(&box3d_task_callback_handlers, &std_object_handlers, sizeof(zend_object_handlers));
	box3d_task_callback_handlers.offset = offsetof(box3d_task_callback, std);
	box3d_task_callback_handlers.clone_obj = NULL;
}

/* Private: only a b3Task read back from Box3D carries one. */
ZEND_METHOD(b3TaskCallback, __construct)
{
	ZEND_PARSE_PARAMETERS_NONE();
}

ZEND_METHOD(b3TaskCallback, __invoke)
{
	zval *context;
	box3d_task_callback *callback = box3d_task_callback_from(Z_OBJ_P(ZEND_THIS));
	void *ctx = NULL;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_ZVAL(context)
	ZEND_PARSE_PARAMETERS_END();

	if (Z_TYPE_P(context) == IS_LONG) {
		ctx = (void *) (uintptr_t) Z_LVAL_P(context);
	}
	/* The context points into the world's step: once the world is destroyed it is freed memory. */
	if (!BOX3D_PROBE_OFF("box3d-task-world") && !b3World_IsValid(callback->world)) {
		zend_throw_error(NULL, "the world this task steps is gone"); /* binding:box3d-task-world */
		RETURN_THROWS();
	}
	/* Box3D's task function reads through the context it is given: any other value is a wild pointer. */
	if (!BOX3D_PROBE_OFF("box3d-task-context") && ctx != callback->context) {
		zend_throw_error(NULL, "the context is not the one this task was handed out with"); /* binding:box3d-task-context */
		RETURN_THROWS();
	}
	callback->fcn(ctx);
}

/* Ties each task of a batch b3World_BeginStep or b3World_ContinueStep returned to the world it steps. */
static void box3d_task_list_bind(zend_object *batch, const char *name, size_t name_len, b3WorldId world)
{
	zval rv;
	zval *list = zend_read_property(batch->ce, batch, name, name_len, 1, &rv);
	zval *task;

	ZVAL_DEREF(list);
	if (Z_TYPE_P(list) != IS_ARRAY) {
		return;
	}
	ZEND_HASH_FOREACH_VAL(Z_ARRVAL_P(list), task) {
		zval task_rv;
		zval *fcn;

		ZVAL_DEREF(task);
		if (Z_TYPE_P(task) != IS_OBJECT) {
			continue;
		}
		fcn = zend_read_property(Z_OBJCE_P(task), Z_OBJ_P(task), ZEND_STRL("fcn"), 1, &task_rv);
		ZVAL_DEREF(fcn);
		if (Z_TYPE_P(fcn) == IS_OBJECT) {
			box3d_task_callback_from(Z_OBJ_P(fcn))->world = world;
		}
	} ZEND_HASH_FOREACH_END();
}

void box3d_task_batch_bind(zval *batch, b3WorldId world)
{
	box3d_task_list_bind(Z_OBJ_P(batch), ZEND_STRL("tasks"), world);
	box3d_task_list_bind(Z_OBJ_P(batch), ZEND_STRL("joinTasks"), world);
}

zend_result box3d_b3Task_from_zval(zval *zv, b3Task *s, box3d_frame *frame)
{
	zend_object *o;
	zval *fcn;
	zval rv;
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
	fcn = zend_read_property(o->ce, o, ZEND_STRL("fcn"), 1, &rv);
	ZVAL_DEREF(fcn);
	s->fcn = Z_TYPE_P(fcn) == IS_OBJECT ? box3d_task_callback_from(Z_OBJ_P(fcn))->fcn : NULL;
	return SUCCESS;
}

zend_result box3d_b3Task_to_zval(const b3Task *s, zval *zv)
{
	zend_object *o;
	zval callback;

	object_init_ex(zv, box3d_ce_b3Task);
	o = Z_OBJ_P(zv);
	if (s->fcn == NULL) {
		ZVAL_NULL(&callback);
	} else {
		object_init_ex(&callback, box3d_ce_b3TaskCallback);
		box3d_task_callback_from(Z_OBJ(callback))->fcn = s->fcn;
		box3d_task_callback_from(Z_OBJ(callback))->context = s->context;
	}
	zend_update_property(o->ce, o, ZEND_STRL("fcn"), &callback);
	zval_ptr_dtor(&callback);
	box3d_put_userdata(o, ZEND_STRL("context"), s->context);
	box3d_put_i32(o, ZEND_STRL("type"), (int) s->type);
	box3d_put_bool(o, ZEND_STRL("deferred"), s->deferred);
	return SUCCESS;
}
