/*
 * Recording and replay: a b3Recording a world writes into while it records, and a b3RecPlayer that
 * creates, steps and destroys its own world. Calls that make or remove a world hold the world table.
 */

#ifdef HAVE_CONFIG_H
#include "config.h"
#endif

#include "php.h"

#include "bind.h"
#include "callbacks.h"

static zend_result box3d_recording_arg(zval *zv, b3Recording **out)
{
	return box3d_handle_of(zv, BOX3D_HANDLE_RECORDING, (void **) out);
}

static zend_result box3d_player_arg(zval *zv, b3RecPlayer **out)
{
	return box3d_handle_of(zv, BOX3D_HANDLE_PLAYER, (void **) out);
}

/* The world a recording is written by, or NULL. */
static box3d_world_ctx *box3d_recording_world(zend_object *recording)
{
	for (box3d_world_ctx *ctx = BOX3D_G(worlds); ctx != NULL; ctx = ctx->next) {
		if (Z_TYPE(ctx->recording) == IS_OBJECT && Z_OBJ(ctx->recording) == recording) {
			return ctx;
		}
	}
	return NULL;
}

ZEND_FUNCTION(b3CreateRecording)
{
	zend_long capacity_in;
	int32_t capacity;
	b3Recording *recording;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(capacity_in)
	ZEND_PARSE_PARAMETERS_END();

	if (box3d_arg_i32(capacity_in, 1, &capacity) == FAILURE) {
		RETURN_THROWS();
	}
	recording = b3CreateRecording(capacity);
	if (box3d_call_failed()) {
		box3d_handle_discard(BOX3D_HANDLE_RECORDING, recording);
		RETURN_THROWS();
	}
	box3d_handle_return_owned(BOX3D_HANDLE_RECORDING, recording, return_value);
}

ZEND_FUNCTION(b3DestroyRecording)
{
	zval *recording_zv;
	b3Recording *recording;
	box3d_handle *h;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(recording_zv, box3d_ce_b3Recording)
	ZEND_PARSE_PARAMETERS_END();

	if (box3d_recording_arg(recording_zv, &recording) == FAILURE) {
		RETURN_THROWS();
	}
	if (!BOX3D_PROBE_OFF("box3d-recording-in-use") && (box3d_recording_world(Z_OBJ_P(recording_zv)) != NULL)) {
		zend_throw_error(NULL, "b3Recording is still written by a recording world"); /* binding:box3d-recording-in-use */
		RETURN_THROWS();
	}
	h = box3d_handle_from(Z_OBJ_P(recording_zv));
	zend_hash_index_del(&BOX3D_G(handles), (zend_ulong) (uintptr_t) recording);
	h->ptr = NULL;
	b3DestroyRecording(recording);
	if (box3d_call_failed()) {
		RETURN_THROWS();
	}
}

ZEND_FUNCTION(b3Recording_GetData)
{
	zval *recording_zv;
	b3Recording *recording;
	const uint8_t *data;
	int size;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(recording_zv, box3d_ce_b3Recording)
	ZEND_PARSE_PARAMETERS_END();

	if (box3d_recording_arg(recording_zv, &recording) == FAILURE) {
		RETURN_THROWS();
	}
	data = b3Recording_GetData(recording);
	size = b3Recording_GetSize(recording);
	if (box3d_call_failed()) {
		RETURN_THROWS();
	}
	RETURN_STRINGL(data != NULL ? (const char *) data : "", data != NULL && size > 0 ? (size_t) size : 0);
}

ZEND_FUNCTION(b3World_StartRecording)
{
	zval *world_zv;
	zval *recording_zv;
	b3WorldId id;
	b3Recording *recording;
	box3d_world_ctx *ctx;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(world_zv, box3d_ce_b3WorldId)
		Z_PARAM_OBJECT_OF_CLASS(recording_zv, box3d_ce_b3Recording)
	ZEND_PARSE_PARAMETERS_END();

	if (box3d_world_id_of(world_zv, &id, false) == FAILURE || box3d_recording_arg(recording_zv, &recording) == FAILURE) {
		RETURN_THROWS();
	}
	ctx = box3d_world_lookup(id);
	if (!BOX3D_PROBE_OFF("box3d-record-player-world") && (ctx == NULL)) {
		zend_throw_error(NULL, "the world belongs to a b3RecPlayer"); /* binding:box3d-record-player-world */
		RETURN_THROWS();
	}
	b3World_StartRecording(id, recording);
	if (box3d_call_failed()) {
		RETURN_THROWS();
	}
	/* Box3D keeps the recording it already has: the world holds whichever object it writes into. */
	if (Z_TYPE(ctx->recording) == IS_UNDEF) {
		ZVAL_COPY(&ctx->recording, recording_zv);
	}
}

