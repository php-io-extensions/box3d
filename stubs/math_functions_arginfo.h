/* This is a generated file, edit the .stub.php file instead.
 * Stub hash: b02415325bb7054d398949ffd0b4bf34b695076e */

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3Vec3_zero, 0, 0, b3Vec3, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3Vec3_one arginfo_b3Vec3_zero

#define arginfo_b3Vec3_axisX arginfo_b3Vec3_zero

#define arginfo_b3Vec3_axisY arginfo_b3Vec3_zero

#define arginfo_b3Vec3_axisZ arginfo_b3Vec3_zero

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3Quat_identity, 0, 0, b3Quat, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3Transform_identity, 0, 0, b3Transform, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3Mat3_zero, 0, 0, b3Matrix3, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3Mat3_identity arginfo_b3Mat3_zero

#define arginfo_b3Pos_zero arginfo_b3Vec3_zero

#define arginfo_b3WorldTransform_identity arginfo_b3Transform_identity

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3MinInt, 0, 2, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, a, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, b, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3MaxInt arginfo_b3MinInt

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3ClampInt, 0, 3, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, a, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, lower, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, upper, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3AbsFloat, 0, 1, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, a, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3MinFloat, 0, 2, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, a, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, b, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3MaxFloat arginfo_b3MinFloat

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3ClampFloat, 0, 3, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, a, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, lower, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, upper, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3LerpFloat, 0, 3, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, a, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, b, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, alpha, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3Atan2, 0, 2, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, y, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, x, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3ComputeCosSin, 0, 1, b3CosSin, 0)
	ZEND_ARG_TYPE_INFO(0, radians, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3Sin, 0, 1, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, radians, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3Cos arginfo_b3Sin

#define arginfo_b3UnwindAngle arginfo_b3Sin

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3Add, 0, 2, b3Vec3, 0)
	ZEND_ARG_OBJ_INFO(0, a, b3Vec3, 0)
	ZEND_ARG_OBJ_INFO(0, b, b3Vec3, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3Sub arginfo_b3Add

#define arginfo_b3Mul arginfo_b3Add

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3Neg, 0, 1, b3Vec3, 0)
	ZEND_ARG_OBJ_INFO(0, a, b3Vec3, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3Dot, 0, 2, IS_DOUBLE, 0)
	ZEND_ARG_OBJ_INFO(0, a, b3Vec3, 0)
	ZEND_ARG_OBJ_INFO(0, b, b3Vec3, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3Length, 0, 1, IS_DOUBLE, 0)
	ZEND_ARG_OBJ_INFO(0, v, b3Vec3, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3LengthSquared, 0, 1, IS_DOUBLE, 0)
	ZEND_ARG_OBJ_INFO(0, a, b3Vec3, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3Distance arginfo_b3Dot

#define arginfo_b3DistanceSquared arginfo_b3Dot

#define arginfo_b3Normalize arginfo_b3Neg

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3GetLengthAndNormalize, 0, 2, b3Vec3, 0)
	ZEND_ARG_TYPE_INFO(1, length, IS_DOUBLE, 0)
	ZEND_ARG_OBJ_INFO(0, a, b3Vec3, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3Perp arginfo_b3Neg

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3IsNormalized, 0, 1, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, a, b3Vec3, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3MulAdd, 0, 3, b3Vec3, 0)
	ZEND_ARG_OBJ_INFO(0, a, b3Vec3, 0)
	ZEND_ARG_TYPE_INFO(0, s, IS_DOUBLE, 0)
	ZEND_ARG_OBJ_INFO(0, b, b3Vec3, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3MulSub arginfo_b3MulAdd

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3MulSV, 0, 2, b3Vec3, 0)
	ZEND_ARG_TYPE_INFO(0, s, IS_DOUBLE, 0)
	ZEND_ARG_OBJ_INFO(0, a, b3Vec3, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3Cross arginfo_b3Add

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3Lerp, 0, 3, b3Vec3, 0)
	ZEND_ARG_OBJ_INFO(0, a, b3Vec3, 0)
	ZEND_ARG_OBJ_INFO(0, b, b3Vec3, 0)
	ZEND_ARG_TYPE_INFO(0, alpha, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3Blend2, 0, 4, b3Vec3, 0)
	ZEND_ARG_TYPE_INFO(0, s, IS_DOUBLE, 0)
	ZEND_ARG_OBJ_INFO(0, a, b3Vec3, 0)
	ZEND_ARG_TYPE_INFO(0, t, IS_DOUBLE, 0)
	ZEND_ARG_OBJ_INFO(0, b, b3Vec3, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3Abs arginfo_b3Neg

#define arginfo_b3Sign arginfo_b3Neg

#define arginfo_b3Min arginfo_b3Add

#define arginfo_b3Max arginfo_b3Add

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3Clamp, 0, 3, b3Vec3, 0)
	ZEND_ARG_OBJ_INFO(0, a, b3Vec3, 0)
	ZEND_ARG_OBJ_INFO(0, lower, b3Vec3, 0)
	ZEND_ARG_OBJ_INFO(0, upper, b3Vec3, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3SafeScale arginfo_b3Neg

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3IsNormalizedQuat, 0, 1, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, q, b3Quat, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3RotateVector, 0, 2, b3Vec3, 0)
	ZEND_ARG_OBJ_INFO(0, q, b3Quat, 0)
	ZEND_ARG_OBJ_INFO(0, v, b3Vec3, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3InvRotateVector arginfo_b3RotateVector

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3DotQuat, 0, 2, IS_DOUBLE, 0)
	ZEND_ARG_OBJ_INFO(0, a, b3Quat, 0)
	ZEND_ARG_OBJ_INFO(0, b, b3Quat, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3MulQuat, 0, 2, b3Quat, 0)
	ZEND_ARG_OBJ_INFO(0, q1, b3Quat, 0)
	ZEND_ARG_OBJ_INFO(0, q2, b3Quat, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3InvMulQuat arginfo_b3MulQuat

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3Conjugate, 0, 1, b3Quat, 0)
	ZEND_ARG_OBJ_INFO(0, q, b3Quat, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3NegateQuat arginfo_b3Conjugate

#define arginfo_b3NormalizeQuat arginfo_b3Conjugate

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3MakeQuatFromAxisAngle, 0, 2, b3Quat, 0)
	ZEND_ARG_OBJ_INFO(0, axis, b3Vec3, 0)
	ZEND_ARG_TYPE_INFO(0, radians, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3GetAxisAngle, 0, 2, b3Vec3, 0)
	ZEND_ARG_TYPE_INFO(1, radians, IS_DOUBLE, 0)
	ZEND_ARG_OBJ_INFO(0, q, b3Quat, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3GetQuatAngle, 0, 1, IS_DOUBLE, 0)
	ZEND_ARG_OBJ_INFO(0, q, b3Quat, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3MakeQuatFromMatrix, 0, 1, b3Quat, 0)
	ZEND_ARG_OBJ_INFO(0, m, b3Matrix3, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3ComputeQuatBetweenUnitVectors, 0, 2, b3Quat, 0)
	ZEND_ARG_OBJ_INFO(0, v1, b3Vec3, 0)
	ZEND_ARG_OBJ_INFO(0, v2, b3Vec3, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3GetTwistAngle arginfo_b3GetQuatAngle

#define arginfo_b3GetSwingAngle arginfo_b3GetQuatAngle

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3NLerp, 0, 3, b3Quat, 0)
	ZEND_ARG_OBJ_INFO(0, q1, b3Quat, 0)
	ZEND_ARG_OBJ_INFO(0, q2, b3Quat, 0)
	ZEND_ARG_TYPE_INFO(0, alpha, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3MulTransforms, 0, 2, b3Transform, 0)
	ZEND_ARG_OBJ_INFO(0, a, b3Transform, 0)
	ZEND_ARG_OBJ_INFO(0, b, b3Transform, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3InvMulTransforms arginfo_b3MulTransforms

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3InvertTransform, 0, 1, b3Transform, 0)
	ZEND_ARG_OBJ_INFO(0, t, b3Transform, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3TransformPoint, 0, 2, b3Vec3, 0)
	ZEND_ARG_OBJ_INFO(0, t, b3Transform, 0)
	ZEND_ARG_OBJ_INFO(0, v, b3Vec3, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3InvTransformPoint arginfo_b3TransformPoint

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3ToPos, 0, 1, b3Vec3, 0)
	ZEND_ARG_OBJ_INFO(0, v, b3Vec3, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3ToVec3, 0, 1, b3Vec3, 0)
	ZEND_ARG_OBJ_INFO(0, p, b3Vec3, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3RoundDownFloat, 0, 1, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, x, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3RoundUpFloat arginfo_b3RoundDownFloat

#define arginfo_b3SubPos arginfo_b3Add

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3OffsetPos, 0, 2, b3Vec3, 0)
	ZEND_ARG_OBJ_INFO(0, p, b3Vec3, 0)
	ZEND_ARG_OBJ_INFO(0, d, b3Vec3, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3LerpPosition, 0, 3, b3Vec3, 0)
	ZEND_ARG_OBJ_INFO(0, a, b3Vec3, 0)
	ZEND_ARG_OBJ_INFO(0, b, b3Vec3, 0)
	ZEND_ARG_TYPE_INFO(0, t, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3TransformWorldPoint, 0, 2, b3Vec3, 0)
	ZEND_ARG_OBJ_INFO(0, t, b3Transform, 0)
	ZEND_ARG_OBJ_INFO(0, p, b3Vec3, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3InvTransformWorldPoint arginfo_b3TransformWorldPoint

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3MulWorldTransforms, 0, 2, b3Transform, 0)
	ZEND_ARG_OBJ_INFO(0, A, b3Transform, 0)
	ZEND_ARG_OBJ_INFO(0, B, b3Transform, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3InvMulWorldTransforms arginfo_b3MulWorldTransforms

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3ToRelativeTransform, 0, 2, b3Transform, 0)
	ZEND_ARG_OBJ_INFO(0, t, b3Transform, 0)
	ZEND_ARG_OBJ_INFO(0, base, b3Vec3, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3MakeWorldTransform arginfo_b3InvertTransform

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3OffsetAABB, 0, 2, b3AABB, 0)
	ZEND_ARG_OBJ_INFO(0, localBox, b3AABB, 0)
	ZEND_ARG_OBJ_INFO(0, origin, b3Vec3, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3Det, 0, 1, IS_DOUBLE, 0)
	ZEND_ARG_OBJ_INFO(0, m, b3Matrix3, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3MulMV, 0, 2, b3Vec3, 0)
	ZEND_ARG_OBJ_INFO(0, m, b3Matrix3, 0)
	ZEND_ARG_OBJ_INFO(0, a, b3Vec3, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3NegateMat3, 0, 1, b3Matrix3, 0)
	ZEND_ARG_OBJ_INFO(0, a, b3Matrix3, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3AddMM, 0, 2, b3Matrix3, 0)
	ZEND_ARG_OBJ_INFO(0, a, b3Matrix3, 0)
	ZEND_ARG_OBJ_INFO(0, b, b3Matrix3, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3SubMM arginfo_b3AddMM

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3MulSM, 0, 2, b3Matrix3, 0)
	ZEND_ARG_TYPE_INFO(0, s, IS_DOUBLE, 0)
	ZEND_ARG_OBJ_INFO(0, a, b3Matrix3, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3MulMM arginfo_b3AddMM

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3Transpose, 0, 1, b3Matrix3, 0)
	ZEND_ARG_OBJ_INFO(0, m, b3Matrix3, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3InvertMatrix arginfo_b3Transpose

#define arginfo_b3Solve3 arginfo_b3MulMV

#define arginfo_b3InvertT arginfo_b3Transpose

#define arginfo_b3AbsMatrix3 arginfo_b3Transpose

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3MakeMatrixFromQuat, 0, 1, b3Matrix3, 0)
	ZEND_ARG_OBJ_INFO(0, q, b3Quat, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3Steiner, 0, 2, b3Matrix3, 0)
	ZEND_ARG_TYPE_INFO(0, mass, IS_DOUBLE, 0)
	ZEND_ARG_OBJ_INFO(0, origin, b3Vec3, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3MakeAABB, 0, 3, b3AABB, 0)
	ZEND_ARG_TYPE_INFO(0, points, IS_ARRAY, 0)
	ZEND_ARG_TYPE_INFO(0, count, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, radius, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3AABB_Contains, 0, 2, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, a, b3AABB, 0)
	ZEND_ARG_OBJ_INFO(0, b, b3AABB, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3AABB_Area, 0, 1, IS_DOUBLE, 0)
	ZEND_ARG_OBJ_INFO(0, a, b3AABB, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3AABB_Center, 0, 1, b3Vec3, 0)
	ZEND_ARG_OBJ_INFO(0, a, b3AABB, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3AABB_Extents arginfo_b3AABB_Center

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3AABB_Union, 0, 2, b3AABB, 0)
	ZEND_ARG_OBJ_INFO(0, a, b3AABB, 0)
	ZEND_ARG_OBJ_INFO(0, b, b3AABB, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3AABB_Inflate, 0, 2, b3AABB, 0)
	ZEND_ARG_OBJ_INFO(0, a, b3AABB, 0)
	ZEND_ARG_TYPE_INFO(0, extension, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3AABB_Overlaps arginfo_b3AABB_Contains

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3AABB_Transform, 0, 2, b3AABB, 0)
	ZEND_ARG_OBJ_INFO(0, transform, b3Transform, 0)
	ZEND_ARG_OBJ_INFO(0, a, b3AABB, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3ClosestPointToAABB, 0, 2, b3Vec3, 0)
	ZEND_ARG_OBJ_INFO(0, point, b3Vec3, 0)
	ZEND_ARG_OBJ_INFO(0, a, b3AABB, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3SpringDamper, 0, 5, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, hertz, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, dampingRatio, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, position, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, velocity, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, timeStep, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3PointToSegmentDistance, 0, 3, b3Vec3, 0)
	ZEND_ARG_OBJ_INFO(0, a, b3Vec3, 0)
	ZEND_ARG_OBJ_INFO(0, b, b3Vec3, 0)
	ZEND_ARG_OBJ_INFO(0, q, b3Vec3, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3LineDistance, 0, 4, b3SegmentDistanceResult, 0)
	ZEND_ARG_OBJ_INFO(0, p1, b3Vec3, 0)
	ZEND_ARG_OBJ_INFO(0, d1, b3Vec3, 0)
	ZEND_ARG_OBJ_INFO(0, p2, b3Vec3, 0)
	ZEND_ARG_OBJ_INFO(0, d2, b3Vec3, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3SegmentDistance, 0, 4, b3SegmentDistanceResult, 0)
	ZEND_ARG_OBJ_INFO(0, p1, b3Vec3, 0)
	ZEND_ARG_OBJ_INFO(0, q1, b3Vec3, 0)
	ZEND_ARG_OBJ_INFO(0, p2, b3Vec3, 0)
	ZEND_ARG_OBJ_INFO(0, q2, b3Vec3, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3IsValidFloat, 0, 1, _IS_BOOL, 0)
	ZEND_ARG_TYPE_INFO(0, a, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3IsValidVec3 arginfo_b3IsNormalized

#define arginfo_b3IsValidQuat arginfo_b3IsNormalizedQuat

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3IsValidTransform, 0, 1, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, a, b3Transform, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3IsValidMatrix3, 0, 1, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, a, b3Matrix3, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3IsValidAABB, 0, 1, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, a, b3AABB, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3IsBoundedAABB arginfo_b3IsValidAABB

#define arginfo_b3IsSaneAABB arginfo_b3IsValidAABB

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3IsValidPlane, 0, 1, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, a, b3Plane, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3IsValidPosition, 0, 1, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, p, b3Vec3, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3IsValidWorldTransform, 0, 1, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, t, b3Transform, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3Vec2___construct, 0, 0, 0)
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, x, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, y, IS_DOUBLE, 0, "0.0")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3Vec3___construct, 0, 0, 0)
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, x, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, y, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, z, IS_DOUBLE, 0, "0.0")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3CosSin___construct, 0, 0, 0)
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, cosine, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, sine, IS_DOUBLE, 0, "0.0")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3Quat___construct, 0, 0, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, v, b3Vec3, 0, "new b3Vec3()")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, s, IS_DOUBLE, 0, "0.0")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3Transform___construct, 0, 0, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, p, b3Vec3, 0, "new b3Vec3()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, q, b3Quat, 0, "new b3Quat()")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3Matrix3___construct, 0, 0, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, cx, b3Vec3, 0, "new b3Vec3()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, cy, b3Vec3, 0, "new b3Vec3()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, cz, b3Vec3, 0, "new b3Vec3()")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3AABB___construct, 0, 0, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, lowerBound, b3Vec3, 0, "new b3Vec3()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, upperBound, b3Vec3, 0, "new b3Vec3()")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3Plane___construct, 0, 0, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, normal, b3Vec3, 0, "new b3Vec3()")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, offset, IS_DOUBLE, 0, "0.0")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3SegmentDistanceResult___construct, 0, 0, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, point1, b3Vec3, 0, "new b3Vec3()")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, fraction1, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, point2, b3Vec3, 0, "new b3Vec3()")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, fraction2, IS_DOUBLE, 0, "0.0")
ZEND_END_ARG_INFO()

