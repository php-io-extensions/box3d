---
type: Runbook
title: Build, install, test
description: Build ext-box3d into Homebrew PHP 8.4 NTS/ZTS and on Linux, test a build without installing it, run the suite, refresh the support list.
resource: install-macos.sh
tags: [box3d, build, test]
status: draft
generated: { by: claude-opus/5.5, at: 2026-12-05T00:00:00Z }
sources:
  - id: mac
    resource: install-macos.sh
    title: macOS installer
  - id: debian
    resource: install-debian-trixie.sh
    title: Debian trixie installer
  - id: support
    resource: scripts/support.php
    title: support list generator
---

# macOS

`./install-macos.sh`: disposable copy per PHP (default Homebrew php@8.4 + php@8.4-zts), install `box3d.so`, ad-hoc sign, `30-box3d.ini` unless already loaded.[^mac] No system packages.

Test a build without installing: copy `config.m4 php_box3d.h src stubs lib` to scratch, `phpize && ./configure --enable-box3d --with-php-config=<php-config> && make`, then write `extension=<build>/modules/box3d.so` into a scratch ini directory and run with `PHP_INI_SCAN_DIR=":<scratch>"` (an ini, not `-d`, so every process the suite starts loads it too). Use the copied conf.d without the colon when that PHP already loads an installed `box3d.so`.

Suite: `composer install`, `php84 -d memory_limit=128M vendor/bin/pest` and `zhp`. Remove `vendor/` and `composer.lock` before a commit. The scratch ini directory holds only `box3d.ini`: another extension that conf.d already loads makes every child PHP print `Module ... is already loaded`, and the lifecycle tests read that output.

Probe build: the same with `./configure --enable-box3d --enable-box3d-probes`; `tests/Probes` runs only there. Never install it.

# Linux (Debian trixie, Ubuntu 24.04+)

`./install-debian-trixie.sh` builds in the checkout for the `php` on `PATH`, installs, writes `30-box3d.ini` into every `conf.d` of that PHP, and cleans the build out (needs build-essential, php8.4-dev).[^debian] From the Mac, copy the tree with `COPYFILE_DISABLE=1 tar --no-xattrs` so no `._*` files reach gen_stub.

# Coverage

`php84 scripts/support.php` rewrites SUPPORT.md and the README's `Box3D API` badge from the headers under `lib/box3d/include/box3d` and `stubs/`; `--check` exits 1 when either is stale (the date is not compared).[^support]

[^mac]: macOS installer
[^debian]: Debian trixie installer
[^support]: support list generator