ZEND_FUNCTION(b3World_StopRecording)
{
	zval *world_zv;
	b3WorldId id;
	box3d_world_ctx *ctx;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(world_zv, box3d_ce_b3WorldId)
	ZEND_PARSE_PARAMETERS_END();

	if (box3d_world_id_of(world_zv, &id, false) == FAILURE) {
		RETURN_THROWS();
	}
	b3World_StopRecording(id);
	ctx = box3d_world_lookup(id);
	if (ctx != NULL) {
		zval_ptr_dtor(&ctx->recording);
		ZVAL_UNDEF(&ctx->recording);
	}
	if (box3d_call_failed()) {
		RETURN_THROWS();
	}
}

ZEND_FUNCTION(b3LoadRecordingFromFile)
{
	zend_string *path;
	b3Recording *recording;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_PATH_STR(path)
	ZEND_PARSE_PARAMETERS_END();

	recording = b3LoadRecordingFromFile(ZSTR_VAL(path));
	if (box3d_call_failed()) {
		box3d_handle_discard(BOX3D_HANDLE_RECORDING, recording);
		RETURN_THROWS();
	}
	box3d_handle_return_owned(BOX3D_HANDLE_RECORDING, recording, return_value);
}

static zend_result box3d_replay_bytes(zend_string *data, zend_long size, zend_long workers_in, int32_t *workers)
{
	if (!BOX3D_PROBE_OFF("box3d-replay-length") && (size < 0 || (size_t) size > ZSTR_LEN(data) || size > INT32_MAX)) {
		zend_argument_value_error(2, "must be between 0 and the length of argument #1 ($data)"); /* binding:box3d-replay-length */
		return FAILURE;
	}
	return box3d_arg_i32(workers_in, 3, workers);
}

ZEND_FUNCTION(b3ValidateReplay)
{
	zend_string *data;
	zend_long size;
	zend_long workers_in;
	int32_t workers;
	bool valid;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_STR(data)
		Z_PARAM_LONG(size)
		Z_PARAM_LONG(workers_in)
	ZEND_PARSE_PARAMETERS_END();

	if (box3d_replay_bytes(data, size, workers_in, &workers) == FAILURE) {
		RETURN_THROWS();
	}
	box3d_world_table_lock();
	valid = b3ValidateReplay(ZSTR_VAL(data), (int) size, workers);
	box3d_world_table_unlock();
	if (box3d_call_failed()) {
		RETURN_THROWS();
	}
	RETURN_BOOL(valid);
}

/* Frees a player: its world goes with it. Called by b3DestroyPlayer and when the object is freed. */
void box3d_player_release(box3d_handle *h)
{
	zend_hash_index_del(&BOX3D_G(players), (zend_ulong) (uintptr_t) &h->std);
	if (h->ptr != NULL) {
		box3d_world_table_lock();
		/* The object is being freed: its debug-shape closures do not run while its world goes. */
		b3RecPlayer_SetDebugShapeCallbacks(h->ptr, NULL, NULL, NULL);
		b3DestroyPlayer(h->ptr);
		box3d_world_table_unlock();
		box3d_assert_tls.pending = false;
		h->ptr = NULL;
	}
}

ZEND_FUNCTION(b3CreatePlayer)
{
	zend_string *data;
	zend_long size;
	zend_long workers_in;
	int32_t workers;
	b3RecPlayer *player;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_STR(data)
		Z_PARAM_LONG(size)
		Z_PARAM_LONG(workers_in)
	ZEND_PARSE_PARAMETERS_END();

	if (box3d_replay_bytes(data, size, workers_in, &workers) == FAILURE) {
		RETURN_THROWS();
	}
	box3d_world_table_lock();
	player = b3CreatePlayer(ZSTR_VAL(data), (int) size, workers);
	box3d_world_table_unlock();
	if (box3d_call_failed()) {
		if (player != NULL) {
			box3d_world_table_lock();
			b3DestroyPlayer(player);
			box3d_world_table_unlock();
		}
		RETURN_THROWS();
	}
	box3d_handle_return_owned(BOX3D_HANDLE_PLAYER, player, return_value);
	if (player != NULL) {
		zend_hash_index_update_ptr(&BOX3D_G(players), (zend_ulong) (uintptr_t) Z_OBJ_P(return_value), Z_OBJ_P(return_value));
	}
}

