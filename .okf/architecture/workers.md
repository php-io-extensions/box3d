---
type: Module
title: Workers and callbacks
description: The per-world pthread pool behind Box3D's task callbacks, how a callback reached on a pool thread runs on the PHP thread, fork, request end and ZTS.
resource: src/tasks.c
tags: [box3d, threads]
status: draft
generated: { by: cursor-grok/4.6, at: 2026-12-05T16:00:00Z }
sources:
  - id: tasks
    resource: src/tasks.c
    title: pool, enqueue/finish, callback queue, atfork
  - id: callbacks
    resource: src/callbacks.c
    title: callback trampolines
  - id: tests
    resource: tests/WorkersTest.php
    title: WorkersTest, LifecycleTest and Box3D's DeterminismTest
---

# Pool

`workerCount <= 1` → no task callbacks, serial step. `> 1` → `b3CreateWorld` starts `min(workerCount, B3_MAX_WORKERS)` (32) pthreads and sets `b3WorldDef`'s `enqueueTask`, `finishTask` and `userTaskContext` to the pool; PHP never sets them. On a world created with a pool, `b3World_SetWorkerCount` restarts the pool at Box3D's new count when that is 2 or more; a world created serial stays serial, since Box3D was given no task callbacks. `b3DestroyWorld` stops and joins it.[^tasks]

`enqueueTask`: Box3D hands over one whole task; the pool queues it FIFO and a free thread runs it. If the queue entry cannot be allocated, the task runs inline and the handle is NULL, which Box3D does not finish.

`finishTask`: the calling thread waits on the world's condition variable until the task is done, serving the callback queue meanwhile.

# Callbacks across threads

Pool threads never enter PHP. Friction, restitution, custom filter and pre-solve on a pool thread → the call is queued, the stepping thread runs the callable inside `finishTask`, writes the result back and wakes the pool thread. On the stepping thread itself → called directly.[^callbacks] Friction and restitution have no C context: thread-local pointers name the stepping world and each pool thread's world.

Box3D's DeterminismTest gives its expected sleep step and hash for workerCount 1 to 5.[^tests]

# Fork, request end, ZTS

`pthread_atfork` marks pools dead in the child; a pooled world there starts a new pool of the same size on its next step. RSHUTDOWN stops every pool and destroys every world the request left, so Box3D's 128-world table never fills in a long-lived SAPI. The world table is under one recursive process mutex: a callback inside a call that holds it may create or destroy a world.[^tasks]

[^tasks]: pool, enqueue/finish, callback queue, atfork
[^callbacks]: callback trampolines
[^tests]: WorkersTest, LifecycleTest and Box3D's DeterminismTest
