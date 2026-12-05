---
type: Module
title: The compiled-in library
description: Which Box3D v0.1.0 sources the module compiles, the flags it compiles them with, what Linux links, and what Box3D's compile-time options are left at.
resource: config.m4
tags: [box3d, build]
status: draft
generated: { by: claude-opus/5.5, at: 2026-12-05T00:00:00Z }
sources:
  - id: m4
    resource: config.m4
    title: build definition
  - id: cmake
    resource: lib/box3d/src/CMakeLists.txt
    title: Box3D's own build
  - id: config
    resource: lib/box3d/include/box3d/config.h
    title: Box3D compile-time options
---

# Sources

`lib/box3d/` is tag `v0.1.0` (commit `8441b4a06d6d09dcfb0b0f704df4d847d1437b92`): `LICENSE`, `include/`, `src/`, byte for byte. `config.m4` compiles all 49 `.c` files of its `src/` with the module's 20 under the repo's `src/`. `--enable-box3d-probes` defines `BOX3D_PROBES`, the switch `tests/Probes` uses to turn one refusal off; never for a release build. `src/CMakeLists.txt`, `src/recording_ops.inl` (included by `recording.h`, `recording.c` and `recording_replay.c`) and `src/box3d.natvis` are not compiled.[^m4]

# Flags

`-std=gnu17` (Box3D's CMake sets C17 with extensions), `-ffp-contract=off` (its CMake sets it on MinGW, Apple and Unix for deterministic math), `-fvisibility=hidden`, `-DB3_ENABLE_ASSERT` (assertions on in every build), and the include paths `lib/box3d/include` and `lib/box3d/src`.[^cmake]

`BOX3D_EXPORT` is not defined, so `B3_API` is empty and the library's symbols stay hidden in the module. Only `get_module` is exported.

# Options

`config.h` is unchanged, so every option is off: single precision (`b3IsDoublePrecision()` is false), SIMD on (`src/core.h` picks SSE2 on x86, NEON on ARM), no `BOX3D_VALIDATE`, no Tracy profiling.[^config]

# Linking

On Linux the module links `pthread` (Box3D's scheduler starts its worker threads with `pthread_create` in `timer.c`, and the module's worker pool in `src/tasks.c`) and `m`. On macOS both are in libSystem.[^m4]

Built with no compiler warnings from `src/` on Homebrew PHP 8.4 NTS and ZTS and the probe build (macOS arm64).

[^m4]: build definition
[^cmake]: Box3D's own build
[^config]: Box3D compile-time options
