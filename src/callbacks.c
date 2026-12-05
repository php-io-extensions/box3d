/*
 * C callbacks Box3D calls during a step or a draw, each running a PHP callable on the PHP thread.
 * A callback reached on a pool thread is posted to the world's queue and run by the stepping thread.
 * While an exception is pending no PHP callable runs: each callback gives Box3D's own default.
 */

#ifdef HAVE_CONFIG_H
#include "config.h"
#endif

#include "php.h"

#include "bind.h"
#include "callbacks.h"

#include <math.h>

static box3d_world_ctx *box3d_current_world(void)
{
	return box3d_pool_world != NULL ? box3d_pool_world : box3d_step_world;
}

static float box3d_float_result(zval *retval, float fallback)
{
	if (Z_TYPE_P(retval) == IS_DOUBLE) {
		return (float) Z_DVAL_P(retval);
	}
	if (Z_TYPE_P(retval) == IS_LONG) {
		return (float) Z_LVAL_P(retval);
	}
	zend_type_error("callback must return float, %s returned", zend_zval_value_name(retval));
	return fallback;
}

static bool box3d_bool_result(zval *retval, bool fallback)
{
	if (Z_TYPE_P(retval) == IS_TRUE || Z_TYPE_P(retval) == IS_FALSE) {
		return Z_TYPE_P(retval) == IS_TRUE;
	}
	zend_type_error("callback must return bool, %s returned", zend_zval_value_name(retval));
	return fallback;
}

typedef struct box3d_mix_call {
	bool restitution;
	float value_a;
	uint64_t material_a;
	float value_b;
	uint64_t material_b;
	float result;
} box3d_mix_call;

static void box3d_run_mix(box3d_world_ctx *ctx, void *data)
{
	box3d_mix_call *call = data;
	zval *callable = call->restitution ? &ctx->restitution : &ctx->friction;
	zval args[4];
	zval retval;

	call->result = call->restitution ? fmaxf(call->value_a, call->value_b) : sqrtf(call->value_a * call->value_b);
	if (Z_TYPE_P(callable) == IS_UNDEF) {
		return;
	}
	ZVAL_DOUBLE(&args[0], (double) call->value_a);
	ZVAL_LONG(&args[1], (zend_long) call->material_a);
	ZVAL_DOUBLE(&args[2], (double) call->value_b);
	ZVAL_LONG(&args[3], (zend_long) call->material_b);
	if (box3d_call(callable, &retval, 4, args)) {
		call->result = box3d_float_result(&retval, call->result);
		zval_ptr_dtor(&retval);
	}
}

float box3d_friction_trampoline(float friction_a, uint64_t material_a, float friction_b, uint64_t material_b)
{
	box3d_mix_call call = { false, friction_a, material_a, friction_b, material_b, 0.0f };
	box3d_world_ctx *ctx = box3d_current_world();
	if (ctx == NULL) {
		return sqrtf(friction_a * friction_b);
	}
	box3d_invoke_callback(ctx, box3d_run_mix, &call);
	return call.result;
}

float box3d_restitution_trampoline(float restitution_a, uint64_t material_a, float restitution_b, uint64_t material_b)
{
	box3d_mix_call call = { true, restitution_a, material_a, restitution_b, material_b, 0.0f };
	box3d_world_ctx *ctx = box3d_current_world();
	if (ctx == NULL) {
		return fmaxf(restitution_a, restitution_b);
	}
	box3d_invoke_callback(ctx, box3d_run_mix, &call);
	return call.result;
}

typedef struct box3d_pair_call {
	bool pre_solve;
	b3ShapeId shape_a;
	b3ShapeId shape_b;
	b3Vec3 point;
	b3Vec3 normal;
	bool result;
} box3d_pair_call;

static void box3d_run_pair(box3d_world_ctx *ctx, void *data)
{
	box3d_pair_call *call = data;
	zval *callable = call->pre_solve ? &ctx->pre_solve : &ctx->custom_filter;
	zval *context = call->pre_solve ? &ctx->pre_solve_context : &ctx->custom_filter_context;
	zval args[5];
	zval retval;
	uint32_t argc = 0;

	call->result = true;
	if (Z_TYPE_P(callable) == IS_UNDEF) {
		return;
	}
	if (box3d_b3ShapeId_to_zval(&call->shape_a, &args[argc++]) == FAILURE) {
		return;
	}
	if (box3d_b3ShapeId_to_zval(&call->shape_b, &args[argc]) == FAILURE) {
		goto done;
	}
	argc++;
	if (call->pre_solve) {
		if (box3d_b3Vec3_to_zval(&call->point, &args[argc]) == FAILURE) {
			goto done;
		}
		argc++;
		if (box3d_b3Vec3_to_zval(&call->normal, &args[argc]) == FAILURE) {
			goto done;
		}
		argc++;
	}
	ZVAL_COPY(&args[argc], context);
	argc++;
	if (box3d_call(callable, &retval, argc, args)) {
		call->result = box3d_bool_result(&retval, true);
		zval_ptr_dtor(&retval);
	}
done:
	for (uint32_t i = 0; i < argc; i++) {
		zval_ptr_dtor(&args[i]);
	}
}

