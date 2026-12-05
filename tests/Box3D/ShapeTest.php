<?php

declare(strict_types=1);

// Box3D v0.1.0 src/test/test_shape.c, ShapeTest. Box3D computes its expected values in float; the
// port rounds each step with f32() where a tolerance of FLT_EPSILON leaves no room for double.
// PointInShapeTest is compiled out (#if 0) in Box3D and is not run there either.

function shapeCapsule(): b3Capsule
{
    return new b3Capsule(v3(-1.0, 0.0, 0.0), v3(1.0, 0.0, 0.0), 1.0);
}

function shapeSphere(): b3Sphere
{
    return new b3Sphere(v3(1.0, 0.0, 0.0), 1.0);
}

function shapeBox(): b3BoxHull
{
    return b3MakeBoxHull(1.0, 1.0, 1.0);
}

function shapeRayCapsule(): b3Capsule
{
    return new b3Capsule(v3(-2.0, 0.0, 0.0), v3(2.0, 0.0, 0.0), 1.0);
}

function shapeUnitSphere(): b3Sphere
{
    return new b3Sphere(v3(0.0, 0.0, 0.0), 1.0);
}

function shapeRay(b3Vec3 $origin, b3Vec3 $translation, float $maxFraction = 1.0): b3RayCastInput
{
    return new b3RayCastInput($origin, $translation, $maxFraction);
}

function expectMatrixSmall(b3Matrix3 $d, float $tolerance): void
{
    foreach ([$d->cx, $d->cy, $d->cz] as $column) {
        expect(xyz($column))->toEqualWithDelta([0.0, 0.0, 0.0], $tolerance);
    }
}

/** Box3D's CheckCastHit. */
function expectCastHit(b3CastOutput $out, b3RayCastInput $input, b3Vec3 $point, b3Vec3 $normal, float $fraction, float $tolerance): void
{
    expect($out->hit)->toBeTrue()
        ->and($out->fraction)->toEqualWithDelta($fraction, $tolerance)
        ->and(xyz($out->point))->toEqualWithDelta(xyz($point), $tolerance)
        ->and(xyz($out->normal))->toEqualWithDelta(xyz($normal), $tolerance);

    $onRay = b3MulAdd($input->origin, $out->fraction, $input->translation);
    expect(b3Distance($out->point, $onRay))->toBeLessThanOrEqual($tolerance);
}

/** Box3D's CheckInitialOverlap. */
function expectInitialOverlap(b3CastOutput $out, b3Vec3 $origin): void
{
    expect($out->hit)->toBeTrue()
        ->and($out->fraction)->toBe(0.0)
        ->and(b3Distance($out->point, $origin))->toBeLessThanOrEqual(FLT_EPSILON)
        ->and(xyz($out->normal))->toBe([0.0, 0.0, 0.0]);
}

