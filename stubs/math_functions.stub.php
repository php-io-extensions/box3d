<?php

/** @generate-class-entries */

/** https://en.wikipedia.org/wiki/Pi */
/**
 * @var float
 * @cvalue B3_PI
 */
const B3_PI = UNKNOWN;

/** Convenience macro to convert from degrees to radians. */
/**
 * @var float
 * @cvalue B3_DEG_TO_RAD
 */
const B3_DEG_TO_RAD = UNKNOWN;

/** Convenience macro to convert from radians to degrees. */
/**
 * @var float
 * @cvalue B3_RAD_TO_DEG
 */
const B3_RAD_TO_DEG = UNKNOWN;

/** Minimum scale used for scaling collision meshes, etc. */
/**
 * @var float
 * @cvalue B3_MIN_SCALE
 */
const B3_MIN_SCALE = UNKNOWN;

final class b3Vec2
{
    public float $x = 0.0;

    public float $y = 0.0;

    public function __construct(float $x = 0.0, float $y = 0.0) {}
}

final class b3Vec3
{
    public float $x = 0.0;

    public float $y = 0.0;

    public float $z = 0.0;

    public function __construct(float $x = 0.0, float $y = 0.0, float $z = 0.0) {}
}

final class b3CosSin
{
    public float $cosine = 0.0;

    public float $sine = 0.0;

    public function __construct(float $cosine = 0.0, float $sine = 0.0) {}
}

final class b3Quat
{
    public b3Vec3 $v;

    public float $s = 0.0;

    public function __construct(b3Vec3 $v = new b3Vec3(), float $s = 0.0) {}
}

final class b3Transform
{
    public b3Vec3 $p;

    public b3Quat $q;

    public function __construct(b3Vec3 $p = new b3Vec3(), b3Quat $q = new b3Quat()) {}
}

final class b3Matrix3
{
    public b3Vec3 $cx;

    public b3Vec3 $cy;

    public b3Vec3 $cz;

    public function __construct(b3Vec3 $cx = new b3Vec3(), b3Vec3 $cy = new b3Vec3(), b3Vec3 $cz = new b3Vec3()) {}
}

final class b3AABB
{
    public b3Vec3 $lowerBound;

    public b3Vec3 $upperBound;

    public function __construct(b3Vec3 $lowerBound = new b3Vec3(), b3Vec3 $upperBound = new b3Vec3()) {}
}

final class b3Plane
{
    public b3Vec3 $normal;

    public float $offset = 0.0;

    public function __construct(b3Vec3 $normal = new b3Vec3(), float $offset = 0.0) {}
}

final class b3SegmentDistanceResult
{
    public b3Vec3 $point1;

    public float $fraction1 = 0.0;

    public b3Vec3 $point2;

    public float $fraction2 = 0.0;

    public function __construct(b3Vec3 $point1 = new b3Vec3(), float $fraction1 = 0.0, b3Vec3 $point2 = new b3Vec3(), float $fraction2 = 0.0) {}
}

function b3Vec3_zero(): b3Vec3 {}

function b3Vec3_one(): b3Vec3 {}

function b3Vec3_axisX(): b3Vec3 {}

function b3Vec3_axisY(): b3Vec3 {}

function b3Vec3_axisZ(): b3Vec3 {}

function b3Quat_identity(): b3Quat {}

function b3Transform_identity(): b3Transform {}

function b3Mat3_zero(): b3Matrix3 {}

function b3Mat3_identity(): b3Matrix3 {}

function b3Pos_zero(): b3Vec3 {}

function b3WorldTransform_identity(): b3Transform {}

function b3MinInt(int $a, int $b): int {}

function b3MaxInt(int $a, int $b): int {}

function b3ClampInt(int $a, int $lower, int $upper): int {}

function b3AbsFloat(float $a): float {}

function b3MinFloat(float $a, float $b): float {}

function b3MaxFloat(float $a, float $b): float {}

function b3ClampFloat(float $a, float $lower, float $upper): float {}

function b3LerpFloat(float $a, float $b, float $alpha): float {}

function b3Atan2(float $y, float $x): float {}

function b3ComputeCosSin(float $radians): b3CosSin {}

/** @deprecated */

function b3Sin(float $radians): float {}

/** @deprecated */

function b3Cos(float $radians): float {}