bool box3d_custom_filter_trampoline(b3ShapeId shape_a, b3ShapeId shape_b, void *context)
{
	box3d_pair_call call = { false, shape_a, shape_b, { 0 }, { 0 }, true };
	box3d_invoke_callback(context, box3d_run_pair, &call);
	return call.result;
}

bool box3d_pre_solve_trampoline(b3ShapeId shape_a, b3ShapeId shape_b, b3Pos point, b3Vec3 normal, void *context)
{
	box3d_pair_call call = { true, shape_a, shape_b, point, normal, true };
	box3d_invoke_callback(context, box3d_run_pair, &call);
	return call.result;
}

void box3d_debug_shapes_init(box3d_debug_shapes *ds)
{
	ZVAL_UNDEF(&ds->create);
	ZVAL_UNDEF(&ds->destroy);
	ZVAL_UNDEF(&ds->context);
	zend_hash_init(&ds->shapes, 8, NULL, ZVAL_PTR_DTOR, 0);
	ds->next = 1;
}

void box3d_debug_shapes_release(box3d_debug_shapes *ds)
{
	zval_ptr_dtor(&ds->create);
	zval_ptr_dtor(&ds->destroy);
	zval_ptr_dtor(&ds->context);
	ZVAL_UNDEF(&ds->create);
	ZVAL_UNDEF(&ds->destroy);
	ZVAL_UNDEF(&ds->context);
	zend_hash_destroy(&ds->shapes);
	zend_hash_init(&ds->shapes, 8, NULL, ZVAL_PTR_DTOR, 0);
}

/* Box3D's void * for a debug shape is the slot number the PHP value sits under. */
void *box3d_create_debug_shape_trampoline(const b3DebugShape *debug_shape, void *user_context)
{
	box3d_debug_shapes *ds = user_context;
	zval args[2];
	zval retval;
	zend_ulong slot;

	if (Z_TYPE(ds->create) == IS_UNDEF || EG(exception)) {
		return NULL;
	}
	if (box3d_b3DebugShape_to_zval(debug_shape, &args[0]) == FAILURE) {
		return NULL;
	}
	ZVAL_COPY(&args[1], &ds->context);
	if (!box3d_call(&ds->create, &retval, 2, args)) {
		zval_ptr_dtor(&args[0]);
		zval_ptr_dtor(&args[1]);
		return NULL;
	}
	zval_ptr_dtor(&args[0]);
	zval_ptr_dtor(&args[1]);
	if (Z_TYPE(retval) == IS_NULL) {
		return NULL;
	}
	slot = ds->next++;
	zend_hash_index_update(&ds->shapes, slot, &retval);
	return (void *) (uintptr_t) slot;
}

void box3d_destroy_debug_shape_trampoline(void *user_shape, void *user_context)
{
	box3d_debug_shapes *ds = user_context;
	zend_ulong slot = (zend_ulong) (uintptr_t) user_shape;
	zval *held = zend_hash_index_find(&ds->shapes, slot);
	zval args[2];
	zval retval;

	if (held == NULL) {
		return;
	}
	if (Z_TYPE(ds->destroy) != IS_UNDEF) {
		ZVAL_COPY(&args[0], held);
		ZVAL_COPY(&args[1], &ds->context);
		if (box3d_call(&ds->destroy, &retval, 2, args)) {
			zval_ptr_dtor(&retval);
		}
		zval_ptr_dtor(&args[0]);
		zval_ptr_dtor(&args[1]);
	}
	zend_hash_index_del(&ds->shapes, slot);
}

/* b3DebugDraw: the closures a draw call reads, and the debug shapes DrawShapeFcn's void * names. */
static _Thread_local box3d_draw_state *box3d_draw_current;

static bool box3d_draw_call(int index, zval *args, uint32_t argc, zval *retval)
{
	box3d_draw_state *state = box3d_draw_current;
	bool called;

	ZVAL_COPY(&args[argc], &state->context);
	called = box3d_call(&state->fns[index], retval, argc + 1, args);
	for (uint32_t i = 0; i <= argc; i++) {
		zval_ptr_dtor(&args[i]);
	}
	return called;
}

