<?php

declare(strict_types=1);

// Box3D v0.1.0 src/test/test_distance.c, DistanceTest.

/** @return list<b3Vec3> */
function distanceSquare(): array
{
    return [v3(-1.0, -1.0, 0.0), v3(1.0, -1.0, 0.0), v3(1.0, 1.0, 0.0), v3(-1.0, 1.0, 0.0)];
}

/** @return list<b3Vec3> */
function distanceSegment(): array
{
    return [v3(2.0, -1.0, 0.0), v3(2.0, 1.0, 0.0)];
}

it('SegmentDistanceTest', function (): void {
    $result = b3SegmentDistance(v3(-1.0, -1.0, 0.0), v3(-1.0, 1.0, 0.0), v3(2.0, 0.0, 0.0), v3(1.0, 0.0, 0.0));

    expect($result->fraction1)->toEqualWithDelta(0.5, FLT_EPSILON)
        ->and($result->fraction2)->toEqualWithDelta(1.0, FLT_EPSILON)
        ->and($result->point1->x)->toEqualWithDelta(-1.0, FLT_EPSILON)
        ->and($result->point1->y)->toEqualWithDelta(0.0, FLT_EPSILON)
        ->and($result->point1->z)->toEqualWithDelta(0.0, FLT_EPSILON)
        ->and($result->point2->x)->toEqualWithDelta(1.0, FLT_EPSILON)
        ->and($result->point2->y)->toEqualWithDelta(0.0, FLT_EPSILON)
        ->and($result->point2->z)->toEqualWithDelta(0.0, FLT_EPSILON);
});

it('ShapeDistanceTest', function (): void {
    $input = new b3DistanceInput(
        new b3ShapeProxy(distanceSquare(), 4, 0.0),
        new b3ShapeProxy(distanceSegment(), 2, 0.0),
        b3Transform_identity(),
        false,
    );

    $simplexes = null;
    $output = b3ShapeDistance($input, b3_emptyDistanceCache(), $simplexes, 0);

    expect($output->distance)->toEqualWithDelta(1.0, FLT_EPSILON);
});

it('ShapeCastTest', function (): void {
    $input = new b3ShapeCastPairInput(
        new b3ShapeProxy(distanceSquare(), 4, 0.0),
        new b3ShapeProxy(distanceSegment(), 2, 0.0),
        b3Transform_identity(),
        v3(-2.0, 0.0, 0.0),
        1.0,
        false,
    );

    $output = b3ShapeCast($input);

    expect($output->hit)->toBeTrue()
        ->and($output->fraction)->toEqualWithDelta(0.5, 0.005);
});

it('TimeOfImpactTest', function (): void {
    $input = new b3TOIInput(
        new b3ShapeProxy(distanceSquare(), 4, 0.0),
        new b3ShapeProxy(distanceSegment(), 2, 0.0),
        new b3Sweep(b3Vec3_zero(), b3Vec3_zero(), b3Vec3_zero(), b3Quat_identity(), b3Quat_identity()),
        new b3Sweep(b3Vec3_zero(), b3Vec3_zero(), v3(-2.0, 0.0, 0.0), b3Quat_identity(), b3Quat_identity()),
        1.0,
    );

    $output = b3TimeOfImpact($input);

    expect($output->state)->toBe(b3_toiStateHit)
        ->and($output->fraction)->toEqualWithDelta(0.5, 0.005);
});
