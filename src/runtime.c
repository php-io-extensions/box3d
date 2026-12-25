/* Assertions, the worlds this thread owns, and the checks every id argument goes through. */

#ifdef HAVE_CONFIG_H
#include "config.h"
#endif

#include "php.h"
#include "php_box3d.h"

#include "bind.h"

#include <string.h>

_Thread_local box3d_assert_slot box3d_assert_tls;
_Thread_local box3d_world_ctx *box3d_step_world;
_Thread_local box3d_world_ctx *box3d_pool_world;
_Thread_local bool box3d_php_thread;

/* Recursive: a PHP callback inside a call that holds it can create or destroy a world. */
static pthread_mutex_t box3d_world_table_mu;
static pthread_once_t box3d_world_table_once = PTHREAD_ONCE_INIT;

static void box3d_world_table_init(void)
{
	pthread_mutexattr_t attr;
	pthread_mutexattr_init(&attr);
	pthread_mutexattr_settype(&attr, PTHREAD_MUTEX_RECURSIVE);
	pthread_mutex_init(&box3d_world_table_mu, &attr);
	pthread_mutexattr_destroy(&attr);
}

int box3d_assert_handler(const char *condition, const char *file_name, int line_number)
{
	if (!box3d_assert_tls.pending) {
		box3d_assert_tls.condition = condition;
		box3d_assert_tls.file = file_name;
		box3d_assert_tls.line = line_number;
		box3d_assert_tls.pending = true;
	}
	return 0;
}

bool box3d_assert_throw(void)
{
	if (!box3d_assert_tls.pending) {
		return false;
	}
	box3d_assert_tls.pending = false;
	if (!EG(exception)) {
		zend_throw_exception_ex(box3d_ce_b3AssertionError, 0, "%s at %s:%d",
			box3d_assert_tls.condition != NULL ? box3d_assert_tls.condition : "",
			box3d_assert_tls.file != NULL ? box3d_assert_tls.file : "", box3d_assert_tls.line);
	}
	box3d_assert_tls.condition = NULL;
	box3d_assert_tls.file = NULL;
	box3d_assert_tls.line = 0;
	return true;
}

bool box3d_call_failed(void)
{
	box3d_assert_throw();
	return EG(exception) != NULL;
}

void box3d_world_table_lock(void)
{
	pthread_once(&box3d_world_table_once, box3d_world_table_init);
	pthread_mutex_lock(&box3d_world_table_mu);
}

void box3d_world_table_unlock(void)
{
	pthread_mutex_unlock(&box3d_world_table_mu);
}

box3d_world_ctx *box3d_world_alloc(void)
{
	box3d_world_ctx *ctx = ecalloc(1, sizeof(*ctx));
	ZVAL_UNDEF(&ctx->friction);
	ZVAL_UNDEF(&ctx->restitution);
	ZVAL_UNDEF(&ctx->custom_filter);
	ZVAL_UNDEF(&ctx->custom_filter_context);
	ZVAL_UNDEF(&ctx->pre_solve);
	ZVAL_UNDEF(&ctx->pre_solve_context);
	ZVAL_UNDEF(&ctx->recording);
	box3d_debug_shapes_init(&ctx->debug);
	return ctx;
}

void box3d_world_attach(box3d_world_ctx *ctx, b3WorldId id)
{
	ctx->id = id;
	ctx->next = BOX3D_G(worlds);
	BOX3D_G(worlds) = ctx;
}

box3d_world_ctx *box3d_world_lookup(b3WorldId id)
{
	for (box3d_world_ctx *ctx = BOX3D_G(worlds); ctx != NULL; ctx = ctx->next) {
		if (ctx->id.index1 == id.index1 && ctx->id.generation == id.generation) {
			return ctx;
		}
	}
	return NULL;
}

box3d_world_ctx *box3d_world_of_index(uint16_t index1)
{
	for (box3d_world_ctx *ctx = BOX3D_G(worlds); ctx != NULL; ctx = ctx->next) {
		if (ctx->id.index1 == index1) {
			return ctx;
		}
	}
	return NULL;
}

