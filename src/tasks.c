/*
 * The task system behind a world created with workerCount above 1: a pthread pool per world. Box3D
 * enqueues and finishes every task from the thread that called it, so the PHP thread waits in
 * finishTask, and runs there the PHP callbacks a pool thread posts. Pool threads never enter PHP.
 */

#ifdef HAVE_CONFIG_H
#include "config.h"
#endif

#include "php.h"

#include "bind.h"

#include <stdlib.h>

typedef struct box3d_task {
	b3TaskCallback *task;
	void *task_context;
	bool done;
	struct box3d_task *next;
} box3d_task;

typedef struct box3d_callback_wait {
	box3d_callback_fn call;
	void *data;
	bool complete;
	pthread_cond_t done;
	struct box3d_callback_wait *next;
} box3d_callback_wait;

static void box3d_record_assert(box3d_world_ctx *ctx)
{
	if (box3d_assert_tls.pending && !ctx->assert_pending) {
		ctx->assert_condition = box3d_assert_tls.condition;
		ctx->assert_file = box3d_assert_tls.file;
		ctx->assert_line = box3d_assert_tls.line;
		ctx->assert_pending = true;
	}
	box3d_assert_tls.pending = false;
	box3d_assert_tls.condition = NULL;
	box3d_assert_tls.file = NULL;
	box3d_assert_tls.line = 0;
}

static void *box3d_worker_main(void *argument)
{
	box3d_world_ctx *ctx = argument;

	box3d_pool_world = ctx;
	pthread_mutex_lock(&ctx->mu);
	while (!ctx->pool_stop) {
		box3d_task *task = ctx->tasks_head;
		if (task == NULL) {
			pthread_cond_wait(&ctx->work_cv, &ctx->mu);
			continue;
		}
		ctx->tasks_head = task->next;
		if (ctx->tasks_head == NULL) {
			ctx->tasks_tail = NULL;
		}
		pthread_mutex_unlock(&ctx->mu);

		task->task(task->task_context);

		pthread_mutex_lock(&ctx->mu);
		box3d_record_assert(ctx);
		task->done = true;
		pthread_cond_broadcast(&ctx->step_cv);
	}
	pthread_mutex_unlock(&ctx->mu);
	box3d_pool_world = NULL;
	return NULL;
}

zend_result box3d_pool_start(box3d_world_ctx *ctx, int workers)
{
	if (workers > B3_MAX_WORKERS) {
		workers = B3_MAX_WORKERS;
	}
	ctx->worker_count = 0;
	ctx->pool_stop = false;
	ctx->pool_dead = false;
	if (pthread_mutex_init(&ctx->mu, NULL) != 0) {
		return FAILURE;
	}
	if (pthread_cond_init(&ctx->work_cv, NULL) != 0) {
		pthread_mutex_destroy(&ctx->mu);
		return FAILURE;
	}
	if (pthread_cond_init(&ctx->step_cv, NULL) != 0) {
		pthread_cond_destroy(&ctx->work_cv);
		pthread_mutex_destroy(&ctx->mu);
		return FAILURE;
	}
	ctx->pool_started = true;
	for (int i = 0; i < workers; i++) {
		if (pthread_create(&ctx->threads[i], NULL, box3d_worker_main, ctx) != 0) {
			box3d_pool_stop(ctx);
			return FAILURE;
		}
		ctx->worker_count = i + 1;
	}
	return SUCCESS;
}

void box3d_pool_stop(box3d_world_ctx *ctx)
{
	if (ctx == NULL || !ctx->pool_started) {
		return;
	}
	if (ctx->pool_dead) {
		ctx->pool_started = false;
		ctx->worker_count = 0;
		return;
	}
	pthread_mutex_lock(&ctx->mu);
	ctx->pool_stop = true;
	pthread_cond_broadcast(&ctx->work_cv);
	pthread_mutex_unlock(&ctx->mu);
	for (int i = 0; i < ctx->worker_count; i++) {
		pthread_join(ctx->threads[i], NULL);
	}
	pthread_mutex_destroy(&ctx->mu);
	pthread_cond_destroy(&ctx->work_cv);
	pthread_cond_destroy(&ctx->step_cv);
	ctx->pool_started = false;
	ctx->worker_count = 0;
}

void *box3d_enqueue_task(b3TaskCallback *task, void *task_context, void *user_context, const char *task_name)
{
	box3d_world_ctx *ctx = user_context;
	box3d_task *queued = calloc(1, sizeof(*queued));

	(void) task_name;
	if (queued == NULL) {
		/* No memory for the task: run it here, and Box3D skips finishTask for a NULL handle. */
		task(task_context);
		return NULL;
	}
	queued->task = task;
	queued->task_context = task_context;
	pthread_mutex_lock(&ctx->mu);
	if (ctx->tasks_tail == NULL) {
		ctx->tasks_head = queued;
	} else {
		ctx->tasks_tail->next = queued;
	}
	ctx->tasks_tail = queued;
	pthread_cond_signal(&ctx->work_cv);
	pthread_mutex_unlock(&ctx->mu);
	return queued;
}

