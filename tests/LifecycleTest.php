<?php

declare(strict_types=1);

/** Runs $code in a fresh PHP process with this process's ini scan dir; returns [exit code, stdout, stderr]. */
function box3d_subprocess(string $code): array
{
    $process = proc_open([PHP_BINARY, '-d', 'memory_limit=128M', '-r', $code], [1 => ['pipe', 'w'], 2 => ['pipe', 'w']], $pipes);
    $stdout = stream_get_contents($pipes[1]);
    $stderr = stream_get_contents($pipes[2]);
    fclose($pipes[1]);
    fclose($pipes[2]);

    return [proc_close($process), $stdout, $stderr];
}

/** Eight worlds of four workers each, stepped and left running, with data handles nothing destroys. */
const BOX3D_POOLED_WORLDS = <<<'PHP'
for ($w = 0; $w < 8; $w++) {
    $definition = b3DefaultWorldDef();
    $definition->workerCount = 4;
    $world = b3CreateWorld($definition);
    $hull = b3MakeBoxHull(0.5, 0.5, 0.5);
    for ($i = 0; $i < 50; $i++) {
        $body = b3DefaultBodyDef();
        $body->type = b3_dynamicBody;
        $body->position = new b3Vec3($i * 1.1, 2.0 + $w, 0.0);
        b3CreateHullShape(b3CreateBody($world, $body), b3DefaultShapeDef(), $hull);
    }
    b3World_SetFrictionCallback($world, fn (float $a, int $ma, float $b, int $mb): float => 0.5);
    for ($s = 0; $s < 10; $s++) {
        b3World_Step($world, 1.0 / 60.0, 4);
    }
}
$mesh = b3CreateBoxMesh(new b3Vec3(), new b3Vec3(1.0, 1.0, 1.0), false);
$tree = b3DynamicTree_Create(16);
$recording = b3CreateRecording(1 << 16);
PHP;

it('ends a request that left pooled worlds and data handles alive without crashing or reporting', function (): void {
    [$status, $stdout, $stderr] = box3d_subprocess(BOX3D_POOLED_WORLDS.' echo "stepped";');

    expect($status)->toBe(0)
        ->and($stdout)->toBe('stepped')
        ->and($stderr)->toBe('');
});

it('lets a forked child exit cleanly with the pools it inherited', function (): void {
    [$status, $stdout, $stderr] = box3d_subprocess(BOX3D_POOLED_WORLDS.<<<'PHP'
        $pid = pcntl_fork();
        if ($pid === 0) {
            exit(0);
        }
        pcntl_waitpid($pid, $child);
        echo pcntl_wexitstatus($child);
        PHP);

    expect($status)->toBe(0)
        ->and($stdout)->toBe('0')
        ->and($stderr)->toBe('');
})->skip(fn () => ! function_exists('pcntl_fork'), 'pcntl is not loaded');