it('ShapeMassTest', function (): void {
    $sphere = shapeSphere();
    $box = shapeBox();

    // Sphere
    $md = b3ComputeSphereMass($sphere, 1.0);
    $mass = f32(f32(4.0 / 3.0) * B3_PI);
    expect($md->mass)->toEqualWithDelta($mass, FLT_EPSILON)
        ->and($md->center->x)->toBe(1.0)
        ->and($md->center->y)->toBe(0.0);

    $inertia = f32(f32(2.0 / 5.0) * $mass);
    expect($md->inertia->cx->x)->toEqualWithDelta($inertia, FLT_EPSILON)
        ->and($md->inertia->cy->y)->toEqualWithDelta($inertia, FLT_EPSILON)
        ->and($md->inertia->cz->z)->toEqualWithDelta($inertia, FLT_EPSILON);

    // Analytic box hull
    $md = b3ComputeHullMass($box, 1.0);
    $mass = 8.0;
    expect($md->mass)->toEqualWithDelta($mass, FLT_EPSILON)
        ->and(xyz($md->center))->toEqualWithDelta([0.0, 0.0, 0.0], FLT_EPSILON);
    $inertia = f32(f32(f32(1.0 / 12.0) * $mass) * 8.0);
    expect($md->inertia->cx->x)->toEqualWithDelta($inertia, 2.0 * FLT_EPSILON)
        ->and($md->inertia->cy->y)->toEqualWithDelta($inertia, 2.0 * FLT_EPSILON)
        ->and($md->inertia->cz->z)->toEqualWithDelta($inertia, 2.0 * FLT_EPSILON);

    // Translated box
    $offset = v3(0.4, -0.7, 0.1);
    $b1 = b3MakeBoxHull(0.25, 0.5, 0.3);
    $b2 = b3MakeTransformedBoxHull(0.25, 0.5, 0.3, new b3Transform($offset, b3Quat_identity()));
    $m1 = b3ComputeHullMass($b1, 1.0);
    $m2 = b3ComputeHullMass($b2, 1.0);
    expect($m1->mass)->toEqualWithDelta($m2->mass, FLT_EPSILON);
    expectMatrixSmall(b3SubMM($b1->centralInertia, $b2->centralInertia), FLT_EPSILON);
    expect(xyz($m2->center))->toEqualWithDelta(array_map(f32(...), xyz($offset)), FLT_EPSILON);

    // Rotated box
    $q = b3ComputeQuatBetweenUnitVectors(b3Vec3_axisY(), b3Vec3_axisZ());
    $b1 = b3MakeTransformedBoxHull(0.25, 0.5, 0.3, new b3Transform(b3Vec3_zero(), $q));
    $b2 = b3MakeBoxHull(0.25, 0.3, 0.5);
    $m1 = b3ComputeHullMass($b1, 1.0);
    $m2 = b3ComputeHullMass($b2, 1.0);
    expect($m1->mass)->toEqualWithDelta($m2->mass, FLT_EPSILON);
    expectMatrixSmall(b3SubMM($b1->centralInertia, $b2->centralInertia), FLT_EPSILON);
    expect(xyz($m1->center))->toEqualWithDelta(xyz($m2->center), FLT_EPSILON);

    // Transformed box
    $b1 = b3MakeTransformedBoxHull(0.25, 0.5, 0.3, new b3Transform($offset, $q));
    $b2 = b3MakeBoxHull(0.25, 0.3, 0.5);
    $m1 = b3ComputeHullMass($b1, 1.0);
    $m2 = b3ComputeHullMass($b2, 1.0);
    expect($m1->mass)->toEqualWithDelta($m2->mass, FLT_EPSILON);
    expectMatrixSmall(b3SubMM($b1->centralInertia, $b2->centralInertia), FLT_EPSILON);
    expect(xyz($m1->center))->toEqualWithDelta(array_map(f32(...), xyz($offset)), FLT_EPSILON);

    // Capsule
    $capsule = shapeCapsule();
    $radius = $capsule->radius;
    $length = b3Distance($capsule->center1, $capsule->center2);
    $md = b3ComputeCapsuleMass($capsule, 1.0);

    // Box that fully contains the capsule: an upper bound on its mass.
    $mdUpper = b3ComputeHullMass(b3MakeBoxHull($radius + 0.5 * $length, $radius, $radius), 1.0);

    // A hull approximating the capsule: a lower bound on its mass.
    $n = 4;
    $points = [];
    $d = B3_PI / ($n - 1.0);
    foreach ([[1.0, -0.5 * B3_PI], [-1.0, 0.5 * B3_PI]] as [$x, $angle1]) {
        for ($i = 0; $i < $n; ++$i) {
            $s1 = sin($angle1);
            $c1 = cos($angle1);
            $angle2 = -0.5 * B3_PI;
            for ($j = 0; $j < $n; ++$j) {
                $points[] = v3($x + $radius * $c1, $radius * $s1 * cos($angle2), $radius * $s1 * sin($angle2));
                $angle2 += $d;
            }
            $angle1 += $d;
        }
    }

    expect($points)->toHaveCount(2 * $n * $n);

    $hull = b3CreateHull($points, 2 * $n * $n, 2 * $n * $n);
    $mdLower = b3ComputeHullMass($hull, 1.0);

    expect($mdLower->mass)->toBeLessThan($md->mass)
        ->and($md->mass)->toBeLessThan($mdUpper->mass)
        ->and($mdLower->inertia->cx->x)->toBeLessThan($md->inertia->cx->x)
        ->and($md->inertia->cx->x)->toBeLessThan($mdUpper->inertia->cx->x)
        ->and($mdLower->inertia->cy->y)->toBeLessThan($md->inertia->cy->y)
        ->and($md->inertia->cy->y)->toBeLessThan($mdUpper->inertia->cy->y)
        ->and($mdLower->inertia->cz->z)->toBeLessThan($md->inertia->cz->z)
        ->and($md->inertia->cz->z)->toBeLessThan($mdUpper->inertia->cz->z);

    b3DestroyHull($hull);
});