function b3UnwindAngle(float $radians): float {}

function b3Add(b3Vec3 $a, b3Vec3 $b): b3Vec3 {}

function b3Sub(b3Vec3 $a, b3Vec3 $b): b3Vec3 {}

function b3Mul(b3Vec3 $a, b3Vec3 $b): b3Vec3 {}

function b3Neg(b3Vec3 $a): b3Vec3 {}

function b3Dot(b3Vec3 $a, b3Vec3 $b): float {}

function b3Length(b3Vec3 $v): float {}

function b3LengthSquared(b3Vec3 $a): float {}

function b3Distance(b3Vec3 $a, b3Vec3 $b): float {}

function b3DistanceSquared(b3Vec3 $a, b3Vec3 $b): float {}

function b3Normalize(b3Vec3 $a): b3Vec3 {}

function b3GetLengthAndNormalize(float &$length, b3Vec3 $a): b3Vec3 {}

function b3Perp(b3Vec3 $a): b3Vec3 {}

function b3IsNormalized(b3Vec3 $a): bool {}

function b3MulAdd(b3Vec3 $a, float $s, b3Vec3 $b): b3Vec3 {}

function b3MulSub(b3Vec3 $a, float $s, b3Vec3 $b): b3Vec3 {}

function b3MulSV(float $s, b3Vec3 $a): b3Vec3 {}

function b3Cross(b3Vec3 $a, b3Vec3 $b): b3Vec3 {}

function b3Lerp(b3Vec3 $a, b3Vec3 $b, float $alpha): b3Vec3 {}

function b3Blend2(float $s, b3Vec3 $a, float $t, b3Vec3 $b): b3Vec3 {}

function b3Abs(b3Vec3 $a): b3Vec3 {}

function b3Sign(b3Vec3 $a): b3Vec3 {}

function b3Min(b3Vec3 $a, b3Vec3 $b): b3Vec3 {}

function b3Max(b3Vec3 $a, b3Vec3 $b): b3Vec3 {}

function b3Clamp(b3Vec3 $a, b3Vec3 $lower, b3Vec3 $upper): b3Vec3 {}

function b3SafeScale(b3Vec3 $a): b3Vec3 {}

function b3IsNormalizedQuat(b3Quat $q): bool {}

function b3RotateVector(b3Quat $q, b3Vec3 $v): b3Vec3 {}

function b3InvRotateVector(b3Quat $q, b3Vec3 $v): b3Vec3 {}

function b3DotQuat(b3Quat $a, b3Quat $b): float {}

function b3MulQuat(b3Quat $q1, b3Quat $q2): b3Quat {}

function b3InvMulQuat(b3Quat $q1, b3Quat $q2): b3Quat {}

function b3Conjugate(b3Quat $q): b3Quat {}

function b3NegateQuat(b3Quat $q): b3Quat {}

function b3NormalizeQuat(b3Quat $q): b3Quat {}

function b3MakeQuatFromAxisAngle(b3Vec3 $axis, float $radians): b3Quat {}

function b3GetAxisAngle(float &$radians, b3Quat $q): b3Vec3 {}

function b3GetQuatAngle(b3Quat $q): float {}

function b3MakeQuatFromMatrix(b3Matrix3 $m): b3Quat {}

function b3ComputeQuatBetweenUnitVectors(b3Vec3 $v1, b3Vec3 $v2): b3Quat {}

function b3GetTwistAngle(b3Quat $q): float {}

function b3GetSwingAngle(b3Quat $q): float {}

function b3NLerp(b3Quat $q1, b3Quat $q2, float $alpha): b3Quat {}

function b3MulTransforms(b3Transform $a, b3Transform $b): b3Transform {}

function b3InvMulTransforms(b3Transform $a, b3Transform $b): b3Transform {}

function b3InvertTransform(b3Transform $t): b3Transform {}

function b3TransformPoint(b3Transform $t, b3Vec3 $v): b3Vec3 {}

function b3InvTransformPoint(b3Transform $t, b3Vec3 $v): b3Vec3 {}

function b3ToPos(b3Vec3 $v): b3Vec3 {}

function b3ToVec3(b3Vec3 $p): b3Vec3 {}

function b3RoundDownFloat(float $x): float {}

function b3RoundUpFloat(float $x): float {}

