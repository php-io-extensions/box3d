<?php

declare(strict_types=1);

// Box3D v0.1.0 src/test/test_mover.c, MoverTest. b3CollideMoverAndSphere, Capsule and Hull are
// internal; b3World_CollideMover runs the same collide for a shape on a static body at the origin,
// and reports its planes only when there are any.

/**
 * @param  Closure(b3BodyId, b3ShapeDef): mixed  $addShape
 * @return list<b3PlaneResult>
 */
function moverPlanes(Closure $addShape, b3Capsule $mover): array
{
    $worldId = b3CreateWorld(b3DefaultWorldDef());
    $bodyId = b3CreateBody($worldId, b3DefaultBodyDef());
    $addShape($bodyId, b3DefaultShapeDef());

    $planes = [];
    b3World_CollideMover($worldId, b3Vec3_zero(), $mover, b3DefaultQueryFilter(), function (b3ShapeId $shapeId, array $results, int $count) use (&$planes): bool {
        array_push($planes, ...array_slice($results, 0, $count));

        return true;
    }, null);

    b3DestroyWorld($worldId);

    return $planes;
}

function moverSphere(): Closure
{
    return fn (b3BodyId $body, b3ShapeDef $def) => b3CreateSphereShape($body, $def, new b3Sphere(v3(0.0, 0.0, 0.0), 0.5));
}

function moverCapsule(): Closure
{
    return fn (b3BodyId $body, b3ShapeDef $def) => b3CreateCapsuleShape($body, $def, new b3Capsule(v3(-1.0, 0.0, 0.0), v3(1.0, 0.0, 0.0), 0.3));
}

function moverBox(): Closure
{
    return fn (b3BodyId $body, b3ShapeDef $def) => b3CreateHullShape($body, $def, b3MakeBoxHull(0.5, 0.5, 0.5));
}

it('GamePlanes', function (): void {
    $planes = [
        new b3CollisionPlane(new b3Plane(v3(0.0, -0.23941046, 0.970918416), 0.390724182), PHP_FLOAT_MAX, 0.0, false),
        new b3CollisionPlane(new b3Plane(v3(0.0, 0.0, 1.0), 1.49998093), PHP_FLOAT_MAX, 0.0, false),
    ];

    $target = v3(-2.5390625, 0.0, -73.6880798);
    foreach ($planes as $plane) {
        $plane->plane->offset -= b3Dot($plane->plane->normal, $target);
    }

    $result = b3SolvePlanes(b3Vec3_zero(), $planes, 2);

    expect($result->iterationCount)->toBe(20);
});

it('ParallelPlanes', function (): void {
    $planes = [
        new b3CollisionPlane(new b3Plane(v3(0.0, 0.0, 1.0), 0.5), PHP_FLOAT_MAX, 0.0, false),
        new b3CollisionPlane(new b3Plane(v3(0.0, 0.0, 1.0), 1.0), PHP_FLOAT_MAX, 0.0, false),
    ];

    $result = b3SolvePlanes(v3(0.0, 0.0, 0.0), $planes, 2);

    expect($result->iterationCount)->toBe(2)
        ->and($result->delta->z)->toEqualWithDelta(1.0, 0.0055);
});

it('MoverSphereSeparated', function (): void {
    expect(moverPlanes(moverSphere(), new b3Capsule(v3(4.0, 3.0, 0.0), v3(6.0, 3.0, 0.0), 0.2)))->toHaveCount(0);
});

it('MoverSphereTouching', function (): void {
    $planes = moverPlanes(moverSphere(), new b3Capsule(v3(-1.0, 0.6, 0.0), v3(1.0, 0.6, 0.0), 0.2));

    expect($planes)->toHaveCount(1)
        ->and(b3IsNormalized($planes[0]->plane->normal))->toBeTrue()
        ->and($planes[0]->plane->normal->y)->toBeGreaterThan(0.99)
        ->and($planes[0]->plane->offset)->toEqualWithDelta(0.1, 1e-5);
});

it('MoverSphereDeepOverlap', function (): void {
    $planes = moverPlanes(moverSphere(), new b3Capsule(v3(-1.0, 0.0, 0.0), v3(1.0, 0.0, 0.0), 0.2));

    expect($planes)->toHaveCount(1)
        ->and(b3IsNormalized($planes[0]->plane->normal))->toBeTrue()
        ->and($planes[0]->plane->normal->x)->toEqualWithDelta(0.0, 1e-5)
        ->and($planes[0]->plane->offset)->toEqualWithDelta(0.7, 1e-5);
});

it('MoverCapsuleSeparated', function (): void {
    expect(moverPlanes(moverCapsule(), new b3Capsule(v3(-1.0, 5.0, 0.0), v3(1.0, 5.0, 0.0), 0.2)))->toHaveCount(0);
});

it('MoverCapsuleTouching', function (): void {
    $planes = moverPlanes(moverCapsule(), new b3Capsule(v3(-1.0, 0.4, 0.0), v3(1.0, 0.4, 0.0), 0.2));

    expect($planes)->toHaveCount(1)
        ->and(b3IsNormalized($planes[0]->plane->normal))->toBeTrue()
        ->and($planes[0]->plane->normal->y)->toBeGreaterThan(0.99)
        ->and($planes[0]->plane->offset)->toEqualWithDelta(0.1, 1e-5);
});

it('MoverCapsuleDeepOverlap', function (): void {
    $planes = moverPlanes(moverCapsule(), new b3Capsule(v3(0.0, 0.0, -1.0), v3(0.0, 0.0, 1.0), 0.2));

    expect($planes)->toHaveCount(1)
        ->and(b3IsNormalized($planes[0]->plane->normal))->toBeTrue()
        ->and($planes[0]->plane->normal->x)->toEqualWithDelta(0.0, 1e-5)
        ->and($planes[0]->plane->normal->z)->toEqualWithDelta(0.0, 1e-5)
        ->and($planes[0]->plane->offset)->toEqualWithDelta(0.5, 1e-5);
});

it('MoverCapsuleParallelOverlap', function (): void {
    $planes = moverPlanes(moverCapsule(), new b3Capsule(v3(-1.0, 0.0, 0.0), v3(1.0, 0.0, 0.0), 0.2));

    expect($planes)->toHaveCount(1)
        ->and(b3IsNormalized($planes[0]->plane->normal))->toBeTrue()
        ->and($planes[0]->plane->normal->x)->toEqualWithDelta(0.0, 1e-5)
        ->and($planes[0]->plane->offset)->toEqualWithDelta(0.5, 1e-5);
});

it('MoverHullSeparated', function (): void {
    expect(moverPlanes(moverBox(), new b3Capsule(v3(-0.3, 5.0, 0.0), v3(0.3, 5.0, 0.0), 0.2)))->toHaveCount(0);
});

it('MoverHullTouching', function (): void {
    $planes = moverPlanes(moverBox(), new b3Capsule(v3(-0.3, 0.6, 0.0), v3(0.3, 0.6, 0.0), 0.2));

    expect($planes)->toHaveCount(1)
        ->and(b3IsNormalized($planes[0]->plane->normal))->toBeTrue()
        ->and($planes[0]->plane->normal->y)->toBeGreaterThan(0.99)
        ->and($planes[0]->plane->offset)->toEqualWithDelta(0.1, 1e-4);
});

it('MoverHullDeepOverlap', function (): void {
    expect(moverPlanes(moverBox(), new b3Capsule(v3(-0.2, 0.0, 0.0), v3(0.2, 0.0, 0.0), 0.1)))->toHaveCount(0);
});