ZEND_FUNCTION(b3DestroyPlayer)
{
	zval *player_zv;
	b3RecPlayer *player;
	box3d_handle *h;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(player_zv, box3d_ce_b3RecPlayer)
	ZEND_PARSE_PARAMETERS_END();

	if (box3d_player_arg(player_zv, &player) == FAILURE) {
		RETURN_THROWS();
	}
	h = box3d_handle_from(Z_OBJ_P(player_zv));
	zend_hash_index_del(&BOX3D_G(handles), (zend_ulong) (uintptr_t) player);
	zend_hash_index_del(&BOX3D_G(players), (zend_ulong) (uintptr_t) &h->std);
	h->ptr = NULL;
	box3d_world_table_lock();
	b3DestroyPlayer(player);
	box3d_world_table_unlock();
	if (box3d_call_failed()) {
		RETURN_THROWS();
	}
}

/* Player calls that may destroy and recreate the player's world. */
static zend_result box3d_player_world_call(zval *player_zv, b3RecPlayer **player)
{
	if (box3d_player_arg(player_zv, player) == FAILURE) {
		return FAILURE;
	}
	box3d_world_table_lock();
	return SUCCESS;
}

ZEND_FUNCTION(b3RecPlayer_StepFrame)
{
	zval *player_zv;
	b3RecPlayer *player;
	bool stepped;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(player_zv, box3d_ce_b3RecPlayer)
	ZEND_PARSE_PARAMETERS_END();

	if (box3d_player_world_call(player_zv, &player) == FAILURE) {
		RETURN_THROWS();
	}
	stepped = b3RecPlayer_StepFrame(player);
	box3d_world_table_unlock();
	if (box3d_call_failed()) {
		RETURN_THROWS();
	}
	RETURN_BOOL(stepped);
}

ZEND_FUNCTION(b3RecPlayer_SubStepFrame)
{
	zval *player_zv;
	b3RecPlayer *player;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(player_zv, box3d_ce_b3RecPlayer)
	ZEND_PARSE_PARAMETERS_END();

	if (box3d_player_world_call(player_zv, &player) == FAILURE) {
		RETURN_THROWS();
	}
	b3RecPlayer_SubStepFrame(player);
	box3d_world_table_unlock();
	if (box3d_call_failed()) {
		RETURN_THROWS();
	}
}

ZEND_FUNCTION(b3RecPlayer_Restart)
{
	zval *player_zv;
	b3RecPlayer *player;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(player_zv, box3d_ce_b3RecPlayer)
	ZEND_PARSE_PARAMETERS_END();

	if (box3d_player_world_call(player_zv, &player) == FAILURE) {
		RETURN_THROWS();
	}
	b3RecPlayer_Restart(player);
	box3d_world_table_unlock();
	if (box3d_call_failed()) {
		RETURN_THROWS();
	}
}

ZEND_FUNCTION(b3RecPlayer_SeekFrame)
{
	zval *player_zv;
	zend_long target_in;
	int32_t target;
	b3RecPlayer *player;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(player_zv, box3d_ce_b3RecPlayer)
		Z_PARAM_LONG(target_in)
	ZEND_PARSE_PARAMETERS_END();

	if (box3d_arg_i32(target_in, 2, &target) == FAILURE || box3d_player_world_call(player_zv, &player) == FAILURE) {
		RETURN_THROWS();
	}
	b3RecPlayer_SeekFrame(player, target);
	box3d_world_table_unlock();
	if (box3d_call_failed()) {
		RETURN_THROWS();
	}
}

