<?php

declare(strict_types=1);

if (! extension_loaded('box3d')) {
    throw new RuntimeException('The box3d extension is not loaded; run ./install-macos.sh or ./install-debian-trixie.sh');
}

/** macOS and Linux signal numbers a kept refusal's probe dies by. */
const PROBE_SIGBUS = PHP_OS_FAMILY === 'Darwin' ? 10 : 7;
const PROBE_SIGSEGV = 11;
/** The C allocator's abort when it finds its heap corrupted, on both platforms. */
const PROBE_SIGABRT = 6;

/** Skips a tests/Probes test unless the loaded ext-box3d is a probe build (--enable-box3d-probes). */
function requireProbeBuild(): void
{
    if (! defined('BOX3D_PROBES')) {
        test()->markTestSkipped('ext-box3d is not a probe build (configure --enable-box3d-probes): BOX3D_PROBES is undefined');
    }
}

/** macOS's guard-page allocator, which unmaps memory as soon as it is freed. */
const PROBE_GUARD_PAGES = '/usr/lib/libgmalloc.dylib';

/** Skips a probe whose fault is a use of freed memory unless a guard-page allocator makes that fault certain. */
function requireGuardPages(): void
{
    if (PHP_OS_FAMILY !== 'Darwin' || ! is_file(PROBE_GUARD_PAGES)) {
        test()->markTestSkipped('a use of freed memory faults for certain only under a guard-page allocator: '.PROBE_GUARD_PAGES.' is not here');
    }
}

/**
 * Runs $code in a child of this PHP, which loads ext-box3d as this process did. $siteOff names the kept site
 * BOX3D_PROBE_OFF turns off, null keeps every site. $freedFaults runs the child with Zend's allocator
 * off and the guard-page allocator in, so memory is unmapped as soon as it is freed; a probe that
 * passes it calls requireGuardPages() first.
 *
 * @return array{signal: ?int, stdout: string}
 */
function box3dProbe(string $code, ?string $siteOff, bool $freedFaults = false): array
{
    $env = [];
    if ($siteOff !== null) {
        $env['BOX3D_PROBE_OFF'] = $siteOff;
    }
    if ($freedFaults) {
        $env['USE_ZEND_ALLOC'] = '0';
        $env['DYLD_INSERT_LIBRARIES'] = PROBE_GUARD_PAGES;
    }

    // A child inherits an ignored signal, and a fault whose signal is ignored repeats for ever: a parent
    // that loads ext-parallel ignores SIGSEGV. The child takes both signals back before it probes.
    $reset = "if (function_exists('pcntl_signal')) {\n    pcntl_signal(SIGSEGV, SIG_DFL);\n    pcntl_signal(SIGBUS, SIG_DFL);\n}\n";

    return box3dChild($reset."try {\n".$code."\n} catch (Throwable \$t) {\n    echo 'REFUSED ', get_class(\$t), ': ', \$t->getMessage(), \"\\n\";\n}\necho \"SURVIVED\\n\";", $env);
}

/**
 * Runs $code in a child of this PHP, adding $env to this process's environment and starting the
 * child in $cwd. The child reads this process's php.ini and PHP_INI_SCAN_DIR, so it loads the same
 * box3d.so. A ZTS PHP's chdir() moves only its own working directory, so a Box3D call that opens a
 * relative path is given its directory this way.
 *
 * @param  array<string, string>  $env
 * @return array{signal: ?int, stdout: string}
 */
function box3dChild(string $code, array $env = [], ?string $cwd = null): array
{
    $file = tempnam(sys_get_temp_dir(), 'box3d-child');
    file_put_contents($file, "<?php\ndeclare(strict_types=1);\n".$code."\n");

    $inherited = getenv();
    unset($inherited['BOX3D_PROBE_OFF'], $inherited['DYLD_INSERT_LIBRARIES'], $inherited['USE_ZEND_ALLOC'], $inherited['MALLOC_PERTURB_']);
    $env = [...$inherited, 'XDEBUG_MODE' => 'off', ...$env];

    $command = [PHP_BINARY, '-d', 'memory_limit=256M', $file];
    $process = proc_open($command, [0 => ['file', '/dev/null', 'r'], 1 => ['pipe', 'w'], 2 => ['file', '/dev/null', 'w']], $pipes, $cwd, $env);
    $stdout = (string) stream_get_contents($pipes[1]);
    fclose($pipes[1]);
    do {
        $status = proc_get_status($process);
        if ($status['running']) {
            usleep(20_000);
        }
    } while ($status['running']);
    proc_close($process);
    @unlink($file);

    return ['signal' => $status['signaled'] ? $status['termsig'] : null, 'stdout' => $stdout];
}

/** C's FLT_EPSILON, which Box3D's own tests use as a tolerance. */
const FLT_EPSILON = 1.1920928955078125e-7;

/** A C float: the value rounded to single precision, as a float literal like 0.7f is in Box3D's tests. */
function f32(float $value): float
{
    return unpack('g', pack('g', $value))[1];
}

/**
 * A uint32 from its two 16-bit halves, as the PHP int that holds its bits: the value itself where
 * a PHP int is 64 bits, negative from 0x80000000 up where it is 32.
 */
function u32(int $high, int $low): int
{
    return ($high << 16) | $low;
}

/** One XorShift32 step on a uint32 held by its bits: the same sequence whatever the size of a PHP int. */
function xorShift32(int $x): int
{
    $all = u32(0xFFFF, 0xFFFF);
    $x ^= ($x << 13) & $all;
    $x ^= ($x >> 17) & 0x7FFF;
    $x ^= ($x << 5) & $all;

    return $x;
}

function v3(float $x, float $y, float $z): b3Vec3
{
    return new b3Vec3($x, $y, $z);
}

/** @return list<float> */
function xyz(b3Vec3 $v): array
{
    return [$v->x, $v->y, $v->z];
}

/** @return list<float> */
function rows(b3Matrix3 $m): array
{
    return [...xyz($m->cx), ...xyz($m->cy), ...xyz($m->cz)];
}

/** A cube from $min to $max on every axis. */
function box(float $min, float $max): b3AABB
{
    return new b3AABB(v3($min, $min, $min), v3($max, $max, $max));
}

/** A world with Box3D's default def. */
function world(): b3WorldId
{
    return b3CreateWorld(b3DefaultWorldDef());
}

/** A dynamic body at $position in $world. */
function dynamicBody(b3WorldId $world, ?b3Vec3 $position = null): b3BodyId
{
    $def = b3DefaultBodyDef();
    $def->type = b3_dynamicBody;
    $def->position = $position ?? new b3Vec3();

    return b3CreateBody($world, $def);
}

/** A sphere shape of $radius on $body. */
function sphereOn(b3BodyId $body, float $radius = 0.5): b3ShapeId
{
    return b3CreateSphereShape($body, b3DefaultShapeDef(), new b3Sphere(new b3Vec3(), $radius));
}

/** The bytes of a recording of $steps steps of a world with one falling sphere. */
function recordedBytes(int $steps = 10): string
{
    $world = world();
    $recording = b3CreateRecording(1 << 16);
    b3World_StartRecording($world, $recording);
    sphereOn(dynamicBody($world));
    for ($i = 0; $i < $steps; $i++) {
        b3World_Step($world, 1 / 60, 4);
    }
    b3World_StopRecording($world);
    $bytes = b3Recording_GetData($recording);
    b3DestroyWorld($world);
    b3DestroyRecording($recording);

    return $bytes;
}