ZEND_FUNCTION(b3Vec3_zero);
ZEND_FUNCTION(b3Vec3_one);
ZEND_FUNCTION(b3Vec3_axisX);
ZEND_FUNCTION(b3Vec3_axisY);
ZEND_FUNCTION(b3Vec3_axisZ);
ZEND_FUNCTION(b3Quat_identity);
ZEND_FUNCTION(b3Transform_identity);
ZEND_FUNCTION(b3Mat3_zero);
ZEND_FUNCTION(b3Mat3_identity);
ZEND_FUNCTION(b3Pos_zero);
ZEND_FUNCTION(b3WorldTransform_identity);
ZEND_FUNCTION(b3MinInt);
ZEND_FUNCTION(b3MaxInt);
ZEND_FUNCTION(b3ClampInt);
ZEND_FUNCTION(b3AbsFloat);
ZEND_FUNCTION(b3MinFloat);
ZEND_FUNCTION(b3MaxFloat);
ZEND_FUNCTION(b3ClampFloat);
ZEND_FUNCTION(b3LerpFloat);
ZEND_FUNCTION(b3Atan2);
ZEND_FUNCTION(b3ComputeCosSin);
ZEND_FUNCTION(b3Sin);
ZEND_FUNCTION(b3Cos);
ZEND_FUNCTION(b3UnwindAngle);
ZEND_FUNCTION(b3Add);
ZEND_FUNCTION(b3Sub);
ZEND_FUNCTION(b3Mul);
ZEND_FUNCTION(b3Neg);
ZEND_FUNCTION(b3Dot);
ZEND_FUNCTION(b3Length);
ZEND_FUNCTION(b3LengthSquared);
ZEND_FUNCTION(b3Distance);
ZEND_FUNCTION(b3DistanceSquared);
ZEND_FUNCTION(b3Normalize);
ZEND_FUNCTION(b3GetLengthAndNormalize);
ZEND_FUNCTION(b3Perp);
ZEND_FUNCTION(b3IsNormalized);
ZEND_FUNCTION(b3MulAdd);
ZEND_FUNCTION(b3MulSub);
ZEND_FUNCTION(b3MulSV);
ZEND_FUNCTION(b3Cross);
ZEND_FUNCTION(b3Lerp);
ZEND_FUNCTION(b3Blend2);
ZEND_FUNCTION(b3Abs);
ZEND_FUNCTION(b3Sign);
ZEND_FUNCTION(b3Min);
ZEND_FUNCTION(b3Max);
ZEND_FUNCTION(b3Clamp);
ZEND_FUNCTION(b3SafeScale);
ZEND_FUNCTION(b3IsNormalizedQuat);
ZEND_FUNCTION(b3RotateVector);
ZEND_FUNCTION(b3InvRotateVector);
ZEND_FUNCTION(b3DotQuat);
ZEND_FUNCTION(b3MulQuat);
ZEND_FUNCTION(b3InvMulQuat);
ZEND_FUNCTION(b3Conjugate);
ZEND_FUNCTION(b3NegateQuat);
ZEND_FUNCTION(b3NormalizeQuat);
ZEND_FUNCTION(b3MakeQuatFromAxisAngle);
ZEND_FUNCTION(b3GetAxisAngle);
ZEND_FUNCTION(b3GetQuatAngle);
ZEND_FUNCTION(b3MakeQuatFromMatrix);
ZEND_FUNCTION(b3ComputeQuatBetweenUnitVectors);
ZEND_FUNCTION(b3GetTwistAngle);
ZEND_FUNCTION(b3GetSwingAngle);
ZEND_FUNCTION(b3NLerp);
ZEND_FUNCTION(b3MulTransforms);
ZEND_FUNCTION(b3InvMulTransforms);
ZEND_FUNCTION(b3InvertTransform);
ZEND_FUNCTION(b3TransformPoint);
ZEND_FUNCTION(b3InvTransformPoint);
ZEND_FUNCTION(b3ToPos);
ZEND_FUNCTION(b3ToVec3);
ZEND_FUNCTION(b3RoundDownFloat);
ZEND_FUNCTION(b3RoundUpFloat);
ZEND_FUNCTION(b3SubPos);
ZEND_FUNCTION(b3OffsetPos);
ZEND_FUNCTION(b3LerpPosition);
ZEND_FUNCTION(b3TransformWorldPoint);
ZEND_FUNCTION(b3InvTransformWorldPoint);
ZEND_FUNCTION(b3MulWorldTransforms);
ZEND_FUNCTION(b3InvMulWorldTransforms);
ZEND_FUNCTION(b3ToRelativeTransform);
ZEND_FUNCTION(b3MakeWorldTransform);
ZEND_FUNCTION(b3OffsetAABB);
ZEND_FUNCTION(b3Det);
ZEND_FUNCTION(b3MulMV);
ZEND_FUNCTION(b3NegateMat3);
ZEND_FUNCTION(b3AddMM);
ZEND_FUNCTION(b3SubMM);
ZEND_FUNCTION(b3MulSM);
ZEND_FUNCTION(b3MulMM);
ZEND_FUNCTION(b3Transpose);
ZEND_FUNCTION(b3InvertMatrix);
ZEND_FUNCTION(b3Solve3);
ZEND_FUNCTION(b3InvertT);
ZEND_FUNCTION(b3AbsMatrix3);
ZEND_FUNCTION(b3MakeMatrixFromQuat);
ZEND_FUNCTION(b3Steiner);
ZEND_FUNCTION(b3MakeAABB);
ZEND_FUNCTION(b3AABB_Contains);
ZEND_FUNCTION(b3AABB_Area);
ZEND_FUNCTION(b3AABB_Center);
ZEND_FUNCTION(b3AABB_Extents);
ZEND_FUNCTION(b3AABB_Union);
ZEND_FUNCTION(b3AABB_Inflate);
ZEND_FUNCTION(b3AABB_Overlaps);
ZEND_FUNCTION(b3AABB_Transform);
ZEND_FUNCTION(b3ClosestPointToAABB);
ZEND_FUNCTION(b3SpringDamper);
ZEND_FUNCTION(b3PointToSegmentDistance);
ZEND_FUNCTION(b3LineDistance);
ZEND_FUNCTION(b3SegmentDistance);
ZEND_FUNCTION(b3IsValidFloat);
ZEND_FUNCTION(b3IsValidVec3);
ZEND_FUNCTION(b3IsValidQuat);
ZEND_FUNCTION(b3IsValidTransform);
ZEND_FUNCTION(b3IsValidMatrix3);
ZEND_FUNCTION(b3IsValidAABB);
ZEND_FUNCTION(b3IsBoundedAABB);
ZEND_FUNCTION(b3IsSaneAABB);
ZEND_FUNCTION(b3IsValidPlane);
ZEND_FUNCTION(b3IsValidPosition);
ZEND_FUNCTION(b3IsValidWorldTransform);
ZEND_METHOD(b3Vec2, __construct);
ZEND_METHOD(b3Vec3, __construct);
ZEND_METHOD(b3CosSin, __construct);
ZEND_METHOD(b3Quat, __construct);
ZEND_METHOD(b3Transform, __construct);
ZEND_METHOD(b3Matrix3, __construct);
ZEND_METHOD(b3AABB, __construct);
ZEND_METHOD(b3Plane, __construct);
ZEND_METHOD(b3SegmentDistanceResult, __construct);

