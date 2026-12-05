<?php

declare(strict_types=1);

/** Static ground and two dynamic boxes resting on it, every shape with custom filtering and pre-solve on. */
function box3d_callback_contact_world(): b3WorldId
{
    $world = b3CreateWorld(b3DefaultWorldDef());
    $shape = b3DefaultShapeDef();
    $shape->enableCustomFiltering = true;
    $shape->enablePreSolveEvents = true;
    b3CreateHullShape(b3CreateBody($world, b3DefaultBodyDef()), $shape, b3MakeBoxHull(8.0, 0.5, 8.0));

    foreach ([-1.2, 1.2] as $x) {
        $definition = b3DefaultBodyDef();
        $definition->type = b3_dynamicBody;
        $definition->position = v3($x, 0.9, 0.0);
        $definition->enableSleep = false;
        b3CreateHullShape(b3CreateBody($world, $definition), $shape, b3MakeBoxHull(0.4, 0.4, 0.4));
    }

    return $world;
}

it('stops friction callbacks after an exception and rethrows it when the step returns', function (): void {
    $world = box3d_callback_contact_world();
    $calls = 0;
    b3World_SetFrictionCallback($world, function () use (&$calls): float {
        $calls++;
        throw new RuntimeException('friction broke');
    });

    expect(fn () => b3World_Step($world, 1.0 / 60.0, 4))->toThrow(RuntimeException::class, 'friction broke')
        ->and($calls)->toBe(1)
        ->and(b3World_IsValid($world))->toBeTrue();
    b3DestroyWorld($world);
});

it('stops restitution callbacks after an exception', function (): void {
    $world = box3d_callback_contact_world();
    $calls = 0;
    b3World_SetRestitutionCallback($world, function () use (&$calls): float {
        $calls++;
        throw new RuntimeException('restitution broke');
    });

    expect(fn () => b3World_Step($world, 1.0 / 60.0, 4))->toThrow(RuntimeException::class, 'restitution broke')
        ->and($calls)->toBe(1);
    b3DestroyWorld($world);
});

it('stops custom filter callbacks after an exception and keeps the world', function (): void {
    $world = box3d_callback_contact_world();
    $calls = 0;
    b3World_SetCustomFilterCallback($world, function () use (&$calls): bool {
        $calls++;
        throw new RuntimeException('filter broke');
    }, null);

    expect(fn () => b3World_Step($world, 1.0 / 60.0, 4))->toThrow(RuntimeException::class, 'filter broke')
        ->and($calls)->toBe(1)
        ->and(b3World_IsValid($world))->toBeTrue();
    b3DestroyWorld($world);
});

it('stops pre-solve callbacks after an exception', function (): void {
    $world = box3d_callback_contact_world();
    $calls = 0;
    b3World_SetPreSolveCallback($world, function () use (&$calls): bool {
        $calls++;
        throw new RuntimeException('pre-solve broke');
    }, null);

    expect(fn () => b3World_Step($world, 1.0 / 60.0, 4))->toThrow(RuntimeException::class, 'pre-solve broke')
        ->and($calls)->toBe(1);
    b3DestroyWorld($world);
});

it('rejects a friction return that is not a float', function (): void {
    $world = box3d_callback_contact_world();
    b3World_SetFrictionCallback($world, fn (): array => ['nope']);

    expect(fn () => b3World_Step($world, 1.0 / 60.0, 4))->toThrow(TypeError::class, 'callback must return float, array returned');
    b3DestroyWorld($world);
});

it('rejects a filter return that is not a bool', function (): void {
    $world = box3d_callback_contact_world();
    b3World_SetCustomFilterCallback($world, fn (): array => ['nope'], null);

    expect(fn () => b3World_Step($world, 1.0 / 60.0, 4))->toThrow(TypeError::class, 'callback must return bool, array returned');
    b3DestroyWorld($world);
});

it('ends an overlap query when the callback throws', function (): void {
    $world = b3CreateWorld(b3DefaultWorldDef());
    $body = b3CreateBody($world, b3DefaultBodyDef());
    b3CreateHullShape($body, b3DefaultShapeDef(), b3MakeBoxHull(0.5, 0.5, 0.5));
    b3CreateSphereShape($body, b3DefaultShapeDef(), new b3Sphere(v3(3.0, 0.0, 0.0), 0.4));
    $calls = 0;
    $overlap = function () use (&$calls): bool {
        $calls++;
        throw new RuntimeException('query broke');
    };

    expect(fn () => b3World_OverlapAABB($world, new b3AABB(v3(-2.0, -2.0, -2.0), v3(6.0, 2.0, 2.0)), b3DefaultQueryFilter(), $overlap, null))
        ->toThrow(RuntimeException::class, 'query broke')
        ->and($calls)->toBe(1);
    b3DestroyWorld($world);
});

it('rejects a cast return that is not a float', function (): void {
    $world = b3CreateWorld(b3DefaultWorldDef());
    b3CreateHullShape(b3CreateBody($world, b3DefaultBodyDef()), b3DefaultShapeDef(), b3MakeBoxHull(0.5, 0.5, 0.5));

    expect(fn () => b3World_CastRay($world, v3(0.0, 3.0, 0.0), v3(0.0, -6.0, 0.0), b3DefaultQueryFilter(), fn (): array => ['nope'], null))
        ->toThrow(TypeError::class, 'callback must return float, array returned');
    b3DestroyWorld($world);
});

it('does not call a second debug draw closure after the first throws', function (): void {
    $world = b3CreateWorld(b3DefaultWorldDef());
    $body = b3CreateBody($world, b3DefaultBodyDef());
    b3CreateHullShape($body, b3DefaultShapeDef(), b3MakeBoxHull(0.5, 0.5, 0.5));
    b3CreateSphereShape($body, b3DefaultShapeDef(), new b3Sphere(v3(3.0, 0.0, 0.0), 0.4));
    $calls = 0;
    $draw = b3DefaultDebugDraw();
    $draw->drawShapes = true;
    $draw->drawBounds = true;
    $draw->drawingBounds = new b3AABB(v3(-100.0, -100.0, -100.0), v3(100.0, 100.0, 100.0));
    $boom = function () use (&$calls): void {
        $calls++;
        throw new RuntimeException('draw broke');
    };
    $draw->DrawBoundsFcn = $boom;

    expect(fn () => b3World_Draw($world, $draw, B3_DEFAULT_MASK_BITS))->toThrow(RuntimeException::class, 'draw broke')
        ->and($calls)->toBe(1);
    b3DestroyWorld($world);
});
