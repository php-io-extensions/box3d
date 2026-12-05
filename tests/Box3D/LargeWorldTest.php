<?php

declare(strict_types=1);

// Box3D v0.1.0 src/test/test_large_world.c, LargeWorldTest. Box3D compares a run far from the
// origin with one at the origin only under BOX3D_DOUBLE_PRECISION; the port asks the build through
// b3IsDoublePrecision().

const LARGE_WORLD_STACK_COUNT = 6;
const LARGE_WORLD_MAX_STEPS = 400;

/** @return array{relativePositions: list<b3Vec3>, sleepStep: int} */
function runLargeWorldStack(float $baseX): array
{
    $base = v3($baseX, 0.0, 0.0);

    $worldId = b3CreateWorld(b3DefaultWorldDef());

    $groundDef = b3DefaultBodyDef();
    $groundDef->position = $base;
    $groundId = b3CreateBody($worldId, $groundDef);
    b3CreateHullShape($groundId, b3DefaultShapeDef(), b3MakeBoxHull(10.0, 1.0, 10.0));

    $bodies = [];
    for ($i = 0; $i < LARGE_WORLD_STACK_COUNT; ++$i) {
        $bodyDef = b3DefaultBodyDef();
        $bodyDef->type = b3_dynamicBody;
        $bodyDef->position = b3OffsetPos($base, v3(0.0, f32(2.0 + f32(1.05) * $i), 0.0));
        $bodies[$i] = b3CreateBody($worldId, $bodyDef);

        $shapeDef = b3DefaultShapeDef();
        $shapeDef->density = 1.0;
        b3CreateHullShape($bodies[$i], $shapeDef, b3MakeCubeHull(0.5));
    }

    $sleepStep = -1;
    for ($step = 0; $step < LARGE_WORLD_MAX_STEPS; ++$step) {
        b3World_Step($worldId, 1.0 / 60.0, 4);
        if ($sleepStep < 0 && ! b3Body_IsAwake($bodies[LARGE_WORLD_STACK_COUNT - 1])) {
            $sleepStep = $step;
        }
    }

    $relativePositions = [];
    foreach ($bodies as $bodyId) {
        $relativePositions[] = b3SubPos(b3Body_GetPosition($bodyId), $base);
    }

    b3DestroyWorld($worldId);

    return ['relativePositions' => $relativePositions, 'sleepStep' => $sleepStep];
}

function runLargeWorldBullet(float $baseX): float
{
    $base = v3($baseX, 0.0, 0.0);

    $worldId = b3CreateWorld(b3DefaultWorldDef());

    $wallDef = b3DefaultBodyDef();
    $wallDef->type = b3_staticBody;
    $wallDef->position = b3OffsetPos($base, v3(5.0, 0.0, 0.0));
    $wallId = b3CreateBody($worldId, $wallDef);
    b3CreateHullShape($wallId, b3DefaultShapeDef(), b3MakeBoxHull(0.05, 5.0, 5.0));

    $bulletDef = b3DefaultBodyDef();
    $bulletDef->type = b3_dynamicBody;
    $bulletDef->isBullet = true;
    $bulletDef->gravityScale = 0.0;
    $bulletDef->position = $base;
    $bulletDef->linearVelocity = v3(200.0, 0.0, 0.0);
    $bulletId = b3CreateBody($worldId, $bulletDef);
    $bulletShapeDef = b3DefaultShapeDef();
    $bulletShapeDef->density = 1.0;
    b3CreateSphereShape($bulletId, $bulletShapeDef, new b3Sphere(v3(0.0, 0.0, 0.0), 0.1));

    for ($step = 0; $step < 30; ++$step) {
        b3World_Step($worldId, 1.0 / 60.0, 4);
    }

    $relative = b3SubPos(b3Body_GetPosition($bulletId), $base);
    b3DestroyWorld($worldId);

    return $relative->x;
}