it('ShapeAABBTest', function (): void {
    $b = b3ComputeSphereAABB(shapeSphere(), b3Transform_identity());
    expect([...xyz($b->lowerBound), ...xyz($b->upperBound)])->toEqualWithDelta([0.0, -1.0, -1.0, 2.0, 1.0, 1.0], FLT_EPSILON);

    $b = b3ComputeCapsuleAABB(shapeCapsule(), b3Transform_identity());
    expect([...xyz($b->lowerBound), ...xyz($b->upperBound)])->toEqualWithDelta([-2.0, -1.0, -1.0, 2.0, 1.0, 1.0], FLT_EPSILON);

    $b = b3ComputeHullAABB(shapeBox(), b3Transform_identity());
    expect([...xyz($b->lowerBound), ...xyz($b->upperBound)])->toEqualWithDelta([-1.0, -1.0, -1.0, 1.0, 1.0, 1.0], FLT_EPSILON);
});

it('RayCastShapeTest', function (): void {
    $input = shapeRay(v3(-4.0, 0.0, 0.0), v3(8.0, 0.0, 0.0));

    foreach ([
        [b3RayCastSphere(shapeSphere(), $input), 0.5],
        [b3RayCastCapsule(shapeCapsule(), $input), 1.0 / 4.0],
        [b3RayCastHull(shapeBox(), $input), 3.0 / 8.0],
    ] as [$output, $fraction]) {
        expect($output->hit)->toBeTrue()
            ->and(xyz($output->normal))->toEqualWithDelta([-1.0, 0.0, 0.0], FLT_EPSILON)
            ->and($output->fraction)->toEqualWithDelta($fraction, FLT_EPSILON);
    }
});

it('RayCastSphereHitTest', function (): void {
    $s = shapeUnitSphere();

    foreach ([
        [v3(-4.0, 0.0, 0.0), v3(8.0, 0.0, 0.0), v3(-1.0, 0.0, 0.0)],
        [v3(0.0, 4.0, 0.0), v3(0.0, -8.0, 0.0), v3(0.0, 1.0, 0.0)],
        [v3(0.0, 0.0, -4.0), v3(0.0, 0.0, 8.0), v3(0.0, 0.0, -1.0)],
    ] as [$origin, $translation, $surface]) {
        $input = shapeRay($origin, $translation);
        expectCastHit(b3RayCastSphere($s, $input), $input, $surface, $surface, 3.0 / 8.0, 1e-5);
    }

    // Offset center, hit partway along the ray.
    $input = shapeRay(v3(0.0, 0.0, 0.0), v3(10.0, 0.0, 0.0));
    expectCastHit(b3RayCastSphere(new b3Sphere(v3(5.0, 0.0, 0.0), 2.0), $input), $input, v3(3.0, 0.0, 0.0), v3(-1.0, 0.0, 0.0), 0.3, 1e-5);

    // Diagonal ray straight through the center.
    $k = 0.70710678;
    $input = shapeRay(v3(-3.0, -3.0, 0.0), v3(6.0, 6.0, 0.0));
    expectCastHit(b3RayCastSphere($s, $input), $input, v3(-$k, -$k, 0.0), v3(-$k, -$k, 0.0), 0.382149, 1e-4);
});

