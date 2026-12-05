<?php

declare(strict_types=1);

// Box3D v0.1.0 src/test/test_collision.c, CollisionTest. TestRayAABBIntersection calls
// b3RayCastAABB from the private src/aabb.h and has no public equivalent. The BOX3D_DOUBLE_PRECISION
// blocks are left out with that macro, which this build does not define.

it('AABBTest', function (): void {
    $a = new b3AABB(v3(-1.0, -1.0, -1.0), v3(-2.0, -2.0, -2.0));
    expect(b3IsValidAABB($a))->toBeFalse();

    $a->upperBound = v3(1.0, 1.0, 0.0);
    expect(b3IsValidAABB($a))->toBeTrue();

    $b = new b3AABB(v3(2.0, 2.0, 0.0), v3(4.0, 4.0, 0.0));
    expect(b3AABB_Overlaps($a, $b))->toBeFalse()
        ->and(b3AABB_Contains($a, $b))->toBeFalse();
});

it('LargeWorldManifoldTest', function (): void {
    $boxA = b3MakeBoxHull(0.5, 0.5, 0.5);
    $boxB = b3MakeBoxHull(0.5, 0.5, 0.5);

    $xfAo = b3Transform_identity();
    $xfBo = new b3Transform(b3OffsetPos(b3Vec3_zero(), v3(0.9, 0.0, 0.0)), b3Quat_identity());

    $mOrigin = new b3LocalManifold();
    b3CollideHulls($mOrigin, 8, $boxA, $boxB, b3InvMulWorldTransforms($xfAo, $xfBo), new b3SATCache());

    expect($mOrigin->pointCount)->toBe(4);
    foreach ($mOrigin->points as $point) {
        expect($point->separation)->toEqualWithDelta(-0.1, 0.01);
    }
});

// b3ComputeFatShapeAABB is private; for a hull with no extra margin it is b3ComputeHullAABB.
it('LargeWorldAABBTest', function (): void {
    $aabbOrigin = b3ComputeHullAABB(b3MakeBoxHull(0.5, 0.5, 0.5), b3Transform_identity());

    expect($aabbOrigin->lowerBound->x)->toEqualWithDelta(-0.5, FLT_EPSILON)
        ->and($aabbOrigin->lowerBound->y)->toEqualWithDelta(-0.5, FLT_EPSILON)
        ->and($aabbOrigin->lowerBound->z)->toEqualWithDelta(-0.5, FLT_EPSILON)
        ->and($aabbOrigin->upperBound->x)->toEqualWithDelta(0.5, FLT_EPSILON)
        ->and($aabbOrigin->upperBound->y)->toEqualWithDelta(0.5, FLT_EPSILON)
        ->and($aabbOrigin->upperBound->z)->toEqualWithDelta(0.5, FLT_EPSILON);
});
