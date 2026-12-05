<?php

declare(strict_types=1);

// Box3D v0.1.0 src/test/test_body_query.c, BodyQueryTest.

/** @return array{0: b3WorldId, 1: b3BodyId} */
function createQueryWorld(): array
{
    $worldId = b3CreateWorld(b3DefaultWorldDef());

    return [$worldId, b3CreateBody($worldId, b3DefaultBodyDef())];
}

function identityAt(float $x, float $y, float $z): b3Transform
{
    return new b3Transform(v3($x, $y, $z), b3Quat_identity());
}

function queryPointProxy(): b3ShapeProxy
{
    return new b3ShapeProxy([v3(0.0, 0.0, 0.0)], 1, 0.5);
}

function queryBox(b3BodyId $bodyId, float $halfWidth): void
{
    b3CreateHullShape($bodyId, b3DefaultShapeDef(), b3MakeBoxHull($halfWidth, $halfWidth, $halfWidth));
}

it('CastRayHitsSphere', function (): void {
    [$worldId, $bodyId] = createQueryWorld();
    b3CreateSphereShape($bodyId, b3DefaultShapeDef(), new b3Sphere(v3(0.0, 0.0, 0.0), 1.0));

    $result = b3Body_CastRay($bodyId, v3(0.0, 0.0, 0.0), v3(10.0, 0.0, 0.0), b3DefaultQueryFilter(), 1.0, identityAt(5.0, 0.0, 0.0));

    expect($result->hit)->toBeTrue()
        ->and(b3Shape_IsValid($result->shapeId))->toBeTrue()
        ->and($result->fraction)->toEqualWithDelta(0.4, 1e-5)
        ->and(xyz($result->normal))->toEqualWithDelta([-1.0, 0.0, 0.0], 1e-5)
        ->and(xyz(b3ToVec3($result->point)))->toEqualWithDelta([4.0, 0.0, 0.0], 1e-4);

    b3DestroyWorld($worldId);
});

it('CastRayMiss', function (): void {
    [$worldId, $bodyId] = createQueryWorld();
    b3CreateSphereShape($bodyId, b3DefaultShapeDef(), new b3Sphere(v3(0.0, 0.0, 0.0), 1.0));

    $result = b3Body_CastRay($bodyId, v3(0.0, 0.0, 0.0), v3(0.0, 10.0, 0.0), b3DefaultQueryFilter(), 1.0, identityAt(5.0, 0.0, 0.0));

    expect($result->hit)->toBeFalse();

    b3DestroyWorld($worldId);
});

it('CastRayClosestShape', function (): void {
    [$worldId, $bodyId] = createQueryWorld();
    $nearId = b3CreateSphereShape($bodyId, b3DefaultShapeDef(), new b3Sphere(v3(0.0, 0.0, 0.0), 1.0));
    b3CreateSphereShape($bodyId, b3DefaultShapeDef(), new b3Sphere(v3(4.0, 0.0, 0.0), 1.0));

    $result = b3Body_CastRay($bodyId, v3(-5.0, 0.0, 0.0), v3(10.0, 0.0, 0.0), b3DefaultQueryFilter(), 1.0, identityAt(0.0, 0.0, 0.0));

    expect($result->hit)->toBeTrue()
        ->and($result->shapeId->index1)->toBe($nearId->index1)
        ->and($result->shapeId->generation)->toBe($nearId->generation)
        ->and($result->fraction)->toEqualWithDelta(0.4, 1e-5);

    b3DestroyWorld($worldId);
});

it('CastRayRotatedBody', function (): void {
    [$worldId, $bodyId] = createQueryWorld();
    b3CreateSphereShape($bodyId, b3DefaultShapeDef(), new b3Sphere(v3(0.0, 2.0, 0.0), 0.5));

    $bodyTransform = new b3Transform(v3(0.0, 0.0, 0.0), b3MakeQuatFromAxisAngle(v3(0.0, 0.0, 1.0), 0.5 * B3_PI));
    $result = b3Body_CastRay($bodyId, v3(0.0, 0.0, 0.0), v3(-4.0, 0.0, 0.0), b3DefaultQueryFilter(), 1.0, $bodyTransform);

    expect($result->hit)->toBeTrue()
        ->and($result->fraction)->toEqualWithDelta(0.375, 1e-5)
        ->and($result->normal->x)->toEqualWithDelta(1.0, 1e-5)
        ->and(b3ToVec3($result->point)->x)->toEqualWithDelta(-1.5, 1e-4);

    b3DestroyWorld($worldId);
});