void box3d_finish_task(void *user_task, void *user_context)
{
	box3d_world_ctx *ctx = user_context;
	box3d_task *task = user_task;

	if (task == NULL || ctx == NULL) {
		return;
	}
	pthread_mutex_lock(&ctx->mu);
	while (!task->done || ctx->callbacks_head != NULL) {
		box3d_callback_wait *wait = ctx->callbacks_head;
		if (wait != NULL) {
			ctx->callbacks_head = wait->next;
			if (ctx->callbacks_head == NULL) {
				ctx->callbacks_tail = NULL;
			}
			pthread_mutex_unlock(&ctx->mu);
			wait->call(ctx, wait->data);
			pthread_mutex_lock(&ctx->mu);
			wait->complete = true;
			pthread_cond_signal(&wait->done);
			continue;
		}
		pthread_cond_wait(&ctx->step_cv, &ctx->mu);
	}
	pthread_mutex_unlock(&ctx->mu);
	free(task);
}

void box3d_invoke_callback(box3d_world_ctx *ctx, box3d_callback_fn call, void *data)
{
	box3d_callback_wait wait;

	if (box3d_pool_world == NULL || ctx == NULL || box3d_pool_world != ctx) {
		call(ctx, data);
		return;
	}
	wait.call = call;
	wait.data = data;
	wait.complete = false;
	wait.next = NULL;
	pthread_cond_init(&wait.done, NULL);
	pthread_mutex_lock(&ctx->mu);
	if (ctx->callbacks_tail == NULL) {
		ctx->callbacks_head = &wait;
	} else {
		ctx->callbacks_tail->next = &wait;
	}
	ctx->callbacks_tail = &wait;
	pthread_cond_broadcast(&ctx->step_cv);
	while (!wait.complete) {
		pthread_cond_wait(&wait.done, &ctx->mu);
	}
	pthread_mutex_unlock(&ctx->mu);
	pthread_cond_destroy(&wait.done);
}

void box3d_pool_assert_throw(box3d_world_ctx *ctx)
{
	const char *condition;
	const char *file;
	int line;
	bool pending;

	if (ctx == NULL || !ctx->pool_started || ctx->pool_dead) {
		return;
	}
	pthread_mutex_lock(&ctx->mu);
	pending = ctx->assert_pending;
	condition = ctx->assert_condition != NULL ? ctx->assert_condition : "";
	file = ctx->assert_file != NULL ? ctx->assert_file : "";
	line = ctx->assert_line;
	ctx->assert_pending = false;
	ctx->assert_condition = NULL;
	ctx->assert_file = NULL;
	ctx->assert_line = 0;
	pthread_mutex_unlock(&ctx->mu);
	if (pending && !EG(exception)) {
		zend_throw_exception_ex(box3d_ce_b3AssertionError, 0, "%s at %s:%d", condition, file, line);
	}
}

/*
 * fork() copies only the forking thread. Each pool's mutex is held across the fork, so the child's copy
 * is never one a worker held; the child releases it, and its world starts a new pool on its next step.
 */
static void box3d_atfork_prepare(void)
{
	for (box3d_world_ctx *ctx = BOX3D_G(worlds); ctx != NULL; ctx = ctx->next) {
		if (ctx->pool_started && !ctx->pool_dead) {
			pthread_mutex_lock(&ctx->mu);
		}
	}
}

static void box3d_atfork_parent(void)
{
	for (box3d_world_ctx *ctx = BOX3D_G(worlds); ctx != NULL; ctx = ctx->next) {
		if (ctx->pool_started && !ctx->pool_dead) {
			pthread_mutex_unlock(&ctx->mu);
		}
	}
}

static void box3d_atfork_child(void)
{
	for (box3d_world_ctx *ctx = BOX3D_G(worlds); ctx != NULL; ctx = ctx->next) {
		if (ctx->pool_started && !ctx->pool_dead) {
			pthread_mutex_unlock(&ctx->mu);
			ctx->pool_dead = true;
		}
	}
}

void box3d_atfork_install(void)
{
	pthread_atfork(box3d_atfork_prepare, box3d_atfork_parent, box3d_atfork_child);
}

zend_result box3d_pool_restart(box3d_world_ctx *ctx)
{
	int workers = ctx->worker_count;
	box3d_task *task = ctx->tasks_head;

	/* The parent's queued tasks were copied into this child; their workers were not. */
	while (task != NULL) {
		box3d_task *next = task->next;
		free(task);
		task = next;
	}
	ctx->tasks_head = NULL;
	ctx->tasks_tail = NULL;
	ctx->callbacks_head = NULL;
	ctx->callbacks_tail = NULL;
	ctx->pool_started = false;
	/* box3d_pool_start initializes the mutex and both condition variables over the inherited ones,
	 * whose waiters were the parent's threads. */
	return box3d_pool_start(ctx, workers);
}