it('RayCastSphereMissTest', function (): void {
    $s = shapeUnitSphere();

    expect(b3RayCastSphere($s, shapeRay(v3(-4.0, 0.0, 0.0), v3(-8.0, 0.0, 0.0)))->hit)->toBeFalse()
        ->and(b3RayCastSphere($s, shapeRay(v3(-4.0, 3.0, 0.0), v3(8.0, 0.0, 0.0)))->hit)->toBeFalse()
        ->and(b3RayCastSphere($s, shapeRay(v3(-4.0, 0.0, 0.0), v3(8.0, 0.0, 0.0), 0.3))->hit)->toBeFalse();
});

it('RayCastSphereClipTest', function (): void {
    $s = shapeUnitSphere();

    expect(b3RayCastSphere($s, shapeRay(v3(-4.0, 0.0, 0.0), v3(8.0, 0.0, 0.0), 0.374))->hit)->toBeFalse();

    $out = b3RayCastSphere($s, shapeRay(v3(-4.0, 0.0, 0.0), v3(8.0, 0.0, 0.0), 0.376));
    expect($out->hit)->toBeTrue()
        ->and($out->fraction)->toEqualWithDelta(3.0 / 8.0, 1e-5);
});

it('RayCastSphereInteriorTest', function (): void {
    $s = shapeUnitSphere();

    $input = shapeRay(v3(0.3, 0.0, 0.0), v3(8.0, 0.0, 0.0));
    $out = b3RayCastSphere($s, $input);
    expect($out->hit)->toBeTrue()
        ->and($out->fraction)->toBe(0.0)
        ->and(b3Distance($out->point, $input->origin))->toBeLessThanOrEqual(FLT_EPSILON);

    $input = shapeRay(v3(0.5, 0.0, 0.0), v3(0.0, 0.0, 0.0));
    $out = b3RayCastSphere($s, $input);
    expect($out->hit)->toBeTrue()
        ->and(b3Distance($out->point, $input->origin))->toBeLessThanOrEqual(FLT_EPSILON);

    expect(b3RayCastSphere($s, shapeRay(v3(3.0, 0.0, 0.0), v3(0.0, 0.0, 0.0)))->hit)->toBeFalse();
});

it('RayCastSphereGrazeTest', function (): void {
    $s = shapeUnitSphere();

    expect(b3RayCastSphere($s, shapeRay(v3(-4.0, 0.999, 0.0), v3(8.0, 0.0, 0.0)))->hit)->toBeTrue()
        ->and(b3RayCastSphere($s, shapeRay(v3(-4.0, 1.001, 0.0), v3(8.0, 0.0, 0.0)))->hit)->toBeFalse();
});

it('RayCastCapsuleSideTest', function (): void {
    $c = shapeRayCapsule();

    foreach ([
        [v3(0.0, 3.0, 0.0), v3(0.0, -6.0, 0.0), v3(0.0, 1.0, 0.0), v3(0.0, 1.0, 0.0)],
        [v3(0.0, 0.0, 3.0), v3(0.0, 0.0, -6.0), v3(0.0, 0.0, 1.0), v3(0.0, 0.0, 1.0)],
        [v3(-1.0, 3.0, 0.0), v3(0.0, -6.0, 0.0), v3(-1.0, 1.0, 0.0), v3(0.0, 1.0, 0.0)],
    ] as [$origin, $translation, $point, $normal]) {
        $input = shapeRay($origin, $translation);
        expectCastHit(b3RayCastCapsule($c, $input), $input, $point, $normal, 1.0 / 3.0, 1e-5);
    }
});

