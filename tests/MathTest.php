<?php

declare(strict_types=1);

it('returns a fresh constant vector, quaternion, matrix, and transform on every call', function (): void {
    $zero = b3Vec3_zero();
    $zero->x = 5.0;

    expect(xyz(b3Vec3_zero()))->toBe([0.0, 0.0, 0.0])
        ->and(xyz(b3Vec3_one()))->toBe([1.0, 1.0, 1.0])
        ->and(xyz(b3Vec3_axisX()))->toBe([1.0, 0.0, 0.0])
        ->and(xyz(b3Vec3_axisY()))->toBe([0.0, 1.0, 0.0])
        ->and(xyz(b3Vec3_axisZ()))->toBe([0.0, 0.0, 1.0])
        ->and(xyz(b3Pos_zero()))->toBe([0.0, 0.0, 0.0])
        ->and(b3Quat_identity()->s)->toBe(1.0)
        ->and(b3Transform_identity()->q->s)->toBe(1.0)
        ->and(b3WorldTransform_identity()->q->s)->toBe(1.0)
        ->and(rows(b3Mat3_zero()))->toBe(array_fill(0, 9, 0.0))
        ->and(rows(b3Mat3_identity()))->toBe([1.0, 0.0, 0.0, 0.0, 1.0, 0.0, 0.0, 0.0, 1.0]);
});

it('clamps, compares, and interpolates scalars', function (): void {
    $cos_sin = b3ComputeCosSin(0.0);

    expect(b3MinInt(3, -2))->toBe(-2)
        ->and(b3MaxInt(3, -2))->toBe(3)
        ->and(b3ClampInt(9, 0, 5))->toBe(5)
        ->and(b3IsValidFloat(1.5))->toBeTrue()
        ->and(b3IsValidFloat(NAN))->toBeFalse()
        ->and(b3AbsFloat(-2.5))->toBe(2.5)
        ->and(b3MinFloat(1.0, 2.0))->toBe(1.0)
        ->and(b3MaxFloat(1.0, 2.0))->toBe(2.0)
        ->and(b3ClampFloat(3.0, 0.0, 2.0))->toBe(2.0)
        ->and(b3LerpFloat(0.0, 4.0, 0.25))->toBe(1.0)
        ->and(b3Atan2(1.0, 1.0))->toEqualWithDelta(M_PI / 4, 1e-4)
        ->and([$cos_sin->cosine, $cos_sin->sine])->toBe([1.0, 0.0])
        ->and(b3UnwindAngle(3.0 * M_PI))->toEqualWithDelta(M_PI, 1e-5)
        ->and(b3RoundDownFloat(1.75))->toBeLessThanOrEqual(1.75)
        ->and(b3RoundUpFloat(1.75))->toBeGreaterThanOrEqual(1.75);
});

it('computes sine and cosine through the functions Box3D deprecates, with a deprecation notice', function (): void {
    $notices = [];
    set_error_handler(function (int $level, string $message) use (&$notices): bool {
        $notices[] = [$level, $message];

        return true;
    }, E_DEPRECATED);
    try {
        $sine = b3Sin(M_PI / 2);
        $cosine = b3Cos(0.0);
    } finally {
        restore_error_handler();
    }

    expect($sine)->toEqualWithDelta(1.0, 1e-5)
        ->and($cosine)->toEqualWithDelta(1.0, 1e-5)
        ->and($notices)->toBe([
            [E_DEPRECATED, 'Function b3Sin() is deprecated'],
            [E_DEPRECATED, 'Function b3Cos() is deprecated'],
        ]);
});