static const zend_function_entry ext_functions[] = {
	ZEND_FE(b3Vec3_zero, arginfo_b3Vec3_zero)
	ZEND_FE(b3Vec3_one, arginfo_b3Vec3_one)
	ZEND_FE(b3Vec3_axisX, arginfo_b3Vec3_axisX)
	ZEND_FE(b3Vec3_axisY, arginfo_b3Vec3_axisY)
	ZEND_FE(b3Vec3_axisZ, arginfo_b3Vec3_axisZ)
	ZEND_FE(b3Quat_identity, arginfo_b3Quat_identity)
	ZEND_FE(b3Transform_identity, arginfo_b3Transform_identity)
	ZEND_FE(b3Mat3_zero, arginfo_b3Mat3_zero)
	ZEND_FE(b3Mat3_identity, arginfo_b3Mat3_identity)
	ZEND_FE(b3Pos_zero, arginfo_b3Pos_zero)
	ZEND_FE(b3WorldTransform_identity, arginfo_b3WorldTransform_identity)
	ZEND_FE(b3MinInt, arginfo_b3MinInt)
	ZEND_FE(b3MaxInt, arginfo_b3MaxInt)
	ZEND_FE(b3ClampInt, arginfo_b3ClampInt)
	ZEND_FE(b3AbsFloat, arginfo_b3AbsFloat)
	ZEND_FE(b3MinFloat, arginfo_b3MinFloat)
	ZEND_FE(b3MaxFloat, arginfo_b3MaxFloat)
	ZEND_FE(b3ClampFloat, arginfo_b3ClampFloat)
	ZEND_FE(b3LerpFloat, arginfo_b3LerpFloat)
	ZEND_FE(b3Atan2, arginfo_b3Atan2)
	ZEND_FE(b3ComputeCosSin, arginfo_b3ComputeCosSin)
	ZEND_RAW_FENTRY("b3Sin", zif_b3Sin, arginfo_b3Sin, ZEND_ACC_DEPRECATED, NULL, NULL)
	ZEND_RAW_FENTRY("b3Cos", zif_b3Cos, arginfo_b3Cos, ZEND_ACC_DEPRECATED, NULL, NULL)
	ZEND_FE(b3UnwindAngle, arginfo_b3UnwindAngle)
	ZEND_FE(b3Add, arginfo_b3Add)
	ZEND_FE(b3Sub, arginfo_b3Sub)
	ZEND_FE(b3Mul, arginfo_b3Mul)
	ZEND_FE(b3Neg, arginfo_b3Neg)
	ZEND_FE(b3Dot, arginfo_b3Dot)
	ZEND_FE(b3Length, arginfo_b3Length)
	ZEND_FE(b3LengthSquared, arginfo_b3LengthSquared)
	ZEND_FE(b3Distance, arginfo_b3Distance)
	ZEND_FE(b3DistanceSquared, arginfo_b3DistanceSquared)
	ZEND_FE(b3Normalize, arginfo_b3Normalize)
	ZEND_FE(b3GetLengthAndNormalize, arginfo_b3GetLengthAndNormalize)
	ZEND_FE(b3Perp, arginfo_b3Perp)
	ZEND_FE(b3IsNormalized, arginfo_b3IsNormalized)
	ZEND_FE(b3MulAdd, arginfo_b3MulAdd)
	ZEND_FE(b3MulSub, arginfo_b3MulSub)
	ZEND_FE(b3MulSV, arginfo_b3MulSV)
	ZEND_FE(b3Cross, arginfo_b3Cross)
	ZEND_FE(b3Lerp, arginfo_b3Lerp)
	ZEND_FE(b3Blend2, arginfo_b3Blend2)
	ZEND_FE(b3Abs, arginfo_b3Abs)
	ZEND_FE(b3Sign, arginfo_b3Sign)
	ZEND_FE(b3Min, arginfo_b3Min)
	ZEND_FE(b3Max, arginfo_b3Max)
	ZEND_FE(b3Clamp, arginfo_b3Clamp)
	ZEND_FE(b3SafeScale, arginfo_b3SafeScale)
	ZEND_FE(b3IsNormalizedQuat, arginfo_b3IsNormalizedQuat)
	ZEND_FE(b3RotateVector, arginfo_b3RotateVector)
	ZEND_FE(b3InvRotateVector, arginfo_b3InvRotateVector)
	ZEND_FE(b3DotQuat, arginfo_b3DotQuat)
	ZEND_FE(b3MulQuat, arginfo_b3MulQuat)
	ZEND_FE(b3InvMulQuat, arginfo_b3InvMulQuat)
	ZEND_FE(b3Conjugate, arginfo_b3Conjugate)
	ZEND_FE(b3NegateQuat, arginfo_b3NegateQuat)
	ZEND_FE(b3NormalizeQuat, arginfo_b3NormalizeQuat)
	ZEND_FE(b3MakeQuatFromAxisAngle, arginfo_b3MakeQuatFromAxisAngle)
	ZEND_FE(b3GetAxisAngle, arginfo_b3GetAxisAngle)
	ZEND_FE(b3GetQuatAngle, arginfo_b3GetQuatAngle)
	ZEND_FE(b3MakeQuatFromMatrix, arginfo_b3MakeQuatFromMatrix)
	ZEND_FE(b3ComputeQuatBetweenUnitVectors, arginfo_b3ComputeQuatBetweenUnitVectors)
	ZEND_FE(b3GetTwistAngle, arginfo_b3GetTwistAngle)
	ZEND_FE(b3GetSwingAngle, arginfo_b3GetSwingAngle)
	ZEND_FE(b3NLerp, arginfo_b3NLerp)
	ZEND_FE(b3MulTransforms, arginfo_b3MulTransforms)
	ZEND_FE(b3InvMulTransforms, arginfo_b3InvMulTransforms)
	ZEND_FE(b3InvertTransform, arginfo_b3InvertTransform)
	ZEND_FE(b3TransformPoint, arginfo_b3TransformPoint)
	ZEND_FE(b3InvTransformPoint, arginfo_b3InvTransformPoint)
	ZEND_FE(b3ToPos, arginfo_b3ToPos)
	ZEND_FE(b3ToVec3, arginfo_b3ToVec3)
	ZEND_FE(b3RoundDownFloat, arginfo_b3RoundDownFloat)
	ZEND_FE(b3RoundUpFloat, arginfo_b3RoundUpFloat)
	ZEND_FE(b3SubPos, arginfo_b3SubPos)
	ZEND_FE(b3OffsetPos, arginfo_b3OffsetPos)
	ZEND_FE(b3LerpPosition, arginfo_b3LerpPosition)
	ZEND_FE(b3TransformWorldPoint, arginfo_b3TransformWorldPoint)
	ZEND_FE(b3InvTransformWorldPoint, arginfo_b3InvTransformWorldPoint)
	ZEND_FE(b3MulWorldTransforms, arginfo_b3MulWorldTransforms)
	ZEND_FE(b3InvMulWorldTransforms, arginfo_b3InvMulWorldTransforms)
	ZEND_FE(b3ToRelativeTransform, arginfo_b3ToRelativeTransform)
	ZEND_FE(b3MakeWorldTransform, arginfo_b3MakeWorldTransform)
	ZEND_FE(b3OffsetAABB, arginfo_b3OffsetAABB)
	ZEND_FE(b3Det, arginfo_b3Det)
	ZEND_FE(b3MulMV, arginfo_b3MulMV)
	ZEND_FE(b3NegateMat3, arginfo_b3NegateMat3)
	ZEND_FE(b3AddMM, arginfo_b3AddMM)
	ZEND_FE(b3SubMM, arginfo_b3SubMM)
	ZEND_FE(b3MulSM, arginfo_b3MulSM)
	ZEND_FE(b3MulMM, arginfo_b3MulMM)
	ZEND_FE(b3Transpose, arginfo_b3Transpose)
	ZEND_FE(b3InvertMatrix, arginfo_b3InvertMatrix)
	ZEND_FE(b3Solve3, arginfo_b3Solve3)
	ZEND_FE(b3InvertT, arginfo_b3InvertT)
	ZEND_FE(b3AbsMatrix3, arginfo_b3AbsMatrix3)
	ZEND_FE(b3MakeMatrixFromQuat, arginfo_b3MakeMatrixFromQuat)
	ZEND_FE(b3Steiner, arginfo_b3Steiner)
	ZEND_FE(b3MakeAABB, arginfo_b3MakeAABB)
	ZEND_FE(b3AABB_Contains, arginfo_b3AABB_Contains)
	ZEND_FE(b3AABB_Area, arginfo_b3AABB_Area)
	ZEND_FE(b3AABB_Center, arginfo_b3AABB_Center)
	ZEND_FE(b3AABB_Extents, arginfo_b3AABB_Extents)
	ZEND_FE(b3AABB_Union, arginfo_b3AABB_Union)
	ZEND_FE(b3AABB_Inflate, arginfo_b3AABB_Inflate)
	ZEND_FE(b3AABB_Overlaps, arginfo_b3AABB_Overlaps)
	ZEND_FE(b3AABB_Transform, arginfo_b3AABB_Transform)
	ZEND_FE(b3ClosestPointToAABB, arginfo_b3ClosestPointToAABB)
	ZEND_FE(b3SpringDamper, arginfo_b3SpringDamper)
	ZEND_FE(b3PointToSegmentDistance, arginfo_b3PointToSegmentDistance)
	ZEND_FE(b3LineDistance, arginfo_b3LineDistance)
	ZEND_FE(b3SegmentDistance, arginfo_b3SegmentDistance)
	ZEND_FE(b3IsValidFloat, arginfo_b3IsValidFloat)
	ZEND_FE(b3IsValidVec3, arginfo_b3IsValidVec3)
	ZEND_FE(b3IsValidQuat, arginfo_b3IsValidQuat)
	ZEND_FE(b3IsValidTransform, arginfo_b3IsValidTransform)
	ZEND_FE(b3IsValidMatrix3, arginfo_b3IsValidMatrix3)
	ZEND_FE(b3IsValidAABB, arginfo_b3IsValidAABB)
	ZEND_FE(b3IsBoundedAABB, arginfo_b3IsBoundedAABB)
	ZEND_FE(b3IsSaneAABB, arginfo_b3IsSaneAABB)
	ZEND_FE(b3IsValidPlane, arginfo_b3IsValidPlane)
	ZEND_FE(b3IsValidPosition, arginfo_b3IsValidPosition)
	ZEND_FE(b3IsValidWorldTransform, arginfo_b3IsValidWorldTransform)
	ZEND_FE_END
};

