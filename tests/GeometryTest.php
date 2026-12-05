<?php

declare(strict_types=1);

function at(float $x, float $y = 0.0, float $z = 0.0): b3Transform
{
    return new b3Transform(v3($x, $y, $z), b3Quat_identity());
}

function point_proxy(float $radius = 0.0): b3ShapeProxy
{
    return new b3ShapeProxy([b3Vec3_zero()], 1, $radius);
}

it('computes the mass and the bounds of every primitive and data shape', function (): void {
    $sphere = new b3Sphere(b3Vec3_zero(), 1.0);
    $capsule = new b3Capsule(b3Vec3_zero(), v3(0.0, 2.0, 0.0), 0.5);
    $hull = b3MakeCubeHull(0.5);
    $mesh = b3CreateGridMesh(2, 2, 1.0, 1, false);
    $field = b3CreateGrid(4, 4, v3(1.0, 1.0, 1.0), false);
    $compound = b3CreateCompound(new b3CompoundDef(spheres: [new b3CompoundSphereDef($sphere)], sphereCount: 1));
    $shifted = at(10.0);

    expect(b3ComputeSphereMass($sphere, 1.0)->mass)->toEqualWithDelta(4.0 / 3.0 * M_PI, 1e-4)
        ->and(b3ComputeCapsuleMass($capsule, 1.0)->center->y)->toEqualWithDelta(1.0, 1e-5)
        ->and(b3ComputeHullMass($hull, 2.0)->mass)->toEqualWithDelta(2.0, 1e-5)
        ->and(b3ComputeSphereAABB($sphere, $shifted)->lowerBound->x)->toBe(9.0)
        ->and(b3ComputeCapsuleAABB($capsule, $shifted)->upperBound->y)->toBe(2.5)
        ->and(b3ComputeHullAABB($hull, $shifted)->upperBound->x)->toEqualWithDelta(10.5, 1e-5)
        ->and(b3ComputeMeshAABB($mesh, $shifted, v3(1.0, 1.0, 1.0))->lowerBound->x)->toBeGreaterThanOrEqual(9.0)
        ->and(b3ComputeHeightFieldAABB($field, $shifted)->lowerBound->x)->toBe(10.0)
        ->and(b3ComputeCompoundAABB($compound, $shifted)->upperBound->x)->toBeGreaterThanOrEqual(11.0);
});

it('tests a point proxy for overlap with every shape', function (): void {
    $here = point_proxy(0.1);
    $mesh = new b3Mesh(b3CreateGridMesh(2, 2, 1.0, 1, false), v3(1.0, 1.0, 1.0));
    $field = b3CreateGrid(4, 4, v3(1.0, 1.0, 1.0), false);
    $compound = b3CreateCompound(new b3CompoundDef(spheres: [new b3CompoundSphereDef(new b3Sphere(b3Vec3_zero(), 1.0))], sphereCount: 1));

    expect(b3OverlapSphere(new b3Sphere(b3Vec3_zero(), 1.0), at(0.5), $here))->toBeTrue()
        ->and(b3OverlapSphere(new b3Sphere(b3Vec3_zero(), 1.0), at(5.0), $here))->toBeFalse()
        ->and(b3OverlapCapsule(new b3Capsule(v3(-1.0, 0.0, 0.0), v3(1.0, 0.0, 0.0), 0.25), b3Transform_identity(), $here))->toBeTrue()
        ->and(b3OverlapHull(b3MakeCubeHull(0.5), b3Transform_identity(), $here))->toBeTrue()
        ->and(b3OverlapMesh($mesh, b3Transform_identity(), new b3ShapeProxy([v3(0.5, 0.0, 0.5)], 1, 0.1)))->toBeTrue()
        ->and(b3OverlapHeightField($field, b3Transform_identity(), new b3ShapeProxy([v3(1.5, 0.0, 1.5)], 1, 0.1)))->toBeTrue()
        ->and(b3OverlapCompound($compound, b3Transform_identity(), $here))->toBeTrue();
});

