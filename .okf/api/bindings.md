---
type: API
title: Bindings
description: Every function, class and constant ext-box3d binds, by Box3D header, how the count is taken, and the only translations from C.
resource: stubs/
tags: [box3d, api]
status: draft
generated: { by: claude-fable-5-2, at: 2026-12-23T20:00:00Z }
sources:
  - id: stubs
    resource: stubs/
    title: base, id, math_functions, collision, types, constants, box3d stubs
  - id: support
    resource: scripts/support.php
    title: support list generator
---

# Counts

box3d.h 481, collision.h 131, math_functions.h 113, types.h 24, id.h 10, constants.h 2, base.h 13 of 15, values and macros 20 = 794 functions. 120 classes, `b3AssertionError` among them; 278 constants. One stub per header.[^stubs]

SUPPORT.md reads 774 / 776. A member is a `B3_API` declaration or a `B3_INLINE`, `B3_FORCE_INLINE` or `B3_ID_INLINE` definition with a `b3` name, in any header under `lib/box3d/include/box3d`; a name defined twice (one per precision branch) counts once. The C++ operators the headers define for C++ callers are not counted. The 20 static values and id macros are listed apart and not counted.[^support]

Not bound: `b3SetAllocator` and `b3SetAssertFcn`. The extension installs both hooks, and Box3D calls them on worker threads.

# Translations (only these)

- Struct → `final class`, typed property per field, field order, ctor takes every field, zero defaults, nested structs fresh. Ids are structs. `b3Pos` → `b3Vec3` (single precision).
- Fixed C array → list, filled to its length. Struct pointer lists → list props, count props kept. `b3MeshDef::$vertices` and `$indices` also take the address of the C array, `b3Vec3` as three floats (`stride` bytes apart when set) and `int32_t`: Box3D copies them during `b3CreateMesh`.
- `const T*` in → object. Scalar out → by-ref. In/out struct → updated in place. Input array+count → `array, int`. Output array+capacity → `?array &$list, int $capacity`, returns count.
- Byte blobs (`uint8_t*` + count, recordings, binary files) → `string`. `uint64_t` → int, same bits. Narrow ints range-checked → `ValueError`.
- 32-bit PHP int: a `uint32_t` passes by its bits, unchecked. `b3GetTicks`, `b3GetMilliseconds`, `b3GetMillisecondsAndReset`, `b3Store{Body,Shape,Joint}Id` and `b3Load{Body,Shape,Joint}Id` carry a whole `uint64_t` as `int|string`: int where a PHP int is 64 bits, decimal string where it is 32 (`box3d_arg_u64`, `box3d_write_u64` in `src/convert.c`). A string that is not an unsigned 64-bit decimal → `ValueError`.
- Callback + `void* context` → `callable` + `mixed $context` unchanged. Callback fields → `?Closure`. `b3Task::$fcn`, a C function Box3D hands out, → `?b3TaskCallback`: a `glue` class in `src/convert_special.c` whose object holds the pointer, private constructor, `__invoke(mixed $context)`, no clone, no serialize. It refuses a context other than its task's and a call after its world is destroyed: see [guards](../architecture/guards.md). `b3WorldDef`'s `enqueueTask`, `finishTask`, `userTaskContext` not exposed: the extension's pool.
- Static consts → same-name functions returning fresh instances. `B3_IS_NULL`, `B3_IS_NON_NULL`, `B3_ID_EQUALS` → functions.
- Box3D-allocated data (`b3HullData`, `b3MeshData`, `b3HeightFieldData`, `b3CompoundData`, `b3DynamicTree`, `b3Recording`, `b3RecPlayer`) → handle classes. See [handles](../architecture/handles.md).

Callback signatures: the stubs.[^stubs]

[^stubs]: base, id, math_functions, collision, types, constants, box3d stubs
[^support]: support list generator