it('CastRayFarFromOrigin', function (): void {
    [$worldId, $bodyId] = createQueryWorld();
    b3CreateSphereShape($bodyId, b3DefaultShapeDef(), new b3Sphere(v3(0.0, 0.0, 0.0), 1.0));

    $origin = v3(1.0e6, -2.0e6, 5.0e5);
    $bodyTransform = new b3Transform(b3OffsetPos($origin, v3(5.0, 0.0, 0.0)), b3Quat_identity());
    $result = b3Body_CastRay($bodyId, $origin, v3(10.0, 0.0, 0.0), b3DefaultQueryFilter(), 1.0, $bodyTransform);

    expect($result->hit)->toBeTrue()
        ->and($result->fraction)->toEqualWithDelta(0.4, 1e-5)
        ->and(xyz($result->normal))->toEqualWithDelta([-1.0, 0.0, 0.0], 1e-5);

    b3DestroyWorld($worldId);
});

it('CastShapeHitsBox', function (): void {
    [$worldId, $bodyId] = createQueryWorld();
    queryBox($bodyId, 1.0);

    $result = b3Body_CastShape($bodyId, v3(0.0, 0.0, 0.0), queryPointProxy(), v3(10.0, 0.0, 0.0), b3DefaultQueryFilter(), 1.0, false, identityAt(5.0, 0.0, 0.0));

    expect($result->hit)->toBeTrue()
        ->and(b3Shape_IsValid($result->shapeId))->toBeTrue()
        ->and($result->fraction)->toEqualWithDelta(0.35, 1e-2)
        ->and($result->normal->x)->toEqualWithDelta(-1.0, 1e-4)
        ->and(b3ToVec3($result->point)->x)->toEqualWithDelta(4.0, 1e-3);

    b3DestroyWorld($worldId);
});

it('CastShapeMiss', function (): void {
    [$worldId, $bodyId] = createQueryWorld();
    queryBox($bodyId, 1.0);

    $result = b3Body_CastShape($bodyId, v3(0.0, 0.0, 0.0), queryPointProxy(), v3(0.0, 10.0, 0.0), b3DefaultQueryFilter(), 1.0, false, identityAt(5.0, 0.0, 0.0));

    expect($result->hit)->toBeFalse();

    b3DestroyWorld($worldId);
});

it('CastShapeRotatedBody', function (): void {
    [$worldId, $bodyId] = createQueryWorld();
    b3CreateSphereShape($bodyId, b3DefaultShapeDef(), new b3Sphere(v3(0.0, 2.0, 0.0), 1.0));

    $bodyTransform = new b3Transform(v3(0.0, 0.0, 0.0), b3MakeQuatFromAxisAngle(v3(0.0, 0.0, 1.0), 0.5 * B3_PI));
    $result = b3Body_CastShape($bodyId, v3(0.0, 0.0, 0.0), queryPointProxy(), v3(-4.0, 0.0, 0.0), b3DefaultQueryFilter(), 1.0, false, $bodyTransform);

    expect($result->hit)->toBeTrue()
        ->and($result->fraction)->toEqualWithDelta(0.125, 1e-2)
        ->and($result->normal->x)->toEqualWithDelta(1.0, 1e-4)
        ->and(b3ToVec3($result->point)->x)->toEqualWithDelta(-1.0, 1e-3);

    b3DestroyWorld($worldId);
});

it('CastShapeFarFromOrigin', function (): void {
    [$worldId, $bodyId] = createQueryWorld();
    queryBox($bodyId, 1.0);

    $origin = v3(1.0e6, -2.0e6, 5.0e5);
    $bodyTransform = new b3Transform(b3OffsetPos($origin, v3(5.0, 0.0, 0.0)), b3Quat_identity());
    $result = b3Body_CastShape($bodyId, $origin, queryPointProxy(), v3(10.0, 0.0, 0.0), b3DefaultQueryFilter(), 1.0, false, $bodyTransform);

    expect($result->hit)->toBeTrue()
        ->and($result->fraction)->toEqualWithDelta(0.35, 1e-2)
        ->and($result->normal->x)->toEqualWithDelta(-1.0, 1e-4);

    b3DestroyWorld($worldId);
});

it('OverlapTrue', function (): void {
    [$worldId, $bodyId] = createQueryWorld();
    queryBox($bodyId, 1.0);

    expect(b3Body_OverlapShape($bodyId, v3(5.0, 0.0, 0.0), queryPointProxy(), b3DefaultQueryFilter(), identityAt(5.0, 0.0, 0.0)))->toBeTrue();

    b3DestroyWorld($worldId);
});

it('OverlapFalse', function (): void {
    [$worldId, $bodyId] = createQueryWorld();
    queryBox($bodyId, 1.0);

    expect(b3Body_OverlapShape($bodyId, v3(20.0, 0.0, 0.0), queryPointProxy(), b3DefaultQueryFilter(), identityAt(5.0, 0.0, 0.0)))->toBeFalse();

    b3DestroyWorld($worldId);
});

