<?php

/** @generate-class-entries */

/**
 * https://en.wikipedia.org/wiki/Pi
 *
 * @var float
 * @cvalue B3_PI
 */
const B3_PI = UNKNOWN;

/**
 * Convenience macro to convert from degrees to radians.
 *
 * @var float
 * @cvalue B3_DEG_TO_RAD
 */
const B3_DEG_TO_RAD = UNKNOWN;

/**
 * Convenience macro to convert from radians to degrees.
 *
 * @var float
 * @cvalue B3_RAD_TO_DEG
 */
const B3_RAD_TO_DEG = UNKNOWN;

/**
 * Minimum scale used for scaling collision meshes, etc.
 *
 * @var float
 * @cvalue B3_MIN_SCALE
 */
const B3_MIN_SCALE = UNKNOWN;

/** A 2D vector. */
final class b3Vec2
{
    public float $x = 0.0;

    public float $y = 0.0;

    public function __construct(float $x = 0.0, float $y = 0.0) {}
}

/** A 3D vector. */
final class b3Vec3
{
    public float $x = 0.0;

    public float $y = 0.0;

    public float $z = 0.0;

    public function __construct(float $x = 0.0, float $y = 0.0, float $z = 0.0) {}
}

/**
 * Cosine and sine pair.
 * This uses a custom implementation designed for cross-platform determinism.
 */
final class b3CosSin
{
    /** cosine and sine */
    public float $cosine = 0.0;

    public float $sine = 0.0;

    public function __construct(float $cosine = 0.0, float $sine = 0.0) {}
}

/** A quaternion. */
final class b3Quat
{
    public b3Vec3 $v;

    public float $s = 0.0;

    public function __construct(b3Vec3 $v = new b3Vec3(), float $s = 0.0) {}
}

/** A rigid transform. */
final class b3Transform
{
    public b3Vec3 $p;

    public b3Quat $q;

    public function __construct(b3Vec3 $p = new b3Vec3(), b3Quat $q = new b3Quat()) {}
}

/** A 3x3 matrix. */
final class b3Matrix3
{
    public b3Vec3 $cx;

    public b3Vec3 $cy;

    public b3Vec3 $cz;

    public function __construct(b3Vec3 $cx = new b3Vec3(), b3Vec3 $cy = new b3Vec3(), b3Vec3 $cz = new b3Vec3()) {}
}

/** Axis aligned bounding box. */
final class b3AABB
{
    public b3Vec3 $lowerBound;

    public b3Vec3 $upperBound;

    public function __construct(b3Vec3 $lowerBound = new b3Vec3(), b3Vec3 $upperBound = new b3Vec3()) {}
}

/**
 * A plane.
 * separation = dot(normal, point) - offset
 */
final class b3Plane
{
    public b3Vec3 $normal;

    public float $offset = 0.0;

    public function __construct(b3Vec3 $normal = new b3Vec3(), float $offset = 0.0) {}
}

/** The closest points between to segments or infinite lines. */
final class b3SegmentDistanceResult
{
    public b3Vec3 $point1;

    public float $fraction1 = 0.0;

    public b3Vec3 $point2;

    public float $fraction2 = 0.0;

    public function __construct(b3Vec3 $point1 = new b3Vec3(), float $fraction1 = 0.0, b3Vec3 $point2 = new b3Vec3(), float $fraction2 = 0.0) {}
}

/** A fresh b3Vec3 holding the header's b3Vec3_zero. */
function b3Vec3_zero(): b3Vec3 {}

/** A fresh b3Vec3 holding the header's b3Vec3_one. */
function b3Vec3_one(): b3Vec3 {}

/** A fresh b3Vec3 holding the header's b3Vec3_axisX. */
function b3Vec3_axisX(): b3Vec3 {}

/** A fresh b3Vec3 holding the header's b3Vec3_axisY. */
function b3Vec3_axisY(): b3Vec3 {}

/** A fresh b3Vec3 holding the header's b3Vec3_axisZ. */
function b3Vec3_axisZ(): b3Vec3 {}

/** A fresh b3Quat holding the header's b3Quat_identity. */
function b3Quat_identity(): b3Quat {}

