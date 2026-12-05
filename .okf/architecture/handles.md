---
type: Module
title: Handles
description: How ext-box3d holds data Box3D allocates (hulls, meshes, height fields, compounds, dynamic trees, recordings, replay players), what it owns and borrows, and when it refuses one.
resource: src/handles.c
tags: [box3d, memory]
status: draft
generated: { by: cursor-grok/4.6, at: 2026-12-05T16:00:00Z }
sources:
  - id: handles
    resource: src/handles.c
    title: handle objects, registry, borrowing, liveness
  - id: refusals
    resource: tests/RefusalTest.php
    title: refusal assertions
---

# Kinds

`b3HullData`, `b3MeshData`, `b3HeightFieldData`, `b3CompoundData`, `b3DynamicTree`, `b3Recording`, `b3RecPlayer`. Each holds one address. Hull, mesh, height field, compound and tree carry Box3D's header fields as readonly properties; a tree's are read from Box3D on every access.[^handles]

# Owned

A create call (`b3CreateHull`, `b3CreateMesh`, `b3ConvertBytesToCompound` …) returns an owned handle. Its `b3Destroy*` call frees the memory with Box3D's `b3Free`; if that never runs, freeing the object does. Memory the extension copies in for Box3D comes from `b3Alloc`, so Box3D's byte count stays right.[^handles]

# Borrowed

A handle read back from Box3D points into memory something else owns:

- From a shape (`b3Shape_GetHull`, `b3Shape_GetMesh`, `b3Shape_GetHeightField`): answers while one shape it came through still holds that address. Hull and mesh data on a shape are copies, so the borrow is a distinct address.
- From a baked compound shape (`b3Shape_GetCompound`): the shape holds the original compound pointer, so the registry returns the owned handle. Destroying it while the shape lives is `box3d-handle-in-use`.
- From a compound (its hulls, meshes): keeps the compound object alive and answers while the compound does.

Every handle sits in a per-thread registry by address, so the same address reads back as the same object while it lives (`===` holds where C compares pointers).[^handles]

# Refusals

Before Box3D sees it: a destroyed handle, or one whose owner let go (`box3d-handle-released`, `box3d-tree-released`); destroying data a live shape uses (`box3d-handle-in-use`); destroying a borrowed handle (`box3d-destroy-borrowed`); writing to a compound's tree (`box3d-tree-borrowed`); converting a borrowed compound to bytes (`box3d-compound-bytes-borrowed`); destroying a recording a world still writes (`box3d-recording-in-use`). Each is an `Error`, asserted in RefusalTest.[^refusals]

[^handles]: handle objects, registry, borrowing, liveness
[^refusals]: refusal assertions
