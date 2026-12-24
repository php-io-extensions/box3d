/*
 * box3d.h functions that create, step or destroy a world, take a callable, or tie a shape to data
 * the extension must keep alive: the world's lifetime, its worker pool, its callbacks and queries.
 */

#ifdef HAVE_CONFIG_H
#include "config.h"
#endif

#include "php.h"

#include "bind.h"
#include "callbacks.h"

/*
 * Box3D main c49bcc6 still declares b3World_DumpShapeBounds in include/box3d/box3d.h but dropped
 * the definition when it removed b3World_Dump / b3World_DumpAwake. A no-op keeps the 1:1 binding
 * and lets the module link (macOS rejects undefined symbols in a .so).
 */
void b3World_DumpShapeBounds(b3WorldId worldId, b3BodyType type)
{
	(void) worldId;
	(void) type;
}

static zend_result box3d_world_arg(zval *zv, b3WorldId *id, box3d_world_ctx **ctx)
{
	if (box3d_world_id_of(zv, id, false) == FAILURE) {
		return FAILURE;
	}
	*ctx = box3d_world_lookup(*id);
	return SUCCESS;
}

static zval *box3d_def_prop(zval *def_zv, const char *name, size_t name_len)
{
	zval rv;
	zval *value = zend_read_property(Z_OBJCE_P(def_zv), Z_OBJ_P(def_zv), name, name_len, 1, &rv);
	if (value != NULL) {
		ZVAL_DEREF(value);
	}
	return value;
}

static void box3d_keep_closure(zval *slot, zval *value)
{
	zval_ptr_dtor(slot);
	ZVAL_UNDEF(slot);
	if (value != NULL && Z_TYPE_P(value) == IS_OBJECT) {
		ZVAL_COPY(slot, value);
	}
}