ZEND_FUNCTION(b3RecPlayer_SetWorkerCount)
{
	zval *player_zv;
	zend_long count_in;
	int32_t count;
	b3RecPlayer *player;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(player_zv, box3d_ce_b3RecPlayer)
		Z_PARAM_LONG(count_in)
	ZEND_PARSE_PARAMETERS_END();

	if (box3d_arg_i32(count_in, 2, &count) == FAILURE || box3d_player_world_call(player_zv, &player) == FAILURE) {
		RETURN_THROWS();
	}
	b3RecPlayer_SetWorkerCount(player, count);
	box3d_world_table_unlock();
	if (box3d_call_failed()) {
		RETURN_THROWS();
	}
}

ZEND_FUNCTION(b3RecPlayer_SetDebugShapeCallbacks)
{
	zval *player_zv;
	zval *create_zv;
	zval *destroy_zv;
	zval *context;
	b3RecPlayer *player;
	box3d_handle *h;
	box3d_debug_shapes *ds;
	zval create;
	zval destroy;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		Z_PARAM_OBJECT_OF_CLASS(player_zv, box3d_ce_b3RecPlayer)
		Z_PARAM_ZVAL(create_zv)
		Z_PARAM_ZVAL(destroy_zv)
		Z_PARAM_ZVAL(context)
	ZEND_PARSE_PARAMETERS_END();

	if (box3d_player_arg(player_zv, &player) == FAILURE) {
		RETURN_THROWS();
	}
	ZVAL_UNDEF(&create);
	ZVAL_UNDEF(&destroy);
	if ((Z_TYPE_P(create_zv) != IS_NULL && box3d_callable_keep(create_zv, &create) == FAILURE)
		|| (Z_TYPE_P(destroy_zv) != IS_NULL && box3d_callable_keep(destroy_zv, &destroy) == FAILURE)) {
		zval_ptr_dtor(&create);
		RETURN_THROWS();
	}
	h = box3d_handle_from(Z_OBJ_P(player_zv));
	if (h->debug == NULL) {
		h->debug = emalloc(sizeof(box3d_debug_shapes));
		box3d_debug_shapes_init(h->debug);
	}
	ds = h->debug;
	zval_ptr_dtor(&ds->create);
	zval_ptr_dtor(&ds->destroy);
	zval_ptr_dtor(&ds->context);
	ZVAL_COPY_VALUE(&ds->create, &create);
	ZVAL_COPY_VALUE(&ds->destroy, &destroy);
	ZVAL_COPY(&ds->context, context);
	box3d_world_table_lock();
	b3RecPlayer_SetDebugShapeCallbacks(player,
		Z_TYPE(ds->create) != IS_UNDEF ? box3d_create_debug_shape_trampoline : NULL,
		Z_TYPE(ds->destroy) != IS_UNDEF ? box3d_destroy_debug_shape_trampoline : NULL,
		ds);
	box3d_world_table_unlock();
	if (box3d_call_failed()) {
		RETURN_THROWS();
	}
}

ZEND_FUNCTION(b3RecPlayer_DrawFrameQueries)
{
	zval *player_zv;
	zval *draw_zv;
	zend_long query_in;
	zend_long selected_in;
	int32_t query_index;
	int32_t selected_index;
	b3RecPlayer *player;
	b3DebugDraw draw;
	box3d_draw_state state;
	box3d_frame frame;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		Z_PARAM_OBJECT_OF_CLASS(player_zv, box3d_ce_b3RecPlayer)
		Z_PARAM_OBJECT_OF_CLASS(draw_zv, box3d_ce_b3DebugDraw)
		Z_PARAM_LONG(query_in)
		Z_PARAM_LONG(selected_in)
	ZEND_PARSE_PARAMETERS_END();

	if (box3d_player_arg(player_zv, &player) == FAILURE
		|| box3d_arg_i32(query_in, 3, &query_index) == FAILURE
		|| box3d_arg_i32(selected_in, 4, &selected_index) == FAILURE) {
		RETURN_THROWS();
	}
	box3d_frame_init(&frame);
	if (box3d_draw_open(draw_zv, &draw, &state, box3d_handle_from(Z_OBJ_P(player_zv))->debug, &frame) == FAILURE) {
		box3d_frame_free(&frame);
		RETURN_THROWS();
	}
	b3RecPlayer_DrawFrameQueries(player, &draw, query_index, selected_index);
	box3d_draw_close(&state);
	box3d_frame_free(&frame);
	if (box3d_call_failed()) {
		RETURN_THROWS();
	}
}