function b3SubPos(b3Vec3 $a, b3Vec3 $b): b3Vec3 {}

function b3OffsetPos(b3Vec3 $p, b3Vec3 $d): b3Vec3 {}

function b3LerpPosition(b3Vec3 $a, b3Vec3 $b, float $t): b3Vec3 {}

function b3TransformWorldPoint(b3Transform $t, b3Vec3 $p): b3Vec3 {}

function b3InvTransformWorldPoint(b3Transform $t, b3Vec3 $p): b3Vec3 {}

function b3MulWorldTransforms(b3Transform $A, b3Transform $B): b3Transform {}

function b3InvMulWorldTransforms(b3Transform $A, b3Transform $B): b3Transform {}

function b3ToRelativeTransform(b3Transform $t, b3Vec3 $base): b3Transform {}

function b3MakeWorldTransform(b3Transform $t): b3Transform {}

function b3OffsetAABB(b3AABB $localBox, b3Vec3 $origin): b3AABB {}

function b3Det(b3Matrix3 $m): float {}

function b3MulMV(b3Matrix3 $m, b3Vec3 $a): b3Vec3 {}

function b3NegateMat3(b3Matrix3 $a): b3Matrix3 {}

function b3AddMM(b3Matrix3 $a, b3Matrix3 $b): b3Matrix3 {}

function b3SubMM(b3Matrix3 $a, b3Matrix3 $b): b3Matrix3 {}

function b3MulSM(float $s, b3Matrix3 $a): b3Matrix3 {}

function b3MulMM(b3Matrix3 $a, b3Matrix3 $b): b3Matrix3 {}

function b3Transpose(b3Matrix3 $m): b3Matrix3 {}

function b3InvertMatrix(b3Matrix3 $m): b3Matrix3 {}

function b3Solve3(b3Matrix3 $m, b3Vec3 $a): b3Vec3 {}

function b3InvertT(b3Matrix3 $m): b3Matrix3 {}

function b3AbsMatrix3(b3Matrix3 $m): b3Matrix3 {}

function b3MakeMatrixFromQuat(b3Quat $q): b3Matrix3 {}

function b3Steiner(float $mass, b3Vec3 $origin): b3Matrix3 {}

function b3MakeAABB(array $points, int $count, float $radius): b3AABB {}

function b3AABB_Contains(b3AABB $a, b3AABB $b): bool {}

function b3AABB_Area(b3AABB $a): float {}

function b3AABB_Center(b3AABB $a): b3Vec3 {}

function b3AABB_Extents(b3AABB $a): b3Vec3 {}

function b3AABB_Union(b3AABB $a, b3AABB $b): b3AABB {}

function b3AABB_Inflate(b3AABB $a, float $extension): b3AABB {}

function b3AABB_Overlaps(b3AABB $a, b3AABB $b): bool {}

function b3AABB_Transform(b3Transform $transform, b3AABB $a): b3AABB {}

function b3ClosestPointToAABB(b3Vec3 $point, b3AABB $a): b3Vec3 {}

function b3SpringDamper(float $hertz, float $dampingRatio, float $position, float $velocity, float $timeStep): float {}

function b3PointToSegmentDistance(b3Vec3 $a, b3Vec3 $b, b3Vec3 $q): b3Vec3 {}

function b3LineDistance(b3Vec3 $p1, b3Vec3 $d1, b3Vec3 $p2, b3Vec3 $d2): b3SegmentDistanceResult {}

function b3SegmentDistance(b3Vec3 $p1, b3Vec3 $q1, b3Vec3 $p2, b3Vec3 $q2): b3SegmentDistanceResult {}

function b3IsValidFloat(float $a): bool {}

function b3IsValidVec3(b3Vec3 $a): bool {}

function b3IsValidQuat(b3Quat $q): bool {}

function b3IsValidTransform(b3Transform $a): bool {}

function b3IsValidMatrix3(b3Matrix3 $a): bool {}

function b3IsValidAABB(b3AABB $a): bool {}

function b3IsBoundedAABB(b3AABB $a): bool {}

function b3IsSaneAABB(b3AABB $a): bool {}

function b3IsValidPlane(b3Plane $a): bool {}

function b3IsValidPosition(b3Vec3 $p): bool {}

function b3IsValidWorldTransform(b3Transform $t): bool {}