ZEND_FUNCTION(b3CreateWorld)
{
	zval *def_zv;
	b3WorldDef def;
	box3d_frame frame;
	box3d_world_ctx *ctx;
	b3WorldId id;
	bool asserted;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(def_zv, box3d_ce_b3WorldDef)
	ZEND_PARSE_PARAMETERS_END();

	box3d_frame_init(&frame);
	if (box3d_b3WorldDef_from_zval(def_zv, &def, &frame) == FAILURE) {
		box3d_frame_free(&frame);
		RETURN_THROWS();
	}

	ctx = box3d_world_alloc();
	box3d_keep_closure(&ctx->friction, box3d_def_prop(def_zv, ZEND_STRL("frictionCallback")));
	box3d_keep_closure(&ctx->restitution, box3d_def_prop(def_zv, ZEND_STRL("restitutionCallback")));
	box3d_keep_closure(&ctx->debug.create, box3d_def_prop(def_zv, ZEND_STRL("createDebugShape")));
	box3d_keep_closure(&ctx->debug.destroy, box3d_def_prop(def_zv, ZEND_STRL("destroyDebugShape")));
	zval *debug_context = box3d_def_prop(def_zv, ZEND_STRL("userDebugShapeContext"));
	if (debug_context != NULL) {
		ZVAL_COPY(&ctx->debug.context, debug_context);
	}
	def.frictionCallback = Z_TYPE(ctx->friction) != IS_UNDEF ? box3d_friction_trampoline : NULL;
	def.restitutionCallback = Z_TYPE(ctx->restitution) != IS_UNDEF ? box3d_restitution_trampoline : NULL;
	def.createDebugShape = Z_TYPE(ctx->debug.create) != IS_UNDEF ? box3d_create_debug_shape_trampoline : NULL;
	def.destroyDebugShape = Z_TYPE(ctx->debug.destroy) != IS_UNDEF ? box3d_destroy_debug_shape_trampoline : NULL;
	def.userDebugShapeContext = &ctx->debug;
	def.enqueueTask = NULL;
	def.finishTask = NULL;
	def.userTaskContext = NULL;
	if (def.workerCount > 1) {
		int workers = def.workerCount > B3_MAX_WORKERS ? B3_MAX_WORKERS : (int) def.workerCount;
		if (box3d_pool_start(ctx, workers) == FAILURE) {
			box3d_frame_free(&frame);
			box3d_world_release_callbacks(ctx);
			box3d_debug_shapes_release(&ctx->debug);
			efree(ctx);
			zend_throw_error(NULL, "worker pool did not start"); /* binding:box3d-pool-start */
			RETURN_THROWS();
		}
		def.enqueueTask = box3d_enqueue_task;
		def.finishTask = box3d_finish_task;
		def.userTaskContext = ctx;
	}

	box3d_world_table_lock();
	id = b3CreateWorld(&def);
	asserted = box3d_assert_tls.pending;
	if (asserted && b3World_IsValid(id)) {
		b3DestroyWorld(id);
	}
	box3d_world_table_unlock();
	box3d_frame_free(&frame);

	if (asserted || !b3World_IsValid(id)) {
		box3d_pool_stop(ctx);
		box3d_world_release_callbacks(ctx);
		box3d_debug_shapes_release(&ctx->debug);
		efree(ctx);
		if (!box3d_assert_throw()) {
			zend_throw_error(NULL, "b3CreateWorld did not return a live world"); /* binding:box3d-create-world */
		}
		RETURN_THROWS();
	}
	box3d_world_attach(ctx, id);
	if (box3d_b3WorldId_to_zval(&id, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}

ZEND_FUNCTION(b3DestroyWorld)
{
	zval *world_zv;
	b3WorldId id;
	box3d_world_ctx *ctx;
	box3d_world_ctx *previous;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(world_zv, box3d_ce_b3WorldId)
	ZEND_PARSE_PARAMETERS_END();

	if (box3d_world_arg(world_zv, &id, &ctx) == FAILURE) {
		RETURN_THROWS();
	}
	if (!BOX3D_PROBE_OFF("box3d-destroy-player-world") && (ctx == NULL)) {
		zend_throw_error(NULL, "the world belongs to a b3RecPlayer"); /* binding:box3d-destroy-player-world */
		RETURN_THROWS();
	}
	box3d_pool_stop(ctx);
	box3d_world_table_lock();
	previous = box3d_world_push(ctx);
	b3DestroyWorld(id);
	box3d_world_pop(previous);
	box3d_world_table_unlock();
	box3d_world_forget(ctx);
	if (box3d_call_failed()) {
		RETURN_THROWS();
	}
}

ZEND_FUNCTION(b3World_Step)
{
	zval *world_zv;
	double time_step;
	zend_long sub_step_in;
	b3WorldId id;
	box3d_world_ctx *ctx;
	box3d_world_ctx *previous;
	int32_t sub_steps;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJECT_OF_CLASS(world_zv, box3d_ce_b3WorldId)
		Z_PARAM_DOUBLE(time_step)
		Z_PARAM_LONG(sub_step_in)
	ZEND_PARSE_PARAMETERS_END();

	if (box3d_world_arg(world_zv, &id, &ctx) == FAILURE || box3d_arg_i32(sub_step_in, 3, &sub_steps) == FAILURE) {
		RETURN_THROWS();
	}
	if (ctx != NULL && ctx->pool_dead && box3d_pool_restart(ctx) == FAILURE) {
		zend_throw_error(NULL, "worker pool did not start"); /* binding:box3d-pool-restart */
		RETURN_THROWS();
	}
	previous = box3d_world_push(ctx);
	b3World_Step(id, (float) time_step, sub_steps);
	box3d_world_pop(previous);
	box3d_pool_assert_throw(ctx);
	if (box3d_call_failed()) {
		RETURN_THROWS();
	}
}

ZEND_FUNCTION(b3World_BeginStep)
{
	zval *world_zv;
	double time_step;
	zend_long sub_step_in;
	b3WorldId id;
	box3d_world_ctx *ctx;
	box3d_world_ctx *previous;
	int32_t sub_steps;
	b3TaskBatch batch;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJECT_OF_CLASS(world_zv, box3d_ce_b3WorldId)
		Z_PARAM_DOUBLE(time_step)
		Z_PARAM_LONG(sub_step_in)
	ZEND_PARSE_PARAMETERS_END();

	if (box3d_world_arg(world_zv, &id, &ctx) == FAILURE || box3d_arg_i32(sub_step_in, 3, &sub_steps) == FAILURE) {
		RETURN_THROWS();
	}
	if (ctx != NULL && ctx->pool_dead && box3d_pool_restart(ctx) == FAILURE) {
		zend_throw_error(NULL, "worker pool did not start"); /* binding:box3d-pool-restart-begin-step */
		RETURN_THROWS();
	}
	previous = box3d_world_push(ctx);
	batch = b3World_BeginStep(id, (float) time_step, sub_steps);
	box3d_world_pop(previous);
	box3d_pool_assert_throw(ctx);
	if (box3d_call_failed()) {
		RETURN_THROWS();
	}
	if (box3d_b3TaskBatch_to_zval(&batch, return_value) == FAILURE) {
		RETURN_THROWS();
	}
	box3d_task_batch_bind(return_value, id);
}

ZEND_FUNCTION(b3World_ContinueStep)
{
	zval *world_zv;
	b3WorldId id;
	box3d_world_ctx *ctx;
	box3d_world_ctx *previous;
	b3TaskBatch batch;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(world_zv, box3d_ce_b3WorldId)
	ZEND_PARSE_PARAMETERS_END();

	if (box3d_world_arg(world_zv, &id, &ctx) == FAILURE) {
		RETURN_THROWS();
	}
	if (ctx != NULL && ctx->pool_dead && box3d_pool_restart(ctx) == FAILURE) {
		zend_throw_error(NULL, "worker pool did not start"); /* binding:box3d-pool-restart-continue-step */
		RETURN_THROWS();
	}
	previous = box3d_world_push(ctx);
	batch = b3World_ContinueStep(id);
	box3d_world_pop(previous);
	box3d_pool_assert_throw(ctx);
	if (box3d_call_failed()) {
		RETURN_THROWS();
	}
	if (box3d_b3TaskBatch_to_zval(&batch, return_value) == FAILURE) {
		RETURN_THROWS();
	}
	box3d_task_batch_bind(return_value, id);
}

ZEND_FUNCTION(b3World_Draw)
{
	zval *world_zv;
	zval *draw_zv;
	zend_long mask;
	b3WorldId id;
	box3d_world_ctx *ctx;
	b3DebugDraw draw;
	box3d_draw_state state;
	box3d_frame frame;
	box3d_world_ctx *previous;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJECT_OF_CLASS(world_zv, box3d_ce_b3WorldId)
		Z_PARAM_OBJECT_OF_CLASS(draw_zv, box3d_ce_b3DebugDraw)
		Z_PARAM_LONG(mask)
	ZEND_PARSE_PARAMETERS_END();

	if (box3d_world_arg(world_zv, &id, &ctx) == FAILURE) {
		RETURN_THROWS();
	}
	box3d_frame_init(&frame);
	if (box3d_draw_open(draw_zv, &draw, &state, ctx != NULL ? &ctx->debug : NULL, &frame) == FAILURE) {
		box3d_frame_free(&frame);
		RETURN_THROWS();
	}
	previous = box3d_world_push(ctx);
	b3World_Draw(id, &draw, (uint64_t) mask);
	box3d_world_pop(previous);
	box3d_draw_close(&state);
	box3d_frame_free(&frame);
	if (box3d_call_failed()) {
		RETURN_THROWS();
	}
}

typedef struct box3d_world_query {
	zval *fn;
	zval *context;
	box3d_world_ctx *ctx;
} box3d_world_query;

static bool box3d_world_query_bool(box3d_world_query *q, zval *args, uint32_t argc, bool fallback)
{
	zval retval;
	bool result = fallback;

	ZVAL_COPY(&args[argc], q->context);
	if (box3d_call(q->fn, &retval, argc + 1, args)) {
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

static bool box3d_overlap_fcn(b3ShapeId shape_id, void *context)
{
	zval args[2];
	if (EG(exception) || box3d_b3ShapeId_to_zval(&shape_id, &args[0]) == FAILURE) {
		return false;
	}
	return box3d_world_query_bool(context, args, 1, false);
}

static float box3d_cast_fcn(b3ShapeId shape_id, b3Pos point, b3Vec3 normal, float fraction, uint64_t user_material_id,
	int triangle_index, int child_index, void *context)
{
	box3d_world_query *q = context;
	zval args[8];
	zval retval;
	float result = 0.0f;

	if (EG(exception) || box3d_b3ShapeId_to_zval(&shape_id, &args[0]) == FAILURE) {
		return 0.0f;
	}
	if (box3d_b3Vec3_to_zval(&point, &args[1]) == FAILURE) {
		zval_ptr_dtor(&args[0]);
		return 0.0f;
	}
	if (box3d_b3Vec3_to_zval(&normal, &args[2]) == FAILURE) {
		zval_ptr_dtor(&args[0]);
		zval_ptr_dtor(&args[1]);
		return 0.0f;
	}
	ZVAL_DOUBLE(&args[3], (double) fraction);
	ZVAL_LONG(&args[4], (zend_long) user_material_id);
	ZVAL_LONG(&args[5], triangle_index);
	ZVAL_LONG(&args[6], child_index);
	ZVAL_COPY(&args[7], q->context);
	if (box3d_call(q->fn, &retval, 8, args)) {
		if (Z_TYPE(retval) == IS_DOUBLE || Z_TYPE(retval) == IS_LONG) {
			result = (float) zval_get_double(&retval);
		} else {
			zend_type_error("callback must return float, %s returned", zend_zval_value_name(&retval));
		}
		zval_ptr_dtor(&retval);
	}
	for (int i = 0; i < 8; i++) {
		zval_ptr_dtor(&args[i]);
	}
	return EG(exception) ? 0.0f : result;
}

static bool box3d_mover_filter_fcn(b3ShapeId shape_id, void *context)
{
	zval args[2];
	if (EG(exception) || box3d_b3ShapeId_to_zval(&shape_id, &args[0]) == FAILURE) {
		return false;
	}
	return box3d_world_query_bool(context, args, 1, false);
}

static bool box3d_plane_result_fcn(b3ShapeId shape_id, const b3PlaneResult *planes, int plane_count, void *context)
{
	zval args[4];

	if (EG(exception) || box3d_b3ShapeId_to_zval(&shape_id, &args[0]) == FAILURE) {
		return false;
	}
	array_init_size(&args[1], plane_count > 0 ? (uint32_t) plane_count : 0);
	for (int i = 0; i < plane_count; i++) {
		zval plane;
		if (box3d_b3PlaneResult_to_zval(&planes[i], &plane) == FAILURE) {
			zval_ptr_dtor(&args[0]);
			zval_ptr_dtor(&args[1]);
			return false;
		}
		add_next_index_zval(&args[1], &plane);
	}
	ZVAL_LONG(&args[2], plane_count);
	return box3d_world_query_bool(context, args, 3, false);
}

/* A query's world and the callable and context its C callback hands to PHP. */
static zend_result box3d_query_open(zval *world_zv, b3WorldId *id, box3d_world_query *q, zval *fn, zval *context)
{
	if (box3d_world_arg(world_zv, id, &q->ctx) == FAILURE) {
		return FAILURE;
	}
	q->fn = fn;
	q->context = context;
	return SUCCESS;
}

static void box3d_return_query_stats(b3TreeStats stats, zval *return_value)
{
	if (box3d_call_failed()) {
		RETURN_THROWS();
	}
	if (box3d_b3TreeStats_to_zval(&stats, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}

ZEND_FUNCTION(b3World_OverlapAABB)
{
	zval *world_zv;
	zval *aabb_zv;
	zval *filter_zv;
	zend_fcall_info fci;
	zend_fcall_info_cache fcc;
	zval *context;
	b3WorldId id;
	b3AABB aabb;
	b3QueryFilter filter;
	box3d_world_query q;
	b3TreeStats stats;

	ZEND_PARSE_PARAMETERS_START(5, 5)
		Z_PARAM_OBJECT_OF_CLASS(world_zv, box3d_ce_b3WorldId)
		Z_PARAM_OBJECT_OF_CLASS(aabb_zv, box3d_ce_b3AABB)
		Z_PARAM_OBJECT_OF_CLASS(filter_zv, box3d_ce_b3QueryFilter)
		Z_PARAM_FUNC(fci, fcc)
		Z_PARAM_ZVAL(context)
	ZEND_PARSE_PARAMETERS_END();

	if (box3d_query_open(world_zv, &id, &q, &fci.function_name, context) == FAILURE
		|| box3d_b3AABB_from_zval(aabb_zv, &aabb, NULL) == FAILURE
		|| box3d_b3QueryFilter_from_zval(filter_zv, &filter, NULL) == FAILURE) {
		RETURN_THROWS();
	}
	stats = b3World_OverlapAABB(id, aabb, filter, box3d_overlap_fcn, &q);
	box3d_return_query_stats(stats, return_value);
}

ZEND_FUNCTION(b3World_OverlapAABB_Static)
{
	zval *world_zv;
	zval *aabb_zv;
	zval *filter_zv;
	zend_fcall_info fci;
	zend_fcall_info_cache fcc;
	zval *context;
	b3WorldId id;
	b3AABB aabb;
	b3QueryFilter filter;
	box3d_world_query q;
	b3TreeStats stats;

	ZEND_PARSE_PARAMETERS_START(5, 5)
		Z_PARAM_OBJECT_OF_CLASS(world_zv, box3d_ce_b3WorldId)
		Z_PARAM_OBJECT_OF_CLASS(aabb_zv, box3d_ce_b3AABB)
		Z_PARAM_OBJECT_OF_CLASS(filter_zv, box3d_ce_b3QueryFilter)
		Z_PARAM_FUNC(fci, fcc)
		Z_PARAM_ZVAL(context)
	ZEND_PARSE_PARAMETERS_END();

	if (box3d_query_open(world_zv, &id, &q, &fci.function_name, context) == FAILURE
		|| box3d_b3AABB_from_zval(aabb_zv, &aabb, NULL) == FAILURE
		|| box3d_b3QueryFilter_from_zval(filter_zv, &filter, NULL) == FAILURE) {
		RETURN_THROWS();
	}
	stats = b3World_OverlapAABB_Static(id, aabb, filter, box3d_overlap_fcn, &q);
	box3d_return_query_stats(stats, return_value);
}

ZEND_FUNCTION(b3World_OverlapShape)
{
	zval *world_zv;
	zval *origin_zv;
	zval *proxy_zv;
	zval *filter_zv;
	zend_fcall_info fci;
	zend_fcall_info_cache fcc;
	zval *context;
	b3WorldId id;
	b3Vec3 origin;
	b3ShapeProxy proxy;
	b3QueryFilter filter;
	box3d_world_query q;
	box3d_frame frame;
	b3TreeStats stats;

	ZEND_PARSE_PARAMETERS_START(6, 6)
		Z_PARAM_OBJECT_OF_CLASS(world_zv, box3d_ce_b3WorldId)
		Z_PARAM_OBJECT_OF_CLASS(origin_zv, box3d_ce_b3Vec3)
		Z_PARAM_OBJECT_OF_CLASS(proxy_zv, box3d_ce_b3ShapeProxy)
		Z_PARAM_OBJECT_OF_CLASS(filter_zv, box3d_ce_b3QueryFilter)
		Z_PARAM_FUNC(fci, fcc)
		Z_PARAM_ZVAL(context)
	ZEND_PARSE_PARAMETERS_END();

	box3d_frame_init(&frame);
	if (box3d_query_open(world_zv, &id, &q, &fci.function_name, context) == FAILURE
		|| box3d_b3Vec3_from_zval(origin_zv, &origin, &frame) == FAILURE
		|| box3d_b3ShapeProxy_from_zval(proxy_zv, &proxy, &frame) == FAILURE
		|| box3d_b3QueryFilter_from_zval(filter_zv, &filter, &frame) == FAILURE) {
		box3d_frame_free(&frame);
		RETURN_THROWS();
	}
	stats = b3World_OverlapShape(id, origin, &proxy, filter, box3d_overlap_fcn, &q);
	box3d_frame_free(&frame);
	box3d_return_query_stats(stats, return_value);
}

ZEND_FUNCTION(b3World_CastRay)
{
	zval *world_zv;
	zval *origin_zv;
	zval *translation_zv;
	zval *filter_zv;
	zend_fcall_info fci;
	zend_fcall_info_cache fcc;
	zval *context;
	b3WorldId id;
	b3Vec3 origin;
	b3Vec3 translation;
	b3QueryFilter filter;
	box3d_world_query q;
	b3TreeStats stats;

	ZEND_PARSE_PARAMETERS_START(6, 6)
		Z_PARAM_OBJECT_OF_CLASS(world_zv, box3d_ce_b3WorldId)
		Z_PARAM_OBJECT_OF_CLASS(origin_zv, box3d_ce_b3Vec3)
		Z_PARAM_OBJECT_OF_CLASS(translation_zv, box3d_ce_b3Vec3)
		Z_PARAM_OBJECT_OF_CLASS(filter_zv, box3d_ce_b3QueryFilter)
		Z_PARAM_FUNC(fci, fcc)
		Z_PARAM_ZVAL(context)
	ZEND_PARSE_PARAMETERS_END();

	if (box3d_query_open(world_zv, &id, &q, &fci.function_name, context) == FAILURE
		|| box3d_b3Vec3_from_zval(origin_zv, &origin, NULL) == FAILURE
		|| box3d_b3Vec3_from_zval(translation_zv, &translation, NULL) == FAILURE
		|| box3d_b3QueryFilter_from_zval(filter_zv, &filter, NULL) == FAILURE) {
		RETURN_THROWS();
	}
	stats = b3World_CastRay(id, origin, translation, filter, box3d_cast_fcn, &q);
	box3d_return_query_stats(stats, return_value);
}

ZEND_FUNCTION(b3World_CastShape)
{
	zval *world_zv;
	zval *origin_zv;
	zval *proxy_zv;
	zval *translation_zv;
	zval *filter_zv;
	zend_fcall_info fci;
	zend_fcall_info_cache fcc;
	zval *context;
	b3WorldId id;
	b3Vec3 origin;
	b3ShapeProxy proxy;
	b3Vec3 translation;
	b3QueryFilter filter;
	box3d_world_query q;
	box3d_frame frame;
	b3TreeStats stats;

	ZEND_PARSE_PARAMETERS_START(7, 7)
		Z_PARAM_OBJECT_OF_CLASS(world_zv, box3d_ce_b3WorldId)
		Z_PARAM_OBJECT_OF_CLASS(origin_zv, box3d_ce_b3Vec3)
		Z_PARAM_OBJECT_OF_CLASS(proxy_zv, box3d_ce_b3ShapeProxy)
		Z_PARAM_OBJECT_OF_CLASS(translation_zv, box3d_ce_b3Vec3)
		Z_PARAM_OBJECT_OF_CLASS(filter_zv, box3d_ce_b3QueryFilter)
		Z_PARAM_FUNC(fci, fcc)
		Z_PARAM_ZVAL(context)
	ZEND_PARSE_PARAMETERS_END();

	box3d_frame_init(&frame);
	if (box3d_query_open(world_zv, &id, &q, &fci.function_name, context) == FAILURE
		|| box3d_b3Vec3_from_zval(origin_zv, &origin, &frame) == FAILURE
		|| box3d_b3ShapeProxy_from_zval(proxy_zv, &proxy, &frame) == FAILURE
		|| box3d_b3Vec3_from_zval(translation_zv, &translation, &frame) == FAILURE
		|| box3d_b3QueryFilter_from_zval(filter_zv, &filter, &frame) == FAILURE) {
		box3d_frame_free(&frame);
		RETURN_THROWS();
	}
	stats = b3World_CastShape(id, origin, &proxy, translation, filter, box3d_cast_fcn, &q);
	box3d_frame_free(&frame);
	box3d_return_query_stats(stats, return_value);
}

ZEND_FUNCTION(b3World_OverlapShape_Static)
{
	zval *world_zv;
	zval *origin_zv;
	zval *proxy_zv;
	zval *filter_zv;
	zend_fcall_info fci;
	zend_fcall_info_cache fcc;
	zval *context;
	b3WorldId id;
	b3Vec3 origin;
	b3ShapeProxy proxy;
	b3QueryFilter filter;
	box3d_world_query q;
	box3d_frame frame;
	b3TreeStats stats;

	ZEND_PARSE_PARAMETERS_START(6, 6)
		Z_PARAM_OBJECT_OF_CLASS(world_zv, box3d_ce_b3WorldId)
		Z_PARAM_OBJECT_OF_CLASS(origin_zv, box3d_ce_b3Vec3)
		Z_PARAM_OBJECT_OF_CLASS(proxy_zv, box3d_ce_b3ShapeProxy)
		Z_PARAM_OBJECT_OF_CLASS(filter_zv, box3d_ce_b3QueryFilter)
		Z_PARAM_FUNC(fci, fcc)
		Z_PARAM_ZVAL(context)
	ZEND_PARSE_PARAMETERS_END();

	box3d_frame_init(&frame);
	if (box3d_query_open(world_zv, &id, &q, &fci.function_name, context) == FAILURE
		|| box3d_b3Vec3_from_zval(origin_zv, &origin, &frame) == FAILURE
		|| box3d_b3ShapeProxy_from_zval(proxy_zv, &proxy, &frame) == FAILURE
		|| box3d_b3QueryFilter_from_zval(filter_zv, &filter, &frame) == FAILURE) {
		box3d_frame_free(&frame);
		RETURN_THROWS();
	}
	stats = b3World_OverlapShape_Static(id, origin, &proxy, filter, box3d_overlap_fcn, &q);
	box3d_frame_free(&frame);
	box3d_return_query_stats(stats, return_value);
}

ZEND_FUNCTION(b3World_CastRay_Static)
{
	zval *world_zv;
	zval *origin_zv;
	zval *translation_zv;
	zval *filter_zv;
	zend_fcall_info fci;
	zend_fcall_info_cache fcc;
	zval *context;
	b3WorldId id;
	b3Vec3 origin;
	b3Vec3 translation;
	b3QueryFilter filter;
	box3d_world_query q;
	b3TreeStats stats;

	ZEND_PARSE_PARAMETERS_START(6, 6)
		Z_PARAM_OBJECT_OF_CLASS(world_zv, box3d_ce_b3WorldId)
		Z_PARAM_OBJECT_OF_CLASS(origin_zv, box3d_ce_b3Vec3)
		Z_PARAM_OBJECT_OF_CLASS(translation_zv, box3d_ce_b3Vec3)
		Z_PARAM_OBJECT_OF_CLASS(filter_zv, box3d_ce_b3QueryFilter)
		Z_PARAM_FUNC(fci, fcc)
		Z_PARAM_ZVAL(context)
	ZEND_PARSE_PARAMETERS_END();

	if (box3d_query_open(world_zv, &id, &q, &fci.function_name, context) == FAILURE
		|| box3d_b3Vec3_from_zval(origin_zv, &origin, NULL) == FAILURE
		|| box3d_b3Vec3_from_zval(translation_zv, &translation, NULL) == FAILURE
		|| box3d_b3QueryFilter_from_zval(filter_zv, &filter, NULL) == FAILURE) {
		RETURN_THROWS();
	}
	stats = b3World_CastRay_Static(id, origin, translation, filter, box3d_cast_fcn, &q);
	box3d_return_query_stats(stats, return_value);
}

ZEND_FUNCTION(b3World_CastShape_Static)
{
	zval *world_zv;
	zval *origin_zv;
	zval *proxy_zv;
	zval *translation_zv;
	zval *filter_zv;
	zend_fcall_info fci;
	zend_fcall_info_cache fcc;
	zval *context;
	b3WorldId id;
	b3Vec3 origin;
	b3ShapeProxy proxy;
	b3Vec3 translation;
	b3QueryFilter filter;
	box3d_world_query q;
	box3d_frame frame;
	b3TreeStats stats;

	ZEND_PARSE_PARAMETERS_START(7, 7)
		Z_PARAM_OBJECT_OF_CLASS(world_zv, box3d_ce_b3WorldId)
		Z_PARAM_OBJECT_OF_CLASS(origin_zv, box3d_ce_b3Vec3)
		Z_PARAM_OBJECT_OF_CLASS(proxy_zv, box3d_ce_b3ShapeProxy)
		Z_PARAM_OBJECT_OF_CLASS(translation_zv, box3d_ce_b3Vec3)
		Z_PARAM_OBJECT_OF_CLASS(filter_zv, box3d_ce_b3QueryFilter)
		Z_PARAM_FUNC(fci, fcc)
		Z_PARAM_ZVAL(context)
	ZEND_PARSE_PARAMETERS_END();

	box3d_frame_init(&frame);
	if (box3d_query_open(world_zv, &id, &q, &fci.function_name, context) == FAILURE
		|| box3d_b3Vec3_from_zval(origin_zv, &origin, &frame) == FAILURE
		|| box3d_b3ShapeProxy_from_zval(proxy_zv, &proxy, &frame) == FAILURE
		|| box3d_b3Vec3_from_zval(translation_zv, &translation, &frame) == FAILURE
		|| box3d_b3QueryFilter_from_zval(filter_zv, &filter, &frame) == FAILURE) {
		box3d_frame_free(&frame);
		RETURN_THROWS();
	}
	stats = b3World_CastShape_Static(id, origin, &proxy, translation, filter, box3d_cast_fcn, &q);
	box3d_frame_free(&frame);
	box3d_return_query_stats(stats, return_value);
}

ZEND_FUNCTION(b3World_CastMover)
{
	zval *world_zv;
	zval *origin_zv;
	zval *mover_zv;
	zval *translation_zv;
	zval *filter_zv;
	zend_fcall_info fci = empty_fcall_info;
	zend_fcall_info_cache fcc = empty_fcall_info_cache;
	zval *context;
	b3WorldId id;
	b3Vec3 origin;
	b3Capsule mover;
	b3Vec3 translation;
	b3QueryFilter filter;
	box3d_world_query q;
	float fraction;

	ZEND_PARSE_PARAMETERS_START(7, 7)
		Z_PARAM_OBJECT_OF_CLASS(world_zv, box3d_ce_b3WorldId)
		Z_PARAM_OBJECT_OF_CLASS(origin_zv, box3d_ce_b3Vec3)
		Z_PARAM_OBJECT_OF_CLASS(mover_zv, box3d_ce_b3Capsule)
		Z_PARAM_OBJECT_OF_CLASS(translation_zv, box3d_ce_b3Vec3)
		Z_PARAM_OBJECT_OF_CLASS(filter_zv, box3d_ce_b3QueryFilter)
		Z_PARAM_FUNC_OR_NULL(fci, fcc)
		Z_PARAM_ZVAL(context)
	ZEND_PARSE_PARAMETERS_END();

	if (box3d_query_open(world_zv, &id, &q, &fci.function_name, context) == FAILURE
		|| box3d_b3Vec3_from_zval(origin_zv, &origin, NULL) == FAILURE
		|| box3d_b3Capsule_from_zval(mover_zv, &mover, NULL) == FAILURE
		|| box3d_b3Vec3_from_zval(translation_zv, &translation, NULL) == FAILURE
		|| box3d_b3QueryFilter_from_zval(filter_zv, &filter, NULL) == FAILURE) {
		RETURN_THROWS();
	}
	fraction = b3World_CastMover(id, origin, &mover, translation, filter, ZEND_FCI_INITIALIZED(fci) ? box3d_mover_filter_fcn : NULL, &q);
	if (box3d_call_failed()) {
		RETURN_THROWS();
	}
	RETURN_DOUBLE((double) fraction);
}

ZEND_FUNCTION(b3World_CollideMover)
{
	zval *world_zv;
	zval *origin_zv;
	zval *mover_zv;
	zval *filter_zv;
	zend_fcall_info fci;
	zend_fcall_info_cache fcc;
	zval *context;
	b3WorldId id;
	b3Vec3 origin;
	b3Capsule mover;
	b3QueryFilter filter;
	box3d_world_query q;

	ZEND_PARSE_PARAMETERS_START(6, 6)
		Z_PARAM_OBJECT_OF_CLASS(world_zv, box3d_ce_b3WorldId)
		Z_PARAM_OBJECT_OF_CLASS(origin_zv, box3d_ce_b3Vec3)
		Z_PARAM_OBJECT_OF_CLASS(mover_zv, box3d_ce_b3Capsule)
		Z_PARAM_OBJECT_OF_CLASS(filter_zv, box3d_ce_b3QueryFilter)
		Z_PARAM_FUNC(fci, fcc)
		Z_PARAM_ZVAL(context)
	ZEND_PARSE_PARAMETERS_END();

	if (box3d_query_open(world_zv, &id, &q, &fci.function_name, context) == FAILURE
		|| box3d_b3Vec3_from_zval(origin_zv, &origin, NULL) == FAILURE
		|| box3d_b3Capsule_from_zval(mover_zv, &mover, NULL) == FAILURE
		|| box3d_b3QueryFilter_from_zval(filter_zv, &filter, NULL) == FAILURE) {
		RETURN_THROWS();
	}
	b3World_CollideMover(id, origin, &mover, filter, box3d_plane_result_fcn, &q);
	if (box3d_call_failed()) {
		RETURN_THROWS();
	}
}

/* A world this request created: a player's world keeps the callbacks its recording set. */
static zend_result box3d_world_callback(zval *world_zv, b3WorldId *id, box3d_world_ctx **ctx)
{
	if (box3d_world_arg(world_zv, id, ctx) == FAILURE) {
		return FAILURE;
	}
	if (!BOX3D_PROBE_OFF("box3d-callback-player-world") && (*ctx == NULL)) {
		zend_throw_error(NULL, "the world belongs to a b3RecPlayer"); /* binding:box3d-callback-player-world */
		return FAILURE;
	}
	return SUCCESS;
}

static zend_result box3d_keep_callable(zval *fn, zval *slot)
{
	zval kept;
	zval_ptr_dtor(slot);
	ZVAL_UNDEF(slot);
	if (fn == NULL || Z_TYPE_P(fn) == IS_NULL) {
		return SUCCESS;
	}
	if (box3d_callable_keep(fn, &kept) == FAILURE) {
		return FAILURE;
	}
	ZVAL_COPY_VALUE(slot, &kept);
	return SUCCESS;
}

ZEND_FUNCTION(b3World_SetCustomFilterCallback)
{
	zval *world_zv;
	zval *fn;
	zval *context;
	b3WorldId id;
	box3d_world_ctx *ctx;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJECT_OF_CLASS(world_zv, box3d_ce_b3WorldId)
		Z_PARAM_ZVAL(fn)
		Z_PARAM_ZVAL(context)
	ZEND_PARSE_PARAMETERS_END();

	if (box3d_world_callback(world_zv, &id, &ctx) == FAILURE
		|| box3d_keep_callable(fn, &ctx->custom_filter) == FAILURE) {
		RETURN_THROWS();
	}
	zval_ptr_dtor(&ctx->custom_filter_context);
	ZVAL_COPY(&ctx->custom_filter_context, context);
	b3World_SetCustomFilterCallback(id, Z_TYPE(ctx->custom_filter) != IS_UNDEF ? box3d_custom_filter_trampoline : NULL, ctx);
	if (box3d_call_failed()) {
		RETURN_THROWS();
	}
}

ZEND_FUNCTION(b3World_SetPreSolveCallback)
{
	zval *world_zv;
	zval *fn;
	zval *context;
	b3WorldId id;
	box3d_world_ctx *ctx;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJECT_OF_CLASS(world_zv, box3d_ce_b3WorldId)
		Z_PARAM_ZVAL(fn)
		Z_PARAM_ZVAL(context)
	ZEND_PARSE_PARAMETERS_END();

	if (box3d_world_callback(world_zv, &id, &ctx) == FAILURE
		|| box3d_keep_callable(fn, &ctx->pre_solve) == FAILURE) {
		RETURN_THROWS();
	}
	zval_ptr_dtor(&ctx->pre_solve_context);
	ZVAL_COPY(&ctx->pre_solve_context, context);
	b3World_SetPreSolveCallback(id, Z_TYPE(ctx->pre_solve) != IS_UNDEF ? box3d_pre_solve_trampoline : NULL, ctx);
	if (box3d_call_failed()) {
		RETURN_THROWS();
	}
}

ZEND_FUNCTION(b3World_SetFrictionCallback)
{
	zval *world_zv;
	zval *fn;
	b3WorldId id;
	box3d_world_ctx *ctx;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(world_zv, box3d_ce_b3WorldId)
		Z_PARAM_ZVAL(fn)
	ZEND_PARSE_PARAMETERS_END();

	if (box3d_world_callback(world_zv, &id, &ctx) == FAILURE
		|| box3d_keep_callable(fn, &ctx->friction) == FAILURE) {
		RETURN_THROWS();
	}
	b3World_SetFrictionCallback(id, Z_TYPE(ctx->friction) != IS_UNDEF ? box3d_friction_trampoline : NULL);
	if (box3d_call_failed()) {
		RETURN_THROWS();
	}
}

ZEND_FUNCTION(b3World_SetRestitutionCallback)
{
	zval *world_zv;
	zval *fn;
	b3WorldId id;
	box3d_world_ctx *ctx;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(world_zv, box3d_ce_b3WorldId)
		Z_PARAM_ZVAL(fn)
	ZEND_PARSE_PARAMETERS_END();

	if (box3d_world_callback(world_zv, &id, &ctx) == FAILURE
		|| box3d_keep_callable(fn, &ctx->restitution) == FAILURE) {
		RETURN_THROWS();
	}
	b3World_SetRestitutionCallback(id, Z_TYPE(ctx->restitution) != IS_UNDEF ? box3d_restitution_trampoline : NULL);
	if (box3d_call_failed()) {
		RETURN_THROWS();
	}
}

/* A world with the extension's pool gets a pool of the new size: Box3D enqueues that many tasks. */
ZEND_FUNCTION(b3World_SetWorkerCount)
{
	zval *world_zv;
	zend_long count_in;
	b3WorldId id;
	box3d_world_ctx *ctx;
	int32_t count;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(world_zv, box3d_ce_b3WorldId)
		Z_PARAM_LONG(count_in)
	ZEND_PARSE_PARAMETERS_END();

	if (box3d_world_arg(world_zv, &id, &ctx) == FAILURE || box3d_arg_i32(count_in, 2, &count) == FAILURE) {
		RETURN_THROWS();
	}
	b3World_SetWorkerCount(id, count);
	if (box3d_call_failed()) {
		RETURN_THROWS();
	}
	if (ctx != NULL && ctx->pool_started) {
		int workers = b3World_GetWorkerCount(id);
		if (workers >= 2 && (workers != ctx->worker_count || ctx->pool_dead)) {
			box3d_pool_stop(ctx);
			if (box3d_pool_start(ctx, workers) == FAILURE) {
				zend_throw_error(NULL, "worker pool did not start"); /* binding:box3d-pool-resize */
				RETURN_THROWS();
			}
		}
	}
}

/* Shapes over data the caller owns: the world keeps the data's object alive while the shape uses it. */
static void box3d_return_data_shape(b3ShapeId id, zval *data_zv, zval *return_value)
{
	if (box3d_call_failed()) {
		RETURN_THROWS();
	}
	if (b3Shape_IsValid(id)) {
		box3d_shape_uses(box3d_world_of_index((uint16_t) (id.world0 + 1)), id, data_zv);
	}
	if (box3d_b3ShapeId_to_zval(&id, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}

ZEND_FUNCTION(b3CreateMeshShape)
{
	zval *body_zv;
	zval *def_zv;
	zval *mesh_zv;
	zval *scale_zv;
	b3BodyId body;
	b3ShapeDef def;
	b3MeshData *mesh;
	b3Vec3 scale;
	box3d_frame frame;
	b3ShapeId id;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		Z_PARAM_OBJECT_OF_CLASS(body_zv, box3d_ce_b3BodyId)
		Z_PARAM_OBJECT_OF_CLASS(def_zv, box3d_ce_b3ShapeDef)
		Z_PARAM_OBJECT_OF_CLASS(mesh_zv, box3d_ce_b3MeshData)
		Z_PARAM_OBJECT_OF_CLASS(scale_zv, box3d_ce_b3Vec3)
	ZEND_PARSE_PARAMETERS_END();

	box3d_frame_init(&frame);
	if (box3d_body_id_of(body_zv, &body, false) == FAILURE
		|| box3d_b3ShapeDef_from_zval(def_zv, &def, &frame) == FAILURE
		|| box3d_handle_of(mesh_zv, BOX3D_HANDLE_MESH, (void **) &mesh) == FAILURE
		|| box3d_b3Vec3_from_zval(scale_zv, &scale, &frame) == FAILURE) {
		box3d_frame_free(&frame);
		RETURN_THROWS();
	}
	id = b3CreateMeshShape(body, &def, mesh, scale);
	box3d_frame_free(&frame);
	box3d_return_data_shape(id, mesh_zv, return_value);
}

ZEND_FUNCTION(b3CreateHeightFieldShape)
{
	zval *body_zv;
	zval *def_zv;
	zval *hf_zv;
	b3BodyId body;
	b3ShapeDef def;
	b3HeightFieldData *hf;
	box3d_frame frame;
	b3ShapeId id;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJECT_OF_CLASS(body_zv, box3d_ce_b3BodyId)
		Z_PARAM_OBJECT_OF_CLASS(def_zv, box3d_ce_b3ShapeDef)
		Z_PARAM_OBJECT_OF_CLASS(hf_zv, box3d_ce_b3HeightFieldData)
	ZEND_PARSE_PARAMETERS_END();

	box3d_frame_init(&frame);
	if (box3d_body_id_of(body_zv, &body, false) == FAILURE
		|| box3d_b3ShapeDef_from_zval(def_zv, &def, &frame) == FAILURE
		|| box3d_handle_of(hf_zv, BOX3D_HANDLE_HEIGHT_FIELD, (void **) &hf) == FAILURE) {
		box3d_frame_free(&frame);
		RETURN_THROWS();
	}
	id = b3CreateHeightFieldShape(body, &def, hf);
	box3d_frame_free(&frame);
	box3d_return_data_shape(id, hf_zv, return_value);
}

ZEND_FUNCTION(b3CreateBakedCompoundShape)
{
	zval *body_zv;
	zval *def_zv;
	zval *compound_zv;
	b3BodyId body;
	b3ShapeDef def;
	b3CompoundData *compound;
	box3d_frame frame;
	b3ShapeId id;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJECT_OF_CLASS(body_zv, box3d_ce_b3BodyId)
		Z_PARAM_OBJECT_OF_CLASS(def_zv, box3d_ce_b3ShapeDef)
		Z_PARAM_OBJECT_OF_CLASS(compound_zv, box3d_ce_b3CompoundData)
	ZEND_PARSE_PARAMETERS_END();

	box3d_frame_init(&frame);
	if (box3d_body_id_of(body_zv, &body, false) == FAILURE
		|| box3d_b3ShapeDef_from_zval(def_zv, &def, &frame) == FAILURE
		|| box3d_handle_of(compound_zv, BOX3D_HANDLE_COMPOUND, (void **) &compound) == FAILURE) {
		box3d_frame_free(&frame);
		RETURN_THROWS();
	}
	id = b3CreateBakedCompoundShape(body, &def, compound);
	if (!box3d_call_failed() && box3d_b3ShapeDef_store(&def, def_zv) == FAILURE) {
		box3d_frame_free(&frame);
		RETURN_THROWS();
	}
	box3d_frame_free(&frame);
	box3d_return_data_shape(id, compound_zv, return_value);
}

ZEND_FUNCTION(b3Shape_GetHull)
{
	zval *shape_zv;
	b3ShapeId id;
	const b3HullData *hull;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(shape_zv, box3d_ce_b3ShapeId)
	ZEND_PARSE_PARAMETERS_END();

	if (box3d_shape_id_of(shape_zv, &id, false) == FAILURE) {
		RETURN_THROWS();
	}
	hull = b3Shape_GetHull(id);
	if (box3d_call_failed()) {
		RETURN_THROWS();
	}
	if (hull == NULL) {
		RETURN_NULL();
	}
	box3d_handle_borrow_shape(BOX3D_HANDLE_HULL, (void *) hull, id, return_value);
}

ZEND_FUNCTION(b3Shape_GetMesh)
{
	zval *shape_zv;
	b3ShapeId id;
	b3Mesh mesh;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(shape_zv, box3d_ce_b3ShapeId)
	ZEND_PARSE_PARAMETERS_END();

	if (box3d_shape_id_of(shape_zv, &id, false) == FAILURE) {
		RETURN_THROWS();
	}
	mesh = b3Shape_GetMesh(id);
	if (box3d_call_failed() || box3d_b3Mesh_to_zval_for_shape(&mesh, id, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}

ZEND_FUNCTION(b3Shape_GetHeightField)
{
	zval *shape_zv;
	b3ShapeId id;
	const b3HeightFieldData *hf;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(shape_zv, box3d_ce_b3ShapeId)
	ZEND_PARSE_PARAMETERS_END();

	if (box3d_shape_id_of(shape_zv, &id, false) == FAILURE) {
		RETURN_THROWS();
	}
	hf = b3Shape_GetHeightField(id);
	if (box3d_call_failed()) {
		RETURN_THROWS();
	}
	if (hf == NULL) {
		RETURN_NULL();
	}
	box3d_handle_borrow_shape(BOX3D_HANDLE_HEIGHT_FIELD, (void *) hf, id, return_value);
}

ZEND_FUNCTION(b3Shape_GetCompound)
{
	zval *shape_zv;
	b3ShapeId id;
	const b3CompoundData *compound;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(shape_zv, box3d_ce_b3ShapeId)
	ZEND_PARSE_PARAMETERS_END();

	if (box3d_shape_id_of(shape_zv, &id, false) == FAILURE) {
		RETURN_THROWS();
	}
	compound = b3Shape_GetCompound(id);
	if (box3d_call_failed()) {
		RETURN_THROWS();
	}
	if (compound == NULL) {
		RETURN_NULL();
	}
	box3d_handle_borrow_shape(BOX3D_HANDLE_COMPOUND, (void *) compound, id, return_value);
}

ZEND_FUNCTION(b3Shape_SetMesh)
{
	zval *shape_zv;
	zval *mesh_zv;
	zval *scale_zv;
	b3ShapeId id;
	b3MeshData *mesh;
	b3Vec3 scale;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJECT_OF_CLASS(shape_zv, box3d_ce_b3ShapeId)
		Z_PARAM_OBJECT_OF_CLASS(mesh_zv, box3d_ce_b3MeshData)
		Z_PARAM_OBJECT_OF_CLASS(scale_zv, box3d_ce_b3Vec3)
	ZEND_PARSE_PARAMETERS_END();

	if (box3d_shape_id_of(shape_zv, &id, false) == FAILURE
		|| box3d_handle_of(mesh_zv, BOX3D_HANDLE_MESH, (void **) &mesh) == FAILURE
		|| box3d_b3Vec3_from_zval(scale_zv, &scale, NULL) == FAILURE) {
		RETURN_THROWS();
	}
	b3Shape_SetMesh(id, mesh, scale);
	if (box3d_call_failed()) {
		RETURN_THROWS();
	}
	box3d_shape_uses(box3d_world_of_index((uint16_t) (id.world0 + 1)), id, mesh_zv);
}