/** A fresh b3Transform holding the header's b3Transform_identity. */
function b3Transform_identity(): b3Transform {}

/** A fresh b3Matrix3 holding the header's b3Mat3_zero. */
function b3Mat3_zero(): b3Matrix3 {}

/** A fresh b3Matrix3 holding the header's b3Mat3_identity. */
function b3Mat3_identity(): b3Matrix3 {}

/** A fresh b3Vec3 holding the header's b3Pos_zero. */
function b3Pos_zero(): b3Vec3 {}

/** A fresh b3Transform holding the header's b3WorldTransform_identity. */
function b3WorldTransform_identity(): b3Transform {}

/** @return the minimum of two integers. */
function b3MinInt(int $a, int $b): int {}

/** @return the maximum of two integers. */
function b3MaxInt(int $a, int $b): int {}

/** @return an integer clamped between a lower and upper bound. */
function b3ClampInt(int $a, int $lower, int $upper): int {}

/** @return is this float valid (finite and not NaN). */
function b3IsValidFloat(float $a): bool {}

/** @return the absolute value of a float. */
function b3AbsFloat(float $a): float {}

/** @return the minimum of two floats. */
function b3MinFloat(float $a, float $b): float {}

/** @return the maximum of two floats. */
function b3MaxFloat(float $a, float $b): float {}

/** @return a float clamped between a lower and upper bound. */
function b3ClampFloat(float $a, float $lower, float $upper): float {}

/** Interpolate a scalar. */
function b3LerpFloat(float $a, float $b, float $alpha): float {}

/**
 * Compute an approximate arctangent in the range [-pi, pi]
 * This is hand coded for cross-platform determinism. The atan2f
 * function in the standard library is not cross-platform deterministic.
 * Accurate to around 0.0023 degrees.
 */
function b3Atan2(float $y, float $x): float {}

/**
 * Compute the cosine and sine of an angle in radians. Implemented
 * for cross-platform determinism.
 */
function b3ComputeCosSin(float $radians): b3CosSin {}

/** @deprecated */
function b3Sin(float $radians): float {}

/** @deprecated */
function b3Cos(float $radians): float {}

/** Convert any angle into the range [-pi, pi]. */
function b3UnwindAngle(float $radians): float {}

/** Vector addition. */
function b3Add(b3Vec3 $a, b3Vec3 $b): b3Vec3 {}

/** Vector subtraction. */
function b3Sub(b3Vec3 $a, b3Vec3 $b): b3Vec3 {}

/** Vector component-wise multiplication. */
function b3Mul(b3Vec3 $a, b3Vec3 $b): b3Vec3 {}

/** Vector negation. */
function b3Neg(b3Vec3 $a): b3Vec3 {}

/** Vector dot product. */
function b3Dot(b3Vec3 $a, b3Vec3 $b): float {}

/** Vector length. */
function b3Length(b3Vec3 $v): float {}

/** Vector length squared. */
function b3LengthSquared(b3Vec3 $a): float {}

/** Distance between two points. */
function b3Distance(b3Vec3 $a, b3Vec3 $b): float {}

/** Squared distance between two points. */
function b3DistanceSquared(b3Vec3 $a, b3Vec3 $b): float {}

/** Normalize a vector. Returns a zero vector if the input vector is very small. */
function b3Normalize(b3Vec3 $a): b3Vec3 {}

/**
 * Normalize a vector and return the length. Returns a zero vector
 * if the input is very small.
 */
function b3GetLengthAndNormalize(float &$length, b3Vec3 $a): b3Vec3 {}

/** Get a unit vector that is perpendicular to the supplied vector. */
function b3Perp(b3Vec3 $a): b3Vec3 {}

/** Is a vector normalized? In other words, does it have unit length? */
function b3IsNormalized(b3Vec3 $a): bool {}

/** a + s * b */
function b3MulAdd(b3Vec3 $a, float $s, b3Vec3 $b): b3Vec3 {}

/** a - s * b */
function b3MulSub(b3Vec3 $a, float $s, b3Vec3 $b): b3Vec3 {}

/** s * a */
function b3MulSV(float $s, b3Vec3 $a): b3Vec3 {}