it('RayCastCapsuleObliqueTest', function (): void {
    $input = shapeRay(v3(-3.0, 3.0, 0.0), v3(4.0, -4.0, 0.0));
    expectCastHit(b3RayCastCapsule(shapeRayCapsule(), $input), $input, v3(-1.0, 1.0, 0.0), v3(0.0, 1.0, 0.0), 0.5, 1e-4);
});

it('RayCastCapsuleCapTest', function (): void {
    $c = shapeRayCapsule();
    $k = 0.70710678;

    $input = shapeRay(v3(5.0, 0.0, 0.0), v3(-8.0, 0.0, 0.0));
    expectCastHit(b3RayCastCapsule($c, $input), $input, v3(3.0, 0.0, 0.0), v3(1.0, 0.0, 0.0), 1.0 / 4.0, 1e-5);

    $input = shapeRay(v3(4.0, 2.0, 0.0), v3(-4.0, -4.0, 0.0));
    expectCastHit(b3RayCastCapsule($c, $input), $input, v3(2.0 + $k, $k, 0.0), v3($k, $k, 0.0), 0.323223, 1e-4);

    $input = shapeRay(v3(-4.0, 2.0, 0.0), v3(4.0, -4.0, 0.0));
    expectCastHit(b3RayCastCapsule($c, $input), $input, v3(-2.0 - $k, $k, 0.0), v3(-$k, $k, 0.0), 0.323223, 1e-4);
});

it('RayCastCapsuleMissTest', function (): void {
    $c = shapeRayCapsule();

    foreach ([
        [v3(0.0, 3.0, 0.0), v3(0.0, 4.0, 0.0)],
        [v3(0.0, 4.0, 2.0), v3(0.0, -8.0, 0.0)],
        [v3(0.0, 5.0, 0.0), v3(0.0, -1.0, 0.0)],
        [v3(0.0, 3.0, 0.0), v3(8.0, 0.0, 0.0)],
        [v3(4.0, 3.0, 0.0), v3(0.0, -6.0, 0.0)],
    ] as [$origin, $translation]) {
        expect(b3RayCastCapsule($c, shapeRay($origin, $translation))->hit)->toBeFalse();
    }
});

it('RayCastCapsuleInteriorTest', function (): void {
    $c = shapeRayCapsule();

    foreach ([
        [v3(0.0, 0.0, 0.0), v3(0.0, -5.0, 0.0)],
        [v3(2.5, 0.0, 0.0), v3(0.0, 0.0, 5.0)],
    ] as [$origin, $translation]) {
        $input = shapeRay($origin, $translation);
        $out = b3RayCastCapsule($c, $input);
        expect($out->hit)->toBeTrue()
            ->and($out->fraction)->toBe(0.0)
            ->and(b3Distance($out->point, $input->origin))->toBeLessThanOrEqual(FLT_EPSILON);
    }

    $input = shapeRay(v3(0.0, 0.0, 0.0), v3(0.0, 0.0, 0.0));
    $out = b3RayCastCapsule($c, $input);
    expect($out->hit)->toBeTrue()
        ->and(b3Distance($out->point, $input->origin))->toBeLessThanOrEqual(FLT_EPSILON);

    expect(b3RayCastCapsule($c, shapeRay(v3(0.0, 3.0, 0.0), v3(0.0, 0.0, 0.0)))->hit)->toBeFalse();
});

it('RayCastCapsuleDegenerateTest', function (): void {
    $c = new b3Capsule(v3(0.0, 0.0, 0.0), v3(0.0, 0.0, 0.0), 1.0);
    $input = shapeRay(v3(-4.0, 0.0, 0.0), v3(8.0, 0.0, 0.0));
    expectCastHit(b3RayCastCapsule($c, $input), $input, v3(-1.0, 0.0, 0.0), v3(-1.0, 0.0, 0.0), 3.0 / 8.0, 1e-5);
});