it('ray casts and shape casts at every shape', function (): void {
    $down = new b3RayCastInput(v3(0.25, 5.0, 0.25), v3(0.0, -10.0, 0.0), 1.0);
    $sideways = new b3RayCastInput(v3(-5.0, 0.0, 0.0), v3(10.0, 0.0, 0.0), 1.0);
    $cast = new b3ShapeCastInput(point_proxy(0.25), v3(10.0, 0.0, 0.0), 1.0, false);
    $from_left = fn (b3ShapeCastInput $input): b3ShapeCastInput => new b3ShapeCastInput(new b3ShapeProxy([v3(-5.0, 0.0, 0.0)], 1, 0.25), $input->translation, 1.0, false);
    $falling = new b3ShapeCastInput(new b3ShapeProxy([v3(0.25, 5.0, 0.25)], 1, 0.25), v3(0.0, -10.0, 0.0), 1.0, false);
    $sphere = new b3Sphere(b3Vec3_zero(), 1.0);
    $capsule = new b3Capsule(v3(0.0, -1.0, 0.0), v3(0.0, 1.0, 0.0), 0.5);
    $hull = b3MakeCubeHull(0.5);
    $mesh = new b3Mesh(b3CreateGridMesh(2, 2, 1.0, 1, false), v3(1.0, 1.0, 1.0));
    $field = b3CreateGrid(4, 4, v3(1.0, 1.0, 1.0), false);
    $compound = b3CreateCompound(new b3CompoundDef(spheres: [new b3CompoundSphereDef($sphere)], sphereCount: 1));

    expect(b3IsValidRay($sideways))->toBeTrue()
        ->and(b3RayCastSphere($sphere, $sideways)->fraction)->toEqualWithDelta(0.4, 1e-5)
        ->and(b3RayCastHollowSphere($sphere, new b3RayCastInput(b3Vec3_zero(), v3(1.0, 0.0, 0.0), 1.0))->fraction)->toEqualWithDelta(1.0, 1e-5)
        ->and(b3RayCastHollowSphere($sphere, new b3RayCastInput(b3Vec3_zero(), v3(1.0, 0.0, 0.0), 1.0))->point->x)->toEqualWithDelta(1.0, 1e-5)
        ->and(b3RayCastCapsule($capsule, $sideways)->fraction)->toEqualWithDelta(0.45, 1e-5)
        ->and(b3RayCastHull($hull, $sideways)->fraction)->toEqualWithDelta(0.45, 1e-5)
        ->and(b3RayCastMesh($mesh, $down)->hit)->toBeTrue()
        ->and(b3RayCastHeightField($field, new b3RayCastInput(v3(1.5, 5.0, 1.5), v3(0.0, -10.0, 0.0), 1.0))->hit)->toBeTrue()
        ->and(b3RayCastCompound($compound, $sideways)->fraction)->toEqualWithDelta(0.4, 1e-5)
        ->and(b3ShapeCastSphere($sphere, $from_left($cast))->fraction)->toEqualWithDelta(0.375, 1e-3)
        ->and(b3ShapeCastCapsule($capsule, $from_left($cast))->fraction)->toEqualWithDelta(0.425, 1e-3)
        ->and(b3ShapeCastHull($hull, $from_left($cast))->fraction)->toEqualWithDelta(0.425, 1e-3)
        ->and(b3ShapeCastMesh($mesh, $falling)->hit)->toBeTrue()
        ->and(b3ShapeCastHeightField($field, new b3ShapeCastInput(new b3ShapeProxy([v3(1.5, 5.0, 1.5)], 1, 0.25), v3(0.0, -10.0, 0.0), 1.0, false))->hit)->toBeTrue()
        ->and(b3ShapeCastCompound($compound, $from_left($cast))->fraction)->toEqualWithDelta(0.375, 1e-3);
});

it('measures the distance between two proxies, reuses the cache, and casts one at the other', function (): void {
    $input = new b3DistanceInput(point_proxy(0.5), point_proxy(0.5), at(3.0), true);
    $cache = b3_emptyDistanceCache();
    $simplexes = null;

    $none = null;

    $first = b3ShapeDistance($input, $cache, $simplexes, 4);
    $again = b3ShapeDistance($input, $cache, $none, 0);
    $cast = b3ShapeCast(new b3ShapeCastPairInput(point_proxy(0.5), point_proxy(0.5), at(3.0), v3(-4.0, 0.0, 0.0), 1.0, false));

    expect($first->distance)->toEqualWithDelta(2.0, 1e-5)
        ->and($cache->count)->toBeGreaterThan(0)
        ->and($simplexes)->toHaveCount($first->simplexCount)
        ->and($simplexes[0])->toBeInstanceOf(b3Simplex::class)
        ->and($again->distance)->toEqualWithDelta(2.0, 1e-5)
        ->and($none)->toBe([])
        ->and($cast->hit)->toBeTrue()
        // Box3D stops the cast at the radii less its 0.005 m slop: 2.005 of B's 4.
        ->and($cast->fraction)->toEqualWithDelta(0.50125, 1e-5);
});