/** @return array<string, bool|float|int> */
function runLargeWorldQueries(float $baseX): array
{
    $base = v3($baseX, 0.0, 0.0);

    $worldId = b3CreateWorld(b3DefaultWorldDef());

    $bodyDef = b3DefaultBodyDef();
    $bodyDef->type = b3_staticBody;
    $bodyDef->position = $base;
    $bodyId = b3CreateBody($worldId, $bodyDef);
    $shapeId = b3CreateHullShape($bodyId, b3DefaultShapeDef(), b3MakeBoxHull(1.0, 1.0, 1.0));

    b3World_Step($worldId, 1.0 / 60.0, 1);

    $result = [];

    $cast = ['hit' => false, 'relX' => 0.0];
    b3World_CastShape(
        $worldId,
        $base,
        new b3ShapeProxy([v3(-5.0, 0.0, 0.0)], 1, 0.25),
        v3(10.0, 0.0, 0.0),
        b3DefaultQueryFilter(),
        function (b3ShapeId $shapeId, b3Vec3 $point, b3Vec3 $normal, float $fraction, int $materialId, int $triangleIndex, int $childIndex, mixed $context) use (&$cast, $base): float {
            $cast = ['hit' => true, 'relX' => b3SubPos($point, $base)->x];

            return $fraction;
        },
        null,
    );
    $result['castHit'] = $cast['hit'];
    $result['castRelX'] = $cast['relX'];

    $overlapHit = false;
    b3World_OverlapShape(
        $worldId,
        $base,
        new b3ShapeProxy([v3(0.0, 0.0, 0.0)], 1, 0.5),
        b3DefaultQueryFilter(),
        function (b3ShapeId $shapeId, mixed $context) use (&$overlapHit): bool {
            $overlapHit = true;

            return true;
        },
        null,
    );
    $result['overlapHit'] = $overlapHit;

    $moverCast = new b3Capsule(v3(-5.0, -0.3, 0.0), v3(-5.0, 0.3, 0.0), 0.25);
    $result['moverFraction'] = b3World_CastMover($worldId, $base, $moverCast, v3(10.0, 0.0, 0.0), b3DefaultQueryFilter(), null, null);

    $planeCount = 0;
    $moverCollide = new b3Capsule(v3(-1.1, -0.3, 0.0), v3(-1.1, 0.3, 0.0), 0.3);
    b3World_CollideMover($worldId, $base, $moverCollide, b3DefaultQueryFilter(), function (b3ShapeId $shapeId, array $planes, int $count, mixed $context) use (&$planeCount): bool {
        $planeCount += $count;

        return true;
    }, null);
    $result['planeCount'] = $planeCount;

    $rayOrigin = b3OffsetPos($base, v3(-5.0, 0.0, 0.0));
    $ray = b3World_CastRayClosest($worldId, $rayOrigin, v3(10.0, 0.0, 0.0), b3DefaultQueryFilter());
    $result['rayHit'] = $ray->hit;
    $result['rayRelX'] = $ray->hit ? b3SubPos($ray->point, $base)->x : 0.0;

    $shapeRay = b3Shape_RayCast($shapeId, $rayOrigin, v3(10.0, 0.0, 0.0));
    $result['shapeRayHit'] = $shapeRay->hit;
    $result['shapeRayRelX'] = $shapeRay->hit ? b3SubPos($shapeRay->point, $base)->x : 0.0;

    b3DestroyWorld($worldId);

    return $result;
}

it('LargeWorldStackTest', function (): void {
    $origin = runLargeWorldStack(0.0);
    expect($origin['sleepStep'])->toBeGreaterThanOrEqual(0);

    if (! b3IsDoublePrecision()) {
        return;
    }

    $far = runLargeWorldStack(1.0e7);
    expect($far['sleepStep'])->toBe($origin['sleepStep']);
    foreach ($far['relativePositions'] as $i => $position) {
        expect(xyz($position))->toEqualWithDelta(xyz($origin['relativePositions'][$i]), 1.0e-3);
    }
});

it('LargeWorldBulletTest', function (): void {
    expect(runLargeWorldBullet(0.0))->toBeLessThan(5.0);

    if (b3IsDoublePrecision()) {
        expect(runLargeWorldBullet(1.0e7))->toBeLessThan(5.0);
    }
});

it('LargeWorldQueryTest', function (): void {
    $origin = runLargeWorldQueries(0.0);
    expect($origin['castHit'])->toBeTrue()
        ->and($origin['overlapHit'])->toBeTrue()
        ->and($origin['moverFraction'])->toBeLessThan(1.0)
        ->and($origin['planeCount'])->toBeGreaterThan(0)
        ->and($origin['castRelX'])->toEqualWithDelta(-1.0, 0.05)
        ->and($origin['rayHit'])->toBeTrue()
        ->and($origin['rayRelX'])->toEqualWithDelta(-1.0, 0.05)
        ->and($origin['shapeRayHit'])->toBeTrue()
        ->and($origin['shapeRayRelX'])->toEqualWithDelta(-1.0, 0.05);

    if (! b3IsDoublePrecision()) {
        return;
    }

    $far = runLargeWorldQueries(1.0e7);
    expect($far['castHit'])->toBeTrue()
        ->and($far['overlapHit'])->toBeTrue()
        ->and($far['moverFraction'])->toBeLessThan(1.0)
        ->and($far['planeCount'])->toBe($origin['planeCount'])
        ->and($far['rayHit'])->toBeTrue()
        ->and($far['shapeRayHit'])->toBeTrue()
        ->and($far['castRelX'])->toEqualWithDelta($origin['castRelX'], 1.0e-3)
        ->and($far['moverFraction'])->toEqualWithDelta($origin['moverFraction'], 1.0e-3)
        ->and($far['rayRelX'])->toEqualWithDelta($origin['rayRelX'], 1.0e-3)
        ->and($far['shapeRayRelX'])->toEqualWithDelta($origin['shapeRayRelX'], 1.0e-3);
});