it('RayCastCapsuleClipTest', function (): void {
    $c = shapeRayCapsule();

    expect(b3RayCastCapsule($c, shapeRay(v3(0.0, 3.0, 0.0), v3(0.0, -6.0, 0.0), 0.3))->hit)->toBeFalse();

    $out = b3RayCastCapsule($c, shapeRay(v3(0.0, 3.0, 0.0), v3(0.0, -6.0, 0.0), 0.5));
    expect($out->hit)->toBeTrue()
        ->and($out->fraction)->toEqualWithDelta(1.0 / 3.0, 1e-5);
});

it('RayCastCapsuleParallelTest', function (): void {
    $axisY = new b3Capsule(v3(0.0, 0.0, 0.0), v3(0.0, 10.0, 0.0), 1.0);
    $input = shapeRay(v3(1.0001, 100.0, 0.0), v3(-0.001, -200.0, 0.0));
    $out = b3RayCastCapsule($axisY, $input);
    expect($out->hit)->toBeTrue();

    $onSeg = b3PointToSegmentDistance($axisY->center1, $axisY->center2, $out->point);
    expect(b3Distance($out->point, $onSeg) - $axisY->radius)->toEqualWithDelta(0.0, 1e-3);
    $onRay = b3MulAdd($input->origin, $out->fraction, $input->translation);
    expect(b3Distance($out->point, $onRay))->toBeLessThanOrEqual(1e-3);

    $rayCapsule = shapeRayCapsule();
    $out = b3RayCastCapsule($rayCapsule, shapeRay(v3(-1000.0, 1.0001, 0.0), v3(2000.0, -0.001, 0.0)));
    expect($out->hit)->toBeTrue();
    $onSeg = b3PointToSegmentDistance($rayCapsule->center1, $rayCapsule->center2, $out->point);
    expect(b3Distance($out->point, $onSeg) - $rayCapsule->radius)->toEqualWithDelta(0.0, 1e-3);

    expect(b3RayCastCapsule($rayCapsule, shapeRay(v3(0.0, 3.0, 0.0), v3(8.0, 0.0, 0.0)))->hit)->toBeFalse();
});

it('RayCastOverlapConventionTest', function (): void {
    $zero = v3(0.0, 0.0, 0.0);
    $ray = v3(8.0, 0.0, 0.0);

    foreach ([
        ['b3RayCastSphere', shapeUnitSphere(), v3(0.2, 0.0, 0.0), v3(3.0, 0.0, 0.0)],
        ['b3RayCastCapsule', shapeRayCapsule(), v3(0.0, 0.0, 0.0), v3(0.0, 3.0, 0.0)],
        ['b3RayCastHull', shapeBox(), v3(0.3, 0.2, 0.1), v3(3.0, 0.0, 0.0)],
    ] as [$cast, $shape, $inside, $outside]) {
        expectInitialOverlap($cast($shape, shapeRay($inside, $ray)), $inside);
        expectInitialOverlap($cast($shape, shapeRay($inside, $zero)), $inside);
        expect($cast($shape, shapeRay($outside, $zero))->hit)->toBeFalse();
    }
});

/** Box3D's SphereHitError: the double precision distance to the analytic first hit of the same float ray. */
function shapeSphereHitError(b3Sphere $shape, b3RayCastInput $input, b3Vec3 $point): float
{
    $r = $shape->radius;
    $sx = $input->origin->x - $shape->center->x;
    $sy = $input->origin->y - $shape->center->y;
    $sz = $input->origin->z - $shape->center->z;
    [$tx, $ty, $tz] = xyz($input->translation);
    $len = sqrt($tx * $tx + $ty * $ty + $tz * $tz);
    [$dx, $dy, $dz] = [$tx / $len, $ty / $len, $tz / $len];
    $b = $sx * $dx + $sy * $dy + $sz * $dz;
    $c = $sx * $sx + $sy * $sy + $sz * $sz - $r * $r;
    $t = -$b - sqrt($b * $b - $c);
    $ex = $point->x - ($input->origin->x + $t * $dx);
    $ey = $point->y - ($input->origin->y + $t * $dy);
    $ez = $point->z - ($input->origin->z + $t * $dz);

    return sqrt($ex * $ex + $ey * $ey + $ez * $ez);
}

