<?php

declare(strict_types=1);

/** A world with a static floor at y = 0 whose shape reports contact and hit events. */
function box3d_floor_world(): array
{
    $world = world();
    $ground = b3CreateBody($world, b3DefaultBodyDef());
    $definition = b3DefaultShapeDef();
    $definition->enableContactEvents = true;
    $definition->enableHitEvents = true;
    $floor = b3CreateHullShape($ground, $definition, b3MakeOffsetBoxHull(10.0, 0.5, 10.0, new b3Vec3(0.0, -0.5, 0.0)));

    return [$world, $floor];
}

it('copies contact, hit, body, sensor, and joint events that stay readable after the next step', function (): void {
    [$world] = box3d_floor_world();
    $ground = b3CreateBody($world, b3DefaultBodyDef());
    $sensor_definition = b3DefaultShapeDef();
    $sensor_definition->isSensor = true;
    $sensor_definition->enableSensorEvents = true;
    b3CreateSphereShape($ground, $sensor_definition, new b3Sphere(new b3Vec3(0.0, 1.0, 0.0), 1.0));

    $ball = dynamicBody($world, new b3Vec3(0.0, 2.0, 0.0));
    b3Body_SetLinearVelocity($ball, new b3Vec3(0.0, -10.0, 0.0));
    $definition = b3DefaultShapeDef();
    $definition->enableContactEvents = true;
    $definition->enableHitEvents = true;
    $definition->enableSensorEvents = true;
    b3CreateSphereShape($ball, $definition, new b3Sphere(new b3Vec3(), 0.25));

    $other = dynamicBody($world, new b3Vec3(5.0, 3.0, 0.0));
    sphereOn($other);
    $weld = b3DefaultWeldJointDef();
    $weld->base->bodyIdA = $ground;
    $weld->base->bodyIdB = $other;
    $weld->base->localFrameA = new b3Transform(new b3Vec3(5.0, 3.0, 0.0), b3Quat_identity());
    $joint = b3CreateWeldJoint($world, $weld);
    b3Joint_SetForceThreshold($joint, 0.0);

    $began = $hits = $moves = $sensed = $joints = [];
    for ($step = 0; $step < 30; $step++) {
        b3World_Step($world, 1.0 / 60.0, 4);
        $contacts = b3World_GetContactEvents($world);
        $sensors = b3World_GetSensorEvents($world);
        $bodies = b3World_GetBodyEvents($world);
        $jointEvents = b3World_GetJointEvents($world);
        array_push($began, ...array_slice($contacts->beginEvents, 0, $contacts->beginCount));
        array_push($hits, ...array_slice($contacts->hitEvents, 0, $contacts->hitCount));
        array_push($moves, ...array_slice($bodies->moveEvents, 0, $bodies->moveCount));
        array_push($sensed, ...array_slice($sensors->beginEvents, 0, $sensors->beginCount));
        array_push($joints, ...array_slice($jointEvents->jointEvents, 0, $jointEvents->count));
    }

    expect($began)->not->toBeEmpty()
        ->and($began[0])->toBeInstanceOf(b3ContactBeginTouchEvent::class)
        ->and($hits)->not->toBeEmpty();

    $hit = $hits[0];
    $sphereIsA = B3_ID_EQUALS(b3Shape_GetBody($hit->shapeIdA), $ball);
    $sphereLin = $sphereIsA ? $hit->linearVelocityA : $hit->linearVelocityB;
    $groundLin = $sphereIsA ? $hit->linearVelocityB : $hit->linearVelocityA;

    expect($hit->approachSpeed)->toBeGreaterThan(1.0)
        ->and($hit->linearVelocityA)->toBeInstanceOf(b3Vec3::class)
        ->and($hit->angularVelocityA)->toBeInstanceOf(b3Vec3::class)
        ->and($hit->linearVelocityB)->toBeInstanceOf(b3Vec3::class)
        ->and($hit->angularVelocityB)->toBeInstanceOf(b3Vec3::class)
        ->and($sphereLin->y)->toBeLessThan(-1.0)
        ->and(b3Length($groundLin))->toEqualWithDelta(0.0, 0.01)
        ->and($moves)->not->toBeEmpty()
        ->and($moves[0])->toBeInstanceOf(b3BodyMoveEvent::class)
        ->and($sensed)->not->toBeEmpty()
        ->and($sensed[0])->toBeInstanceOf(b3SensorBeginTouchEvent::class)
        ->and($joints)->not->toBeEmpty()
        ->and(B3_ID_EQUALS($joints[0]->jointId, $joint))->toBeTrue();
    b3DestroyWorld($world);
});