void box3d_world_release_callbacks(box3d_world_ctx *ctx)
{
	zval_ptr_dtor(&ctx->friction);
	zval_ptr_dtor(&ctx->restitution);
	zval_ptr_dtor(&ctx->custom_filter);
	zval_ptr_dtor(&ctx->custom_filter_context);
	zval_ptr_dtor(&ctx->pre_solve);
	zval_ptr_dtor(&ctx->pre_solve_context);
	zval_ptr_dtor(&ctx->recording);
	ZVAL_UNDEF(&ctx->friction);
	ZVAL_UNDEF(&ctx->restitution);
	ZVAL_UNDEF(&ctx->custom_filter);
	ZVAL_UNDEF(&ctx->custom_filter_context);
	ZVAL_UNDEF(&ctx->pre_solve);
	ZVAL_UNDEF(&ctx->pre_solve_context);
	ZVAL_UNDEF(&ctx->recording);
}

/* Unlinks ctx and frees it. Its world is already destroyed and its pool stopped. */
void box3d_world_forget(box3d_world_ctx *ctx)
{
	box3d_world_ctx **link = &BOX3D_G(worlds);
	while (*link != NULL && *link != ctx) {
		link = &(*link)->next;
	}
	if (*link == ctx) {
		*link = ctx->next;
	}
	box3d_world_release_callbacks(ctx);
	box3d_shape_users_release(ctx);
	box3d_debug_shapes_release(&ctx->debug);
	efree(ctx);
}

/* Request end: every world the request left is destroyed, so Box3D's 128-slot world table never fills. */
void box3d_worlds_shutdown(void)
{
	while (BOX3D_G(worlds) != NULL) {
		box3d_world_ctx *ctx = BOX3D_G(worlds);
		box3d_pool_stop(ctx);
		box3d_world_table_lock();
		if (b3World_IsValid(ctx->id)) {
			box3d_world_ctx *previous = box3d_world_push(ctx);
			b3DestroyWorld(ctx->id);
			box3d_world_pop(previous);
		}
		box3d_world_table_unlock();
		box3d_assert_tls.pending = false;
		box3d_world_forget(ctx);
	}
}

box3d_world_ctx *box3d_world_push(box3d_world_ctx *ctx)
{
	box3d_world_ctx *previous = box3d_step_world;
	box3d_step_world = ctx;
	return previous;
}

void box3d_world_pop(box3d_world_ctx *previous)
{
	box3d_step_world = previous;
}

#ifdef BOX3D_PROBES
bool box3d_probe_off(const char *id)
{
	const char *off = getenv("BOX3D_PROBE_OFF");

	return off != NULL && strcmp(off, id) == 0;
}
#endif

static zend_result box3d_not_live(zval *zv)
{
	if (BOX3D_PROBE_OFF("box3d-id-live")) {
		return SUCCESS;
	}
	zend_value_error("%s is not a live id", ZSTR_VAL(Z_OBJCE_P(zv)->name)); /* binding:box3d-id-live */
	return FAILURE;
}

zend_result box3d_world_id_of(zval *zv, b3WorldId *out, bool any)
{
	if (box3d_b3WorldId_from_zval(zv, out, NULL) == FAILURE) {
		return FAILURE;
	}
	if (any) {
		return SUCCESS;
	}
	return b3World_IsValid(*out) ? SUCCESS : box3d_not_live(zv);
}

/* Bodies, shapes, joints and contacts: Box3D reads its arrays at the id, so the id must be live. */
zend_result box3d_body_id_of(zval *zv, b3BodyId *out, bool any)
{
	if (box3d_b3BodyId_from_zval(zv, out, NULL) == FAILURE) {
		return FAILURE;
	}
	if (any) {
		return SUCCESS;
	}
	return b3Body_IsValid(*out) ? SUCCESS : box3d_not_live(zv);
}