it('interpolates a sweep and finds the time of impact of two moving spheres', function (): void {
    $sweep_a = new b3Sweep(b3Vec3_zero(), b3Vec3_zero(), v3(8.0, 0.0, 0.0), b3Quat_identity(), b3Quat_identity());
    $sweep_b = new b3Sweep(b3Vec3_zero(), v3(6.0, 0.0, 0.0), v3(6.0, 0.0, 0.0), b3Quat_identity(), b3Quat_identity());
    $short = new b3Sweep(b3Vec3_zero(), b3Vec3_zero(), v3(4.0, 0.0, 0.0), b3Quat_identity(), b3Quat_identity());

    $halfway = b3GetSweepTransform($sweep_a, 0.5);
    $impact = b3TimeOfImpact(new b3TOIInput(point_proxy(0.5), point_proxy(0.5), $sweep_a, $sweep_b, 1.0));
    $miss = b3TimeOfImpact(new b3TOIInput(point_proxy(0.5), point_proxy(0.5), $short, $sweep_b, 1.0));

    // The centers meet 1.0 apart, at x = 5 of A's 8: a fraction of 0.625.
    expect($halfway->p->x)->toBe(4.0)
        ->and($impact->state)->toBe(b3_toiStateHit)
        ->and($impact->fraction)->toEqualWithDelta(0.625, 0.01)
        ->and($miss->state)->toBe(b3_toiStateSeparated);
});

it('writes a manifold point for every colliding pair', function (string $label, Closure $collide): void {
    $manifold = new b3LocalManifold();
    $collide($manifold);

    expect($manifold->pointCount)->toBeGreaterThan(0)
        ->and($manifold->points)->toHaveCount($manifold->pointCount)
        ->and($manifold->points[0])->toBeInstanceOf(b3LocalManifoldPoint::class);
})->with([
    ['spheres', fn (b3LocalManifold $m) => b3CollideSpheres($m, 4, new b3Sphere(b3Vec3_zero(), 0.5), new b3Sphere(b3Vec3_zero(), 0.5), at(0.75))],
    ['capsule and sphere', fn (b3LocalManifold $m) => b3CollideCapsuleAndSphere($m, 4, new b3Capsule(v3(-1.0, 0.0, 0.0), v3(1.0, 0.0, 0.0), 0.5), new b3Sphere(b3Vec3_zero(), 0.5), at(0.0, 0.75))],
    ['hull and sphere', fn (b3LocalManifold $m) => b3CollideHullAndSphere($m, 4, b3MakeCubeHull(0.5), new b3Sphere(b3Vec3_zero(), 0.5), at(0.0, 0.75), b3_emptyDistanceCache())],
    ['capsules', fn (b3LocalManifold $m) => b3CollideCapsules($m, 4, new b3Capsule(v3(-1.0, 0.0, 0.0), v3(1.0, 0.0, 0.0), 0.5), new b3Capsule(v3(-1.0, 0.0, 0.0), v3(1.0, 0.0, 0.0), 0.5), at(0.0, 0.75))],
    ['hull and capsule', fn (b3LocalManifold $m) => b3CollideHullAndCapsule($m, 4, b3MakeCubeHull(0.5), new b3Capsule(v3(-0.25, 0.0, 0.0), v3(0.25, 0.0, 0.0), 0.5), at(0.0, 0.75), b3_emptyDistanceCache())],
    ['hulls', fn (b3LocalManifold $m) => b3CollideHulls($m, 4, b3MakeCubeHull(0.5), b3MakeCubeHull(0.5), at(0.0, 0.95), new b3SATCache())],
    ['triangle and capsule', fn (b3LocalManifold $m) => b3CollideTriangleAndCapsule($m, 4, [v3(-1.0, 0.0, -1.0), v3(-1.0, 0.0, 2.0), v3(2.0, 0.0, -1.0)], new b3Capsule(v3(-0.25, 0.25, 0.25), v3(0.25, 0.25, 0.25), 0.5), b3_emptyDistanceCache())],
    ['triangle and hull', fn (b3LocalManifold $m) => b3CollideTriangleAndHull($m, 4, v3(-1.0, 0.0, -1.0), v3(-1.0, 0.0, 2.0), v3(2.0, 0.0, -1.0), b3MakeOffsetBoxHull(0.5, 0.5, 0.5, v3(0.0, 0.45, 0.0)), new b3SATCache(), false)],
    ['triangle and sphere', fn (b3LocalManifold $m) => b3CollideTriangleAndSphere($m, 4, [v3(-1.0, 0.0, -1.0), v3(-1.0, 0.0, 2.0), v3(2.0, 0.0, -1.0)], new b3Sphere(v3(0.0, 0.25, 0.0), 0.5))],
]);

it('solves a move against planes and clips a vector to them', function (): void {
    $floor = new b3CollisionPlane(new b3Plane(b3Vec3_axisY(), 0.0), PHP_FLOAT_MAX, 0.0, true);

    $planes = [$floor];
    $solved = b3SolvePlanes(v3(1.0, -1.0, 0.0), $planes, 1);
    $clipped = b3ClipVector(v3(1.0, -1.0, 0.0), $planes, 1);

    // Box3D adds its linear slop, 0.005 m, to each plane's separation.
    expect($solved->delta->y)->toEqualWithDelta(-0.005, 1e-5)
        ->and($solved->delta->x)->toEqualWithDelta(1.0, 1e-4)
        ->and($solved->iterationCount)->toBeGreaterThan(0)
        ->and(xyz($clipped))->toBe([1.0, 0.0, 0.0]);
});