it('reports overlaps, ray casts, shape casts, and the closest ray hit', function (): void {
    [$world, $floor] = box3d_floor_world();
    $filter = b3DefaultQueryFilter();
    $probe = new b3ShapeProxy([new b3Vec3()], 1, 0.5);

    $overlapped = [];
    b3World_OverlapAABB($world, new b3AABB(new b3Vec3(-1.0, -1.0, -1.0), new b3Vec3(1.0, 1.0, 1.0)), $filter, function (b3ShapeId $shape, mixed $context) use (&$overlapped): bool {
        $overlapped[] = [$shape, $context];

        return true;
    }, 'aabb');
    $shapes = [];
    b3World_OverlapShape($world, new b3Vec3(0.0, 0.25, 0.0), $probe, $filter, function (b3ShapeId $shape, mixed $context) use (&$shapes): bool {
        $shapes[] = $shape;

        return true;
    }, null);
    $ray = [];
    b3World_CastRay($world, new b3Vec3(0.0, 5.0, 0.0), new b3Vec3(0.0, -10.0, 0.0), $filter, function (b3ShapeId $shape, b3Vec3 $point, b3Vec3 $normal, float $fraction, int $material, int $triangle, int $child, mixed $context) use (&$ray): float {
        $ray = [$shape, $point->y, $normal->y, $fraction];

        return $fraction;
    }, null);
    $cast = [];
    b3World_CastShape($world, new b3Vec3(0.0, 5.0, 0.0), $probe, new b3Vec3(0.0, -10.0, 0.0), $filter, function (b3ShapeId $shape, b3Vec3 $point, b3Vec3 $normal, float $fraction, int $material, int $triangle, int $child, mixed $context) use (&$cast): float {
        $cast = [$shape, $fraction];

        return $fraction;
    }, null);
    $closest = b3World_CastRayClosest($world, new b3Vec3(0.0, 5.0, 0.0), new b3Vec3(0.0, -10.0, 0.0), $filter);

    expect(B3_ID_EQUALS($overlapped[0][0], $floor))->toBeTrue()
        ->and($overlapped[0][1])->toBe('aabb')
        ->and(B3_ID_EQUALS($shapes[0], $floor))->toBeTrue()
        ->and(B3_ID_EQUALS($ray[0], $floor))->toBeTrue()
        ->and($ray[1])->toEqualWithDelta(0.0, 1e-5)
        ->and($ray[2])->toEqualWithDelta(1.0, 1e-5)
        ->and($ray[3])->toEqualWithDelta(0.5, 1e-5)
        ->and($cast[1])->toEqualWithDelta(0.45, 1e-3)
        ->and($closest->hit)->toBeTrue()
        ->and($closest->fraction)->toEqualWithDelta(0.5, 1e-5);
    b3DestroyWorld($world);
});