static void box3d_draw_void(int index, zval *args, uint32_t argc)
{
	zval retval;
	if (box3d_draw_call(index, args, argc, &retval)) {
		zval_ptr_dtor(&retval);
	}
}

static bool box3d_draw_shape(void *user_shape, b3WorldTransform transform, b3HexColor color, void *context)
{
	zval args[4];
	zval retval;
	zval *held = box3d_draw_current->shapes != NULL
		? zend_hash_index_find(&box3d_draw_current->shapes->shapes, (zend_ulong) (uintptr_t) user_shape) : NULL;
	bool keep = true;

	(void) context;
	if (held != NULL) {
		ZVAL_COPY(&args[0], held);
	} else {
		ZVAL_NULL(&args[0]);
	}
	if (box3d_b3Transform_to_zval(&transform, &args[1]) == FAILURE) {
		zval_ptr_dtor(&args[0]);
		return false;
	}
	ZVAL_LONG(&args[2], (zend_long) color);
	if (box3d_draw_call(BOX3D_DRAW_SHAPE, args, 3, &retval)) {
		keep = box3d_bool_result(&retval, true);
		zval_ptr_dtor(&retval);
	}
	return keep && !EG(exception);
}

static void box3d_draw_segment(b3Pos p1, b3Pos p2, b3HexColor color, void *context)
{
	zval args[4];
	(void) context;
	if (box3d_b3Vec3_to_zval(&p1, &args[0]) == FAILURE) {
		return;
	}
	if (box3d_b3Vec3_to_zval(&p2, &args[1]) == FAILURE) {
		zval_ptr_dtor(&args[0]);
		return;
	}
	ZVAL_LONG(&args[2], (zend_long) color);
	box3d_draw_void(BOX3D_DRAW_SEGMENT, args, 3);
}

static void box3d_draw_transform(b3WorldTransform transform, void *context)
{
	zval args[2];
	(void) context;
	if (box3d_b3Transform_to_zval(&transform, &args[0]) == FAILURE) {
		return;
	}
	box3d_draw_void(BOX3D_DRAW_TRANSFORM, args, 1);
}

static void box3d_draw_point(b3Pos p, float size, b3HexColor color, void *context)
{
	zval args[4];
	(void) context;
	if (box3d_b3Vec3_to_zval(&p, &args[0]) == FAILURE) {
		return;
	}
	ZVAL_DOUBLE(&args[1], (double) size);
	ZVAL_LONG(&args[2], (zend_long) color);
	box3d_draw_void(BOX3D_DRAW_POINT, args, 3);
}

static void box3d_draw_sphere(b3Pos p, float radius, b3HexColor color, float alpha, void *context)
{
	zval args[5];
	(void) context;
	if (box3d_b3Vec3_to_zval(&p, &args[0]) == FAILURE) {
		return;
	}
	ZVAL_DOUBLE(&args[1], (double) radius);
	ZVAL_LONG(&args[2], (zend_long) color);
	ZVAL_DOUBLE(&args[3], (double) alpha);
	box3d_draw_void(BOX3D_DRAW_SPHERE, args, 4);
}

static void box3d_draw_capsule(b3Pos p1, b3Pos p2, float radius, b3HexColor color, float alpha, void *context)
{
	zval args[6];
	(void) context;
	if (box3d_b3Vec3_to_zval(&p1, &args[0]) == FAILURE) {
		return;
	}
	if (box3d_b3Vec3_to_zval(&p2, &args[1]) == FAILURE) {
		zval_ptr_dtor(&args[0]);
		return;
	}
	ZVAL_DOUBLE(&args[2], (double) radius);
	ZVAL_LONG(&args[3], (zend_long) color);
	ZVAL_DOUBLE(&args[4], (double) alpha);
	box3d_draw_void(BOX3D_DRAW_CAPSULE, args, 5);
}

static void box3d_draw_bounds(b3AABB aabb, b3HexColor color, void *context)
{
	zval args[3];
	(void) context;
	if (box3d_b3AABB_to_zval(&aabb, &args[0]) == FAILURE) {
		return;
	}
	ZVAL_LONG(&args[1], (zend_long) color);
	box3d_draw_void(BOX3D_DRAW_BOUNDS, args, 2);
}

static void box3d_draw_box(b3Vec3 extents, b3WorldTransform transform, b3HexColor color, void *context)
{
	zval args[4];
	(void) context;
	if (box3d_b3Vec3_to_zval(&extents, &args[0]) == FAILURE) {
		return;
	}
	if (box3d_b3Transform_to_zval(&transform, &args[1]) == FAILURE) {
		zval_ptr_dtor(&args[0]);
		return;
	}
	ZVAL_LONG(&args[2], (zend_long) color);
	box3d_draw_void(BOX3D_DRAW_BOX, args, 3);
}