/** https://en.wikipedia.org/wiki/Cross_product */
function b3Cross(b3Vec3 $a, b3Vec3 $b): b3Vec3 {}

/** Linearly interpolate between two vectors. */
function b3Lerp(b3Vec3 $a, b3Vec3 $b, float $alpha): b3Vec3 {}

/** Blend two vectors: s * a + t * b */
function b3Blend2(float $s, b3Vec3 $a, float $t, b3Vec3 $b): b3Vec3 {}

/** Component-wise absolute value. */
function b3Abs(b3Vec3 $a): b3Vec3 {}

/** Component-wise -1 or 1 (1 if zero). */
function b3Sign(b3Vec3 $a): b3Vec3 {}

/** Component-wise minimum value. */
function b3Min(b3Vec3 $a, b3Vec3 $b): b3Vec3 {}

/** Component-wise maximum value. */
function b3Max(b3Vec3 $a, b3Vec3 $b): b3Vec3 {}

/** Component-wise clamped value. */
function b3Clamp(b3Vec3 $a, b3Vec3 $lower, b3Vec3 $upper): b3Vec3 {}

/**
 * Create a safe scaling value for scaling collision. This allows
 * negative scale, but keeps scale sufficiently far from zero.
 */
function b3SafeScale(b3Vec3 $a): b3Vec3 {}

/** Does the supplied quaternion have unit length? */
function b3IsNormalizedQuat(b3Quat $q): bool {}

/** Rotate a vector. */
function b3RotateVector(b3Quat $q, b3Vec3 $v): b3Vec3 {}

/** Inverse rotate a vector. */
function b3InvRotateVector(b3Quat $q, b3Vec3 $v): b3Vec3 {}

/** Compute dot product of two quaternions. Useful for polarity tests. */
function b3DotQuat(b3Quat $a, b3Quat $b): float {}

/** Multiply two quaternions. */
function b3MulQuat(b3Quat $q1, b3Quat $q2): b3Quat {}

/**
 * Compute a relative quaternion.
 * inv(q1) * q2
 */
function b3InvMulQuat(b3Quat $q1, b3Quat $q2): b3Quat {}

/** Quaternion conjugate (cheap inverse). */
function b3Conjugate(b3Quat $q): b3Quat {}

/** Component-wise quaternion negation. */
function b3NegateQuat(b3Quat $q): b3Quat {}

/** Normalize a quaternion. */
function b3NormalizeQuat(b3Quat $q): b3Quat {}

/** Make a quaternion that is equivalent to rotating around an axis by a specified angle. */
function b3MakeQuatFromAxisAngle(b3Vec3 $axis, float $radians): b3Quat {}

/** Get the axis and angle from a quaternion. Assumes the quaternion is normalized. */
function b3GetAxisAngle(float &$radians, b3Quat $q): b3Vec3 {}

/** Get the angle for a quaternion in radians */
function b3GetQuatAngle(b3Quat $q): float {}

/** Extract a quaternion from a rotation matrix. */
function b3MakeQuatFromMatrix(b3Matrix3 $m): b3Quat {}

/** Find a quaternion that rotates one vector to another. */
function b3ComputeQuatBetweenUnitVectors(b3Vec3 $v1, b3Vec3 $v2): b3Quat {}

/** Twist angle around the z-axis, used for twist limit and revolute angle limit */
function b3GetTwistAngle(b3Quat $q): float {}

/** Swing angle used for cone limit */
function b3GetSwingAngle(b3Quat $q): float {}

/** Linearly interpolate and normalize between two quaternions */
function b3NLerp(b3Quat $q1, b3Quat $q2, float $alpha): b3Quat {}

/**
 * Multiply two transforms. If the result is applied to a point p local to frame B,
 * the transform would first convert p to a point local to frame A, then into a point
 * in the world frame. This is useful if frame B is a child of frame A.
 */
function b3MulTransforms(b3Transform $a, b3Transform $b): b3Transform {}

/**
 * Creates a transform that converts a local point in frame B to a local point in frame A.
 * This is useful for transforming points between the local spaces of two frames that are
 * in world space.
 */
function b3InvMulTransforms(b3Transform $a, b3Transform $b): b3Transform {}