it('casts and collides a mover against the floor', function (): void {
    [$world, $floor] = box3d_floor_world();
    $mover = new b3Capsule(new b3Vec3(0.0, 0.5, 0.0), new b3Vec3(0.0, 1.5, 0.0), 0.5);
    $filter = b3DefaultQueryFilter();

    $filtered = [];
    $fraction = b3World_CastMover($world, new b3Vec3(0.0, 2.0, 0.0), $mover, new b3Vec3(0.0, -4.0, 0.0), $filter, function (b3ShapeId $shape, mixed $context) use (&$filtered): bool {
        $filtered[] = $shape;

        return true;
    }, null);
    $unfiltered = b3World_CastMover($world, new b3Vec3(0.0, 2.0, 0.0), $mover, new b3Vec3(0.0, -4.0, 0.0), $filter, null, null);
    $planes = [];
    b3World_CollideMover($world, new b3Vec3(0.0, -0.1, 0.0), $mover, $filter, function (b3ShapeId $shape, array $results, int $count, mixed $context) use (&$planes): bool {
        array_push($planes, ...array_slice($results, 0, $count));

        return true;
    }, null);

    expect($fraction)->toEqualWithDelta(0.5, 0.01)
        ->and($unfiltered)->toBe($fraction)
        ->and(B3_ID_EQUALS($filtered[0], $floor))->toBeTrue()
        ->and($planes)->not->toBeEmpty()
        ->and($planes[0])->toBeInstanceOf(b3PlaneResult::class)
        ->and($planes[0]->plane->normal->y)->toEqualWithDelta(1.0, 1e-3);
    b3DestroyWorld($world);
});

it('passes a custom filter its context and lets it reject the pair', function (): void {
    [$world] = box3d_floor_world();
    $ball = dynamicBody($world, new b3Vec3(0.0, 1.0, 0.0));
    $definition = b3DefaultShapeDef();
    $definition->enableCustomFiltering = true;
    b3CreateSphereShape($ball, $definition, new b3Sphere(new b3Vec3(), 0.5));

    $seen = [];
    b3World_SetCustomFilterCallback($world, function (b3ShapeId $a, b3ShapeId $b, mixed $context) use (&$seen): bool {
        $seen[] = $context;

        return false;
    }, 'ctx');
    for ($step = 0; $step < 90; $step++) {
        b3World_Step($world, 1.0 / 60.0, 4);
    }

    expect($seen)->not->toBeEmpty()
        ->and($seen[0])->toBe('ctx')
        ->and(b3Body_GetPosition($ball)->y)->toBeLessThan(-1.0);

    b3World_SetCustomFilterCallback($world, null, null);
    b3DestroyWorld($world);
});

it('passes pre-solve the contact point and normal and lets it disable the contact', function (): void {
    [$world] = box3d_floor_world();
    $ball = dynamicBody($world, new b3Vec3(0.0, 0.6, 0.0));
    $definition = b3DefaultShapeDef();
    $definition->enablePreSolveEvents = true;
    b3CreateSphereShape($ball, $definition, new b3Sphere(new b3Vec3(), 0.5));

    $normals = [];
    b3World_SetPreSolveCallback($world, function (b3ShapeId $a, b3ShapeId $b, b3Vec3 $point, b3Vec3 $normal, mixed $context) use (&$normals): bool {
        $normals[] = abs($normal->y);

        return false;
    }, null);
    for ($step = 0; $step < 90; $step++) {
        b3World_Step($world, 1.0 / 60.0, 4);
    }

    expect($normals)->not->toBeEmpty()
        ->and($normals[0])->toEqualWithDelta(1.0, 1e-3)
        ->and(b3Body_GetPosition($ball)->y)->toBeLessThan(0.0);

    b3World_SetPreSolveCallback($world, null, null);
    b3DestroyWorld($world);
});

it('mixes friction and restitution through the world callbacks', function (): void {
    [$world] = box3d_floor_world();
    $ball = dynamicBody($world, new b3Vec3(0.0, 1.0, 0.0));
    sphereOn($ball);

    $friction = $restitution = 0;
    b3World_SetFrictionCallback($world, function (float $a, int $materialA, float $b, int $materialB) use (&$friction): float {
        $friction++;

        return 0.0;
    });
    b3World_SetRestitutionCallback($world, function (float $a, int $materialA, float $b, int $materialB) use (&$restitution): float {
        $restitution++;

        return 0.0;
    });
    for ($step = 0; $step < 60; $step++) {
        b3World_Step($world, 1.0 / 60.0, 4);
    }

    expect($friction)->toBeGreaterThan(0)
        ->and($restitution)->toBeGreaterThan(0);

    b3World_SetFrictionCallback($world, null);
    b3World_SetRestitutionCallback($world, null);
    b3DestroyWorld($world);
});
