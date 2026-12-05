---
type: Module
title: Guards and errors
description: What ext-box3d checks before a Box3D call, how Box3D's assertions become exceptions, and what a PHP callback that throws does.
resource: src/runtime.c
tags: [box3d, errors]
status: draft
generated: { by: claude-opus/5.5, at: 2026-12-05T00:00:00Z }
sources:
  - id: runtime
    resource: src/runtime.c
    title: assertions, world table, id, count and index checks
  - id: callbacks
    resource: src/callbacks.c
    title: callback trampolines
  - id: refusals
    resource: tests/RefusalTest.php
    title: refusal assertions
  - id: errors
    resource: tests/CallbackErrorsTest.php
    title: callback error tests
---

# Before Box3D

- Id live: world, body, shape, joint and contact ids go through Box3D's own `*_IsValid` → else `ValueError` (`box3d-id-live`).[^runtime]
- Counts inside their lists, for def properties (`box3d-prop-list-count`) and arguments (`box3d-arg-list-count`).
- Index inside what it indexes (`box3d-index-range`); row counts not negative for `b3CreateGrid`, `b3CreateWave` (`box3d-index-min`); a proxy id the tree made (`box3d-tree-proxy`).
- Byte counts inside their string: compound bytes, `b3Hash`, `b3WriteBinaryFile`, `b3RecPlayer_Create` (`box3d-*-length`).
- A world a `b3RecPlayer` replays into is the player's: destroying it, setting its callbacks, or recording it → `Error` (`box3d-*-player-world`).
- Handles: see [handles](handles.md).

Each refusal is asserted in RefusalTest.[^refusals] Narrow ints range-checked → `ValueError`.

# Assertions

`B3_ENABLE_ASSERT` on in every build. The handler records the first failure per thread (condition, file, line) and returns 0, so Box3D never traps. The binding checks after each call → `b3AssertionError("condition at file:line")`. A failure on a pool thread is kept on the world and thrown after the step.[^runtime]

# Callback errors

While an exception is pending no PHP callable runs: each trampoline gives Box3D its own default (friction `sqrt(a·b)`, restitution `max(a, b)`, custom filter and pre-solve true; an overlap or cast query ends). The exception is rethrown when the Box3D call returns. A return value of the wrong type → `TypeError`.[^callbacks][^errors]

# Translations

`b3CreateWorld` that returns a dead world, and a worker pool that cannot start, are an `Error` after the call (`box3d-create-world`, `box3d-pool-*`).

[^runtime]: assertions, world table, id, count and index checks
[^callbacks]: callback trampolines
[^refusals]: refusal assertions
[^errors]: callback error tests