it('adds, scales, crosses, and measures vectors', function (): void {
    $a = v3(1.0, 2.0, 3.0);
    $b = v3(4.0, 5.0, 6.0);
    $length = 0.0;
    $unit = b3GetLengthAndNormalize($length, v3(3.0, 0.0, 4.0));

    expect(xyz(b3Add($a, $b)))->toBe([5.0, 7.0, 9.0])
        ->and(xyz(b3Sub($b, $a)))->toBe([3.0, 3.0, 3.0])
        ->and(xyz(b3Mul($a, $b)))->toBe([4.0, 10.0, 18.0])
        ->and(xyz(b3Neg($a)))->toBe([-1.0, -2.0, -3.0])
        ->and(b3Dot($a, $b))->toBe(32.0)
        ->and(b3Length(v3(3.0, 0.0, 4.0)))->toBe(5.0)
        ->and(b3LengthSquared(v3(3.0, 0.0, 4.0)))->toBe(25.0)
        ->and(b3Distance($a, $b))->toEqualWithDelta(sqrt(27.0), 1e-5)
        ->and(b3DistanceSquared($a, $b))->toBe(27.0)
        ->and(xyz(b3Normalize(v3(0.0, 0.0, 2.0))))->toBe([0.0, 0.0, 1.0])
        ->and($length)->toBe(5.0)
        ->and(xyz($unit))->toBe([0.6000000238418579, 0.0, 0.800000011920929])
        ->and(b3Dot(b3Perp($a), $a))->toEqualWithDelta(0.0, 1e-5)
        ->and(b3IsNormalized(b3Vec3_axisX()))->toBeTrue()
        ->and(xyz(b3MulAdd($a, 2.0, $b)))->toBe([9.0, 12.0, 15.0])
        ->and(xyz(b3MulSub($a, 2.0, $b)))->toBe([-7.0, -8.0, -9.0])
        ->and(xyz(b3MulSV(2.0, $a)))->toBe([2.0, 4.0, 6.0])
        ->and(xyz(b3Cross(b3Vec3_axisX(), b3Vec3_axisY())))->toBe([0.0, 0.0, 1.0])
        ->and(xyz(b3Lerp($a, $b, 0.5)))->toBe([2.5, 3.5, 4.5])
        ->and(xyz(b3Blend2(2.0, $a, 1.0, $b)))->toBe([6.0, 9.0, 12.0])
        ->and(xyz(b3Abs(v3(-1.0, 2.0, -3.0))))->toBe([1.0, 2.0, 3.0])
        ->and(xyz(b3Sign(v3(-2.0, 2.0, -0.5))))->toBe([-1.0, 1.0, -1.0])
        ->and(xyz(b3Min($a, v3(0.0, 9.0, 3.0))))->toBe([0.0, 2.0, 3.0])
        ->and(xyz(b3Max($a, v3(0.0, 9.0, 3.0))))->toBe([1.0, 9.0, 3.0])
        ->and(xyz(b3Clamp(v3(-1.0, 5.0, 2.0), b3Vec3_zero(), v3(3.0, 3.0, 3.0))))->toBe([0.0, 3.0, 2.0])
        // b3SafeScale keeps each component at least B3_MIN_SCALE (0.01) from zero, with its sign.
        ->and(xyz(b3SafeScale(v3(0.0, -3.0, 0.001))))->toBe([0.009999999776482582, -3.0, 0.009999999776482582]);
});

it('builds, rotates by, and decomposes quaternions', function (): void {
    $quarter = b3MakeQuatFromAxisAngle(b3Vec3_axisZ(), M_PI / 2);
    $radians = 0.0;
    $axis = b3GetAxisAngle($radians, $quarter);
    // Box3D's twist is the rotation around the z-axis, its swing the rest.
    $twist = b3MakeQuatFromAxisAngle(b3Vec3_axisZ(), 0.5);

    expect(b3IsNormalizedQuat($quarter))->toBeTrue()
        ->and(b3RotateVector($quarter, b3Vec3_axisX())->y)->toEqualWithDelta(1.0, 1e-5)
        ->and(b3InvRotateVector($quarter, b3Vec3_axisY())->x)->toEqualWithDelta(1.0, 1e-5)
        ->and(b3DotQuat($quarter, $quarter))->toEqualWithDelta(1.0, 1e-5)
        ->and(b3GetQuatAngle(b3MulQuat($quarter, $quarter)))->toEqualWithDelta(M_PI, 1e-4)
        ->and(b3GetQuatAngle(b3InvMulQuat($quarter, $quarter)))->toEqualWithDelta(0.0, 1e-4)
        ->and(b3Conjugate($quarter)->v->z)->toEqualWithDelta(-$quarter->v->z, 1e-6)
        ->and(b3NegateQuat($quarter)->s)->toEqualWithDelta(-$quarter->s, 1e-6)
        ->and(b3NormalizeQuat(new b3Quat(v3(0.0, 0.0, 0.0), 2.0))->s)->toBe(1.0)
        ->and($radians)->toEqualWithDelta(M_PI / 2, 1e-4)
        ->and($axis->z)->toEqualWithDelta(1.0, 1e-5)
        ->and(b3MakeQuatFromMatrix(b3MakeMatrixFromQuat($quarter))->s)->toEqualWithDelta($quarter->s, 1e-5)
        ->and(b3RotateVector(b3ComputeQuatBetweenUnitVectors(b3Vec3_axisX(), b3Vec3_axisY()), b3Vec3_axisX())->y)->toEqualWithDelta(1.0, 1e-5)
        // b3GetTwistAngle goes through b3Atan2, an 11-bit approximation.
        ->and(b3GetTwistAngle($twist))->toEqualWithDelta(0.5, 0.01)
        ->and(b3GetSwingAngle($twist))->toEqualWithDelta(0.0, 1e-4)
        ->and(b3GetQuatAngle(b3NLerp(b3Quat_identity(), $quarter, 1.0)))->toEqualWithDelta(M_PI / 2, 1e-4);
});