/** Get the inverse of a transform. */
function b3InvertTransform(b3Transform $t): b3Transform {}

/** Transform a point. */
function b3TransformPoint(b3Transform $t, b3Vec3 $v): b3Vec3 {}

/** Inverse transform a point. */
function b3InvTransformPoint(b3Transform $t, b3Vec3 $v): b3Vec3 {}

/** Convert a vector to a world position. */
function b3ToPos(b3Vec3 $v): b3Vec3 {}

/** Lossy conversion of a world position to a float vector. */
function b3ToVec3(b3Vec3 $p): b3Vec3 {}

/**
 * Narrow a world coordinate to float, rounding toward negative infinity. Use with
 * b3RoundUpFloat to build a conservative float box that always contains the double bounds,
 * where plain rounding far from the origin could clip. nextafterf is an exact IEEE operation,
 * so this is cross-platform deterministic. With large world mode off this is a plain conversion.
 */
function b3RoundDownFloat(float $x): float {}

/** Narrow a world coordinate to float, rounding toward positive infinity. */
function b3RoundUpFloat(float $x): float {}

/** a - b, demoted to float. The primary precision boundary operation. */
function b3SubPos(b3Vec3 $a, b3Vec3 $b): b3Vec3 {}

/** p + d */
function b3OffsetPos(b3Vec3 $p, b3Vec3 $d): b3Vec3 {}

/** World position interpolation for sweeps and sampling. */
function b3LerpPosition(b3Vec3 $a, b3Vec3 $b, float $t): b3Vec3 {}

/** Transform a local point to a world position. Rotation in float, translation in double. */
function b3TransformWorldPoint(b3Transform $t, b3Vec3 $p): b3Vec3 {}

/** Transform a world position to a local point. One double subtraction, then float. */
function b3InvTransformWorldPoint(b3Transform $t, b3Vec3 $p): b3Vec3 {}

/** Relative transform of frame B in frame A. The narrow phase boundary. */
function b3InvMulWorldTransforms(b3Transform $A, b3Transform $B): b3Transform {}

/** Compose a world transform with a local transform. */
function b3MulWorldTransforms(b3Transform $A, b3Transform $B): b3Transform {}

/** Shift a world transform into the frame of a base position. */
function b3ToRelativeTransform(b3Transform $t, b3Vec3 $base): b3Transform {}

/** Promote a float transform to a world transform. Lossless. */
function b3MakeWorldTransform(b3Transform $t): b3Transform {}

/**
 * Translate a local AABB by a world origin, rounding outward so the float box always contains
 * the double box. Far from the origin a plain conversion could clip a shape out of its own box.
 * In float mode the origin is float and the rounding is a no-op.
 */
function b3OffsetAABB(b3AABB $localBox, b3Vec3 $origin): b3AABB {}

/** Compute the determinant of a 3-by-3 matrix. */
function b3Det(b3Matrix3 $m): float {}

/** Multiply a matrix times a column vector. */
function b3MulMV(b3Matrix3 $m, b3Vec3 $a): b3Vec3 {}

/** Negate a matrix. */
function b3NegateMat3(b3Matrix3 $a): b3Matrix3 {}

/**
 * Matrix addition.
 * @return a + b
 */
function b3AddMM(b3Matrix3 $a, b3Matrix3 $b): b3Matrix3 {}

/**
 * Matrix subtraction.
 * @return a - b
 */
function b3SubMM(b3Matrix3 $a, b3Matrix3 $b): b3Matrix3 {}

/** Multiply a matrix by a scalar, component-wise. */
function b3MulSM(float $s, b3Matrix3 $a): b3Matrix3 {}

/**
 * Matrix multiplication.
 * @return a * b
 */
function b3MulMM(b3Matrix3 $a, b3Matrix3 $b): b3Matrix3 {}

/** Matrix transpose. */
function b3Transpose(b3Matrix3 $m): b3Matrix3 {}

/** General matrix inverse. */
function b3InvertMatrix(b3Matrix3 $m): b3Matrix3 {}

/**
 * Solve a matrix equation.
 * @return inv(m) * a
 */
function b3Solve3(b3Matrix3 $m, b3Vec3 $a): b3Vec3 {}

