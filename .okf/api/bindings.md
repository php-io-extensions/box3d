---
type: API
title: Bindings
description: Every function, class and constant ext-box3d binds, by Box3D header, how the count is taken, and the only translations from C.
resource: stubs/
tags: [box3d, api]
status: draft
generated: { by: cursor-grok/4.6, at: 2026-12-05T16:00:00Z }
sources:
  - id: stubs
    resource: stubs/
    title: base, id, math_functions, collision, types, constants, box3d stubs
  - id: support
    resource: scripts/support.php
    title: support list generator
---

# Counts

box3d.h 481, collision.h 131, math_functions.h 113, types.h 24, id.h 10, constants.h 2, base.h 13 of 15, values and macros 20 = 794 functions. 119 classes, `b3AssertionError` among them; 278 constants. One stub per header.[^stubs]

SUPPORT.md reads 774 / 776. A member is a `B3_API` declaration or a `B3_INLINE`, `B3_FORCE_INLINE` or `B3_ID_INLINE` definition with a `b3` name, in any header under `lib/box3d/include/box3d`; a name defined twice (one per precision branch) counts once. The C++ operators the headers define for C++ callers are not counted. The 20 static values and id macros are listed apart and not counted.[^support]

Not bound: `b3SetAllocator` and `b3SetAssertFcn`. The extension installs both hooks, and Box3D calls them on worker threads.

# Translations (only these)

- Struct → `final class`, typed property per field, field order, ctor takes every field, zero defaults, nested structs fresh. Ids are structs. `b3Pos` → `b3Vec3` (single precision).
- Fixed C array → list, filled to its length. Struct pointer lists → list props, count props kept.
- `const T*` in → object. Scalar out → by-ref. In/out struct → updated in place. Input array+count → `array, int`. Output array+capacity → `?array &$list, int $capacity`, returns count.
- Byte blobs (`uint8_t*` + count, recordings, binary files) → `string`. `uint64_t` → int, same bits. Narrow ints range-checked → `ValueError`.
- Callback + `void* context` → `callable` + `mixed $context` unchanged. Callback fields → `?Closure`. `b3WorldDef`'s `enqueueTask`, `finishTask`, `userTaskContext` not exposed: the extension's pool.
- Static consts → same-name functions returning fresh instances. `B3_IS_NULL`, `B3_IS_NON_NULL`, `B3_ID_EQUALS` → functions.
- Box3D-allocated data (`b3HullData`, `b3MeshData`, `b3HeightFieldData`, `b3CompoundData`, `b3DynamicTree`, `b3Recording`, `b3RecPlayer`) → handle classes. See [handles](../architecture/handles.md).

Callback signatures: the stubs.[^stubs]

[^stubs]: base, id, math_functions, collision, types, constants, box3d stubs
[^support]: support list generator