zend_result box3d_shape_id_of(zval *zv, b3ShapeId *out, bool any)
{
	if (box3d_b3ShapeId_from_zval(zv, out, NULL) == FAILURE) {
		return FAILURE;
	}
	if (any) {
		return SUCCESS;
	}
	return b3Shape_IsValid(*out) ? SUCCESS : box3d_not_live(zv);
}

zend_result box3d_joint_id_of(zval *zv, b3JointId *out, bool any)
{
	if (box3d_b3JointId_from_zval(zv, out, NULL) == FAILURE) {
		return FAILURE;
	}
	if (any) {
		return SUCCESS;
	}
	return b3Joint_IsValid(*out) ? SUCCESS : box3d_not_live(zv);
}

zend_result box3d_contact_id_of(zval *zv, b3ContactId *out, bool any)
{
	if (box3d_b3ContactId_from_zval(zv, out, NULL) == FAILURE) {
		return FAILURE;
	}
	if (any) {
		return SUCCESS;
	}
	return b3Contact_IsValid(*out) ? SUCCESS : box3d_not_live(zv);
}

bool box3d_call(zval *callable, zval *retval, uint32_t argc, zval *argv)
{
	ZVAL_UNDEF(retval);
	if (EG(exception)) {
		return false;
	}
	if (call_user_function(NULL, NULL, callable, retval, argc, argv) == FAILURE || EG(exception)) {
		zval_ptr_dtor(retval);
		ZVAL_UNDEF(retval);
		return false;
	}
	return true;
}

zend_result box3d_callable_keep(zval *callable, zval *out)
{
	if (Z_TYPE_P(callable) == IS_OBJECT && Z_OBJCE_P(callable) == zend_ce_closure) {
		ZVAL_COPY(out, callable);
		return SUCCESS;
	}
	zend_fcall_info_cache fcc;
	char *error = NULL;
	if (!zend_is_callable_ex(callable, NULL, 0, NULL, &fcc, &error)) {
		zend_type_error("%s", error != NULL ? error : "argument must be a valid callback");
		if (error != NULL) {
			efree(error);
		}
		return FAILURE;
	}
	if (error != NULL) {
		efree(error);
	}
	/* PHP 8.6 takes the bound object itself; before it, a zval holding it. */
#if PHP_VERSION_ID >= 80600
	zend_create_fake_closure(out, fcc.function_handler, fcc.calling_scope, fcc.called_scope, fcc.object);
#else
	zval this_zv;
	ZVAL_UNDEF(&this_zv);
	if (fcc.object != NULL) {
		ZVAL_OBJ(&this_zv, fcc.object);
	}
	zend_create_fake_closure(out, fcc.function_handler, fcc.calling_scope, fcc.called_scope, fcc.object != NULL ? &this_zv : NULL);
#endif
	return SUCCESS;
}

zend_result box3d_check_index(int64_t index, int64_t count, uint32_t argn)
{
	if (!BOX3D_PROBE_OFF("box3d-index-range") && (index < 0 || index >= count)) {
		zend_argument_value_error(argn, "must be an index below %lld, " ZEND_LONG_FMT " given", (long long) (count > 0 ? count : 0), (zend_long) index); /* binding:box3d-index-range */
		return FAILURE;
	}
	return SUCCESS;
}

zend_result box3d_check_min(int64_t value, int64_t min, uint32_t argn)
{
	if (!BOX3D_PROBE_OFF("box3d-index-min") && (value < min)) {
		zend_argument_value_error(argn, "must be greater than or equal to %lld", (long long) min); /* binding:box3d-index-min */
		return FAILURE;
	}
	return SUCCESS;
}

zend_result box3d_check_proxy(const b3DynamicTree *tree, int32_t proxy_id, uint32_t argn)
{
	if (!BOX3D_PROBE_OFF("box3d-tree-proxy") && (proxy_id < 0 || proxy_id >= tree->proxyCapacity || tree->proxies[proxy_id].node == B3_NULL_INDEX)) {
		zend_argument_value_error(argn, "is not a proxy of the tree"); /* binding:box3d-tree-proxy */
		return FAILURE;
	}
	return SUCCESS;
}
