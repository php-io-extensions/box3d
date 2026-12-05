---
okf_version: "0.2"
---

# ext-box3d

1:1 PHP bindings of Box3D main (vendored, unchanged; `b3GetVersion()` 0.2.0). Version 0.11.0. Linux, macOS. PHP 8.4 NTS + ZTS. `0.11.x-nightly` follows upstream main.

# API

* [Bindings](api/bindings.md) — 794 functions, 119 classes, 278 constants by header (774 / 776 of the headers); translations.

# Architecture

* [The compiled-in library](architecture/library.md) — Which Box3D sources the module compiles, the flags, what Linux links, and what Box3D's options are left at.
* [Guards and errors](architecture/guards.md) — Live ids, counts, indexes, byte lengths, a player's world, assertions, callback errors.
* [Handles](architecture/handles.md) — Hull, mesh, height-field and compound data, trees, recordings, players: owned, borrowed, refused.
* [Workers and callbacks](architecture/workers.md) — Per-world pthread pool, callback queue to the stepping thread, fork, request end.

# Runbooks

* [Build, install, test](runbooks/build.md) — Mac NTS/ZTS, scratch and probe builds, Linux, coverage.