static void box3d_draw_string(b3Pos p, const char *s, b3HexColor color, void *context)
{
	zval args[4];
	(void) context;
	if (box3d_b3Vec3_to_zval(&p, &args[0]) == FAILURE) {
		return;
	}
	ZVAL_STRING(&args[1], s != NULL ? s : "");
	ZVAL_LONG(&args[2], (zend_long) color);
	box3d_draw_void(BOX3D_DRAW_STRING, args, 3);
}

static const char *const box3d_draw_fields[BOX3D_DRAW_COUNT] = {
	"DrawShapeFcn", "DrawSegmentFcn", "DrawTransformFcn", "DrawPointFcn", "DrawSphereFcn",
	"DrawCapsuleFcn", "DrawBoundsFcn", "DrawBoxFcn", "DrawStringFcn",
};

zend_result box3d_draw_open(zval *draw_zv, b3DebugDraw *draw, box3d_draw_state *state, box3d_debug_shapes *shapes, box3d_frame *frame)
{
	zend_object *o = Z_OBJ_P(draw_zv);
	zval rv;

	if (box3d_b3DebugDraw_from_zval(draw_zv, draw, frame) == FAILURE) {
		return FAILURE;
	}
	for (int i = 0; i < BOX3D_DRAW_COUNT; i++) {
		zval *fn = zend_read_property(o->ce, o, box3d_draw_fields[i], strlen(box3d_draw_fields[i]), 1, &rv);
		ZVAL_UNDEF(&state->fns[i]);
		if (fn != NULL && Z_TYPE_P(fn) == IS_OBJECT) {
			ZVAL_COPY(&state->fns[i], fn);
		}
	}
	zval *context = zend_read_property(o->ce, o, ZEND_STRL("context"), 1, &rv);
	ZVAL_COPY(&state->context, context != NULL ? context : &EG(uninitialized_zval));
	state->shapes = shapes;
	/* A null closure is the empty function b3DefaultDebugDraw() puts there: Box3D calls every
	 * function of a part it draws without checking it for NULL. */
	b3DebugDraw empty = b3DefaultDebugDraw();
	draw->DrawShapeFcn = Z_TYPE(state->fns[BOX3D_DRAW_SHAPE]) != IS_UNDEF ? box3d_draw_shape : empty.DrawShapeFcn;
	draw->DrawSegmentFcn = Z_TYPE(state->fns[BOX3D_DRAW_SEGMENT]) != IS_UNDEF ? box3d_draw_segment : empty.DrawSegmentFcn;
	draw->DrawTransformFcn = Z_TYPE(state->fns[BOX3D_DRAW_TRANSFORM]) != IS_UNDEF ? box3d_draw_transform : empty.DrawTransformFcn;
	draw->DrawPointFcn = Z_TYPE(state->fns[BOX3D_DRAW_POINT]) != IS_UNDEF ? box3d_draw_point : empty.DrawPointFcn;
	draw->DrawSphereFcn = Z_TYPE(state->fns[BOX3D_DRAW_SPHERE]) != IS_UNDEF ? box3d_draw_sphere : empty.DrawSphereFcn;
	draw->DrawCapsuleFcn = Z_TYPE(state->fns[BOX3D_DRAW_CAPSULE]) != IS_UNDEF ? box3d_draw_capsule : empty.DrawCapsuleFcn;
	draw->DrawBoundsFcn = Z_TYPE(state->fns[BOX3D_DRAW_BOUNDS]) != IS_UNDEF ? box3d_draw_bounds : empty.DrawBoundsFcn;
	draw->DrawBoxFcn = Z_TYPE(state->fns[BOX3D_DRAW_BOX]) != IS_UNDEF ? box3d_draw_box : empty.DrawBoxFcn;
	draw->DrawStringFcn = Z_TYPE(state->fns[BOX3D_DRAW_STRING]) != IS_UNDEF ? box3d_draw_string : empty.DrawStringFcn;
	draw->context = state;
	state->previous = box3d_draw_current;
	box3d_draw_current = state;
	return SUCCESS;
}

void box3d_draw_close(box3d_draw_state *state)
{
	box3d_draw_current = state->previous;
	for (int i = 0; i < BOX3D_DRAW_COUNT; i++) {
		zval_ptr_dtor(&state->fns[i]);
	}
	zval_ptr_dtor(&state->context);
}
