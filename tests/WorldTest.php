<?php

declare(strict_types=1);

it('round-trips b3DefaultWorldDef field by field', function (): void {
    $definition = b3DefaultWorldDef();

    expect([$definition->gravity->x, $definition->gravity->y, $definition->gravity->z])->toBe([0.0, -10.0, 0.0])
        ->and($definition->restitutionThreshold)->toBe(1.0)
        ->and($definition->restitutionIterations)->toBe(2)
        ->and($definition->enableRestitutionPropagation)->toBeFalse()
        ->and($definition->hitEventThreshold)->toBe(1.0)
        ->and($definition->contactHertz)->toBe(30.0)
        ->and($definition->contactDampingRatio)->toBe(10.0)
        ->and($definition->contactSpeed)->toBe(3.0)
        ->and($definition->maximumLinearSpeed)->toBe(400.0)
        ->and($definition->isotropicInertiaTolerance)->toEqualWithDelta(0.2, 1e-6)
        ->and($definition->frictionCallback)->toBeNull()
        ->and($definition->restitutionCallback)->toBeNull()
        ->and($definition->enableSleep)->toBeTrue()
        ->and($definition->enableContinuous)->toBeTrue()
        ->and($definition->workerCount)->toBe(0)
        ->and($definition->userData)->toBe(0)
        ->and($definition->createDebugShape)->toBeNull()
        ->and($definition->destroyDebugShape)->toBeNull()
        ->and($definition->userDebugShapeContext)->toBeNull()
        ->and($definition->capacity)->toBeInstanceOf(b3Capacity::class)
        ->and($definition->internalValue)->toBe(1152023);
});

it('lands a dynamic sphere on static ground and puts it to sleep', function (): void {
    $world = world();
    $ground = b3CreateBody($world, b3DefaultBodyDef());
    b3CreateHullShape($ground, b3DefaultShapeDef(), b3MakeBoxHull(20.0, 0.5, 20.0));
    b3Body_SetTransform($ground, new b3Vec3(0.0, -0.5, 0.0), b3Quat_identity());
    $ball = dynamicBody($world, new b3Vec3(0.0, 4.0, 0.0));
    sphereOn($ball);

    for ($step = 0; $step < 240; $step++) {
        b3World_Step($world, 1.0 / 60.0, 4);
    }

    $position = b3Body_GetPosition($ball);
    $velocity = b3Body_GetLinearVelocity($ball);

    expect($position->y)->toBeGreaterThan(0.45)
        ->and($position->y)->toBeLessThan(0.55)
        ->and(b3Length($velocity))->toBeLessThan(0.01)
        ->and(b3Body_IsAwake($ball))->toBeFalse()
        ->and(b3World_GetAwakeBodyCount($world))->toBe(0);

    b3DestroyWorld($world);
    expect(b3World_IsValid($world))->toBeFalse();
});

it('counts the live worlds against the most Box3D holds', function (): void {
    $before = b3GetWorldCount();
    $world = world();

    expect(b3GetWorldCount())->toBe($before + 1)
        ->and(b3GetMaxWorldCount())->toBeGreaterThanOrEqual(b3GetWorldCount());

    b3DestroyWorld($world);
    expect(b3GetWorldCount())->toBe($before);
});

