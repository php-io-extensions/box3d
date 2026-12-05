#ifndef BOX3D_RUNTIME_H
#define BOX3D_RUNTIME_H

#include "php.h"
#include "box3d/box3d.h"

#include <pthread.h>
#include <stdbool.h>
#include <stdint.h>

/*
 * Worlds created by this request live on this list. Module globals are per PHP thread under ZTS,
 * so the list is the set of worlds that thread owns. A world created with workerCount above 1 gets
 * a pool of that many pthreads behind Box3D's task callbacks. The pool is joined before b3DestroyWorld.
 * pool_dead is set in a forked child, whose world starts a new pool of the same size on its next step.
 */
struct box3d_task;
struct box3d_callback_wait;

/*
 * Debug-shape callbacks of a world or a replay player. Box3D keeps a void * per shape that the
 * create callback returns: the extension hands it a slot number, and shapes holds the PHP value
 * behind each slot until the destroy callback runs.
 */
typedef struct box3d_debug_shapes {
	zval create;
	zval destroy;
	zval context;
	HashTable shapes;
	zend_ulong next;
} box3d_debug_shapes;

void box3d_debug_shapes_init(box3d_debug_shapes *ds);
void box3d_debug_shapes_release(box3d_debug_shapes *ds);

typedef struct box3d_world_ctx {
	b3WorldId id;
	/* Closures installed on the world. UNDEF when unset. */
	zval friction;
	zval restitution;
	zval custom_filter;
	zval custom_filter_context;
	zval pre_solve;
	zval pre_solve_context;
	box3d_debug_shapes debug;
	/* Data handles a live shape of this world points at, each paired with that shape's id. */
	HashTable shape_users;
	/* The recording this world writes into, UNDEF when it is not recording. */
	zval recording;
	int worker_count;
	bool pool_started;
	bool pool_stop;
	bool pool_dead;
	bool assert_pending;
	const char *assert_condition;
	const char *assert_file;
	int assert_line;
	pthread_mutex_t mu;
	pthread_cond_t work_cv;
	pthread_cond_t step_cv;
	struct box3d_task *tasks_head;
	struct box3d_task *tasks_tail;
	struct box3d_callback_wait *callbacks_head;
	struct box3d_callback_wait *callbacks_tail;
	pthread_t threads[B3_MAX_WORKERS];
	struct box3d_world_ctx *next;
} box3d_world_ctx;

/*
 * handles: the native address of every live data handle object of this thread, to its zend_object,
 * so a pointer Box3D hands back finds the PHP object that owns it. players: the live b3RecPlayer
 * objects of this thread, whose worlds belong to it too. Both are persistent and hold no references:
 * a handle object removes itself when it is freed, which can be after the request's RSHUTDOWN.
 */
ZEND_BEGIN_MODULE_GLOBALS(box3d)
	box3d_world_ctx *worlds;
	HashTable handles;
	HashTable players;
	zval log_fcn;
ZEND_END_MODULE_GLOBALS(box3d)

ZEND_EXTERN_MODULE_GLOBALS(box3d)

#ifdef ZTS
#define BOX3D_G(v) TSRMG(box3d_globals_id, zend_box3d_globals *, v)
#else
#define BOX3D_G(v) (box3d_globals.v)
#endif

/* First assert on this thread. condition and file point at Box3D string literals. */
typedef struct box3d_assert_slot {
	const char *condition;
	const char *file;
	int line;
	bool pending;
} box3d_assert_slot;

extern _Thread_local box3d_assert_slot box3d_assert_tls;

/*
 * World whose Box3D call is on this thread's stack. The friction and restitution trampolines read it
 * because those C callbacks carry no context. Nested calls save and restore the previous pointer.
 */
extern _Thread_local box3d_world_ctx *box3d_step_world;

/* Set for the life of a pool thread. NULL on the PHP thread. */
extern _Thread_local box3d_world_ctx *box3d_pool_world;

/* true on a thread running PHP: set at request start. Box3D's own scheduler threads leave it false. */
extern _Thread_local bool box3d_php_thread;

/* The log handler installed at startup. */
void box3d_log_trampoline(const char *message);

int box3d_assert_handler(const char *condition, const char *file_name, int line_number);

/* Throws b3AssertionError for an assert this thread recorded and clears it. true when one was pending. */
bool box3d_assert_throw(void);

/* After a Box3D call: an assertion became b3AssertionError, or the call left an exception. */
bool box3d_call_failed(void);

box3d_world_ctx *box3d_world_alloc(void);
void box3d_world_attach(box3d_world_ctx *ctx, b3WorldId id);
box3d_world_ctx *box3d_world_lookup(b3WorldId id);
void box3d_world_forget(box3d_world_ctx *ctx);
void box3d_worlds_shutdown(void);

/* The tracked world whose index1 this is, or NULL. A body id's world0 + 1 is its world's index1. */
box3d_world_ctx *box3d_world_of_index(uint16_t index1);

/* Save the current step-world pointer and install this world for the call. ctx may be NULL. */
box3d_world_ctx *box3d_world_push(box3d_world_ctx *ctx);
void box3d_world_pop(box3d_world_ctx *previous);

/* Process mutex around Box3D's world table. */
void box3d_world_table_lock(void);
void box3d_world_table_unlock(void);

/* The world a live player of this thread created counts as this thread's. */

/* workers is 2..B3_MAX_WORKERS. FAILURE joins any thread that started. */
zend_result box3d_pool_start(box3d_world_ctx *ctx, int workers);
void box3d_pool_stop(box3d_world_ctx *ctx);
void *box3d_enqueue_task(b3TaskCallback *task, void *task_context, void *user_context, const char *task_name);
void box3d_finish_task(void *user_task, void *user_context);
void box3d_pool_assert_throw(box3d_world_ctx *ctx);
void box3d_atfork_install(void);
/* A forked child's pool started again with the parent's worker count. */
zend_result box3d_pool_restart(box3d_world_ctx *ctx);

/*
 * One PHP callback posted by a Box3D trampoline. call runs on the PHP thread with data. On a pool
 * thread the request waits on the world's queue until the stepping thread runs it inside finishTask.
 */
typedef void (*box3d_callback_fn)(box3d_world_ctx *ctx, void *data);
void box3d_invoke_callback(box3d_world_ctx *ctx, box3d_callback_fn call, void *data);

/* The world's closures released and its trampolines detached. */
void box3d_world_release_callbacks(box3d_world_ctx *ctx);

/*
 * The probe switch. A kept refusal site reads `if (!BOX3D_PROBE_OFF("<id>") && (<check>))`.
 * A build configured with --enable-box3d-probes lets env BOX3D_PROBE_OFF=<id> turn that one
 * site off, so tests/Probes can show the crash the site prevents; any other build compiles
 * the switch out.
 */
#ifdef BOX3D_PROBES
bool box3d_probe_off(const char *id);
# define BOX3D_PROBE_OFF(id) box3d_probe_off(id)
#else
# define BOX3D_PROBE_OFF(id) 0
#endif

#endif