it('OverlapRespectsBodyTransform', function (): void {
    [$worldId, $bodyId] = createQueryWorld();
    queryBox($bodyId, 1.0);

    $origin = v3(0.0, 0.0, 0.0);
    expect(b3Body_OverlapShape($bodyId, $origin, queryPointProxy(), b3DefaultQueryFilter(), identityAt(0.0, 0.0, 0.0)))->toBeTrue()
        ->and(b3Body_OverlapShape($bodyId, $origin, queryPointProxy(), b3DefaultQueryFilter(), identityAt(20.0, 0.0, 0.0)))->toBeFalse();

    b3DestroyWorld($worldId);
});

it('OverlapFilter', function (): void {
    [$worldId, $bodyId] = createQueryWorld();
    queryBox($bodyId, 1.0);

    $filter = b3DefaultQueryFilter();
    $filter->maskBits = 0;

    expect(b3Body_OverlapShape($bodyId, v3(0.0, 0.0, 0.0), queryPointProxy(), $filter, identityAt(0.0, 0.0, 0.0)))->toBeFalse();

    b3DestroyWorld($worldId);
});

it('MoverTouchesBox', function (): void {
    [$worldId, $bodyId] = createQueryWorld();
    queryBox($bodyId, 0.5);

    $planes = null;
    $count = b3Body_CollideMover($bodyId, $planes, 4, v3(0.0, 0.0, 0.0), new b3Capsule(v3(-0.3, 0.6, 0.0), v3(0.3, 0.6, 0.0), 0.2), b3DefaultQueryFilter(), identityAt(0.0, 0.0, 0.0));

    expect($count)->toBe(1)
        ->and(b3Shape_IsValid($planes[0]->shapeId))->toBeTrue()
        ->and(b3IsNormalized($planes[0]->result->plane->normal))->toBeTrue()
        ->and($planes[0]->result->plane->normal->y)->toBeGreaterThan(0.99)
        ->and($planes[0]->result->plane->offset)->toEqualWithDelta(0.1, 1e-4);

    b3DestroyWorld($worldId);
});

it('MoverSeparated', function (): void {
    [$worldId, $bodyId] = createQueryWorld();
    queryBox($bodyId, 0.5);

    $planes = null;
    $count = b3Body_CollideMover($bodyId, $planes, 4, v3(0.0, 0.0, 0.0), new b3Capsule(v3(-0.3, 5.0, 0.0), v3(0.3, 5.0, 0.0), 0.2), b3DefaultQueryFilter(), identityAt(0.0, 0.0, 0.0));

    expect($count)->toBe(0);

    b3DestroyWorld($worldId);
});

it('MoverRotatedBody', function (): void {
    [$worldId, $bodyId] = createQueryWorld();
    queryBox($bodyId, 0.5);

    $bodyTransform = new b3Transform(v3(0.0, 0.0, 0.0), b3MakeQuatFromAxisAngle(v3(1.0, 0.0, 0.0), 0.5 * B3_PI));
    $planes = null;
    $count = b3Body_CollideMover($bodyId, $planes, 4, v3(0.0, 0.0, 0.0), new b3Capsule(v3(-0.3, 0.0, 0.6), v3(0.3, 0.0, 0.6), 0.2), b3DefaultQueryFilter(), $bodyTransform);

    expect($count)->toBe(1)
        ->and(b3IsNormalized($planes[0]->result->plane->normal))->toBeTrue()
        ->and($planes[0]->result->plane->normal->z)->toBeGreaterThan(0.99)
        ->and($planes[0]->result->plane->offset)->toEqualWithDelta(0.1, 1e-4);

    b3DestroyWorld($worldId);
});

it('MoverCapacity', function (): void {
    [$worldId, $bodyId] = createQueryWorld();
    b3CreateSphereShape($bodyId, b3DefaultShapeDef(), new b3Sphere(v3(-0.4, 0.6, 0.0), 0.5));
    b3CreateSphereShape($bodyId, b3DefaultShapeDef(), new b3Sphere(v3(0.4, 0.6, 0.0), 0.5));

    $mover = new b3Capsule(v3(-1.0, 0.0, 0.0), v3(1.0, 0.0, 0.0), 0.2);
    $planes = null;

    expect(b3Body_CollideMover($bodyId, $planes, 1, v3(0.0, 0.0, 0.0), $mover, b3DefaultQueryFilter(), identityAt(0.0, 0.0, 0.0)))->toBe(1)
        ->and(b3Body_CollideMover($bodyId, $planes, 4, v3(0.0, 0.0, 0.0), $mover, b3DefaultQueryFilter(), identityAt(0.0, 0.0, 0.0)))->toBe(2);

    b3DestroyWorld($worldId);
});