it('composes, inverts, and applies transforms in local and world space', function (): void {
    $t = new b3Transform(v3(1.0, 2.0, 3.0), b3MakeQuatFromAxisAngle(b3Vec3_axisY(), M_PI / 2));
    $u = new b3Transform(v3(-1.0, 0.0, 0.0), b3Quat_identity());
    $point = v3(1.0, 0.0, 0.0);

    expect(b3TransformPoint(b3MulTransforms($t, $u), $point)->x)->toEqualWithDelta(b3TransformPoint($t, b3TransformPoint($u, $point))->x, 1e-5)
        ->and(b3InvTransformPoint($t, b3TransformPoint($t, $point))->x)->toEqualWithDelta(1.0, 1e-5)
        ->and(b3MulTransforms($t, b3InvertTransform($t))->p->x)->toEqualWithDelta(0.0, 1e-5)
        ->and(b3InvMulTransforms($t, $t)->p->y)->toEqualWithDelta(0.0, 1e-5)
        ->and(xyz(b3ToPos($point)))->toBe([1.0, 0.0, 0.0])
        ->and(xyz(b3ToVec3($point)))->toBe([1.0, 0.0, 0.0])
        ->and(xyz(b3SubPos(v3(3.0, 3.0, 3.0), $point)))->toBe([2.0, 3.0, 3.0])
        ->and(xyz(b3OffsetPos($point, v3(1.0, 1.0, 1.0))))->toBe([2.0, 1.0, 1.0])
        ->and(xyz(b3LerpPosition(b3Vec3_zero(), v3(2.0, 2.0, 2.0), 0.5)))->toBe([1.0, 1.0, 1.0])
        ->and(b3InvTransformWorldPoint($t, b3TransformWorldPoint($t, $point))->x)->toEqualWithDelta(1.0, 1e-5)
        ->and(b3MulWorldTransforms($t, b3InvMulWorldTransforms($t, $u))->p->x)->toEqualWithDelta(-1.0, 1e-5)
        ->and(b3ToRelativeTransform($t, v3(1.0, 0.0, 0.0))->p->x)->toEqualWithDelta(0.0, 1e-5)
        ->and(b3MakeWorldTransform($t)->p->z)->toBe(3.0);
});

it('multiplies, inverts, and solves 3 by 3 matrices', function (): void {
    $m = new b3Matrix3(v3(2.0, 0.0, 0.0), v3(0.0, 4.0, 0.0), v3(0.0, 0.0, 8.0));

    expect(b3Det($m))->toBe(64.0)
        ->and(xyz(b3MulMV($m, v3(1.0, 1.0, 1.0))))->toBe([2.0, 4.0, 8.0])
        ->and(rows(b3NegateMat3($m))[0])->toBe(-2.0)
        ->and(rows(b3AddMM($m, $m))[4])->toBe(8.0)
        ->and(rows(b3SubMM($m, $m)))->toBe(array_fill(0, 9, 0.0))
        ->and(rows(b3MulSM(0.5, $m))[8])->toBe(4.0)
        ->and(rows(b3MulMM($m, b3InvertMatrix($m))))->toBe([1.0, 0.0, 0.0, 0.0, 1.0, 0.0, 0.0, 0.0, 1.0])
        ->and(rows(b3Transpose(new b3Matrix3(v3(1.0, 2.0, 3.0), b3Vec3_zero(), b3Vec3_zero())))[3])->toBe(2.0)
        ->and(xyz(b3Solve3($m, v3(2.0, 4.0, 8.0))))->toBe([1.0, 1.0, 1.0])
        ->and(rows(b3InvertT($m))[0])->toBe(0.5)
        ->and(rows(b3AbsMatrix3(b3NegateMat3($m)))[0])->toBe(2.0)
        ->and(rows(b3MakeMatrixFromQuat(b3Quat_identity())))->toBe([1.0, 0.0, 0.0, 0.0, 1.0, 0.0, 0.0, 0.0, 1.0])
        ->and(rows(b3Steiner(2.0, v3(1.0, 0.0, 0.0)))[4])->toBe(2.0);
});

