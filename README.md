<div align="center" id="header">

<h1>ext-box3d</h1>

<h3>Box3D main (0.2.0) bound 1:1 into PHP 8.4+, with the engine compiled in</h3>


[![CI](https://img.shields.io/github/actions/workflow/status/php-io-extensions/box3d/ci.yml?style=flat-square&label=CI)](https://github.com/php-io-extensions/box3d/actions/workflows/ci.yml)
[![Box3D API](https://img.shields.io/badge/Box3D_API-99.7%25_%28774%2F776%29-blue?style=flat-square)](SUPPORT.md)
[![Packagist](https://img.shields.io/packagist/v/php-io-extensions/box3d?style=flat-square)](https://packagist.org/packages/php-io-extensions/box3d)
[![PHP](https://img.shields.io/packagist/dependency-v/php-io-extensions/box3d/php?style=flat-square&label=PHP)](https://packagist.org/packages/php-io-extensions/box3d)
[![License](https://img.shields.io/github/license/php-io-extensions/box3d?style=flat-square)](LICENSE)
[![Platform](https://img.shields.io/badge/platform-linux_%7C_macos-blue?style=flat-square&logo=linux&logoColor=white)](https://github.com/erincatto/box3d)
[![OKF](https://img.shields.io/badge/OKF-0.2-6f42c1?style=flat-square&label=knowledge%20bundle)](.okf/index.md)
[![PIE](https://img.shields.io/badge/PIE-installable-4f5b93?style=flat-square&logo=php&logoColor=white)](https://github.com/php/pie)

</div>

A 3D scene that has things fall, roll, stack and collide needs the same machinery as a 2D one, with an extra axis that makes every part of it harder: rotations are quaternions, contact between two convex shapes is a patch rather than a point, and a pile of a few hundred bodies has to settle without jitter or sinking. That is a rigid-body solver, and in PHP it would be both years of work and far too slow.

<b>Box3D</b> is that solver. It's Erin Catto's 3D engine, from the author of Box2D and written the same way, in portable C17: a world holds bodies, bodies carry shapes (spheres, capsules, convex hulls, triangle meshes, height fields), joints tie bodies together, and one step per frame moves everything forward with continuous collision, contact events, sensors and island sleep. It spreads that step across threads and SIMD lanes.

<b>The only problem?</b> PHP can't reach it. This extension binds Box3D one to one under the C names, with the library compiled into the module from an unchanged copy of upstream. On `0.12.x-nightly` that copy is Box3D **main** (currently `c49bcc63b0a4adabab43042cdcafd6cf9d5cedf3`, `b3GetVersion()` 0.2.0); release branches vendor a published tag. There is nothing to install from the system and nothing for a package manager to version-skew. Structs are typed classes, ids are checked live before Box3D sees them, Box3D's assertions become exceptions instead of aborts, and a world can step on its own thread pool while your callbacks stay on the PHP thread. No defaults, no composites, no opinions: what Box3D's headers declare is what you call.

## Basic usage

Most ways you will interface with ext-box3d are in two parts -

Build the world. Every `b3*Def` comes from its `b3Default*Def()` function, you set the fields you care about, and the create functions hand back ids. Here a static ground slab and a dynamic cube above it:

```php
$world = b3CreateWorld(b3DefaultWorldDef());                 // gravity (0, -10, 0)

$ground = b3CreateBody($world, b3DefaultBodyDef());
b3CreateHullShape($ground, b3DefaultShapeDef(), b3MakeBoxHull(50.0, 1.0, 50.0));

$def = b3DefaultBodyDef();
$def->type = b3_dynamicBody;
$def->position = new b3Vec3(0.0, 4.0, 0.0);
$box = b3CreateBody($world, $def);
$shape = b3DefaultShapeDef();
$shape->density = 1.0;
$shape->baseMaterial->friction = 0.3;
b3CreateHullShape($box, $shape, b3MakeCubeHull(1.0));
```

Step it. One `b3World_Step()` per frame with the time step and sub-step count; read positions, velocities, contacts and events between steps. Destroy the world when you're done, which frees everything in it.

```php
for ($i = 0; $i < 90; $i++) {
    b3World_Step($world, 1.0 / 60.0, 4);
}
$p = b3Body_GetPosition($box);
printf("%.2f %.2f %.2f\n", $p->x, $p->y, $p->z);             // at rest on the ground

b3DestroyWorld($world);
```

```console
$ php falling-box.php
0.00 2.00 -0.00
```

## Requirements

| | |
|---|---|
| OS | Linux or macOS. `composer.json` lists those two families. |
| PHP | 8.4 or newer, NTS or ZTS. |
| Libraries | None. Box3D ships inside the extension. Nightly vendors upstream **main** (commit `c49bcc63b0a4adabab43042cdcafd6cf9d5cedf3`) into `lib/box3d/` unchanged and compiles it into the module. On Linux the module links `pthread` for Box3D's scheduler and `m` for its math. |

To build it you need a C compiler and the development files of the PHP you intend to load it into:

```bash
# Debian, Ubuntu, Raspberry Pi OS
sudo apt install build-essential php8.4-dev

# macOS: Xcode Command Line Tools, and Homebrew's PHP ships phpize and php-config
xcode-select --install
brew install php@8.4
```

## Installation

### With PHP PIE (recommended)

[PIE](https://github.com/php/pie) is the PHP Foundation's installer for extensions. It downloads the tagged source from Packagist, builds it against the PHP on your `PATH`, installs the module and enables it. `sudo` where your PHP's extension directory is root-owned, as on Debian; not on a Homebrew Mac:

```bash
pie install php-io-extensions/box3d
```

### Manually (install script)

The repository ships two installers, one per platform. Each one builds for each PHP it targets, installs `box3d.so` into that PHP's `extension_dir`, writes `30-box3d.ini` into its `conf.d` scan directory, and checks the module loads. The macOS one builds in a temporary copy, ad-hoc signs the module so the system loads it on first use, and keeps an ini that already loads box3d instead of writing its own; the Debian one builds in the checkout, writes the ini into every `conf.d` of that PHP (CLI, FPM), and cleans the build products out afterwards.

```bash
git clone https://github.com/php-io-extensions/box3d.git
cd box3d

./install-debian-trixie.sh             # Debian Trixie, Ubuntu 24.04+, Raspberry Pi OS: the php on PATH
./install-macos.sh                     # Homebrew php@8.4 and php@8.4-zts
./install-macos.sh /path/to/bin/php    # either script takes specific PHP binaries
```

### Manually (phpize)

```bash
git clone https://github.com/php-io-extensions/box3d.git
cd box3d
phpize
./configure --enable-box3d
make -j"$(nproc 2>/dev/null || sysctl -n hw.ncpu)"
sudo make install
```

Then enable it: add `extension=box3d.so` to your `php.ini`, or drop that line into a file in the scan directory that `php --ini` reports.

### Verify

```console
$ php --ri box3d

box3d

box3d support => enabled
Version => 0.12.1
Box3D version => 0.2.0
Box3D commit => c49bcc63b0a4adabab43042cdcafd6cf9d5cedf3
```

## API

Function, struct, enum and constant names are the C names, so [Box3D's documentation](https://github.com/erincatto/box3d/tree/main/docs) is the reference: 794 functions, 120 classes and 278 constants, one stub per Box3D header in [`stubs/`](stubs) (`base`, `id`, `math_functions`, `collision`, `types`, `constants`, `box3d`), each declared with its PHP types. [SUPPORT.md](SUPPORT.md) lists all 776 functions the headers declare and which are bound.

| Header | Functions | What it covers |
|---|---|---|
| `box3d.h` | 481 | Worlds, bodies, shapes, joints (including mover, pogo, motion-lock and tire), events, queries, casts, movers, recording and replay, debug draw, BeginStep/ContinueStep. |
| `collision.h` | 131 | Shapes as geometry: hulls, meshes, height fields, compounds, rays, shape casts, distance, time of impact, manifolds, the dynamic tree. |
| `math_functions.h` | 113 | `b3Vec3`, `b3Quat`, `b3Transform`, `b3Matrix3`, `b3AABB` and the math on them. |
| `types.h` | 24 | The `b3Default*Def()` constructors: world, body, shape, surface material, filters, every joint, explosion, debug draw. |
| `id.h` | 10 | Packing each id kind to integers and back (`b3StoreBodyId()`, `b3LoadBodyId()` …). |
| `constants.h` | 2 | The length units per meter, set and read. |
| `base.h` | 13 of 15 | The version, the byte count, timers, the log hook, `b3Yield()`, `b3Hash()`, binary files. |
| values and macros | 20 | `b3_nullBodyId`, `b3Vec3_zero`, `b3Transform_identity` and the other static values, as functions; `B3_IS_NULL`, `B3_IS_NON_NULL`, `B3_ID_EQUALS`. |

`b3SetAllocator()` and `b3SetAssertFcn()` are not bound. The extension owns both hooks: Box3D's memory must stay where the extension frees it, and its assertions must reach the handler that turns them into exceptions. Both hooks are called on worker threads, where PHP code may not run.

### Translations

The only differences from C:

- A struct is a `final` class of the same name with one typed property per field, in field order; the constructor takes every field, zero by default, with nested structs fresh. Ids (`b3WorldId`, `b3BodyId` …) are struct classes. `b3Pos` is `b3Vec3`, since Box3D is built in single precision.
- A fixed C array in a struct is a list. A `const T*` argument is a `T` object; a scalar out-parameter is by-reference; an in/out struct is updated in place; an input array with a count is `array, int`; an output array with a capacity is `?array &$list, int $capacity`, returning the count.
- Byte blobs (compound bytes, recordings, binary files, `b3Hash()`'s input) are `string`. `uint64_t` bits are PHP `int` with the same 64 bits. Narrow integers are range-checked.
- Where a PHP int is 32 bits, a `uint32_t` passes by its bits, so a value from 2³¹ up is a negative int. A tick count and a stored body, shape or joint id are whole `uint64_t` values, typed `int|string`: an int on a 64-bit PHP, a decimal string on a 32-bit one. Both forms are accepted back on either.
- A callback is a `callable` with its `mixed $context` passed through unchanged. Struct fields holding callbacks (`b3WorldDef::$frictionCallback`, `b3DebugDraw::$DrawShapeFcn` …) are `?Closure`. `b3Task::$fcn` is the other way round, a C function Box3D hands to PHP: it is a `?b3TaskCallback`, an object only the extension makes, called as `($task->fcn)($task->context)`. `b3WorldDef`'s task fields are not exposed: the extension sets them to its own worker pool.
- Static values are functions returning a fresh instance.
- Data Box3D allocates (`b3HullData`, `b3MeshData`, `b3HeightFieldData`, `b3CompoundData`, `b3DynamicTree`, `b3Recording`, `b3RecPlayer`) is an opaque handle, freed by its `b3Destroy*()` call or, if that never ran, when its last reference goes. A handle read back from a shape or a compound borrows that memory and answers only while its owner still holds it.

### Errors

- A dead id, a count past its list, an index out of range, or an integer out of range is a `ValueError` before Box3D sees it. A destroyed handle, data a live shape still uses, a borrowed handle passed to a destroy call, or a recording a world still writes is an `Error`.
- A failed Box3D assertion is a `b3AssertionError` naming the condition, file and line. Assertions stay on in every build; Box3D never aborts the process.
- An exception thrown in a callback stops every PHP callable for the rest of that call (Box3D's default answer is used) and is rethrown when the call returns. A return value of the wrong type is a `TypeError`.

### Workers

Set `b3WorldDef::$workerCount` above 1 and the world gets its own pool of `min(workerCount, 32)` threads (`B3_MAX_WORKERS`) for its steps; on such a world `b3World_SetWorkerCount()` resizes the pool between steps. A world created with one worker stays serial. `b3World_Step()` still blocks until the step is done; the pool only spreads it over more cores.

Friction, restitution, custom filter and pre-solve callables still run on the PHP thread that called `b3World_Step()`: a worker thread hands the call over and waits. A pool does not survive `fork()`, so a pooled world in a child starts a new pool of the same size on its next step. Each request's worlds, pools and data handles are freed when the request ends.

## Extensions you might use with this one

* [ext-box2d](https://github.com/php-io-extensions/box2d): Box2D v3.1.1, the 2D engine by the same author, bound the same way and compiled in the same way.

## AI-assisted development

This codebase was built with LLM assistance under human direction. Prompts, reviews, and architectural decisions were owned by a professional software engineer — the model accelerates drafting and exploration; it does not replace judgment on APIs, dependency direction, or what ships.

## Agentic Documentation

This repository carries an [Open Knowledge Format](https://github.com/GoogleCloudPlatform/knowledge-catalog/blob/main/okf/SPEC.md) bundle at [`.okf/`](.okf/): Markdown with YAML frontmatter, readable by you and loadable by a coding agent. It records what the README doesn't: what is bound and how each C type crosses into PHP, how the vendored Box3D is compiled into the module, and a log of every change that altered behavior.

Start at [`.okf/index.md`](.okf/index.md). [`AGENTS.md`](AGENTS.md) is the short rule sheet an agent reads before touching the C, the stubs, the vendored Box3D, or packaging; each rule points into the bundle for the reason behind it.

Point your agent at the repo and it has the same context the maintainer has. Point yourself at it when the README's answer is "it does X" and you want "because".

## Resources

* [Box3D documentation](https://github.com/erincatto/box3d/tree/main/docs): the manual for every call this extension binds, in the upstream repository; this README only adds what PHP changes.
* [Box3D main](https://github.com/erincatto/box3d/tree/c49bcc63b0a4adabab43042cdcafd6cf9d5cedf3): the upstream commit vendored in [`lib/box3d/`](lib/box3d), unchanged. Release branches vendor a published tag.
* [PIE](https://github.com/php/pie): the PHP Foundation's extension installer.
* [`gen_stub.php`](https://github.com/php/php-src/blob/master/build/gen_stub.php): the php-src stub format. [`stubs/`](stubs) holds the API declarations; each `*_arginfo.h` is generated from its stub.
* [Open Knowledge Format](https://github.com/GoogleCloudPlatform/knowledge-catalog/blob/main/okf/SPEC.md): the spec the [`.okf/`](.okf/) bundle follows.

## Running the test suite

The suite is Pest v5. It runs on Linux and macOS. Build the module, then enable it through an ini scan directory rather than `-d`, so every PHP process the suite starts loads it:

```bash
git clone https://github.com/php-io-extensions/box3d.git
cd box3d
phpize && ./configure --enable-box3d && make -j"$(nproc 2>/dev/null || sysctl -n hw.ncpu)"
composer install
mkdir -p /tmp/box3d-ini && echo "extension=$PWD/modules/box3d.so" > /tmp/box3d-ini/box3d.ini
PHP_INI_SCAN_DIR=":/tmp/box3d-ini" php -d memory_limit=128M vendor/bin/pest
```

```console
Tests:    385 passed (15145 assertions)
Duration: 8.96s
```

[`tests/Probes`](tests/Probes) is left out of that run. Its eight tests are run by path, `vendor/bin/pest tests/Probes`, and only against a probe build (`./configure --enable-box3d --enable-box3d-probes`), which can turn each refusal off to show the crash it prevents. Never install a probe build for use. [`tests/Box3D`](tests/Box3D) is Box3D's own test suite from `src/test/` at the tag, ported to Pest through the binding: every subtest that calls only what Box3D's public headers declare. Eight subtests call Box3D's private headers (`aabb.h`, `compound.h`, `shape.h`, `recording.h`), and the port file says which; `test_allocator`, `test_bitset`, `test_container` and `test_table` test Box3D's internal containers and have no port.

The leading `:` keeps your PHP's own scan directory and adds the second one. If that PHP already loads an installed `box3d.so`, the suite warns `Module "box3d" is already loaded` and tests the installed one instead; copy the scan directory somewhere, replace its box3d ini with the line above, and point `PHP_INI_SCAN_DIR` at the copy without the colon. A module only loads in the PHP whose `phpize` built it: for Homebrew's ZTS build, run `phpize` and pass `--with-php-config` from `/opt/homebrew/opt/php@8.4-zts/bin`.

## Contributing

Open an issue first for anything beyond a typo. Pull requests change a stub in `stubs/` and the C under `src/` together, regenerate the `*_arginfo.h` files with gen_stub, run `php84 scripts/support.php` to update SUPPORT.md and the badge, and add a Pest test for the behavior. `lib/box3d/` is upstream and is never edited: a newer Box3D lands only by replacing it from a published tag. CI must be green on every cell of the matrix, NTS and ZTS alike. Read [`AGENTS.md`](AGENTS.md) for the rules the code follows.

## Security

ext-box3d runs Box3D's C code in the PHP process. See [SECURITY.md](SECURITY.md) for what it guards against and how to report a vulnerability.

## License

MIT. See [LICENSE](LICENSE). Box3D is MIT, Copyright (c) 2026 Erin Catto: [`lib/box3d/LICENSE`](lib/box3d/LICENSE).