static const zend_function_entry class_b3Vec2_methods[] = {
	ZEND_ME(b3Vec2, __construct, arginfo_class_b3Vec2___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3Vec3_methods[] = {
	ZEND_ME(b3Vec3, __construct, arginfo_class_b3Vec3___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3CosSin_methods[] = {
	ZEND_ME(b3CosSin, __construct, arginfo_class_b3CosSin___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3Quat_methods[] = {
	ZEND_ME(b3Quat, __construct, arginfo_class_b3Quat___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3Transform_methods[] = {
	ZEND_ME(b3Transform, __construct, arginfo_class_b3Transform___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3Matrix3_methods[] = {
	ZEND_ME(b3Matrix3, __construct, arginfo_class_b3Matrix3___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3AABB_methods[] = {
	ZEND_ME(b3AABB, __construct, arginfo_class_b3AABB___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3Plane_methods[] = {
	ZEND_ME(b3Plane, __construct, arginfo_class_b3Plane___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3SegmentDistanceResult_methods[] = {
	ZEND_ME(b3SegmentDistanceResult, __construct, arginfo_class_b3SegmentDistanceResult___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static void register_math_functions_symbols(int module_number)
{
	REGISTER_DOUBLE_CONSTANT("B3_PI", B3_PI, CONST_PERSISTENT);
	REGISTER_DOUBLE_CONSTANT("B3_DEG_TO_RAD", B3_DEG_TO_RAD, CONST_PERSISTENT);
	REGISTER_DOUBLE_CONSTANT("B3_RAD_TO_DEG", B3_RAD_TO_DEG, CONST_PERSISTENT);
	REGISTER_DOUBLE_CONSTANT("B3_MIN_SCALE", B3_MIN_SCALE, CONST_PERSISTENT);
}

static zend_class_entry *register_class_b3Vec2(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3Vec2", class_b3Vec2_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_x_default_value;
	ZVAL_DOUBLE(&property_x_default_value, 0.0);
	zend_string *property_x_name = zend_string_init("x", sizeof("x") - 1, 1);
	zend_declare_typed_property(class_entry, property_x_name, &property_x_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_x_name);

	zval property_y_default_value;
	ZVAL_DOUBLE(&property_y_default_value, 0.0);
	zend_string *property_y_name = zend_string_init("y", sizeof("y") - 1, 1);
	zend_declare_typed_property(class_entry, property_y_name, &property_y_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_y_name);

	return class_entry;
}

static zend_class_entry *register_class_b3Vec3(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3Vec3", class_b3Vec3_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_x_default_value;
	ZVAL_DOUBLE(&property_x_default_value, 0.0);
	zend_string *property_x_name = zend_string_init("x", sizeof("x") - 1, 1);
	zend_declare_typed_property(class_entry, property_x_name, &property_x_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_x_name);

	zval property_y_default_value;
	ZVAL_DOUBLE(&property_y_default_value, 0.0);
	zend_string *property_y_name = zend_string_init("y", sizeof("y") - 1, 1);
	zend_declare_typed_property(class_entry, property_y_name, &property_y_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_y_name);

	zval property_z_default_value;
	ZVAL_DOUBLE(&property_z_default_value, 0.0);
	zend_string *property_z_name = zend_string_init("z", sizeof("z") - 1, 1);
	zend_declare_typed_property(class_entry, property_z_name, &property_z_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_z_name);

	return class_entry;
}

static zend_class_entry *register_class_b3CosSin(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3CosSin", class_b3CosSin_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_cosine_default_value;
	ZVAL_DOUBLE(&property_cosine_default_value, 0.0);
	zend_string *property_cosine_name = zend_string_init("cosine", sizeof("cosine") - 1, 1);
	zend_declare_typed_property(class_entry, property_cosine_name, &property_cosine_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_cosine_name);

	zval property_sine_default_value;
	ZVAL_DOUBLE(&property_sine_default_value, 0.0);
	zend_string *property_sine_name = zend_string_init("sine", sizeof("sine") - 1, 1);
	zend_declare_typed_property(class_entry, property_sine_name, &property_sine_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_sine_name);

	return class_entry;
}

static zend_class_entry *register_class_b3Quat(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3Quat", class_b3Quat_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_v_default_value;
	ZVAL_UNDEF(&property_v_default_value);
	zend_string *property_v_name = zend_string_init("v", sizeof("v") - 1, 1);
	zend_string *property_v_class_b3Vec3 = zend_string_init("b3Vec3", sizeof("b3Vec3")-1, 1);
	zend_declare_typed_property(class_entry, property_v_name, &property_v_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_v_class_b3Vec3, 0, 0));
	zend_string_release(property_v_name);

	zval property_s_default_value;
	ZVAL_DOUBLE(&property_s_default_value, 0.0);
	zend_string *property_s_name = zend_string_init("s", sizeof("s") - 1, 1);
	zend_declare_typed_property(class_entry, property_s_name, &property_s_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_s_name);

	return class_entry;
}

static zend_class_entry *register_class_b3Transform(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3Transform", class_b3Transform_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_p_default_value;
	ZVAL_UNDEF(&property_p_default_value);
	zend_string *property_p_name = zend_string_init("p", sizeof("p") - 1, 1);
	zend_string *property_p_class_b3Vec3 = zend_string_init("b3Vec3", sizeof("b3Vec3")-1, 1);
	zend_declare_typed_property(class_entry, property_p_name, &property_p_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_p_class_b3Vec3, 0, 0));
	zend_string_release(property_p_name);

	zval property_q_default_value;
	ZVAL_UNDEF(&property_q_default_value);
	zend_string *property_q_name = zend_string_init("q", sizeof("q") - 1, 1);
	zend_string *property_q_class_b3Quat = zend_string_init("b3Quat", sizeof("b3Quat")-1, 1);
	zend_declare_typed_property(class_entry, property_q_name, &property_q_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_q_class_b3Quat, 0, 0));
	zend_string_release(property_q_name);

	return class_entry;
}

static zend_class_entry *register_class_b3Matrix3(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3Matrix3", class_b3Matrix3_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_cx_default_value;
	ZVAL_UNDEF(&property_cx_default_value);
	zend_string *property_cx_name = zend_string_init("cx", sizeof("cx") - 1, 1);
	zend_string *property_cx_class_b3Vec3 = zend_string_init("b3Vec3", sizeof("b3Vec3")-1, 1);
	zend_declare_typed_property(class_entry, property_cx_name, &property_cx_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_cx_class_b3Vec3, 0, 0));
	zend_string_release(property_cx_name);

	zval property_cy_default_value;
	ZVAL_UNDEF(&property_cy_default_value);
	zend_string *property_cy_name = zend_string_init("cy", sizeof("cy") - 1, 1);
	zend_string *property_cy_class_b3Vec3 = zend_string_init("b3Vec3", sizeof("b3Vec3")-1, 1);
	zend_declare_typed_property(class_entry, property_cy_name, &property_cy_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_cy_class_b3Vec3, 0, 0));
	zend_string_release(property_cy_name);

	zval property_cz_default_value;
	ZVAL_UNDEF(&property_cz_default_value);
	zend_string *property_cz_name = zend_string_init("cz", sizeof("cz") - 1, 1);
	zend_string *property_cz_class_b3Vec3 = zend_string_init("b3Vec3", sizeof("b3Vec3")-1, 1);
	zend_declare_typed_property(class_entry, property_cz_name, &property_cz_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_cz_class_b3Vec3, 0, 0));
	zend_string_release(property_cz_name);

	return class_entry;
}

static zend_class_entry *register_class_b3AABB(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3AABB", class_b3AABB_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_lowerBound_default_value;
	ZVAL_UNDEF(&property_lowerBound_default_value);
	zend_string *property_lowerBound_name = zend_string_init("lowerBound", sizeof("lowerBound") - 1, 1);
	zend_string *property_lowerBound_class_b3Vec3 = zend_string_init("b3Vec3", sizeof("b3Vec3")-1, 1);
	zend_declare_typed_property(class_entry, property_lowerBound_name, &property_lowerBound_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_lowerBound_class_b3Vec3, 0, 0));
	zend_string_release(property_lowerBound_name);

	zval property_upperBound_default_value;
	ZVAL_UNDEF(&property_upperBound_default_value);
	zend_string *property_upperBound_name = zend_string_init("upperBound", sizeof("upperBound") - 1, 1);
	zend_string *property_upperBound_class_b3Vec3 = zend_string_init("b3Vec3", sizeof("b3Vec3")-1, 1);
	zend_declare_typed_property(class_entry, property_upperBound_name, &property_upperBound_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_upperBound_class_b3Vec3, 0, 0));
	zend_string_release(property_upperBound_name);

	return class_entry;
}

static zend_class_entry *register_class_b3Plane(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3Plane", class_b3Plane_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_normal_default_value;
	ZVAL_UNDEF(&property_normal_default_value);
	zend_string *property_normal_name = zend_string_init("normal", sizeof("normal") - 1, 1);
	zend_string *property_normal_class_b3Vec3 = zend_string_init("b3Vec3", sizeof("b3Vec3")-1, 1);
	zend_declare_typed_property(class_entry, property_normal_name, &property_normal_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_normal_class_b3Vec3, 0, 0));
	zend_string_release(property_normal_name);

	zval property_offset_default_value;
	ZVAL_DOUBLE(&property_offset_default_value, 0.0);
	zend_string *property_offset_name = zend_string_init("offset", sizeof("offset") - 1, 1);
	zend_declare_typed_property(class_entry, property_offset_name, &property_offset_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_offset_name);

	return class_entry;
}

static zend_class_entry *register_class_b3SegmentDistanceResult(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3SegmentDistanceResult", class_b3SegmentDistanceResult_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_point1_default_value;
	ZVAL_UNDEF(&property_point1_default_value);
	zend_string *property_point1_name = zend_string_init("point1", sizeof("point1") - 1, 1);
	zend_string *property_point1_class_b3Vec3 = zend_string_init("b3Vec3", sizeof("b3Vec3")-1, 1);
	zend_declare_typed_property(class_entry, property_point1_name, &property_point1_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_point1_class_b3Vec3, 0, 0));
	zend_string_release(property_point1_name);

	zval property_fraction1_default_value;
	ZVAL_DOUBLE(&property_fraction1_default_value, 0.0);
	zend_string *property_fraction1_name = zend_string_init("fraction1", sizeof("fraction1") - 1, 1);
	zend_declare_typed_property(class_entry, property_fraction1_name, &property_fraction1_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_fraction1_name);

	zval property_point2_default_value;
	ZVAL_UNDEF(&property_point2_default_value);
	zend_string *property_point2_name = zend_string_init("point2", sizeof("point2") - 1, 1);
	zend_string *property_point2_class_b3Vec3 = zend_string_init("b3Vec3", sizeof("b3Vec3")-1, 1);
	zend_declare_typed_property(class_entry, property_point2_name, &property_point2_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_point2_class_b3Vec3, 0, 0));
	zend_string_release(property_point2_name);

	zval property_fraction2_default_value;
	ZVAL_DOUBLE(&property_fraction2_default_value, 0.0);
	zend_string *property_fraction2_name = zend_string_init("fraction2", sizeof("fraction2") - 1, 1);
	zend_declare_typed_property(class_entry, property_fraction2_name, &property_fraction2_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_fraction2_name);

	return class_entry;
}