/** Invert a matrix. */
function b3InvertT(b3Matrix3 $m): b3Matrix3 {}

/** Get the component-wise absolute value of a matrix. */
function b3AbsMatrix3(b3Matrix3 $m): b3Matrix3 {}

/**
 * Make a matrix from a quaternion. This is useful if you need to
 * rotate many vectors.
 * The force inline improves the performance of b3ShapeDistance.
 */
function b3MakeMatrixFromQuat(b3Quat $q): b3Matrix3 {}

/**
 * Get the inertia tensor of an offset point.
 * https://en.wikipedia.org/wiki/Parallel_axis_theorem
 */
function b3Steiner(float $mass, b3Vec3 $origin): b3Matrix3 {}

/** Get the AABB of a point cloud. */
function b3MakeAABB(array $points, int $count, float $radius): b3AABB {}

/** Does a fully contain b? */
function b3AABB_Contains(b3AABB $a, b3AABB $b): bool {}

/** Get the surface area of an axis-aligned bounding box. */
function b3AABB_Area(b3AABB $a): float {}

/** Get the center of an axis-aligned bounding box. */
function b3AABB_Center(b3AABB $a): b3Vec3 {}

/** Get the extents (half-widths) of an axis-aligned bounding box. */
function b3AABB_Extents(b3AABB $a): b3Vec3 {}

/** Get the union of two axis-aligned bounding boxes. */
function b3AABB_Union(b3AABB $a, b3AABB $b): b3AABB {}

/** Add uniform padding to an axis-aligned bounding box. */
function b3AABB_Inflate(b3AABB $a, float $extension): b3AABB {}

/** Do two axis-aligned boxes overlap? */
function b3AABB_Overlaps(b3AABB $a, b3AABB $b): bool {}

/**
 * Transform an axis-aligned bounding box. This can create a larger box
 * than if you recomputed the AABB of the original shape with the transform
 * applied.
 */
function b3AABB_Transform(b3Transform $transform, b3AABB $a): b3AABB {}

/** Get the closest point on an axis-aligned bounding box. */
function b3ClosestPointToAABB(b3Vec3 $point, b3AABB $a): b3Vec3 {}

/** Compute the closest point on the segment a-b to the target q. */
function b3PointToSegmentDistance(b3Vec3 $a, b3Vec3 $b, b3Vec3 $q): b3Vec3 {}

/** Compute the closest points on two infinite lines. */
function b3LineDistance(b3Vec3 $p1, b3Vec3 $d1, b3Vec3 $p2, b3Vec3 $d2): b3SegmentDistanceResult {}

/** Compute the closest points on two line segments. */
function b3SegmentDistance(b3Vec3 $p1, b3Vec3 $q1, b3Vec3 $p2, b3Vec3 $q2): b3SegmentDistanceResult {}

/** Is this a valid vector? Not NaN or infinity. */
function b3IsValidVec3(b3Vec3 $a): bool {}

/** Is this a valid quaternion? Not NaN or infinity. Is normalized. */
function b3IsValidQuat(b3Quat $q): bool {}

/** Is this a valid transform? Not NaN or infinity. Is normalized. */
function b3IsValidTransform(b3Transform $a): bool {}

/** Is this a valid matrix? Not NaN or infinity. */
function b3IsValidMatrix3(b3Matrix3 $a): bool {}

/** Is this a valid bounding box? Not Nan or infinity. Upper bound greater than or equal to lower bound. */
function b3IsValidAABB(b3AABB $a): bool {}

/** Is this AABB reasonably close to the origin? See B3_HUGE. */
function b3IsBoundedAABB(b3AABB $a): bool {}

/** Is this AABB valid and reasonable? */
function b3IsSaneAABB(b3AABB $a): bool {}

/** Is this a valid plane? Normal is a unit vector. Not Nan or infinity. */
function b3IsValidPlane(b3Plane $a): bool {}

/** Is this a valid world position? Not NaN or infinity. */
function b3IsValidPosition(b3Vec3 $p): bool {}

/** Is this a valid world transform? Not NaN or infinity. Rotation is normalized. */
function b3IsValidWorldTransform(b3Transform $t): bool {}