it('stores every world setter and reads profile, counters, capacity, and bounds', function (): void {
    $world = world();
    sphereOn(dynamicBody($world, new b3Vec3(1.0, 2.0, 3.0)));

    b3World_EnableSleeping($world, false);
    b3World_EnableContinuous($world, false);
    b3World_EnableWarmStarting($world, false);
    b3World_EnableSpeculative($world, false);
    b3World_SetRestitutionThreshold($world, 2.5);
    b3World_SetHitEventThreshold($world, 3.5);
    b3World_SetGravity($world, new b3Vec3(0.0, 0.0, -9.0));
    b3World_SetContactTuning($world, 20.0, 5.0, 2.0);
    b3World_SetContactRecycleDistance($world, 0.25);
    b3World_SetMaximumLinearSpeed($world, 100.0);
    b3World_SetUserData($world, 77);
    b3World_SetWorkerCount($world, 2);
    b3World_Step($world, 1.0 / 60.0, 4);

    $gravity = b3World_GetGravity($world);
    $bounds = b3World_GetBounds($world);

    expect(b3World_IsSleepingEnabled($world))->toBeFalse()
        ->and(b3World_IsContinuousEnabled($world))->toBeFalse()
        ->and(b3World_IsWarmStartingEnabled($world))->toBeFalse()
        ->and(b3World_GetRestitutionThreshold($world))->toBe(2.5)
        ->and(b3World_GetHitEventThreshold($world))->toBe(3.5)
        ->and([$gravity->x, $gravity->y, $gravity->z])->toBe([0.0, 0.0, -9.0])
        ->and(b3World_GetContactRecycleDistance($world))->toBe(0.25)
        ->and(b3World_GetMaximumLinearSpeed($world))->toBe(100.0)
        ->and(b3World_GetUserData($world))->toBe(77)
        ->and(b3World_GetWorkerCount($world))->toBe(2)
        ->and(b3World_GetProfile($world))->toBeInstanceOf(b3Profile::class)
        ->and(b3World_GetCounters($world)->bodyCount)->toBe(1)
        ->and(b3World_GetMaxCapacity($world))->toBeInstanceOf(b3Capacity::class)
        ->and($bounds->lowerBound->x)->toBeLessThan(1.0)
        ->and($bounds->upperBound->x)->toBeGreaterThan(1.0);

    b3DestroyWorld($world);
});

it('logs the memory stats through b3SetLogFcn', function (): void {
    $child = box3dChild(<<<'PHP'
        $world = b3CreateWorld(b3DefaultWorldDef());
        $def = b3DefaultBodyDef();
        $def->type = b3_dynamicBody;
        $body = b3CreateBody($world, $def);
        b3CreateSphereShape($body, b3DefaultShapeDef(), new b3Sphere(new b3Vec3(), 0.5));
        b3World_Step($world, 1.0 / 60.0, 4);

        b3SetLogFcn(function (string $message): void {
            echo $message;
        });
        b3World_DumpMemoryStats($world);
        b3World_DumpShapeBounds($world, b3_dynamicBody);
        echo b3World_IsValid($world) ? "\nVALID\n" : "\nINVALID\n";
        PHP);

    expect($child['signal'])->toBeNull()
        ->and($child['stdout'])->toContain('stack allocator')
        ->and($child['stdout'])->toContain('total')
        ->and($child['stdout'])->toContain("VALID\n");
});

it('pushes bodies away from an explosion', function (): void {
    $world = world();
    b3World_SetGravity($world, new b3Vec3());
    $body = dynamicBody($world, new b3Vec3(1.0, 0.0, 0.0));
    sphereOn($body);

    $explosion = b3DefaultExplosionDef();
    $explosion->position = new b3Vec3();
    $explosion->radius = 5.0;
    $explosion->falloff = 1.0;
    $explosion->impulsePerArea = 10.0;
    b3World_Explode($world, $explosion);

    expect(b3Body_GetLinearVelocity($body)->x)->toBeGreaterThan(0.0);
    b3DestroyWorld($world);
});

it('steps a world through the pull-model task batches', function (): void {
    $world = world();
    $ground = b3CreateBody($world, b3DefaultBodyDef());
    b3CreateHullShape($ground, b3DefaultShapeDef(), b3MakeBoxHull(20.0, 0.5, 20.0));
    $ball = dynamicBody($world, new b3Vec3(0.0, 4.0, 0.0));
    sphereOn($ball);

    $batch = b3World_BeginStep($world, 1.0 / 60.0, 4);
    $stages = 0;
    $callbacks = [];
    while ($stages < 1024 && ($batch->count > 0 || $batch->joinCount > 0)) {
        $stages++;
        foreach ($batch->joinTasks as $task) {
            $callbacks[] = $task->fcn;
            ($task->fcn)($task->context);
        }
        foreach ($batch->tasks as $task) {
            $callbacks[] = $task->fcn;
            ($task->fcn)($task->context);
        }
        $batch = b3World_ContinueStep($world);
    }

    expect($stages)->toBeGreaterThan(0)
        ->and($callbacks)->not->toBeEmpty()->each->toBeInstanceOf(b3TaskCallback::class)
        ->and(b3Body_GetPosition($ball)->y)->toBeLessThan(4.0);
    expect(fn () => new b3TaskCallback())
        ->toThrow(Error::class, 'Call to private b3TaskCallback::__construct() from scope');
    expect(fn () => clone $callbacks[0])
        ->toThrow(Error::class, 'Trying to clone an uncloneable object of class b3TaskCallback');
    b3DestroyWorld($world);
});