/** Box3D's CapsuleHitError: the same against the infinite cylinder, where the hit lands on the side. */
function shapeCapsuleHitError(b3Capsule $shape, b3RayCastInput $input, b3Vec3 $point): float
{
    $ax = $shape->center2->x - $shape->center1->x;
    $ay = $shape->center2->y - $shape->center1->y;
    $az = $shape->center2->z - $shape->center1->z;
    $alen = sqrt($ax * $ax + $ay * $ay + $az * $az);
    [$ax, $ay, $az] = [$ax / $alen, $ay / $alen, $az / $alen];

    $sx = $input->origin->x - $shape->center1->x;
    $sy = $input->origin->y - $shape->center1->y;
    $sz = $input->origin->z - $shape->center1->z;
    [$tx, $ty, $tz] = xyz($input->translation);
    $tlen = sqrt($tx * $tx + $ty * $ty + $tz * $tz);
    [$dx, $dy, $dz] = [$tx / $tlen, $ty / $tlen, $tz / $tlen];

    $sa = $sx * $ax + $sy * $ay + $sz * $az;
    $da = $dx * $ax + $dy * $ay + $dz * $az;
    [$spx, $spy, $spz] = [$sx - $sa * $ax, $sy - $sa * $ay, $sz - $sa * $az];
    [$dpx, $dpy, $dpz] = [$dx - $da * $ax, $dy - $da * $ay, $dz - $da * $az];
    $a = $dpx * $dpx + $dpy * $dpy + $dpz * $dpz;
    $b = 2.0 * ($spx * $dpx + $spy * $dpy + $spz * $dpz);
    $r = $shape->radius;
    $c = $spx * $spx + $spy * $spy + $spz * $spz - $r * $r;
    $tau = (-$b - sqrt($b * $b - 4.0 * $a * $c)) / (2.0 * $a);
    $ex = $point->x - ($input->origin->x + $tau * $dx);
    $ey = $point->y - ($input->origin->y + $tau * $dy);
    $ez = $point->z - ($input->origin->z + $tau * $dz);

    return sqrt($ex * $ex + $ey * $ey + $ez * $ez);
}

it('RayCastFarOriginTest', function (): void {
    $rayMiss = 1.0e30;
    $s = shapeUnitSphere();
    $c = shapeRayCapsule();

    $h = v3(0.0, 0.0, 1.0);
    $offsets = [-0.7, 0.0, 0.7];
    $distances = [1e1, 1e2, 1e3, 1e4, 1e5, 1e6, 1e7];

    $worstSphere = [];
    $worstCapsule = [];
    foreach ($distances as $i => $d) {
        $maxS = 0.0;
        $maxC = 0.0;

        foreach ($offsets as $a) {
            foreach ($offsets as $b) {
                $u = b3Normalize(v3($a, $b, 1.0));
                $input = shapeRay(b3MulAdd($h, $d, $u), b3MulSV(-2.0 * $d, $u));

                $os = b3RayCastSphere($s, $input);
                $oc = b3RayCastCapsule($c, $input);

                $maxS = max($maxS, $os->hit ? shapeSphereHitError($s, $input, $os->point) : $rayMiss);
                $maxC = max($maxC, $oc->hit ? shapeCapsuleHitError($c, $input, $oc->point) : $rayMiss);
            }
        }

        $worstSphere[$i] = $maxS;
        $worstCapsule[$i] = $maxC;
    }

    // Box3D leaves the 1e7 row unasserted: there the origin's float ULP exceeds the unit radius.
    foreach ($distances as $i => $d) {
        if ($d < 1.0e7) {
            $floor = 16.0 * $d * FLT_EPSILON + 2.0e-6;
            expect($worstSphere[$i])->toBeLessThan($floor)
                ->and($worstCapsule[$i])->toBeLessThan($floor);
        }
    }

    expect($worstSphere[5])->toBeLessThan(0.5)
        ->and($worstCapsule[5])->toBeLessThan(0.5);
});