it('builds, combines, and tests bounding boxes', function (): void {
    $made = b3MakeAABB([v3(0.0, 0.0, 0.0), v3(1.0, 2.0, 3.0)], 2, 0.5);
    $unit = box(0.0, 1.0);

    expect(xyz($made->lowerBound))->toBe([-0.5, -0.5, -0.5])
        ->and(xyz($made->upperBound))->toBe([1.5, 2.5, 3.5])
        ->and(b3AABB_Contains(box(-1.0, 2.0), $unit))->toBeTrue()
        ->and(b3AABB_Area($unit))->toBe(6.0)
        ->and(xyz(b3AABB_Center($unit)))->toBe([0.5, 0.5, 0.5])
        ->and(xyz(b3AABB_Extents($unit)))->toBe([0.5, 0.5, 0.5])
        ->and(xyz(b3AABB_Union($unit, box(2.0, 3.0))->upperBound))->toBe([3.0, 3.0, 3.0])
        ->and(xyz(b3AABB_Inflate($unit, 1.0)->lowerBound))->toBe([-1.0, -1.0, -1.0])
        ->and(b3AABB_Overlaps($unit, box(0.5, 2.0)))->toBeTrue()
        ->and(b3AABB_Overlaps($unit, box(2.0, 3.0)))->toBeFalse()
        ->and(b3AABB_Transform(new b3Transform(v3(1.0, 0.0, 0.0), b3Quat_identity()), $unit)->lowerBound->x)->toBe(1.0)
        ->and(b3OffsetAABB($unit, v3(0.0, 1.0, 0.0))->lowerBound->y)->toBe(1.0)
        ->and(xyz(b3ClosestPointToAABB(v3(5.0, 0.5, -5.0), $unit)))->toBe([1.0, 0.5, 0.0]);
});

it('measures point, line, and segment distances', function (): void {
    $line = b3LineDistance(v3(0.0, 0.0, 0.0), b3Vec3_axisX(), v3(0.0, 1.0, 0.0), b3Vec3_axisZ());
    $segment = b3SegmentDistance(v3(0.0, 0.0, 0.0), v3(2.0, 0.0, 0.0), v3(1.0, 1.0, -1.0), v3(1.0, 1.0, 1.0));

    expect(xyz(b3PointToSegmentDistance(v3(0.0, 0.0, 0.0), v3(2.0, 0.0, 0.0), v3(1.0, 1.0, 0.0))))->toBe([1.0, 0.0, 0.0])
        ->and($line->point2->y)->toBe(1.0)
        ->and($segment->fraction1)->toBe(0.5)
        ->and($segment->fraction2)->toBe(0.5)
        ->and(b3Distance($segment->point1, $segment->point2))->toBe(1.0);
});

it('checks vectors, quaternions, matrices, boxes, planes, and transforms for validity', function (): void {
    $bad = v3(NAN, 0.0, 0.0);

    expect(b3IsValidVec3(b3Vec3_one()))->toBeTrue()
        ->and(b3IsValidVec3($bad))->toBeFalse()
        ->and(b3IsValidQuat(b3Quat_identity()))->toBeTrue()
        ->and(b3IsValidTransform(b3Transform_identity()))->toBeTrue()
        ->and(b3IsValidMatrix3(b3Mat3_identity()))->toBeTrue()
        ->and(b3IsValidAABB(box(0.0, 1.0)))->toBeTrue()
        ->and(b3IsValidAABB(new b3AABB(b3Vec3_one(), b3Vec3_zero())))->toBeFalse()
        ->and(b3IsBoundedAABB(box(0.0, 1.0)))->toBeTrue()
        ->and(b3IsSaneAABB(box(0.0, 1.0)))->toBeTrue()
        ->and(b3IsValidPlane(new b3Plane(b3Vec3_axisY(), 0.0)))->toBeTrue()
        ->and(b3IsValidPosition($bad))->toBeFalse()
        ->and(b3IsValidWorldTransform(b3WorldTransform_identity()))->toBeTrue();
});

it('sets the process-global length units and stall threshold and restores them', function (): void {
    $units = b3GetLengthUnitsPerMeter();
    $stall = b3GetStallThreshold();

    b3SetLengthUnitsPerMeter(100.0);
    b3SetStallThreshold(2.5);
    $set = [b3GetLengthUnitsPerMeter(), b3GetStallThreshold()];
    b3SetLengthUnitsPerMeter($units);
    b3SetStallThreshold($stall);

    expect($set)->toBe([100.0, 2.5])
        ->and(b3GetLengthUnitsPerMeter())->toBe($units);
});
