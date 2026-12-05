<?php

declare(strict_types=1);

/** A box sliding across static ground on a world with $workers workers, friction 0.4 and restitution 0.2 on both. */
function box3d_worker_pair(int $workers): array
{
    $definition = b3DefaultWorldDef();
    $definition->workerCount = $workers;
    $definition->enableSleep = false;
    $world = b3CreateWorld($definition);

    $shape = b3DefaultShapeDef();
    $shape->enableCustomFiltering = true;
    $shape->baseMaterial->friction = 0.4;
    $shape->baseMaterial->restitution = 0.2;
    b3CreateHullShape(b3CreateBody($world, b3DefaultBodyDef()), $shape, b3MakeBoxHull(8.0, 0.5, 8.0));

    $bodyDefinition = b3DefaultBodyDef();
    $bodyDefinition->type = b3_dynamicBody;
    $bodyDefinition->enableSleep = false;
    $bodyDefinition->position = v3(0.0, 2.0, 0.0);
    $bodyDefinition->linearVelocity = v3(2.0, 0.0, 0.0);
    $body = b3CreateBody($world, $bodyDefinition);
    b3CreateHullShape($body, $shape, b3MakeBoxHull(0.4, 0.4, 0.4));

    return [$world, $body];
}

function box3d_worker_steps(b3WorldId $world, int $steps): void
{
    for ($step = 0; $step < $steps; $step++) {
        b3World_Step($world, 1.0 / 60.0, 4);
    }
}

it('applies callback results while four workers step the world', function (): void {
    [$slippery, $slipBody] = box3d_worker_pair(4);
    $frictionCalls = 0;
    b3World_SetFrictionCallback($slippery, function () use (&$frictionCalls): float {
        $frictionCalls++;

        return 0.0;
    });
    [$sticky, $stickBody] = box3d_worker_pair(4);
    b3World_SetFrictionCallback($sticky, fn (): float => 1.0);
    box3d_worker_steps($slippery, 90);
    box3d_worker_steps($sticky, 90);

    expect($frictionCalls)->toBeGreaterThan(0)
        ->and(b3Body_GetPosition($slipBody)->x)->toBeGreaterThan(b3Body_GetPosition($stickBody)->x + 0.2);
    b3DestroyWorld($slippery);
    b3DestroyWorld($sticky);

    [$filtered, $filteredBody] = box3d_worker_pair(4);
    $filterCalls = 0;
    $contexts = [];
    b3World_SetCustomFilterCallback($filtered, function (b3ShapeId $a, b3ShapeId $b, mixed $context) use (&$filterCalls, &$contexts): bool {
        $filterCalls++;
        $contexts[] = $context;

        return false;
    }, 'workers');
    box3d_worker_steps($filtered, 90);

    expect($filterCalls)->toBeGreaterThan(0)
        ->and(array_unique($contexts))->toBe(['workers'])
        ->and(b3Body_GetPosition($filteredBody)->y)->toBeLessThan(0.0);
    b3DestroyWorld($filtered);
});

it('changes a world\'s worker count between steps', function (): void {
    [$world, $body] = box3d_worker_pair(1);
    box3d_worker_steps($world, 10);
    b3World_SetWorkerCount($world, 4);
    box3d_worker_steps($world, 10);
    b3World_SetWorkerCount($world, 1);
    box3d_worker_steps($world, 10);

    expect(b3World_IsValid($world))->toBeTrue()
        ->and(b3Body_GetPosition($body)->x)->toBeGreaterThan(0.0);
    b3DestroyWorld($world);
});

it('restarts a pooled world\'s workers in a forked child, which steps it as the parent does', function (): void {
    if (! function_exists('pcntl_fork')) {
        test()->markTestSkipped('pcntl is not loaded');
    }
    [$world, $body] = box3d_worker_pair(4);
    box3d_worker_steps($world, 10);

    $pid = pcntl_fork();
    expect($pid)->not->toBe(-1);
    if ($pid === 0) {
        box3d_worker_steps($world, 30);
        file_put_contents(sys_get_temp_dir().'/box3d-fork-'.getmypid(), pack('e', b3Body_GetPosition($body)->x));
        exit(0);
    }

    box3d_worker_steps($world, 30);
    pcntl_waitpid($pid, $status);
    $file = sys_get_temp_dir().'/box3d-fork-'.$pid;
    $child = is_file($file) ? unpack('e', (string) file_get_contents($file))[1] : null;
    @unlink($file);

    expect(pcntl_wifexited($status))->toBeTrue()
        ->and(pcntl_wexitstatus($status))->toBe(0)
        ->and($child)->toBe(b3Body_GetPosition($body)->x);
    b3DestroyWorld($world);
});
