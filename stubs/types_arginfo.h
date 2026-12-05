/* This is a generated file, edit the .stub.php file instead.
 * Stub hash: 53058bbcaf6d8104b31229755cc930fbd587d489 */

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3_emptyDistanceCache, 0, 0, b3SimplexCache, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3DefaultWorldDef, 0, 0, b3WorldDef, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3DefaultBodyDef, 0, 0, b3BodyDef, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3DefaultFilter, 0, 0, b3Filter, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3DefaultSurfaceMaterial, 0, 0, b3SurfaceMaterial, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3DefaultShapeDef, 0, 0, b3ShapeDef, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3DefaultDistanceJointDef, 0, 0, b3DistanceJointDef, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3DefaultMotorJointDef, 0, 0, b3MotorJointDef, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3DefaultFilterJointDef, 0, 0, b3FilterJointDef, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3DefaultParallelJointDef, 0, 0, b3ParallelJointDef, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3DefaultPrismaticJointDef, 0, 0, b3PrismaticJointDef, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3DefaultRevoluteJointDef, 0, 0, b3RevoluteJointDef, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3DefaultSphericalJointDef, 0, 0, b3SphericalJointDef, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3DefaultWeldJointDef, 0, 0, b3WeldJointDef, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3DefaultWheelJointDef, 0, 0, b3WheelJointDef, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3DefaultExplosionDef, 0, 0, b3ExplosionDef, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3DefaultQueryFilter, 0, 0, b3QueryFilter, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3MakeDebugColor, 0, 2, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, rgb, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, material, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3GetGraphColor, 0, 1, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, index, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3DefaultDebugDraw, 0, 0, b3DebugDraw, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3Capacity___construct, 0, 0, 0)
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, staticShapeCount, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, dynamicShapeCount, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, staticBodyCount, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, dynamicBodyCount, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, contactCount, IS_LONG, 0, "0")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3WorldDef___construct, 0, 0, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, gravity, b3Vec3, 0, "new b3Vec3()")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, restitutionThreshold, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, hitEventThreshold, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, contactHertz, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, contactDampingRatio, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, contactSpeed, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, maximumLinearSpeed, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, frictionCallback, Closure, 1, "null")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, restitutionCallback, Closure, 1, "null")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, enableSleep, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, enableContinuous, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, workerCount, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, userData, IS_LONG, 0, "0")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, createDebugShape, Closure, 1, "null")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, destroyDebugShape, Closure, 1, "null")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, userDebugShapeContext, IS_MIXED, 0, "null")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, capacity, b3Capacity, 0, "new b3Capacity()")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, internalValue, IS_LONG, 0, "0")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3MotionLocks___construct, 0, 0, 0)
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, linearX, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, linearY, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, linearZ, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, angularX, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, angularY, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, angularZ, _IS_BOOL, 0, "false")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3BodyDef___construct, 0, 0, 0)
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, type, IS_LONG, 0, "0")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, position, b3Vec3, 0, "new b3Vec3()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, rotation, b3Quat, 0, "new b3Quat()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, linearVelocity, b3Vec3, 0, "new b3Vec3()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, angularVelocity, b3Vec3, 0, "new b3Vec3()")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, linearDamping, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, angularDamping, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, gravityScale, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, sleepThreshold, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, name, IS_STRING, 1, "null")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, userData, IS_LONG, 0, "0")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, motionLocks, b3MotionLocks, 0, "new b3MotionLocks()")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, enableSleep, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, isAwake, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, isBullet, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, isEnabled, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, allowFastRotation, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, enableContactRecycling, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, internalValue, IS_LONG, 0, "0")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3Filter___construct, 0, 0, 0)
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, categoryBits, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, maskBits, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, groupIndex, IS_LONG, 0, "0")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3SurfaceMaterial___construct, 0, 0, 0)
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, friction, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, restitution, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, rollingResistance, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, tangentVelocity, b3Vec3, 0, "new b3Vec3()")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, userMaterialId, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, customColor, IS_LONG, 0, "0")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3ShapeDef___construct, 0, 0, 0)
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, userData, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, materials, IS_ARRAY, 0, "[]")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, materialCount, IS_LONG, 0, "0")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, baseMaterial, b3SurfaceMaterial, 0, "new b3SurfaceMaterial()")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, density, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, explosionScale, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, filter, b3Filter, 0, "new b3Filter()")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, enableCustomFiltering, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, isSensor, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, enableSensorEvents, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, enableContactEvents, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, enableHitEvents, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, enablePreSolveEvents, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, invokeContactCreation, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, updateBodyMass, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, internalValue, IS_LONG, 0, "0")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3Profile___construct, 0, 0, 0)
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, step, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, pairs, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, collide, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, solve, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, solverSetup, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, constraints, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, prepareConstraints, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, integrateVelocities, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, warmStart, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, solveImpulses, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, integratePositions, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, relaxImpulses, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, applyRestitution, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, storeImpulses, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, splitIslands, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, transforms, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, sensorHits, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, jointEvents, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, hitEvents, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, refit, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, bullets, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, sleepIslands, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, sensors, IS_DOUBLE, 0, "0.0")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3Counters___construct, 0, 0, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3JointDef___construct, 0, 0, 0)
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, userData, IS_LONG, 0, "0")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, bodyIdA, b3BodyId, 0, "new b3BodyId()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, bodyIdB, b3BodyId, 0, "new b3BodyId()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, localFrameA, b3Transform, 0, "new b3Transform()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, localFrameB, b3Transform, 0, "new b3Transform()")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, forceThreshold, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, torqueThreshold, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, constraintHertz, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, constraintDampingRatio, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, drawScale, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, collideConnected, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, internalValue, IS_LONG, 0, "0")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3DistanceJointDef___construct, 0, 0, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, base, b3JointDef, 0, "new b3JointDef()")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, length, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, enableSpring, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, lowerSpringForce, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, upperSpringForce, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, hertz, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, dampingRatio, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, enableLimit, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, minLength, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, maxLength, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, enableMotor, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, maxMotorForce, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, motorSpeed, IS_DOUBLE, 0, "0.0")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3MotorJointDef___construct, 0, 0, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, base, b3JointDef, 0, "new b3JointDef()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, linearVelocity, b3Vec3, 0, "new b3Vec3()")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, maxVelocityForce, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, angularVelocity, b3Vec3, 0, "new b3Vec3()")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, maxVelocityTorque, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, linearHertz, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, linearDampingRatio, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, maxSpringForce, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, angularHertz, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, angularDampingRatio, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, maxSpringTorque, IS_DOUBLE, 0, "0.0")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3FilterJointDef___construct, 0, 0, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, base, b3JointDef, 0, "new b3JointDef()")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3ParallelJointDef___construct, 0, 0, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, base, b3JointDef, 0, "new b3JointDef()")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, hertz, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, dampingRatio, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, maxTorque, IS_DOUBLE, 0, "0.0")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3PrismaticJointDef___construct, 0, 0, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, base, b3JointDef, 0, "new b3JointDef()")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, enableSpring, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, hertz, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, dampingRatio, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, targetTranslation, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, enableLimit, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, lowerTranslation, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, upperTranslation, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, enableMotor, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, maxMotorForce, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, motorSpeed, IS_DOUBLE, 0, "0.0")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3RevoluteJointDef___construct, 0, 0, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, base, b3JointDef, 0, "new b3JointDef()")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, targetAngle, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, enableSpring, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, hertz, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, dampingRatio, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, enableLimit, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, lowerAngle, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, upperAngle, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, enableMotor, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, maxMotorTorque, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, motorSpeed, IS_DOUBLE, 0, "0.0")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3SphericalJointDef___construct, 0, 0, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, base, b3JointDef, 0, "new b3JointDef()")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, enableSpring, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, hertz, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, dampingRatio, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, targetRotation, b3Quat, 0, "new b3Quat()")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, enableConeLimit, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, coneAngle, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, enableTwistLimit, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, lowerTwistAngle, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, upperTwistAngle, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, enableMotor, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, maxMotorTorque, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, motorVelocity, b3Vec3, 0, "new b3Vec3()")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3WeldJointDef___construct, 0, 0, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, base, b3JointDef, 0, "new b3JointDef()")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, linearHertz, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, angularHertz, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, linearDampingRatio, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, angularDampingRatio, IS_DOUBLE, 0, "0.0")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3WheelJointDef___construct, 0, 0, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, base, b3JointDef, 0, "new b3JointDef()")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, enableSuspensionSpring, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, suspensionHertz, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, suspensionDampingRatio, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, enableSuspensionLimit, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, lowerSuspensionLimit, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, upperSuspensionLimit, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, enableSpinMotor, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, maxSpinTorque, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, spinSpeed, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, enableSteering, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, steeringHertz, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, steeringDampingRatio, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, targetSteeringAngle, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, maxSteeringTorque, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, enableSteeringLimit, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, lowerSteeringLimit, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, upperSteeringLimit, IS_DOUBLE, 0, "0.0")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3ExplosionDef___construct, 0, 0, 0)
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, maskBits, IS_LONG, 0, "0")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, position, b3Vec3, 0, "new b3Vec3()")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, radius, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, falloff, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, impulsePerArea, IS_DOUBLE, 0, "0.0")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3SensorBeginTouchEvent___construct, 0, 0, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, sensorShapeId, b3ShapeId, 0, "new b3ShapeId()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, visitorShapeId, b3ShapeId, 0, "new b3ShapeId()")
ZEND_END_ARG_INFO()

#define arginfo_class_b3SensorEndTouchEvent___construct arginfo_class_b3SensorBeginTouchEvent___construct

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3SensorEvents___construct, 0, 0, 0)
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, beginEvents, IS_ARRAY, 0, "[]")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, endEvents, IS_ARRAY, 0, "[]")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, beginCount, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, endCount, IS_LONG, 0, "0")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3ContactBeginTouchEvent___construct, 0, 0, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, shapeIdA, b3ShapeId, 0, "new b3ShapeId()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, shapeIdB, b3ShapeId, 0, "new b3ShapeId()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, contactId, b3ContactId, 0, "new b3ContactId()")
ZEND_END_ARG_INFO()

#define arginfo_class_b3ContactEndTouchEvent___construct arginfo_class_b3ContactBeginTouchEvent___construct

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3ContactHitEvent___construct, 0, 0, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, shapeIdA, b3ShapeId, 0, "new b3ShapeId()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, shapeIdB, b3ShapeId, 0, "new b3ShapeId()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, contactId, b3ContactId, 0, "new b3ContactId()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, point, b3Vec3, 0, "new b3Vec3()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, normal, b3Vec3, 0, "new b3Vec3()")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, approachSpeed, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, userMaterialIdA, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, userMaterialIdB, IS_LONG, 0, "0")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3ContactEvents___construct, 0, 0, 0)
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, beginEvents, IS_ARRAY, 0, "[]")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, endEvents, IS_ARRAY, 0, "[]")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, hitEvents, IS_ARRAY, 0, "[]")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, beginCount, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, endCount, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, hitCount, IS_LONG, 0, "0")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3BodyMoveEvent___construct, 0, 0, 0)
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, userData, IS_LONG, 0, "0")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, transform, b3Transform, 0, "new b3Transform()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, bodyId, b3BodyId, 0, "new b3BodyId()")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, fellAsleep, _IS_BOOL, 0, "false")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3BodyEvents___construct, 0, 0, 0)
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, moveEvents, IS_ARRAY, 0, "[]")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, moveCount, IS_LONG, 0, "0")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3JointEvent___construct, 0, 0, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, jointId, b3JointId, 0, "new b3JointId()")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, userData, IS_LONG, 0, "0")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3JointEvents___construct, 0, 0, 0)
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, jointEvents, IS_ARRAY, 0, "[]")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, count, IS_LONG, 0, "0")
ZEND_END_ARG_INFO()

#define arginfo_class_b3ContactData___construct arginfo_class_b3Counters___construct

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3QueryFilter___construct, 0, 0, 0)
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, categoryBits, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, maskBits, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, id, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, name, IS_STRING, 1, "null")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3RayCastInput___construct, 0, 0, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, origin, b3Vec3, 0, "new b3Vec3()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, translation, b3Vec3, 0, "new b3Vec3()")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, maxFraction, IS_DOUBLE, 0, "0.0")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3RayResult___construct, 0, 0, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, shapeId, b3ShapeId, 0, "new b3ShapeId()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, point, b3Vec3, 0, "new b3Vec3()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, normal, b3Vec3, 0, "new b3Vec3()")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, userMaterialId, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, fraction, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, triangleIndex, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, childIndex, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, nodeVisits, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, leafVisits, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, hit, _IS_BOOL, 0, "false")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3ShapeProxy___construct, 0, 0, 0)
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, points, IS_ARRAY, 0, "[]")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, count, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, radius, IS_DOUBLE, 0, "0.0")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3ShapeCastInput___construct, 0, 0, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, proxy, b3ShapeProxy, 0, "new b3ShapeProxy()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, translation, b3Vec3, 0, "new b3Vec3()")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, maxFraction, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, canEncroach, _IS_BOOL, 0, "false")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3BoxCastInput___construct, 0, 0, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, box, b3AABB, 0, "new b3AABB()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, translation, b3Vec3, 0, "new b3Vec3()")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, maxFraction, IS_DOUBLE, 0, "0.0")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3CastOutput___construct, 0, 0, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, normal, b3Vec3, 0, "new b3Vec3()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, point, b3Vec3, 0, "new b3Vec3()")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, fraction, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, iterations, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, triangleIndex, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, childIndex, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, materialIndex, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, hit, _IS_BOOL, 0, "false")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3BodyCastResult___construct, 0, 0, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, shapeId, b3ShapeId, 0, "new b3ShapeId()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, point, b3Vec3, 0, "new b3Vec3()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, normal, b3Vec3, 0, "new b3Vec3()")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, fraction, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, triangleIndex, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, userMaterialId, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, iterations, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, hit, _IS_BOOL, 0, "false")
ZEND_END_ARG_INFO()

#define arginfo_class_b3SimplexCache___construct arginfo_class_b3Counters___construct

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3ShapeCastPairInput___construct, 0, 0, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, proxyA, b3ShapeProxy, 0, "new b3ShapeProxy()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, proxyB, b3ShapeProxy, 0, "new b3ShapeProxy()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, transform, b3Transform, 0, "new b3Transform()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, translationB, b3Vec3, 0, "new b3Vec3()")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, maxFraction, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, canEncroach, _IS_BOOL, 0, "false")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3DistanceInput___construct, 0, 0, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, proxyA, b3ShapeProxy, 0, "new b3ShapeProxy()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, proxyB, b3ShapeProxy, 0, "new b3ShapeProxy()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, transform, b3Transform, 0, "new b3Transform()")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, useRadii, _IS_BOOL, 0, "false")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3DistanceOutput___construct, 0, 0, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, pointA, b3Vec3, 0, "new b3Vec3()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, pointB, b3Vec3, 0, "new b3Vec3()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, normal, b3Vec3, 0, "new b3Vec3()")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, distance, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, iterations, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, simplexCount, IS_LONG, 0, "0")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3SimplexVertex___construct, 0, 0, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, wA, b3Vec3, 0, "new b3Vec3()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, wB, b3Vec3, 0, "new b3Vec3()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, w, b3Vec3, 0, "new b3Vec3()")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, a, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, indexA, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, indexB, IS_LONG, 0, "0")
ZEND_END_ARG_INFO()

#define arginfo_class_b3Simplex___construct arginfo_class_b3Counters___construct

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3Sweep___construct, 0, 0, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, localCenter, b3Vec3, 0, "new b3Vec3()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, c1, b3Vec3, 0, "new b3Vec3()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, c2, b3Vec3, 0, "new b3Vec3()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, q1, b3Quat, 0, "new b3Quat()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, q2, b3Quat, 0, "new b3Quat()")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3TOIInput___construct, 0, 0, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, proxyA, b3ShapeProxy, 0, "new b3ShapeProxy()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, proxyB, b3ShapeProxy, 0, "new b3ShapeProxy()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, sweepA, b3Sweep, 0, "new b3Sweep()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, sweepB, b3Sweep, 0, "new b3Sweep()")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, maxFraction, IS_DOUBLE, 0, "0.0")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3TOIOutput___construct, 0, 0, 0)
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, state, IS_LONG, 0, "0")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, point, b3Vec3, 0, "new b3Vec3()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, normal, b3Vec3, 0, "new b3Vec3()")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, fraction, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, distance, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, distanceIterations, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, pushBackIterations, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, rootIterations, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, usedFallback, _IS_BOOL, 0, "false")
ZEND_END_ARG_INFO()

#define arginfo_class_b3DynamicTree___construct arginfo_class_b3Counters___construct

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3TreeStats___construct, 0, 0, 0)
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, nodeVisits, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, leafVisits, IS_LONG, 0, "0")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3PlaneResult___construct, 0, 0, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, plane, b3Plane, 0, "new b3Plane()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, point, b3Vec3, 0, "new b3Vec3()")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3CollisionPlane___construct, 0, 0, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, plane, b3Plane, 0, "new b3Plane()")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, pushLimit, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, push, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, clipVelocity, _IS_BOOL, 0, "false")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3PlaneSolverResult___construct, 0, 0, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, delta, b3Vec3, 0, "new b3Vec3()")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, iterationCount, IS_LONG, 0, "0")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3BodyPlaneResult___construct, 0, 0, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, shapeId, b3ShapeId, 0, "new b3ShapeId()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, result, b3PlaneResult, 0, "new b3PlaneResult()")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3MassData___construct, 0, 0, 0)
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, mass, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, center, b3Vec3, 0, "new b3Vec3()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, inertia, b3Matrix3, 0, "new b3Matrix3()")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3Sphere___construct, 0, 0, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, center, b3Vec3, 0, "new b3Vec3()")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, radius, IS_DOUBLE, 0, "0.0")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3Capsule___construct, 0, 0, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, center1, b3Vec3, 0, "new b3Vec3()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, center2, b3Vec3, 0, "new b3Vec3()")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, radius, IS_DOUBLE, 0, "0.0")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3HullVertex___construct, 0, 0, 0)
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, edge, IS_LONG, 0, "0")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3HullHalfEdge___construct, 0, 0, 0)
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, next, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, twin, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, origin, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, face, IS_LONG, 0, "0")
ZEND_END_ARG_INFO()

#define arginfo_class_b3HullFace___construct arginfo_class_b3HullVertex___construct

#define arginfo_class_b3HullData___construct arginfo_class_b3Counters___construct

#define arginfo_class_b3BoxHull___construct arginfo_class_b3Counters___construct

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3MeshDef___construct, 0, 0, 0)
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, vertices, IS_ARRAY, 0, "[]")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, indices, IS_ARRAY, 0, "[]")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, materialIndices, IS_ARRAY, 0, "[]")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, weldTolerance, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, vertexCount, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, triangleCount, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, weldVertices, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, useMedianSplit, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, identifyEdges, _IS_BOOL, 0, "false")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3MeshTriangle___construct, 0, 0, 0)
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, index1, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, index2, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, index3, IS_LONG, 0, "0")
ZEND_END_ARG_INFO()

#define arginfo_class_b3MeshNode___construct arginfo_class_b3Counters___construct

#define arginfo_class_b3MeshData___construct arginfo_class_b3Counters___construct

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3Mesh___construct, 0, 0, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, data, b3MeshData, 1, "null")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, scale, b3Vec3, 0, "new b3Vec3()")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3HeightFieldDef___construct, 0, 0, 0)
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, heights, IS_ARRAY, 0, "[]")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, materialIndices, IS_ARRAY, 0, "[]")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, scale, b3Vec3, 0, "new b3Vec3()")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, countX, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, countZ, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, globalMinimumHeight, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, globalMaximumHeight, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, clockwiseWinding, _IS_BOOL, 0, "false")
ZEND_END_ARG_INFO()

#define arginfo_class_b3HeightFieldData___construct arginfo_class_b3Counters___construct

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3CompoundCapsuleDef___construct, 0, 0, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, capsule, b3Capsule, 0, "new b3Capsule()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, material, b3SurfaceMaterial, 0, "new b3SurfaceMaterial()")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3CompoundHullDef___construct, 0, 0, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, hull, b3HullData, 1, "null")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, transform, b3Transform, 0, "new b3Transform()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, material, b3SurfaceMaterial, 0, "new b3SurfaceMaterial()")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3CompoundMeshDef___construct, 0, 0, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, meshData, b3MeshData, 1, "null")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, transform, b3Transform, 0, "new b3Transform()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, scale, b3Vec3, 0, "new b3Vec3()")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, materials, IS_ARRAY, 0, "[]")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, materialCount, IS_LONG, 0, "0")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3CompoundSphereDef___construct, 0, 0, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, sphere, b3Sphere, 0, "new b3Sphere()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, material, b3SurfaceMaterial, 0, "new b3SurfaceMaterial()")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3CompoundDef___construct, 0, 0, 0)
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, capsules, IS_ARRAY, 0, "[]")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, capsuleCount, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, hulls, IS_ARRAY, 0, "[]")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, hullCount, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, meshes, IS_ARRAY, 0, "[]")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, meshCount, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, spheres, IS_ARRAY, 0, "[]")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, sphereCount, IS_LONG, 0, "0")
ZEND_END_ARG_INFO()

#define arginfo_class_b3CompoundData___construct arginfo_class_b3Counters___construct

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3CompoundCapsule___construct, 0, 0, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, capsule, b3Capsule, 0, "new b3Capsule()")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, materialIndex, IS_LONG, 0, "0")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3CompoundHull___construct, 0, 0, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, hull, b3HullData, 1, "null")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, transform, b3Transform, 0, "new b3Transform()")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, materialIndex, IS_LONG, 0, "0")
ZEND_END_ARG_INFO()

#define arginfo_class_b3CompoundMesh___construct arginfo_class_b3Counters___construct

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3CompoundSphere___construct, 0, 0, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, sphere, b3Sphere, 0, "new b3Sphere()")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, materialIndex, IS_LONG, 0, "0")
ZEND_END_ARG_INFO()

#define arginfo_class_b3ChildShape___construct arginfo_class_b3Counters___construct

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3ManifoldPoint___construct, 0, 0, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, anchorA, b3Vec3, 0, "new b3Vec3()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, anchorB, b3Vec3, 0, "new b3Vec3()")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, separation, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, baseSeparation, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, normalImpulse, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, totalNormalImpulse, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, normalVelocity, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, featureId, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, triangleIndex, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, persisted, _IS_BOOL, 0, "false")
ZEND_END_ARG_INFO()

#define arginfo_class_b3Manifold___construct arginfo_class_b3Counters___construct

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3SATCache___construct, 0, 0, 0)
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, separation, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, type, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, indexA, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, indexB, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, hit, IS_LONG, 0, "0")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3FeaturePair___construct, 0, 0, 0)
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, owner1, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, index1, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, owner2, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, index2, IS_LONG, 0, "0")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3LocalManifoldPoint___construct, 0, 0, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, point, b3Vec3, 0, "new b3Vec3()")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, separation, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, pair, b3FeaturePair, 0, "new b3FeaturePair()")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, triangleIndex, IS_LONG, 0, "0")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3LocalManifold___construct, 0, 0, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, normal, b3Vec3, 0, "new b3Vec3()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, triangleNormal, b3Vec3, 0, "new b3Vec3()")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, points, IS_ARRAY, 0, "[]")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, pointCount, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, triangleIndex, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, i1, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, i2, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, i3, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, squaredDistance, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, feature, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, triangleFlags, IS_LONG, 0, "0")
ZEND_END_ARG_INFO()

#define arginfo_class_b3DebugShape___construct arginfo_class_b3Counters___construct

#define arginfo_class_b3DebugDraw___construct arginfo_class_b3Counters___construct

ZEND_FUNCTION(b3_emptyDistanceCache);
ZEND_FUNCTION(b3DefaultWorldDef);
ZEND_FUNCTION(b3DefaultBodyDef);
ZEND_FUNCTION(b3DefaultFilter);
ZEND_FUNCTION(b3DefaultSurfaceMaterial);
ZEND_FUNCTION(b3DefaultShapeDef);
ZEND_FUNCTION(b3DefaultDistanceJointDef);
ZEND_FUNCTION(b3DefaultMotorJointDef);
ZEND_FUNCTION(b3DefaultFilterJointDef);
ZEND_FUNCTION(b3DefaultParallelJointDef);
ZEND_FUNCTION(b3DefaultPrismaticJointDef);
ZEND_FUNCTION(b3DefaultRevoluteJointDef);
ZEND_FUNCTION(b3DefaultSphericalJointDef);
ZEND_FUNCTION(b3DefaultWeldJointDef);
ZEND_FUNCTION(b3DefaultWheelJointDef);
ZEND_FUNCTION(b3DefaultExplosionDef);
ZEND_FUNCTION(b3DefaultQueryFilter);
ZEND_FUNCTION(b3MakeDebugColor);
ZEND_FUNCTION(b3GetGraphColor);
ZEND_FUNCTION(b3DefaultDebugDraw);
ZEND_METHOD(b3Capacity, __construct);
ZEND_METHOD(b3WorldDef, __construct);
ZEND_METHOD(b3MotionLocks, __construct);
ZEND_METHOD(b3BodyDef, __construct);
ZEND_METHOD(b3Filter, __construct);
ZEND_METHOD(b3SurfaceMaterial, __construct);
ZEND_METHOD(b3ShapeDef, __construct);
ZEND_METHOD(b3Profile, __construct);
ZEND_METHOD(b3Counters, __construct);
ZEND_METHOD(b3JointDef, __construct);
ZEND_METHOD(b3DistanceJointDef, __construct);
ZEND_METHOD(b3MotorJointDef, __construct);
ZEND_METHOD(b3FilterJointDef, __construct);
ZEND_METHOD(b3ParallelJointDef, __construct);
ZEND_METHOD(b3PrismaticJointDef, __construct);
ZEND_METHOD(b3RevoluteJointDef, __construct);
ZEND_METHOD(b3SphericalJointDef, __construct);
ZEND_METHOD(b3WeldJointDef, __construct);
ZEND_METHOD(b3WheelJointDef, __construct);
ZEND_METHOD(b3ExplosionDef, __construct);
ZEND_METHOD(b3SensorBeginTouchEvent, __construct);
ZEND_METHOD(b3SensorEndTouchEvent, __construct);
ZEND_METHOD(b3SensorEvents, __construct);
ZEND_METHOD(b3ContactBeginTouchEvent, __construct);
ZEND_METHOD(b3ContactEndTouchEvent, __construct);
ZEND_METHOD(b3ContactHitEvent, __construct);
ZEND_METHOD(b3ContactEvents, __construct);
ZEND_METHOD(b3BodyMoveEvent, __construct);
ZEND_METHOD(b3BodyEvents, __construct);
ZEND_METHOD(b3JointEvent, __construct);
ZEND_METHOD(b3JointEvents, __construct);
ZEND_METHOD(b3ContactData, __construct);
ZEND_METHOD(b3QueryFilter, __construct);
ZEND_METHOD(b3RayCastInput, __construct);
ZEND_METHOD(b3RayResult, __construct);
ZEND_METHOD(b3ShapeProxy, __construct);
ZEND_METHOD(b3ShapeCastInput, __construct);
ZEND_METHOD(b3BoxCastInput, __construct);
ZEND_METHOD(b3CastOutput, __construct);
ZEND_METHOD(b3BodyCastResult, __construct);
ZEND_METHOD(b3SimplexCache, __construct);
ZEND_METHOD(b3ShapeCastPairInput, __construct);
ZEND_METHOD(b3DistanceInput, __construct);
ZEND_METHOD(b3DistanceOutput, __construct);
ZEND_METHOD(b3SimplexVertex, __construct);
ZEND_METHOD(b3Simplex, __construct);
ZEND_METHOD(b3Sweep, __construct);
ZEND_METHOD(b3TOIInput, __construct);
ZEND_METHOD(b3TOIOutput, __construct);
ZEND_METHOD(b3DynamicTree, __construct);
ZEND_METHOD(b3TreeStats, __construct);
ZEND_METHOD(b3PlaneResult, __construct);
ZEND_METHOD(b3CollisionPlane, __construct);
ZEND_METHOD(b3PlaneSolverResult, __construct);
ZEND_METHOD(b3BodyPlaneResult, __construct);
ZEND_METHOD(b3MassData, __construct);
ZEND_METHOD(b3Sphere, __construct);
ZEND_METHOD(b3Capsule, __construct);
ZEND_METHOD(b3HullVertex, __construct);
ZEND_METHOD(b3HullHalfEdge, __construct);
ZEND_METHOD(b3HullFace, __construct);
ZEND_METHOD(b3HullData, __construct);
ZEND_METHOD(b3BoxHull, __construct);
ZEND_METHOD(b3MeshDef, __construct);
ZEND_METHOD(b3MeshTriangle, __construct);
ZEND_METHOD(b3MeshNode, __construct);
ZEND_METHOD(b3MeshData, __construct);
ZEND_METHOD(b3Mesh, __construct);
ZEND_METHOD(b3HeightFieldDef, __construct);
ZEND_METHOD(b3HeightFieldData, __construct);
ZEND_METHOD(b3CompoundCapsuleDef, __construct);
ZEND_METHOD(b3CompoundHullDef, __construct);
ZEND_METHOD(b3CompoundMeshDef, __construct);
ZEND_METHOD(b3CompoundSphereDef, __construct);
ZEND_METHOD(b3CompoundDef, __construct);
ZEND_METHOD(b3CompoundData, __construct);
ZEND_METHOD(b3CompoundCapsule, __construct);
ZEND_METHOD(b3CompoundHull, __construct);
ZEND_METHOD(b3CompoundMesh, __construct);
ZEND_METHOD(b3CompoundSphere, __construct);
ZEND_METHOD(b3ChildShape, __construct);
ZEND_METHOD(b3ManifoldPoint, __construct);
ZEND_METHOD(b3Manifold, __construct);
ZEND_METHOD(b3SATCache, __construct);
ZEND_METHOD(b3FeaturePair, __construct);
ZEND_METHOD(b3LocalManifoldPoint, __construct);
ZEND_METHOD(b3LocalManifold, __construct);
ZEND_METHOD(b3DebugShape, __construct);
ZEND_METHOD(b3DebugDraw, __construct);

static const zend_function_entry ext_functions[] = {
	ZEND_FE(b3_emptyDistanceCache, arginfo_b3_emptyDistanceCache)
	ZEND_FE(b3DefaultWorldDef, arginfo_b3DefaultWorldDef)
	ZEND_FE(b3DefaultBodyDef, arginfo_b3DefaultBodyDef)
	ZEND_FE(b3DefaultFilter, arginfo_b3DefaultFilter)
	ZEND_FE(b3DefaultSurfaceMaterial, arginfo_b3DefaultSurfaceMaterial)
	ZEND_FE(b3DefaultShapeDef, arginfo_b3DefaultShapeDef)
	ZEND_FE(b3DefaultDistanceJointDef, arginfo_b3DefaultDistanceJointDef)
	ZEND_FE(b3DefaultMotorJointDef, arginfo_b3DefaultMotorJointDef)
	ZEND_FE(b3DefaultFilterJointDef, arginfo_b3DefaultFilterJointDef)
	ZEND_FE(b3DefaultParallelJointDef, arginfo_b3DefaultParallelJointDef)
	ZEND_FE(b3DefaultPrismaticJointDef, arginfo_b3DefaultPrismaticJointDef)
	ZEND_FE(b3DefaultRevoluteJointDef, arginfo_b3DefaultRevoluteJointDef)
	ZEND_FE(b3DefaultSphericalJointDef, arginfo_b3DefaultSphericalJointDef)
	ZEND_FE(b3DefaultWeldJointDef, arginfo_b3DefaultWeldJointDef)
	ZEND_FE(b3DefaultWheelJointDef, arginfo_b3DefaultWheelJointDef)
	ZEND_FE(b3DefaultExplosionDef, arginfo_b3DefaultExplosionDef)
	ZEND_FE(b3DefaultQueryFilter, arginfo_b3DefaultQueryFilter)
	ZEND_FE(b3MakeDebugColor, arginfo_b3MakeDebugColor)
	ZEND_FE(b3GetGraphColor, arginfo_b3GetGraphColor)
	ZEND_FE(b3DefaultDebugDraw, arginfo_b3DefaultDebugDraw)
	ZEND_FE_END
};

static const zend_function_entry class_b3Capacity_methods[] = {
	ZEND_ME(b3Capacity, __construct, arginfo_class_b3Capacity___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3WorldDef_methods[] = {
	ZEND_ME(b3WorldDef, __construct, arginfo_class_b3WorldDef___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3MotionLocks_methods[] = {
	ZEND_ME(b3MotionLocks, __construct, arginfo_class_b3MotionLocks___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3BodyDef_methods[] = {
	ZEND_ME(b3BodyDef, __construct, arginfo_class_b3BodyDef___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3Filter_methods[] = {
	ZEND_ME(b3Filter, __construct, arginfo_class_b3Filter___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3SurfaceMaterial_methods[] = {
	ZEND_ME(b3SurfaceMaterial, __construct, arginfo_class_b3SurfaceMaterial___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3ShapeDef_methods[] = {
	ZEND_ME(b3ShapeDef, __construct, arginfo_class_b3ShapeDef___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3Profile_methods[] = {
	ZEND_ME(b3Profile, __construct, arginfo_class_b3Profile___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3Counters_methods[] = {
	ZEND_ME(b3Counters, __construct, arginfo_class_b3Counters___construct, ZEND_ACC_PRIVATE)
	ZEND_FE_END
};

static const zend_function_entry class_b3JointDef_methods[] = {
	ZEND_ME(b3JointDef, __construct, arginfo_class_b3JointDef___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3DistanceJointDef_methods[] = {
	ZEND_ME(b3DistanceJointDef, __construct, arginfo_class_b3DistanceJointDef___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3MotorJointDef_methods[] = {
	ZEND_ME(b3MotorJointDef, __construct, arginfo_class_b3MotorJointDef___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3FilterJointDef_methods[] = {
	ZEND_ME(b3FilterJointDef, __construct, arginfo_class_b3FilterJointDef___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3ParallelJointDef_methods[] = {
	ZEND_ME(b3ParallelJointDef, __construct, arginfo_class_b3ParallelJointDef___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3PrismaticJointDef_methods[] = {
	ZEND_ME(b3PrismaticJointDef, __construct, arginfo_class_b3PrismaticJointDef___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3RevoluteJointDef_methods[] = {
	ZEND_ME(b3RevoluteJointDef, __construct, arginfo_class_b3RevoluteJointDef___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3SphericalJointDef_methods[] = {
	ZEND_ME(b3SphericalJointDef, __construct, arginfo_class_b3SphericalJointDef___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3WeldJointDef_methods[] = {
	ZEND_ME(b3WeldJointDef, __construct, arginfo_class_b3WeldJointDef___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3WheelJointDef_methods[] = {
	ZEND_ME(b3WheelJointDef, __construct, arginfo_class_b3WheelJointDef___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3ExplosionDef_methods[] = {
	ZEND_ME(b3ExplosionDef, __construct, arginfo_class_b3ExplosionDef___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3SensorBeginTouchEvent_methods[] = {
	ZEND_ME(b3SensorBeginTouchEvent, __construct, arginfo_class_b3SensorBeginTouchEvent___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3SensorEndTouchEvent_methods[] = {
	ZEND_ME(b3SensorEndTouchEvent, __construct, arginfo_class_b3SensorEndTouchEvent___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3SensorEvents_methods[] = {
	ZEND_ME(b3SensorEvents, __construct, arginfo_class_b3SensorEvents___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3ContactBeginTouchEvent_methods[] = {
	ZEND_ME(b3ContactBeginTouchEvent, __construct, arginfo_class_b3ContactBeginTouchEvent___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3ContactEndTouchEvent_methods[] = {
	ZEND_ME(b3ContactEndTouchEvent, __construct, arginfo_class_b3ContactEndTouchEvent___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3ContactHitEvent_methods[] = {
	ZEND_ME(b3ContactHitEvent, __construct, arginfo_class_b3ContactHitEvent___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3ContactEvents_methods[] = {
	ZEND_ME(b3ContactEvents, __construct, arginfo_class_b3ContactEvents___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3BodyMoveEvent_methods[] = {
	ZEND_ME(b3BodyMoveEvent, __construct, arginfo_class_b3BodyMoveEvent___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3BodyEvents_methods[] = {
	ZEND_ME(b3BodyEvents, __construct, arginfo_class_b3BodyEvents___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3JointEvent_methods[] = {
	ZEND_ME(b3JointEvent, __construct, arginfo_class_b3JointEvent___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3JointEvents_methods[] = {
	ZEND_ME(b3JointEvents, __construct, arginfo_class_b3JointEvents___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3ContactData_methods[] = {
	ZEND_ME(b3ContactData, __construct, arginfo_class_b3ContactData___construct, ZEND_ACC_PRIVATE)
	ZEND_FE_END
};

static const zend_function_entry class_b3QueryFilter_methods[] = {
	ZEND_ME(b3QueryFilter, __construct, arginfo_class_b3QueryFilter___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3RayCastInput_methods[] = {
	ZEND_ME(b3RayCastInput, __construct, arginfo_class_b3RayCastInput___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3RayResult_methods[] = {
	ZEND_ME(b3RayResult, __construct, arginfo_class_b3RayResult___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3ShapeProxy_methods[] = {
	ZEND_ME(b3ShapeProxy, __construct, arginfo_class_b3ShapeProxy___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3ShapeCastInput_methods[] = {
	ZEND_ME(b3ShapeCastInput, __construct, arginfo_class_b3ShapeCastInput___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3BoxCastInput_methods[] = {
	ZEND_ME(b3BoxCastInput, __construct, arginfo_class_b3BoxCastInput___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3CastOutput_methods[] = {
	ZEND_ME(b3CastOutput, __construct, arginfo_class_b3CastOutput___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3BodyCastResult_methods[] = {
	ZEND_ME(b3BodyCastResult, __construct, arginfo_class_b3BodyCastResult___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3SimplexCache_methods[] = {
	ZEND_ME(b3SimplexCache, __construct, arginfo_class_b3SimplexCache___construct, ZEND_ACC_PRIVATE)
	ZEND_FE_END
};

static const zend_function_entry class_b3ShapeCastPairInput_methods[] = {
	ZEND_ME(b3ShapeCastPairInput, __construct, arginfo_class_b3ShapeCastPairInput___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3DistanceInput_methods[] = {
	ZEND_ME(b3DistanceInput, __construct, arginfo_class_b3DistanceInput___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3DistanceOutput_methods[] = {
	ZEND_ME(b3DistanceOutput, __construct, arginfo_class_b3DistanceOutput___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3SimplexVertex_methods[] = {
	ZEND_ME(b3SimplexVertex, __construct, arginfo_class_b3SimplexVertex___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3Simplex_methods[] = {
	ZEND_ME(b3Simplex, __construct, arginfo_class_b3Simplex___construct, ZEND_ACC_PRIVATE)
	ZEND_FE_END
};

static const zend_function_entry class_b3Sweep_methods[] = {
	ZEND_ME(b3Sweep, __construct, arginfo_class_b3Sweep___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3TOIInput_methods[] = {
	ZEND_ME(b3TOIInput, __construct, arginfo_class_b3TOIInput___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3TOIOutput_methods[] = {
	ZEND_ME(b3TOIOutput, __construct, arginfo_class_b3TOIOutput___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3DynamicTree_methods[] = {
	ZEND_ME(b3DynamicTree, __construct, arginfo_class_b3DynamicTree___construct, ZEND_ACC_PRIVATE)
	ZEND_FE_END
};

static const zend_function_entry class_b3TreeStats_methods[] = {
	ZEND_ME(b3TreeStats, __construct, arginfo_class_b3TreeStats___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3PlaneResult_methods[] = {
	ZEND_ME(b3PlaneResult, __construct, arginfo_class_b3PlaneResult___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3CollisionPlane_methods[] = {
	ZEND_ME(b3CollisionPlane, __construct, arginfo_class_b3CollisionPlane___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3PlaneSolverResult_methods[] = {
	ZEND_ME(b3PlaneSolverResult, __construct, arginfo_class_b3PlaneSolverResult___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3BodyPlaneResult_methods[] = {
	ZEND_ME(b3BodyPlaneResult, __construct, arginfo_class_b3BodyPlaneResult___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3MassData_methods[] = {
	ZEND_ME(b3MassData, __construct, arginfo_class_b3MassData___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3Sphere_methods[] = {
	ZEND_ME(b3Sphere, __construct, arginfo_class_b3Sphere___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3Capsule_methods[] = {
	ZEND_ME(b3Capsule, __construct, arginfo_class_b3Capsule___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3HullVertex_methods[] = {
	ZEND_ME(b3HullVertex, __construct, arginfo_class_b3HullVertex___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3HullHalfEdge_methods[] = {
	ZEND_ME(b3HullHalfEdge, __construct, arginfo_class_b3HullHalfEdge___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3HullFace_methods[] = {
	ZEND_ME(b3HullFace, __construct, arginfo_class_b3HullFace___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3HullData_methods[] = {
	ZEND_ME(b3HullData, __construct, arginfo_class_b3HullData___construct, ZEND_ACC_PRIVATE)
	ZEND_FE_END
};

static const zend_function_entry class_b3BoxHull_methods[] = {
	ZEND_ME(b3BoxHull, __construct, arginfo_class_b3BoxHull___construct, ZEND_ACC_PRIVATE)
	ZEND_FE_END
};

static const zend_function_entry class_b3MeshDef_methods[] = {
	ZEND_ME(b3MeshDef, __construct, arginfo_class_b3MeshDef___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3MeshTriangle_methods[] = {
	ZEND_ME(b3MeshTriangle, __construct, arginfo_class_b3MeshTriangle___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3MeshNode_methods[] = {
	ZEND_ME(b3MeshNode, __construct, arginfo_class_b3MeshNode___construct, ZEND_ACC_PRIVATE)
	ZEND_FE_END
};

static const zend_function_entry class_b3MeshData_methods[] = {
	ZEND_ME(b3MeshData, __construct, arginfo_class_b3MeshData___construct, ZEND_ACC_PRIVATE)
	ZEND_FE_END
};

static const zend_function_entry class_b3Mesh_methods[] = {
	ZEND_ME(b3Mesh, __construct, arginfo_class_b3Mesh___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3HeightFieldDef_methods[] = {
	ZEND_ME(b3HeightFieldDef, __construct, arginfo_class_b3HeightFieldDef___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3HeightFieldData_methods[] = {
	ZEND_ME(b3HeightFieldData, __construct, arginfo_class_b3HeightFieldData___construct, ZEND_ACC_PRIVATE)
	ZEND_FE_END
};

static const zend_function_entry class_b3CompoundCapsuleDef_methods[] = {
	ZEND_ME(b3CompoundCapsuleDef, __construct, arginfo_class_b3CompoundCapsuleDef___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3CompoundHullDef_methods[] = {
	ZEND_ME(b3CompoundHullDef, __construct, arginfo_class_b3CompoundHullDef___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3CompoundMeshDef_methods[] = {
	ZEND_ME(b3CompoundMeshDef, __construct, arginfo_class_b3CompoundMeshDef___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3CompoundSphereDef_methods[] = {
	ZEND_ME(b3CompoundSphereDef, __construct, arginfo_class_b3CompoundSphereDef___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3CompoundDef_methods[] = {
	ZEND_ME(b3CompoundDef, __construct, arginfo_class_b3CompoundDef___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3CompoundData_methods[] = {
	ZEND_ME(b3CompoundData, __construct, arginfo_class_b3CompoundData___construct, ZEND_ACC_PRIVATE)
	ZEND_FE_END
};

static const zend_function_entry class_b3CompoundCapsule_methods[] = {
	ZEND_ME(b3CompoundCapsule, __construct, arginfo_class_b3CompoundCapsule___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3CompoundHull_methods[] = {
	ZEND_ME(b3CompoundHull, __construct, arginfo_class_b3CompoundHull___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3CompoundMesh_methods[] = {
	ZEND_ME(b3CompoundMesh, __construct, arginfo_class_b3CompoundMesh___construct, ZEND_ACC_PRIVATE)
	ZEND_FE_END
};

static const zend_function_entry class_b3CompoundSphere_methods[] = {
	ZEND_ME(b3CompoundSphere, __construct, arginfo_class_b3CompoundSphere___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3ChildShape_methods[] = {
	ZEND_ME(b3ChildShape, __construct, arginfo_class_b3ChildShape___construct, ZEND_ACC_PRIVATE)
	ZEND_FE_END
};

static const zend_function_entry class_b3ManifoldPoint_methods[] = {
	ZEND_ME(b3ManifoldPoint, __construct, arginfo_class_b3ManifoldPoint___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3Manifold_methods[] = {
	ZEND_ME(b3Manifold, __construct, arginfo_class_b3Manifold___construct, ZEND_ACC_PRIVATE)
	ZEND_FE_END
};

static const zend_function_entry class_b3SATCache_methods[] = {
	ZEND_ME(b3SATCache, __construct, arginfo_class_b3SATCache___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3FeaturePair_methods[] = {
	ZEND_ME(b3FeaturePair, __construct, arginfo_class_b3FeaturePair___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3LocalManifoldPoint_methods[] = {
	ZEND_ME(b3LocalManifoldPoint, __construct, arginfo_class_b3LocalManifoldPoint___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3LocalManifold_methods[] = {
	ZEND_ME(b3LocalManifold, __construct, arginfo_class_b3LocalManifold___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3DebugShape_methods[] = {
	ZEND_ME(b3DebugShape, __construct, arginfo_class_b3DebugShape___construct, ZEND_ACC_PRIVATE)
	ZEND_FE_END
};

static const zend_function_entry class_b3DebugDraw_methods[] = {
	ZEND_ME(b3DebugDraw, __construct, arginfo_class_b3DebugDraw___construct, ZEND_ACC_PRIVATE)
	ZEND_FE_END
};

static void register_types_symbols(int module_number)
{
	REGISTER_LONG_CONSTANT("B3_DEFAULT_CATEGORY_BITS", B3_DEFAULT_CATEGORY_BITS, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("B3_DEFAULT_MASK_BITS", B3_DEFAULT_MASK_BITS, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("B3_DYNAMIC_TREE_VERSION", B3_DYNAMIC_TREE_VERSION, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("B3_HULL_VERSION", B3_HULL_VERSION, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("B3_MESH_VERSION", B3_MESH_VERSION, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("B3_HEIGHT_FIELD_HOLE", B3_HEIGHT_FIELD_HOLE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("B3_HEIGHT_FIELD_VERSION", B3_HEIGHT_FIELD_VERSION, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("B3_COMPOUND_VERSION", B3_COMPOUND_VERSION, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("B3_MAX_COMPOUND_MESH_MATERIALS", B3_MAX_COMPOUND_MESH_MATERIALS, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_staticBody", b3_staticBody, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_kinematicBody", b3_kinematicBody, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_dynamicBody", b3_dynamicBody, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_bodyTypeCount", b3_bodyTypeCount, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_capsuleShape", b3_capsuleShape, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_compoundShape", b3_compoundShape, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_heightShape", b3_heightShape, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_hullShape", b3_hullShape, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_meshShape", b3_meshShape, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_sphereShape", b3_sphereShape, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_shapeTypeCount", b3_shapeTypeCount, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_parallelJoint", b3_parallelJoint, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_distanceJoint", b3_distanceJoint, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_filterJoint", b3_filterJoint, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_motorJoint", b3_motorJoint, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_prismaticJoint", b3_prismaticJoint, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_revoluteJoint", b3_revoluteJoint, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_sphericalJoint", b3_sphericalJoint, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_weldJoint", b3_weldJoint, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_wheelJoint", b3_wheelJoint, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_toiStateUnknown", b3_toiStateUnknown, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_toiStateFailed", b3_toiStateFailed, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_toiStateOverlapped", b3_toiStateOverlapped, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_toiStateHit", b3_toiStateHit, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_toiStateSeparated", b3_toiStateSeparated, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_allocatedNode", b3_allocatedNode, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_enlargedNode", b3_enlargedNode, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_leafNode", b3_leafNode, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_concaveEdge1", b3_concaveEdge1, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_concaveEdge2", b3_concaveEdge2, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_concaveEdge3", b3_concaveEdge3, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_inverseConcaveEdge1", b3_inverseConcaveEdge1, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_inverseConcaveEdge2", b3_inverseConcaveEdge2, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_inverseConcaveEdge3", b3_inverseConcaveEdge3, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_allConcaveEdges", b3_allConcaveEdges, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_flatEdge1", b3_flatEdge1, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_flatEdge2", b3_flatEdge2, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_flatEdge3", b3_flatEdge3, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_allFlatEdges", b3_allFlatEdges, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_invalidAxis", b3_invalidAxis, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_backsideAxis", b3_backsideAxis, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_faceAxisA", b3_faceAxisA, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_faceAxisB", b3_faceAxisB, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_edgePairAxis", b3_edgePairAxis, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_closestPointsAxis", b3_closestPointsAxis, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_manualFaceAxisA", b3_manualFaceAxisA, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_manualFaceAxisB", b3_manualFaceAxisB, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_manualEdgePairAxis", b3_manualEdgePairAxis, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_featureNone", b3_featureNone, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_featureTriangleFace", b3_featureTriangleFace, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_featureHullFace", b3_featureHullFace, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_featureEdge1", b3_featureEdge1, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_featureEdge2", b3_featureEdge2, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_featureEdge3", b3_featureEdge3, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_featureVertex1", b3_featureVertex1, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_featureVertex2", b3_featureVertex2, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_featureVertex3", b3_featureVertex3, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorAliceBlue", b3_colorAliceBlue, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorAntiqueWhite", b3_colorAntiqueWhite, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorAqua", b3_colorAqua, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorAquamarine", b3_colorAquamarine, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorAzure", b3_colorAzure, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorBeige", b3_colorBeige, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorBisque", b3_colorBisque, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorBlack", b3_colorBlack, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorBlanchedAlmond", b3_colorBlanchedAlmond, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorBlue", b3_colorBlue, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorBlueViolet", b3_colorBlueViolet, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorBrown", b3_colorBrown, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorBurlywood", b3_colorBurlywood, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorCadetBlue", b3_colorCadetBlue, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorChartreuse", b3_colorChartreuse, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorChocolate", b3_colorChocolate, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorCoral", b3_colorCoral, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorCornflowerBlue", b3_colorCornflowerBlue, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorCornsilk", b3_colorCornsilk, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorCrimson", b3_colorCrimson, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorCyan", b3_colorCyan, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorDarkBlue", b3_colorDarkBlue, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorDarkCyan", b3_colorDarkCyan, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorDarkGoldenRod", b3_colorDarkGoldenRod, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorDarkGray", b3_colorDarkGray, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorDarkGreen", b3_colorDarkGreen, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorDarkKhaki", b3_colorDarkKhaki, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorDarkMagenta", b3_colorDarkMagenta, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorDarkOliveGreen", b3_colorDarkOliveGreen, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorDarkOrange", b3_colorDarkOrange, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorDarkOrchid", b3_colorDarkOrchid, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorDarkRed", b3_colorDarkRed, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorDarkSalmon", b3_colorDarkSalmon, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorDarkSeaGreen", b3_colorDarkSeaGreen, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorDarkSlateBlue", b3_colorDarkSlateBlue, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorDarkSlateGray", b3_colorDarkSlateGray, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorDarkTurquoise", b3_colorDarkTurquoise, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorDarkViolet", b3_colorDarkViolet, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorDeepPink", b3_colorDeepPink, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorDeepSkyBlue", b3_colorDeepSkyBlue, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorDimGray", b3_colorDimGray, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorDodgerBlue", b3_colorDodgerBlue, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorFireBrick", b3_colorFireBrick, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorFloralWhite", b3_colorFloralWhite, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorForestGreen", b3_colorForestGreen, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorFuchsia", b3_colorFuchsia, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorGainsboro", b3_colorGainsboro, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorGhostWhite", b3_colorGhostWhite, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorGold", b3_colorGold, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorGoldenRod", b3_colorGoldenRod, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorGray", b3_colorGray, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorGreen", b3_colorGreen, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorGreenYellow", b3_colorGreenYellow, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorHoneyDew", b3_colorHoneyDew, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorHotPink", b3_colorHotPink, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorIndianRed", b3_colorIndianRed, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorIndigo", b3_colorIndigo, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorIvory", b3_colorIvory, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorKhaki", b3_colorKhaki, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorLavender", b3_colorLavender, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorLavenderBlush", b3_colorLavenderBlush, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorLawnGreen", b3_colorLawnGreen, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorLemonChiffon", b3_colorLemonChiffon, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorLightBlue", b3_colorLightBlue, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorLightCoral", b3_colorLightCoral, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorLightCyan", b3_colorLightCyan, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorLightGoldenRodYellow", b3_colorLightGoldenRodYellow, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorLightGray", b3_colorLightGray, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorLightGreen", b3_colorLightGreen, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorLightPink", b3_colorLightPink, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorLightSalmon", b3_colorLightSalmon, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorLightSeaGreen", b3_colorLightSeaGreen, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorLightSkyBlue", b3_colorLightSkyBlue, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorLightSlateGray", b3_colorLightSlateGray, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorLightSteelBlue", b3_colorLightSteelBlue, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorLightYellow", b3_colorLightYellow, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorLime", b3_colorLime, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorLimeGreen", b3_colorLimeGreen, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorLinen", b3_colorLinen, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorMagenta", b3_colorMagenta, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorMaroon", b3_colorMaroon, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorMediumAquaMarine", b3_colorMediumAquaMarine, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorMediumBlue", b3_colorMediumBlue, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorMediumOrchid", b3_colorMediumOrchid, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorMediumPurple", b3_colorMediumPurple, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorMediumSeaGreen", b3_colorMediumSeaGreen, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorMediumSlateBlue", b3_colorMediumSlateBlue, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorMediumSpringGreen", b3_colorMediumSpringGreen, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorMediumTurquoise", b3_colorMediumTurquoise, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorMediumVioletRed", b3_colorMediumVioletRed, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorMidnightBlue", b3_colorMidnightBlue, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorMintCream", b3_colorMintCream, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorMistyRose", b3_colorMistyRose, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorMoccasin", b3_colorMoccasin, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorNavajoWhite", b3_colorNavajoWhite, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorNavy", b3_colorNavy, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorOldLace", b3_colorOldLace, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorOlive", b3_colorOlive, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorOliveDrab", b3_colorOliveDrab, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorOrange", b3_colorOrange, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorOrangeRed", b3_colorOrangeRed, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorOrchid", b3_colorOrchid, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorPaleGoldenRod", b3_colorPaleGoldenRod, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorPaleGreen", b3_colorPaleGreen, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorPaleTurquoise", b3_colorPaleTurquoise, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorPaleVioletRed", b3_colorPaleVioletRed, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorPapayaWhip", b3_colorPapayaWhip, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorPeachPuff", b3_colorPeachPuff, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorPeru", b3_colorPeru, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorPink", b3_colorPink, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorPlum", b3_colorPlum, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorPowderBlue", b3_colorPowderBlue, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorPurple", b3_colorPurple, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorRebeccaPurple", b3_colorRebeccaPurple, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorRed", b3_colorRed, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorRosyBrown", b3_colorRosyBrown, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorRoyalBlue", b3_colorRoyalBlue, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorSaddleBrown", b3_colorSaddleBrown, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorSalmon", b3_colorSalmon, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorSandyBrown", b3_colorSandyBrown, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorSeaGreen", b3_colorSeaGreen, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorSeaShell", b3_colorSeaShell, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorSienna", b3_colorSienna, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorSilver", b3_colorSilver, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorSkyBlue", b3_colorSkyBlue, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorSlateBlue", b3_colorSlateBlue, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorSlateGray", b3_colorSlateGray, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorSnow", b3_colorSnow, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorSpringGreen", b3_colorSpringGreen, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorSteelBlue", b3_colorSteelBlue, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorTan", b3_colorTan, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorTeal", b3_colorTeal, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorThistle", b3_colorThistle, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorTomato", b3_colorTomato, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorTurquoise", b3_colorTurquoise, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorViolet", b3_colorViolet, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorWheat", b3_colorWheat, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorWhite", b3_colorWhite, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorWhiteSmoke", b3_colorWhiteSmoke, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorYellow", b3_colorYellow, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorYellowGreen", b3_colorYellowGreen, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorBox2DRed", b3_colorBox2DRed, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorBox2DBlue", b3_colorBox2DBlue, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorBox2DGreen", b3_colorBox2DGreen, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_colorBox2DYellow", b3_colorBox2DYellow, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_debugMaterialDefault", b3_debugMaterialDefault, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_debugMaterialMatte", b3_debugMaterialMatte, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_debugMaterialSoft", b3_debugMaterialSoft, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_debugMaterialDead", b3_debugMaterialDead, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_debugMaterialGlossy", b3_debugMaterialGlossy, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_debugMaterialMetallic", b3_debugMaterialMetallic, CONST_PERSISTENT);
}

static zend_class_entry *register_class_b3Capacity(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3Capacity", class_b3Capacity_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_staticShapeCount_default_value;
	ZVAL_LONG(&property_staticShapeCount_default_value, 0);
	zend_string *property_staticShapeCount_name = zend_string_init("staticShapeCount", sizeof("staticShapeCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_staticShapeCount_name, &property_staticShapeCount_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_staticShapeCount_name);

	zval property_dynamicShapeCount_default_value;
	ZVAL_LONG(&property_dynamicShapeCount_default_value, 0);
	zend_string *property_dynamicShapeCount_name = zend_string_init("dynamicShapeCount", sizeof("dynamicShapeCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_dynamicShapeCount_name, &property_dynamicShapeCount_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_dynamicShapeCount_name);

	zval property_staticBodyCount_default_value;
	ZVAL_LONG(&property_staticBodyCount_default_value, 0);
	zend_string *property_staticBodyCount_name = zend_string_init("staticBodyCount", sizeof("staticBodyCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_staticBodyCount_name, &property_staticBodyCount_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_staticBodyCount_name);

	zval property_dynamicBodyCount_default_value;
	ZVAL_LONG(&property_dynamicBodyCount_default_value, 0);
	zend_string *property_dynamicBodyCount_name = zend_string_init("dynamicBodyCount", sizeof("dynamicBodyCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_dynamicBodyCount_name, &property_dynamicBodyCount_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_dynamicBodyCount_name);

	zval property_contactCount_default_value;
	ZVAL_LONG(&property_contactCount_default_value, 0);
	zend_string *property_contactCount_name = zend_string_init("contactCount", sizeof("contactCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_contactCount_name, &property_contactCount_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_contactCount_name);

	return class_entry;
}

static zend_class_entry *register_class_b3WorldDef(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3WorldDef", class_b3WorldDef_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_gravity_default_value;
	ZVAL_UNDEF(&property_gravity_default_value);
	zend_string *property_gravity_name = zend_string_init("gravity", sizeof("gravity") - 1, 1);
	zend_string *property_gravity_class_b3Vec3 = zend_string_init("b3Vec3", sizeof("b3Vec3")-1, 1);
	zend_declare_typed_property(class_entry, property_gravity_name, &property_gravity_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_gravity_class_b3Vec3, 0, 0));
	zend_string_release(property_gravity_name);

	zval property_restitutionThreshold_default_value;
	ZVAL_DOUBLE(&property_restitutionThreshold_default_value, 0.0);
	zend_string *property_restitutionThreshold_name = zend_string_init("restitutionThreshold", sizeof("restitutionThreshold") - 1, 1);
	zend_declare_typed_property(class_entry, property_restitutionThreshold_name, &property_restitutionThreshold_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_restitutionThreshold_name);

	zval property_hitEventThreshold_default_value;
	ZVAL_DOUBLE(&property_hitEventThreshold_default_value, 0.0);
	zend_string *property_hitEventThreshold_name = zend_string_init("hitEventThreshold", sizeof("hitEventThreshold") - 1, 1);
	zend_declare_typed_property(class_entry, property_hitEventThreshold_name, &property_hitEventThreshold_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_hitEventThreshold_name);

	zval property_contactHertz_default_value;
	ZVAL_DOUBLE(&property_contactHertz_default_value, 0.0);
	zend_string *property_contactHertz_name = zend_string_init("contactHertz", sizeof("contactHertz") - 1, 1);
	zend_declare_typed_property(class_entry, property_contactHertz_name, &property_contactHertz_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_contactHertz_name);

	zval property_contactDampingRatio_default_value;
	ZVAL_DOUBLE(&property_contactDampingRatio_default_value, 0.0);
	zend_string *property_contactDampingRatio_name = zend_string_init("contactDampingRatio", sizeof("contactDampingRatio") - 1, 1);
	zend_declare_typed_property(class_entry, property_contactDampingRatio_name, &property_contactDampingRatio_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_contactDampingRatio_name);

	zval property_contactSpeed_default_value;
	ZVAL_DOUBLE(&property_contactSpeed_default_value, 0.0);
	zend_string *property_contactSpeed_name = zend_string_init("contactSpeed", sizeof("contactSpeed") - 1, 1);
	zend_declare_typed_property(class_entry, property_contactSpeed_name, &property_contactSpeed_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_contactSpeed_name);

	zval property_maximumLinearSpeed_default_value;
	ZVAL_DOUBLE(&property_maximumLinearSpeed_default_value, 0.0);
	zend_string *property_maximumLinearSpeed_name = zend_string_init("maximumLinearSpeed", sizeof("maximumLinearSpeed") - 1, 1);
	zend_declare_typed_property(class_entry, property_maximumLinearSpeed_name, &property_maximumLinearSpeed_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_maximumLinearSpeed_name);

	zval property_frictionCallback_default_value;
	ZVAL_NULL(&property_frictionCallback_default_value);
	zend_string *property_frictionCallback_name = zend_string_init("frictionCallback", sizeof("frictionCallback") - 1, 1);
	zend_string *property_frictionCallback_class_Closure = zend_string_init("Closure", sizeof("Closure")-1, 1);
	zend_declare_typed_property(class_entry, property_frictionCallback_name, &property_frictionCallback_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_frictionCallback_class_Closure, 0, MAY_BE_NULL));
	zend_string_release(property_frictionCallback_name);

	zval property_restitutionCallback_default_value;
	ZVAL_NULL(&property_restitutionCallback_default_value);
	zend_string *property_restitutionCallback_name = zend_string_init("restitutionCallback", sizeof("restitutionCallback") - 1, 1);
	zend_string *property_restitutionCallback_class_Closure = zend_string_init("Closure", sizeof("Closure")-1, 1);
	zend_declare_typed_property(class_entry, property_restitutionCallback_name, &property_restitutionCallback_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_restitutionCallback_class_Closure, 0, MAY_BE_NULL));
	zend_string_release(property_restitutionCallback_name);

	zval property_enableSleep_default_value;
	ZVAL_FALSE(&property_enableSleep_default_value);
	zend_string *property_enableSleep_name = zend_string_init("enableSleep", sizeof("enableSleep") - 1, 1);
	zend_declare_typed_property(class_entry, property_enableSleep_name, &property_enableSleep_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_enableSleep_name);

	zval property_enableContinuous_default_value;
	ZVAL_FALSE(&property_enableContinuous_default_value);
	zend_string *property_enableContinuous_name = zend_string_init("enableContinuous", sizeof("enableContinuous") - 1, 1);
	zend_declare_typed_property(class_entry, property_enableContinuous_name, &property_enableContinuous_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_enableContinuous_name);

	zval property_workerCount_default_value;
	ZVAL_LONG(&property_workerCount_default_value, 0);
	zend_string *property_workerCount_name = zend_string_init("workerCount", sizeof("workerCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_workerCount_name, &property_workerCount_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_workerCount_name);

	zval property_userData_default_value;
	ZVAL_LONG(&property_userData_default_value, 0);
	zend_string *property_userData_name = zend_string_init("userData", sizeof("userData") - 1, 1);
	zend_declare_typed_property(class_entry, property_userData_name, &property_userData_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_userData_name);

	zval property_createDebugShape_default_value;
	ZVAL_NULL(&property_createDebugShape_default_value);
	zend_string *property_createDebugShape_name = zend_string_init("createDebugShape", sizeof("createDebugShape") - 1, 1);
	zend_string *property_createDebugShape_class_Closure = zend_string_init("Closure", sizeof("Closure")-1, 1);
	zend_declare_typed_property(class_entry, property_createDebugShape_name, &property_createDebugShape_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_createDebugShape_class_Closure, 0, MAY_BE_NULL));
	zend_string_release(property_createDebugShape_name);

	zval property_destroyDebugShape_default_value;
	ZVAL_NULL(&property_destroyDebugShape_default_value);
	zend_string *property_destroyDebugShape_name = zend_string_init("destroyDebugShape", sizeof("destroyDebugShape") - 1, 1);
	zend_string *property_destroyDebugShape_class_Closure = zend_string_init("Closure", sizeof("Closure")-1, 1);
	zend_declare_typed_property(class_entry, property_destroyDebugShape_name, &property_destroyDebugShape_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_destroyDebugShape_class_Closure, 0, MAY_BE_NULL));
	zend_string_release(property_destroyDebugShape_name);

	zval property_userDebugShapeContext_default_value;
	ZVAL_NULL(&property_userDebugShapeContext_default_value);
	zend_string *property_userDebugShapeContext_name = zend_string_init("userDebugShapeContext", sizeof("userDebugShapeContext") - 1, 1);
	zend_declare_typed_property(class_entry, property_userDebugShapeContext_name, &property_userDebugShapeContext_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_ANY));
	zend_string_release(property_userDebugShapeContext_name);

	zval property_capacity_default_value;
	ZVAL_UNDEF(&property_capacity_default_value);
	zend_string *property_capacity_name = zend_string_init("capacity", sizeof("capacity") - 1, 1);
	zend_string *property_capacity_class_b3Capacity = zend_string_init("b3Capacity", sizeof("b3Capacity")-1, 1);
	zend_declare_typed_property(class_entry, property_capacity_name, &property_capacity_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_capacity_class_b3Capacity, 0, 0));
	zend_string_release(property_capacity_name);

	zval property_internalValue_default_value;
	ZVAL_LONG(&property_internalValue_default_value, 0);
	zend_string *property_internalValue_name = zend_string_init("internalValue", sizeof("internalValue") - 1, 1);
	zend_declare_typed_property(class_entry, property_internalValue_name, &property_internalValue_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_internalValue_name);

	return class_entry;
}

static zend_class_entry *register_class_b3MotionLocks(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3MotionLocks", class_b3MotionLocks_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_linearX_default_value;
	ZVAL_FALSE(&property_linearX_default_value);
	zend_string *property_linearX_name = zend_string_init("linearX", sizeof("linearX") - 1, 1);
	zend_declare_typed_property(class_entry, property_linearX_name, &property_linearX_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_linearX_name);

	zval property_linearY_default_value;
	ZVAL_FALSE(&property_linearY_default_value);
	zend_string *property_linearY_name = zend_string_init("linearY", sizeof("linearY") - 1, 1);
	zend_declare_typed_property(class_entry, property_linearY_name, &property_linearY_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_linearY_name);

	zval property_linearZ_default_value;
	ZVAL_FALSE(&property_linearZ_default_value);
	zend_string *property_linearZ_name = zend_string_init("linearZ", sizeof("linearZ") - 1, 1);
	zend_declare_typed_property(class_entry, property_linearZ_name, &property_linearZ_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_linearZ_name);

	zval property_angularX_default_value;
	ZVAL_FALSE(&property_angularX_default_value);
	zend_string *property_angularX_name = zend_string_init("angularX", sizeof("angularX") - 1, 1);
	zend_declare_typed_property(class_entry, property_angularX_name, &property_angularX_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_angularX_name);

	zval property_angularY_default_value;
	ZVAL_FALSE(&property_angularY_default_value);
	zend_string *property_angularY_name = zend_string_init("angularY", sizeof("angularY") - 1, 1);
	zend_declare_typed_property(class_entry, property_angularY_name, &property_angularY_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_angularY_name);

	zval property_angularZ_default_value;
	ZVAL_FALSE(&property_angularZ_default_value);
	zend_string *property_angularZ_name = zend_string_init("angularZ", sizeof("angularZ") - 1, 1);
	zend_declare_typed_property(class_entry, property_angularZ_name, &property_angularZ_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_angularZ_name);

	return class_entry;
}

static zend_class_entry *register_class_b3BodyDef(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3BodyDef", class_b3BodyDef_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_type_default_value;
	ZVAL_LONG(&property_type_default_value, 0);
	zend_string *property_type_name = zend_string_init("type", sizeof("type") - 1, 1);
	zend_declare_typed_property(class_entry, property_type_name, &property_type_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_type_name);

	zval property_position_default_value;
	ZVAL_UNDEF(&property_position_default_value);
	zend_string *property_position_name = zend_string_init("position", sizeof("position") - 1, 1);
	zend_string *property_position_class_b3Vec3 = zend_string_init("b3Vec3", sizeof("b3Vec3")-1, 1);
	zend_declare_typed_property(class_entry, property_position_name, &property_position_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_position_class_b3Vec3, 0, 0));
	zend_string_release(property_position_name);

	zval property_rotation_default_value;
	ZVAL_UNDEF(&property_rotation_default_value);
	zend_string *property_rotation_name = zend_string_init("rotation", sizeof("rotation") - 1, 1);
	zend_string *property_rotation_class_b3Quat = zend_string_init("b3Quat", sizeof("b3Quat")-1, 1);
	zend_declare_typed_property(class_entry, property_rotation_name, &property_rotation_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_rotation_class_b3Quat, 0, 0));
	zend_string_release(property_rotation_name);

	zval property_linearVelocity_default_value;
	ZVAL_UNDEF(&property_linearVelocity_default_value);
	zend_string *property_linearVelocity_name = zend_string_init("linearVelocity", sizeof("linearVelocity") - 1, 1);
	zend_string *property_linearVelocity_class_b3Vec3 = zend_string_init("b3Vec3", sizeof("b3Vec3")-1, 1);
	zend_declare_typed_property(class_entry, property_linearVelocity_name, &property_linearVelocity_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_linearVelocity_class_b3Vec3, 0, 0));
	zend_string_release(property_linearVelocity_name);

	zval property_angularVelocity_default_value;
	ZVAL_UNDEF(&property_angularVelocity_default_value);
	zend_string *property_angularVelocity_name = zend_string_init("angularVelocity", sizeof("angularVelocity") - 1, 1);
	zend_string *property_angularVelocity_class_b3Vec3 = zend_string_init("b3Vec3", sizeof("b3Vec3")-1, 1);
	zend_declare_typed_property(class_entry, property_angularVelocity_name, &property_angularVelocity_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_angularVelocity_class_b3Vec3, 0, 0));
	zend_string_release(property_angularVelocity_name);

	zval property_linearDamping_default_value;
	ZVAL_DOUBLE(&property_linearDamping_default_value, 0.0);
	zend_string *property_linearDamping_name = zend_string_init("linearDamping", sizeof("linearDamping") - 1, 1);
	zend_declare_typed_property(class_entry, property_linearDamping_name, &property_linearDamping_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_linearDamping_name);

	zval property_angularDamping_default_value;
	ZVAL_DOUBLE(&property_angularDamping_default_value, 0.0);
	zend_string *property_angularDamping_name = zend_string_init("angularDamping", sizeof("angularDamping") - 1, 1);
	zend_declare_typed_property(class_entry, property_angularDamping_name, &property_angularDamping_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_angularDamping_name);

	zval property_gravityScale_default_value;
	ZVAL_DOUBLE(&property_gravityScale_default_value, 0.0);
	zend_string *property_gravityScale_name = zend_string_init("gravityScale", sizeof("gravityScale") - 1, 1);
	zend_declare_typed_property(class_entry, property_gravityScale_name, &property_gravityScale_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_gravityScale_name);

	zval property_sleepThreshold_default_value;
	ZVAL_DOUBLE(&property_sleepThreshold_default_value, 0.0);
	zend_string *property_sleepThreshold_name = zend_string_init("sleepThreshold", sizeof("sleepThreshold") - 1, 1);
	zend_declare_typed_property(class_entry, property_sleepThreshold_name, &property_sleepThreshold_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_sleepThreshold_name);

	zval property_name_default_value;
	ZVAL_NULL(&property_name_default_value);
	zend_string *property_name_name = zend_string_init("name", sizeof("name") - 1, 1);
	zend_declare_typed_property(class_entry, property_name_name, &property_name_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_STRING|MAY_BE_NULL));
	zend_string_release(property_name_name);

	zval property_userData_default_value;
	ZVAL_LONG(&property_userData_default_value, 0);
	zend_string *property_userData_name = zend_string_init("userData", sizeof("userData") - 1, 1);
	zend_declare_typed_property(class_entry, property_userData_name, &property_userData_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_userData_name);

	zval property_motionLocks_default_value;
	ZVAL_UNDEF(&property_motionLocks_default_value);
	zend_string *property_motionLocks_name = zend_string_init("motionLocks", sizeof("motionLocks") - 1, 1);
	zend_string *property_motionLocks_class_b3MotionLocks = zend_string_init("b3MotionLocks", sizeof("b3MotionLocks")-1, 1);
	zend_declare_typed_property(class_entry, property_motionLocks_name, &property_motionLocks_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_motionLocks_class_b3MotionLocks, 0, 0));
	zend_string_release(property_motionLocks_name);

	zval property_enableSleep_default_value;
	ZVAL_FALSE(&property_enableSleep_default_value);
	zend_string *property_enableSleep_name = zend_string_init("enableSleep", sizeof("enableSleep") - 1, 1);
	zend_declare_typed_property(class_entry, property_enableSleep_name, &property_enableSleep_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_enableSleep_name);

	zval property_isAwake_default_value;
	ZVAL_FALSE(&property_isAwake_default_value);
	zend_string *property_isAwake_name = zend_string_init("isAwake", sizeof("isAwake") - 1, 1);
	zend_declare_typed_property(class_entry, property_isAwake_name, &property_isAwake_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_isAwake_name);

	zval property_isBullet_default_value;
	ZVAL_FALSE(&property_isBullet_default_value);
	zend_string *property_isBullet_name = zend_string_init("isBullet", sizeof("isBullet") - 1, 1);
	zend_declare_typed_property(class_entry, property_isBullet_name, &property_isBullet_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_isBullet_name);

	zval property_isEnabled_default_value;
	ZVAL_FALSE(&property_isEnabled_default_value);
	zend_string *property_isEnabled_name = zend_string_init("isEnabled", sizeof("isEnabled") - 1, 1);
	zend_declare_typed_property(class_entry, property_isEnabled_name, &property_isEnabled_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_isEnabled_name);

	zval property_allowFastRotation_default_value;
	ZVAL_FALSE(&property_allowFastRotation_default_value);
	zend_string *property_allowFastRotation_name = zend_string_init("allowFastRotation", sizeof("allowFastRotation") - 1, 1);
	zend_declare_typed_property(class_entry, property_allowFastRotation_name, &property_allowFastRotation_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_allowFastRotation_name);

	zval property_enableContactRecycling_default_value;
	ZVAL_FALSE(&property_enableContactRecycling_default_value);
	zend_string *property_enableContactRecycling_name = zend_string_init("enableContactRecycling", sizeof("enableContactRecycling") - 1, 1);
	zend_declare_typed_property(class_entry, property_enableContactRecycling_name, &property_enableContactRecycling_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_enableContactRecycling_name);

	zval property_internalValue_default_value;
	ZVAL_LONG(&property_internalValue_default_value, 0);
	zend_string *property_internalValue_name = zend_string_init("internalValue", sizeof("internalValue") - 1, 1);
	zend_declare_typed_property(class_entry, property_internalValue_name, &property_internalValue_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_internalValue_name);

	return class_entry;
}

static zend_class_entry *register_class_b3Filter(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3Filter", class_b3Filter_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_categoryBits_default_value;
	ZVAL_LONG(&property_categoryBits_default_value, 0);
	zend_string *property_categoryBits_name = zend_string_init("categoryBits", sizeof("categoryBits") - 1, 1);
	zend_declare_typed_property(class_entry, property_categoryBits_name, &property_categoryBits_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_categoryBits_name);

	zval property_maskBits_default_value;
	ZVAL_LONG(&property_maskBits_default_value, 0);
	zend_string *property_maskBits_name = zend_string_init("maskBits", sizeof("maskBits") - 1, 1);
	zend_declare_typed_property(class_entry, property_maskBits_name, &property_maskBits_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_maskBits_name);

	zval property_groupIndex_default_value;
	ZVAL_LONG(&property_groupIndex_default_value, 0);
	zend_string *property_groupIndex_name = zend_string_init("groupIndex", sizeof("groupIndex") - 1, 1);
	zend_declare_typed_property(class_entry, property_groupIndex_name, &property_groupIndex_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_groupIndex_name);

	return class_entry;
}

static zend_class_entry *register_class_b3SurfaceMaterial(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3SurfaceMaterial", class_b3SurfaceMaterial_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_friction_default_value;
	ZVAL_DOUBLE(&property_friction_default_value, 0.0);
	zend_string *property_friction_name = zend_string_init("friction", sizeof("friction") - 1, 1);
	zend_declare_typed_property(class_entry, property_friction_name, &property_friction_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_friction_name);

	zval property_restitution_default_value;
	ZVAL_DOUBLE(&property_restitution_default_value, 0.0);
	zend_string *property_restitution_name = zend_string_init("restitution", sizeof("restitution") - 1, 1);
	zend_declare_typed_property(class_entry, property_restitution_name, &property_restitution_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_restitution_name);

	zval property_rollingResistance_default_value;
	ZVAL_DOUBLE(&property_rollingResistance_default_value, 0.0);
	zend_string *property_rollingResistance_name = zend_string_init("rollingResistance", sizeof("rollingResistance") - 1, 1);
	zend_declare_typed_property(class_entry, property_rollingResistance_name, &property_rollingResistance_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_rollingResistance_name);

	zval property_tangentVelocity_default_value;
	ZVAL_UNDEF(&property_tangentVelocity_default_value);
	zend_string *property_tangentVelocity_name = zend_string_init("tangentVelocity", sizeof("tangentVelocity") - 1, 1);
	zend_string *property_tangentVelocity_class_b3Vec3 = zend_string_init("b3Vec3", sizeof("b3Vec3")-1, 1);
	zend_declare_typed_property(class_entry, property_tangentVelocity_name, &property_tangentVelocity_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_tangentVelocity_class_b3Vec3, 0, 0));
	zend_string_release(property_tangentVelocity_name);

	zval property_userMaterialId_default_value;
	ZVAL_LONG(&property_userMaterialId_default_value, 0);
	zend_string *property_userMaterialId_name = zend_string_init("userMaterialId", sizeof("userMaterialId") - 1, 1);
	zend_declare_typed_property(class_entry, property_userMaterialId_name, &property_userMaterialId_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_userMaterialId_name);

	zval property_customColor_default_value;
	ZVAL_LONG(&property_customColor_default_value, 0);
	zend_string *property_customColor_name = zend_string_init("customColor", sizeof("customColor") - 1, 1);
	zend_declare_typed_property(class_entry, property_customColor_name, &property_customColor_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_customColor_name);

	return class_entry;
}

static zend_class_entry *register_class_b3ShapeDef(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3ShapeDef", class_b3ShapeDef_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_userData_default_value;
	ZVAL_LONG(&property_userData_default_value, 0);
	zend_string *property_userData_name = zend_string_init("userData", sizeof("userData") - 1, 1);
	zend_declare_typed_property(class_entry, property_userData_name, &property_userData_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_userData_name);

	zval property_materials_default_value;
	ZVAL_EMPTY_ARRAY(&property_materials_default_value);
	zend_string *property_materials_name = zend_string_init("materials", sizeof("materials") - 1, 1);
	zend_declare_typed_property(class_entry, property_materials_name, &property_materials_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_ARRAY));
	zend_string_release(property_materials_name);

	zval property_materialCount_default_value;
	ZVAL_LONG(&property_materialCount_default_value, 0);
	zend_string *property_materialCount_name = zend_string_init("materialCount", sizeof("materialCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_materialCount_name, &property_materialCount_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_materialCount_name);

	zval property_baseMaterial_default_value;
	ZVAL_UNDEF(&property_baseMaterial_default_value);
	zend_string *property_baseMaterial_name = zend_string_init("baseMaterial", sizeof("baseMaterial") - 1, 1);
	zend_string *property_baseMaterial_class_b3SurfaceMaterial = zend_string_init("b3SurfaceMaterial", sizeof("b3SurfaceMaterial")-1, 1);
	zend_declare_typed_property(class_entry, property_baseMaterial_name, &property_baseMaterial_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_baseMaterial_class_b3SurfaceMaterial, 0, 0));
	zend_string_release(property_baseMaterial_name);

	zval property_density_default_value;
	ZVAL_DOUBLE(&property_density_default_value, 0.0);
	zend_string *property_density_name = zend_string_init("density", sizeof("density") - 1, 1);
	zend_declare_typed_property(class_entry, property_density_name, &property_density_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_density_name);

	zval property_explosionScale_default_value;
	ZVAL_DOUBLE(&property_explosionScale_default_value, 0.0);
	zend_string *property_explosionScale_name = zend_string_init("explosionScale", sizeof("explosionScale") - 1, 1);
	zend_declare_typed_property(class_entry, property_explosionScale_name, &property_explosionScale_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_explosionScale_name);

	zval property_filter_default_value;
	ZVAL_UNDEF(&property_filter_default_value);
	zend_string *property_filter_name = zend_string_init("filter", sizeof("filter") - 1, 1);
	zend_string *property_filter_class_b3Filter = zend_string_init("b3Filter", sizeof("b3Filter")-1, 1);
	zend_declare_typed_property(class_entry, property_filter_name, &property_filter_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_filter_class_b3Filter, 0, 0));
	zend_string_release(property_filter_name);

	zval property_enableCustomFiltering_default_value;
	ZVAL_FALSE(&property_enableCustomFiltering_default_value);
	zend_string *property_enableCustomFiltering_name = zend_string_init("enableCustomFiltering", sizeof("enableCustomFiltering") - 1, 1);
	zend_declare_typed_property(class_entry, property_enableCustomFiltering_name, &property_enableCustomFiltering_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_enableCustomFiltering_name);

	zval property_isSensor_default_value;
	ZVAL_FALSE(&property_isSensor_default_value);
	zend_string *property_isSensor_name = zend_string_init("isSensor", sizeof("isSensor") - 1, 1);
	zend_declare_typed_property(class_entry, property_isSensor_name, &property_isSensor_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_isSensor_name);

	zval property_enableSensorEvents_default_value;
	ZVAL_FALSE(&property_enableSensorEvents_default_value);
	zend_string *property_enableSensorEvents_name = zend_string_init("enableSensorEvents", sizeof("enableSensorEvents") - 1, 1);
	zend_declare_typed_property(class_entry, property_enableSensorEvents_name, &property_enableSensorEvents_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_enableSensorEvents_name);

	zval property_enableContactEvents_default_value;
	ZVAL_FALSE(&property_enableContactEvents_default_value);
	zend_string *property_enableContactEvents_name = zend_string_init("enableContactEvents", sizeof("enableContactEvents") - 1, 1);
	zend_declare_typed_property(class_entry, property_enableContactEvents_name, &property_enableContactEvents_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_enableContactEvents_name);

	zval property_enableHitEvents_default_value;
	ZVAL_FALSE(&property_enableHitEvents_default_value);
	zend_string *property_enableHitEvents_name = zend_string_init("enableHitEvents", sizeof("enableHitEvents") - 1, 1);
	zend_declare_typed_property(class_entry, property_enableHitEvents_name, &property_enableHitEvents_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_enableHitEvents_name);

	zval property_enablePreSolveEvents_default_value;
	ZVAL_FALSE(&property_enablePreSolveEvents_default_value);
	zend_string *property_enablePreSolveEvents_name = zend_string_init("enablePreSolveEvents", sizeof("enablePreSolveEvents") - 1, 1);
	zend_declare_typed_property(class_entry, property_enablePreSolveEvents_name, &property_enablePreSolveEvents_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_enablePreSolveEvents_name);

	zval property_invokeContactCreation_default_value;
	ZVAL_FALSE(&property_invokeContactCreation_default_value);
	zend_string *property_invokeContactCreation_name = zend_string_init("invokeContactCreation", sizeof("invokeContactCreation") - 1, 1);
	zend_declare_typed_property(class_entry, property_invokeContactCreation_name, &property_invokeContactCreation_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_invokeContactCreation_name);

	zval property_updateBodyMass_default_value;
	ZVAL_FALSE(&property_updateBodyMass_default_value);
	zend_string *property_updateBodyMass_name = zend_string_init("updateBodyMass", sizeof("updateBodyMass") - 1, 1);
	zend_declare_typed_property(class_entry, property_updateBodyMass_name, &property_updateBodyMass_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_updateBodyMass_name);

	zval property_internalValue_default_value;
	ZVAL_LONG(&property_internalValue_default_value, 0);
	zend_string *property_internalValue_name = zend_string_init("internalValue", sizeof("internalValue") - 1, 1);
	zend_declare_typed_property(class_entry, property_internalValue_name, &property_internalValue_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_internalValue_name);

	return class_entry;
}

static zend_class_entry *register_class_b3Profile(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3Profile", class_b3Profile_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_step_default_value;
	ZVAL_DOUBLE(&property_step_default_value, 0.0);
	zend_string *property_step_name = zend_string_init("step", sizeof("step") - 1, 1);
	zend_declare_typed_property(class_entry, property_step_name, &property_step_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_step_name);

	zval property_pairs_default_value;
	ZVAL_DOUBLE(&property_pairs_default_value, 0.0);
	zend_string *property_pairs_name = zend_string_init("pairs", sizeof("pairs") - 1, 1);
	zend_declare_typed_property(class_entry, property_pairs_name, &property_pairs_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_pairs_name);

	zval property_collide_default_value;
	ZVAL_DOUBLE(&property_collide_default_value, 0.0);
	zend_string *property_collide_name = zend_string_init("collide", sizeof("collide") - 1, 1);
	zend_declare_typed_property(class_entry, property_collide_name, &property_collide_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_collide_name);

	zval property_solve_default_value;
	ZVAL_DOUBLE(&property_solve_default_value, 0.0);
	zend_string *property_solve_name = zend_string_init("solve", sizeof("solve") - 1, 1);
	zend_declare_typed_property(class_entry, property_solve_name, &property_solve_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_solve_name);

	zval property_solverSetup_default_value;
	ZVAL_DOUBLE(&property_solverSetup_default_value, 0.0);
	zend_string *property_solverSetup_name = zend_string_init("solverSetup", sizeof("solverSetup") - 1, 1);
	zend_declare_typed_property(class_entry, property_solverSetup_name, &property_solverSetup_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_solverSetup_name);

	zval property_constraints_default_value;
	ZVAL_DOUBLE(&property_constraints_default_value, 0.0);
	zend_string *property_constraints_name = zend_string_init("constraints", sizeof("constraints") - 1, 1);
	zend_declare_typed_property(class_entry, property_constraints_name, &property_constraints_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_constraints_name);

	zval property_prepareConstraints_default_value;
	ZVAL_DOUBLE(&property_prepareConstraints_default_value, 0.0);
	zend_string *property_prepareConstraints_name = zend_string_init("prepareConstraints", sizeof("prepareConstraints") - 1, 1);
	zend_declare_typed_property(class_entry, property_prepareConstraints_name, &property_prepareConstraints_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_prepareConstraints_name);

	zval property_integrateVelocities_default_value;
	ZVAL_DOUBLE(&property_integrateVelocities_default_value, 0.0);
	zend_string *property_integrateVelocities_name = zend_string_init("integrateVelocities", sizeof("integrateVelocities") - 1, 1);
	zend_declare_typed_property(class_entry, property_integrateVelocities_name, &property_integrateVelocities_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_integrateVelocities_name);

	zval property_warmStart_default_value;
	ZVAL_DOUBLE(&property_warmStart_default_value, 0.0);
	zend_string *property_warmStart_name = zend_string_init("warmStart", sizeof("warmStart") - 1, 1);
	zend_declare_typed_property(class_entry, property_warmStart_name, &property_warmStart_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_warmStart_name);

	zval property_solveImpulses_default_value;
	ZVAL_DOUBLE(&property_solveImpulses_default_value, 0.0);
	zend_string *property_solveImpulses_name = zend_string_init("solveImpulses", sizeof("solveImpulses") - 1, 1);
	zend_declare_typed_property(class_entry, property_solveImpulses_name, &property_solveImpulses_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_solveImpulses_name);

	zval property_integratePositions_default_value;
	ZVAL_DOUBLE(&property_integratePositions_default_value, 0.0);
	zend_string *property_integratePositions_name = zend_string_init("integratePositions", sizeof("integratePositions") - 1, 1);
	zend_declare_typed_property(class_entry, property_integratePositions_name, &property_integratePositions_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_integratePositions_name);

	zval property_relaxImpulses_default_value;
	ZVAL_DOUBLE(&property_relaxImpulses_default_value, 0.0);
	zend_string *property_relaxImpulses_name = zend_string_init("relaxImpulses", sizeof("relaxImpulses") - 1, 1);
	zend_declare_typed_property(class_entry, property_relaxImpulses_name, &property_relaxImpulses_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_relaxImpulses_name);

	zval property_applyRestitution_default_value;
	ZVAL_DOUBLE(&property_applyRestitution_default_value, 0.0);
	zend_string *property_applyRestitution_name = zend_string_init("applyRestitution", sizeof("applyRestitution") - 1, 1);
	zend_declare_typed_property(class_entry, property_applyRestitution_name, &property_applyRestitution_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_applyRestitution_name);

	zval property_storeImpulses_default_value;
	ZVAL_DOUBLE(&property_storeImpulses_default_value, 0.0);
	zend_string *property_storeImpulses_name = zend_string_init("storeImpulses", sizeof("storeImpulses") - 1, 1);
	zend_declare_typed_property(class_entry, property_storeImpulses_name, &property_storeImpulses_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_storeImpulses_name);

	zval property_splitIslands_default_value;
	ZVAL_DOUBLE(&property_splitIslands_default_value, 0.0);
	zend_string *property_splitIslands_name = zend_string_init("splitIslands", sizeof("splitIslands") - 1, 1);
	zend_declare_typed_property(class_entry, property_splitIslands_name, &property_splitIslands_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_splitIslands_name);

	zval property_transforms_default_value;
	ZVAL_DOUBLE(&property_transforms_default_value, 0.0);
	zend_string *property_transforms_name = zend_string_init("transforms", sizeof("transforms") - 1, 1);
	zend_declare_typed_property(class_entry, property_transforms_name, &property_transforms_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_transforms_name);

	zval property_sensorHits_default_value;
	ZVAL_DOUBLE(&property_sensorHits_default_value, 0.0);
	zend_string *property_sensorHits_name = zend_string_init("sensorHits", sizeof("sensorHits") - 1, 1);
	zend_declare_typed_property(class_entry, property_sensorHits_name, &property_sensorHits_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_sensorHits_name);

	zval property_jointEvents_default_value;
	ZVAL_DOUBLE(&property_jointEvents_default_value, 0.0);
	zend_string *property_jointEvents_name = zend_string_init("jointEvents", sizeof("jointEvents") - 1, 1);
	zend_declare_typed_property(class_entry, property_jointEvents_name, &property_jointEvents_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_jointEvents_name);

	zval property_hitEvents_default_value;
	ZVAL_DOUBLE(&property_hitEvents_default_value, 0.0);
	zend_string *property_hitEvents_name = zend_string_init("hitEvents", sizeof("hitEvents") - 1, 1);
	zend_declare_typed_property(class_entry, property_hitEvents_name, &property_hitEvents_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_hitEvents_name);

	zval property_refit_default_value;
	ZVAL_DOUBLE(&property_refit_default_value, 0.0);
	zend_string *property_refit_name = zend_string_init("refit", sizeof("refit") - 1, 1);
	zend_declare_typed_property(class_entry, property_refit_name, &property_refit_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_refit_name);

	zval property_bullets_default_value;
	ZVAL_DOUBLE(&property_bullets_default_value, 0.0);
	zend_string *property_bullets_name = zend_string_init("bullets", sizeof("bullets") - 1, 1);
	zend_declare_typed_property(class_entry, property_bullets_name, &property_bullets_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_bullets_name);

	zval property_sleepIslands_default_value;
	ZVAL_DOUBLE(&property_sleepIslands_default_value, 0.0);
	zend_string *property_sleepIslands_name = zend_string_init("sleepIslands", sizeof("sleepIslands") - 1, 1);
	zend_declare_typed_property(class_entry, property_sleepIslands_name, &property_sleepIslands_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_sleepIslands_name);

	zval property_sensors_default_value;
	ZVAL_DOUBLE(&property_sensors_default_value, 0.0);
	zend_string *property_sensors_name = zend_string_init("sensors", sizeof("sensors") - 1, 1);
	zend_declare_typed_property(class_entry, property_sensors_name, &property_sensors_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_sensors_name);

	return class_entry;
}

static zend_class_entry *register_class_b3Counters(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3Counters", class_b3Counters_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_bodyCount_default_value;
	ZVAL_LONG(&property_bodyCount_default_value, 0);
	zend_string *property_bodyCount_name = zend_string_init("bodyCount", sizeof("bodyCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_bodyCount_name, &property_bodyCount_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_bodyCount_name);

	zval property_shapeCount_default_value;
	ZVAL_LONG(&property_shapeCount_default_value, 0);
	zend_string *property_shapeCount_name = zend_string_init("shapeCount", sizeof("shapeCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_shapeCount_name, &property_shapeCount_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_shapeCount_name);

	zval property_contactCount_default_value;
	ZVAL_LONG(&property_contactCount_default_value, 0);
	zend_string *property_contactCount_name = zend_string_init("contactCount", sizeof("contactCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_contactCount_name, &property_contactCount_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_contactCount_name);

	zval property_jointCount_default_value;
	ZVAL_LONG(&property_jointCount_default_value, 0);
	zend_string *property_jointCount_name = zend_string_init("jointCount", sizeof("jointCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_jointCount_name, &property_jointCount_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_jointCount_name);

	zval property_islandCount_default_value;
	ZVAL_LONG(&property_islandCount_default_value, 0);
	zend_string *property_islandCount_name = zend_string_init("islandCount", sizeof("islandCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_islandCount_name, &property_islandCount_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_islandCount_name);

	zval property_stackUsed_default_value;
	ZVAL_LONG(&property_stackUsed_default_value, 0);
	zend_string *property_stackUsed_name = zend_string_init("stackUsed", sizeof("stackUsed") - 1, 1);
	zend_declare_typed_property(class_entry, property_stackUsed_name, &property_stackUsed_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_stackUsed_name);

	zval property_arenaCapacity_default_value;
	ZVAL_LONG(&property_arenaCapacity_default_value, 0);
	zend_string *property_arenaCapacity_name = zend_string_init("arenaCapacity", sizeof("arenaCapacity") - 1, 1);
	zend_declare_typed_property(class_entry, property_arenaCapacity_name, &property_arenaCapacity_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_arenaCapacity_name);

	zval property_staticTreeHeight_default_value;
	ZVAL_LONG(&property_staticTreeHeight_default_value, 0);
	zend_string *property_staticTreeHeight_name = zend_string_init("staticTreeHeight", sizeof("staticTreeHeight") - 1, 1);
	zend_declare_typed_property(class_entry, property_staticTreeHeight_name, &property_staticTreeHeight_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_staticTreeHeight_name);

	zval property_treeHeight_default_value;
	ZVAL_LONG(&property_treeHeight_default_value, 0);
	zend_string *property_treeHeight_name = zend_string_init("treeHeight", sizeof("treeHeight") - 1, 1);
	zend_declare_typed_property(class_entry, property_treeHeight_name, &property_treeHeight_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_treeHeight_name);

	zval property_satCallCount_default_value;
	ZVAL_LONG(&property_satCallCount_default_value, 0);
	zend_string *property_satCallCount_name = zend_string_init("satCallCount", sizeof("satCallCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_satCallCount_name, &property_satCallCount_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_satCallCount_name);

	zval property_satCacheHitCount_default_value;
	ZVAL_LONG(&property_satCacheHitCount_default_value, 0);
	zend_string *property_satCacheHitCount_name = zend_string_init("satCacheHitCount", sizeof("satCacheHitCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_satCacheHitCount_name, &property_satCacheHitCount_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_satCacheHitCount_name);

	zval property_byteCount_default_value;
	ZVAL_LONG(&property_byteCount_default_value, 0);
	zend_string *property_byteCount_name = zend_string_init("byteCount", sizeof("byteCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_byteCount_name, &property_byteCount_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_byteCount_name);

	zval property_taskCount_default_value;
	ZVAL_LONG(&property_taskCount_default_value, 0);
	zend_string *property_taskCount_name = zend_string_init("taskCount", sizeof("taskCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_taskCount_name, &property_taskCount_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_taskCount_name);

	zval property_colorCounts_default_value;
	ZVAL_EMPTY_ARRAY(&property_colorCounts_default_value);
	zend_string *property_colorCounts_name = zend_string_init("colorCounts", sizeof("colorCounts") - 1, 1);
	zend_declare_typed_property(class_entry, property_colorCounts_name, &property_colorCounts_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_ARRAY));
	zend_string_release(property_colorCounts_name);

	zval property_manifoldCounts_default_value;
	ZVAL_EMPTY_ARRAY(&property_manifoldCounts_default_value);
	zend_string *property_manifoldCounts_name = zend_string_init("manifoldCounts", sizeof("manifoldCounts") - 1, 1);
	zend_declare_typed_property(class_entry, property_manifoldCounts_name, &property_manifoldCounts_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_ARRAY));
	zend_string_release(property_manifoldCounts_name);

	zval property_awakeContactCount_default_value;
	ZVAL_LONG(&property_awakeContactCount_default_value, 0);
	zend_string *property_awakeContactCount_name = zend_string_init("awakeContactCount", sizeof("awakeContactCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_awakeContactCount_name, &property_awakeContactCount_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_awakeContactCount_name);

	zval property_recycledContactCount_default_value;
	ZVAL_LONG(&property_recycledContactCount_default_value, 0);
	zend_string *property_recycledContactCount_name = zend_string_init("recycledContactCount", sizeof("recycledContactCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_recycledContactCount_name, &property_recycledContactCount_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_recycledContactCount_name);

	zval property_distanceIterations_default_value;
	ZVAL_LONG(&property_distanceIterations_default_value, 0);
	zend_string *property_distanceIterations_name = zend_string_init("distanceIterations", sizeof("distanceIterations") - 1, 1);
	zend_declare_typed_property(class_entry, property_distanceIterations_name, &property_distanceIterations_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_distanceIterations_name);

	zval property_pushBackIterations_default_value;
	ZVAL_LONG(&property_pushBackIterations_default_value, 0);
	zend_string *property_pushBackIterations_name = zend_string_init("pushBackIterations", sizeof("pushBackIterations") - 1, 1);
	zend_declare_typed_property(class_entry, property_pushBackIterations_name, &property_pushBackIterations_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_pushBackIterations_name);

	zval property_rootIterations_default_value;
	ZVAL_LONG(&property_rootIterations_default_value, 0);
	zend_string *property_rootIterations_name = zend_string_init("rootIterations", sizeof("rootIterations") - 1, 1);
	zend_declare_typed_property(class_entry, property_rootIterations_name, &property_rootIterations_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_rootIterations_name);

	return class_entry;
}

static zend_class_entry *register_class_b3JointDef(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3JointDef", class_b3JointDef_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_userData_default_value;
	ZVAL_LONG(&property_userData_default_value, 0);
	zend_string *property_userData_name = zend_string_init("userData", sizeof("userData") - 1, 1);
	zend_declare_typed_property(class_entry, property_userData_name, &property_userData_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_userData_name);

	zval property_bodyIdA_default_value;
	ZVAL_UNDEF(&property_bodyIdA_default_value);
	zend_string *property_bodyIdA_name = zend_string_init("bodyIdA", sizeof("bodyIdA") - 1, 1);
	zend_string *property_bodyIdA_class_b3BodyId = zend_string_init("b3BodyId", sizeof("b3BodyId")-1, 1);
	zend_declare_typed_property(class_entry, property_bodyIdA_name, &property_bodyIdA_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_bodyIdA_class_b3BodyId, 0, 0));
	zend_string_release(property_bodyIdA_name);

	zval property_bodyIdB_default_value;
	ZVAL_UNDEF(&property_bodyIdB_default_value);
	zend_string *property_bodyIdB_name = zend_string_init("bodyIdB", sizeof("bodyIdB") - 1, 1);
	zend_string *property_bodyIdB_class_b3BodyId = zend_string_init("b3BodyId", sizeof("b3BodyId")-1, 1);
	zend_declare_typed_property(class_entry, property_bodyIdB_name, &property_bodyIdB_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_bodyIdB_class_b3BodyId, 0, 0));
	zend_string_release(property_bodyIdB_name);

	zval property_localFrameA_default_value;
	ZVAL_UNDEF(&property_localFrameA_default_value);
	zend_string *property_localFrameA_name = zend_string_init("localFrameA", sizeof("localFrameA") - 1, 1);
	zend_string *property_localFrameA_class_b3Transform = zend_string_init("b3Transform", sizeof("b3Transform")-1, 1);
	zend_declare_typed_property(class_entry, property_localFrameA_name, &property_localFrameA_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_localFrameA_class_b3Transform, 0, 0));
	zend_string_release(property_localFrameA_name);

	zval property_localFrameB_default_value;
	ZVAL_UNDEF(&property_localFrameB_default_value);
	zend_string *property_localFrameB_name = zend_string_init("localFrameB", sizeof("localFrameB") - 1, 1);
	zend_string *property_localFrameB_class_b3Transform = zend_string_init("b3Transform", sizeof("b3Transform")-1, 1);
	zend_declare_typed_property(class_entry, property_localFrameB_name, &property_localFrameB_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_localFrameB_class_b3Transform, 0, 0));
	zend_string_release(property_localFrameB_name);

	zval property_forceThreshold_default_value;
	ZVAL_DOUBLE(&property_forceThreshold_default_value, 0.0);
	zend_string *property_forceThreshold_name = zend_string_init("forceThreshold", sizeof("forceThreshold") - 1, 1);
	zend_declare_typed_property(class_entry, property_forceThreshold_name, &property_forceThreshold_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_forceThreshold_name);

	zval property_torqueThreshold_default_value;
	ZVAL_DOUBLE(&property_torqueThreshold_default_value, 0.0);
	zend_string *property_torqueThreshold_name = zend_string_init("torqueThreshold", sizeof("torqueThreshold") - 1, 1);
	zend_declare_typed_property(class_entry, property_torqueThreshold_name, &property_torqueThreshold_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_torqueThreshold_name);

	zval property_constraintHertz_default_value;
	ZVAL_DOUBLE(&property_constraintHertz_default_value, 0.0);
	zend_string *property_constraintHertz_name = zend_string_init("constraintHertz", sizeof("constraintHertz") - 1, 1);
	zend_declare_typed_property(class_entry, property_constraintHertz_name, &property_constraintHertz_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_constraintHertz_name);

	zval property_constraintDampingRatio_default_value;
	ZVAL_DOUBLE(&property_constraintDampingRatio_default_value, 0.0);
	zend_string *property_constraintDampingRatio_name = zend_string_init("constraintDampingRatio", sizeof("constraintDampingRatio") - 1, 1);
	zend_declare_typed_property(class_entry, property_constraintDampingRatio_name, &property_constraintDampingRatio_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_constraintDampingRatio_name);

	zval property_drawScale_default_value;
	ZVAL_DOUBLE(&property_drawScale_default_value, 0.0);
	zend_string *property_drawScale_name = zend_string_init("drawScale", sizeof("drawScale") - 1, 1);
	zend_declare_typed_property(class_entry, property_drawScale_name, &property_drawScale_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_drawScale_name);

	zval property_collideConnected_default_value;
	ZVAL_FALSE(&property_collideConnected_default_value);
	zend_string *property_collideConnected_name = zend_string_init("collideConnected", sizeof("collideConnected") - 1, 1);
	zend_declare_typed_property(class_entry, property_collideConnected_name, &property_collideConnected_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_collideConnected_name);

	zval property_internalValue_default_value;
	ZVAL_LONG(&property_internalValue_default_value, 0);
	zend_string *property_internalValue_name = zend_string_init("internalValue", sizeof("internalValue") - 1, 1);
	zend_declare_typed_property(class_entry, property_internalValue_name, &property_internalValue_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_internalValue_name);

	return class_entry;
}

static zend_class_entry *register_class_b3DistanceJointDef(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3DistanceJointDef", class_b3DistanceJointDef_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_base_default_value;
	ZVAL_UNDEF(&property_base_default_value);
	zend_string *property_base_name = zend_string_init("base", sizeof("base") - 1, 1);
	zend_string *property_base_class_b3JointDef = zend_string_init("b3JointDef", sizeof("b3JointDef")-1, 1);
	zend_declare_typed_property(class_entry, property_base_name, &property_base_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_base_class_b3JointDef, 0, 0));
	zend_string_release(property_base_name);

	zval property_length_default_value;
	ZVAL_DOUBLE(&property_length_default_value, 0.0);
	zend_string *property_length_name = zend_string_init("length", sizeof("length") - 1, 1);
	zend_declare_typed_property(class_entry, property_length_name, &property_length_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_length_name);

	zval property_enableSpring_default_value;
	ZVAL_FALSE(&property_enableSpring_default_value);
	zend_string *property_enableSpring_name = zend_string_init("enableSpring", sizeof("enableSpring") - 1, 1);
	zend_declare_typed_property(class_entry, property_enableSpring_name, &property_enableSpring_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_enableSpring_name);

	zval property_lowerSpringForce_default_value;
	ZVAL_DOUBLE(&property_lowerSpringForce_default_value, 0.0);
	zend_string *property_lowerSpringForce_name = zend_string_init("lowerSpringForce", sizeof("lowerSpringForce") - 1, 1);
	zend_declare_typed_property(class_entry, property_lowerSpringForce_name, &property_lowerSpringForce_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_lowerSpringForce_name);

	zval property_upperSpringForce_default_value;
	ZVAL_DOUBLE(&property_upperSpringForce_default_value, 0.0);
	zend_string *property_upperSpringForce_name = zend_string_init("upperSpringForce", sizeof("upperSpringForce") - 1, 1);
	zend_declare_typed_property(class_entry, property_upperSpringForce_name, &property_upperSpringForce_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_upperSpringForce_name);

	zval property_hertz_default_value;
	ZVAL_DOUBLE(&property_hertz_default_value, 0.0);
	zend_string *property_hertz_name = zend_string_init("hertz", sizeof("hertz") - 1, 1);
	zend_declare_typed_property(class_entry, property_hertz_name, &property_hertz_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_hertz_name);

	zval property_dampingRatio_default_value;
	ZVAL_DOUBLE(&property_dampingRatio_default_value, 0.0);
	zend_string *property_dampingRatio_name = zend_string_init("dampingRatio", sizeof("dampingRatio") - 1, 1);
	zend_declare_typed_property(class_entry, property_dampingRatio_name, &property_dampingRatio_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_dampingRatio_name);

	zval property_enableLimit_default_value;
	ZVAL_FALSE(&property_enableLimit_default_value);
	zend_string *property_enableLimit_name = zend_string_init("enableLimit", sizeof("enableLimit") - 1, 1);
	zend_declare_typed_property(class_entry, property_enableLimit_name, &property_enableLimit_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_enableLimit_name);

	zval property_minLength_default_value;
	ZVAL_DOUBLE(&property_minLength_default_value, 0.0);
	zend_string *property_minLength_name = zend_string_init("minLength", sizeof("minLength") - 1, 1);
	zend_declare_typed_property(class_entry, property_minLength_name, &property_minLength_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_minLength_name);

	zval property_maxLength_default_value;
	ZVAL_DOUBLE(&property_maxLength_default_value, 0.0);
	zend_string *property_maxLength_name = zend_string_init("maxLength", sizeof("maxLength") - 1, 1);
	zend_declare_typed_property(class_entry, property_maxLength_name, &property_maxLength_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_maxLength_name);

	zval property_enableMotor_default_value;
	ZVAL_FALSE(&property_enableMotor_default_value);
	zend_string *property_enableMotor_name = zend_string_init("enableMotor", sizeof("enableMotor") - 1, 1);
	zend_declare_typed_property(class_entry, property_enableMotor_name, &property_enableMotor_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_enableMotor_name);

	zval property_maxMotorForce_default_value;
	ZVAL_DOUBLE(&property_maxMotorForce_default_value, 0.0);
	zend_string *property_maxMotorForce_name = zend_string_init("maxMotorForce", sizeof("maxMotorForce") - 1, 1);
	zend_declare_typed_property(class_entry, property_maxMotorForce_name, &property_maxMotorForce_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_maxMotorForce_name);

	zval property_motorSpeed_default_value;
	ZVAL_DOUBLE(&property_motorSpeed_default_value, 0.0);
	zend_string *property_motorSpeed_name = zend_string_init("motorSpeed", sizeof("motorSpeed") - 1, 1);
	zend_declare_typed_property(class_entry, property_motorSpeed_name, &property_motorSpeed_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_motorSpeed_name);

	return class_entry;
}

static zend_class_entry *register_class_b3MotorJointDef(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3MotorJointDef", class_b3MotorJointDef_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_base_default_value;
	ZVAL_UNDEF(&property_base_default_value);
	zend_string *property_base_name = zend_string_init("base", sizeof("base") - 1, 1);
	zend_string *property_base_class_b3JointDef = zend_string_init("b3JointDef", sizeof("b3JointDef")-1, 1);
	zend_declare_typed_property(class_entry, property_base_name, &property_base_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_base_class_b3JointDef, 0, 0));
	zend_string_release(property_base_name);

	zval property_linearVelocity_default_value;
	ZVAL_UNDEF(&property_linearVelocity_default_value);
	zend_string *property_linearVelocity_name = zend_string_init("linearVelocity", sizeof("linearVelocity") - 1, 1);
	zend_string *property_linearVelocity_class_b3Vec3 = zend_string_init("b3Vec3", sizeof("b3Vec3")-1, 1);
	zend_declare_typed_property(class_entry, property_linearVelocity_name, &property_linearVelocity_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_linearVelocity_class_b3Vec3, 0, 0));
	zend_string_release(property_linearVelocity_name);

	zval property_maxVelocityForce_default_value;
	ZVAL_DOUBLE(&property_maxVelocityForce_default_value, 0.0);
	zend_string *property_maxVelocityForce_name = zend_string_init("maxVelocityForce", sizeof("maxVelocityForce") - 1, 1);
	zend_declare_typed_property(class_entry, property_maxVelocityForce_name, &property_maxVelocityForce_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_maxVelocityForce_name);

	zval property_angularVelocity_default_value;
	ZVAL_UNDEF(&property_angularVelocity_default_value);
	zend_string *property_angularVelocity_name = zend_string_init("angularVelocity", sizeof("angularVelocity") - 1, 1);
	zend_string *property_angularVelocity_class_b3Vec3 = zend_string_init("b3Vec3", sizeof("b3Vec3")-1, 1);
	zend_declare_typed_property(class_entry, property_angularVelocity_name, &property_angularVelocity_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_angularVelocity_class_b3Vec3, 0, 0));
	zend_string_release(property_angularVelocity_name);

	zval property_maxVelocityTorque_default_value;
	ZVAL_DOUBLE(&property_maxVelocityTorque_default_value, 0.0);
	zend_string *property_maxVelocityTorque_name = zend_string_init("maxVelocityTorque", sizeof("maxVelocityTorque") - 1, 1);
	zend_declare_typed_property(class_entry, property_maxVelocityTorque_name, &property_maxVelocityTorque_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_maxVelocityTorque_name);

	zval property_linearHertz_default_value;
	ZVAL_DOUBLE(&property_linearHertz_default_value, 0.0);
	zend_string *property_linearHertz_name = zend_string_init("linearHertz", sizeof("linearHertz") - 1, 1);
	zend_declare_typed_property(class_entry, property_linearHertz_name, &property_linearHertz_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_linearHertz_name);

	zval property_linearDampingRatio_default_value;
	ZVAL_DOUBLE(&property_linearDampingRatio_default_value, 0.0);
	zend_string *property_linearDampingRatio_name = zend_string_init("linearDampingRatio", sizeof("linearDampingRatio") - 1, 1);
	zend_declare_typed_property(class_entry, property_linearDampingRatio_name, &property_linearDampingRatio_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_linearDampingRatio_name);

	zval property_maxSpringForce_default_value;
	ZVAL_DOUBLE(&property_maxSpringForce_default_value, 0.0);
	zend_string *property_maxSpringForce_name = zend_string_init("maxSpringForce", sizeof("maxSpringForce") - 1, 1);
	zend_declare_typed_property(class_entry, property_maxSpringForce_name, &property_maxSpringForce_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_maxSpringForce_name);

	zval property_angularHertz_default_value;
	ZVAL_DOUBLE(&property_angularHertz_default_value, 0.0);
	zend_string *property_angularHertz_name = zend_string_init("angularHertz", sizeof("angularHertz") - 1, 1);
	zend_declare_typed_property(class_entry, property_angularHertz_name, &property_angularHertz_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_angularHertz_name);

	zval property_angularDampingRatio_default_value;
	ZVAL_DOUBLE(&property_angularDampingRatio_default_value, 0.0);
	zend_string *property_angularDampingRatio_name = zend_string_init("angularDampingRatio", sizeof("angularDampingRatio") - 1, 1);
	zend_declare_typed_property(class_entry, property_angularDampingRatio_name, &property_angularDampingRatio_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_angularDampingRatio_name);

	zval property_maxSpringTorque_default_value;
	ZVAL_DOUBLE(&property_maxSpringTorque_default_value, 0.0);
	zend_string *property_maxSpringTorque_name = zend_string_init("maxSpringTorque", sizeof("maxSpringTorque") - 1, 1);
	zend_declare_typed_property(class_entry, property_maxSpringTorque_name, &property_maxSpringTorque_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_maxSpringTorque_name);

	return class_entry;
}

static zend_class_entry *register_class_b3FilterJointDef(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3FilterJointDef", class_b3FilterJointDef_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_base_default_value;
	ZVAL_UNDEF(&property_base_default_value);
	zend_string *property_base_name = zend_string_init("base", sizeof("base") - 1, 1);
	zend_string *property_base_class_b3JointDef = zend_string_init("b3JointDef", sizeof("b3JointDef")-1, 1);
	zend_declare_typed_property(class_entry, property_base_name, &property_base_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_base_class_b3JointDef, 0, 0));
	zend_string_release(property_base_name);

	return class_entry;
}

static zend_class_entry *register_class_b3ParallelJointDef(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3ParallelJointDef", class_b3ParallelJointDef_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_base_default_value;
	ZVAL_UNDEF(&property_base_default_value);
	zend_string *property_base_name = zend_string_init("base", sizeof("base") - 1, 1);
	zend_string *property_base_class_b3JointDef = zend_string_init("b3JointDef", sizeof("b3JointDef")-1, 1);
	zend_declare_typed_property(class_entry, property_base_name, &property_base_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_base_class_b3JointDef, 0, 0));
	zend_string_release(property_base_name);

	zval property_hertz_default_value;
	ZVAL_DOUBLE(&property_hertz_default_value, 0.0);
	zend_string *property_hertz_name = zend_string_init("hertz", sizeof("hertz") - 1, 1);
	zend_declare_typed_property(class_entry, property_hertz_name, &property_hertz_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_hertz_name);

	zval property_dampingRatio_default_value;
	ZVAL_DOUBLE(&property_dampingRatio_default_value, 0.0);
	zend_string *property_dampingRatio_name = zend_string_init("dampingRatio", sizeof("dampingRatio") - 1, 1);
	zend_declare_typed_property(class_entry, property_dampingRatio_name, &property_dampingRatio_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_dampingRatio_name);

	zval property_maxTorque_default_value;
	ZVAL_DOUBLE(&property_maxTorque_default_value, 0.0);
	zend_string *property_maxTorque_name = zend_string_init("maxTorque", sizeof("maxTorque") - 1, 1);
	zend_declare_typed_property(class_entry, property_maxTorque_name, &property_maxTorque_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_maxTorque_name);

	return class_entry;
}

static zend_class_entry *register_class_b3PrismaticJointDef(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3PrismaticJointDef", class_b3PrismaticJointDef_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_base_default_value;
	ZVAL_UNDEF(&property_base_default_value);
	zend_string *property_base_name = zend_string_init("base", sizeof("base") - 1, 1);
	zend_string *property_base_class_b3JointDef = zend_string_init("b3JointDef", sizeof("b3JointDef")-1, 1);
	zend_declare_typed_property(class_entry, property_base_name, &property_base_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_base_class_b3JointDef, 0, 0));
	zend_string_release(property_base_name);

	zval property_enableSpring_default_value;
	ZVAL_FALSE(&property_enableSpring_default_value);
	zend_string *property_enableSpring_name = zend_string_init("enableSpring", sizeof("enableSpring") - 1, 1);
	zend_declare_typed_property(class_entry, property_enableSpring_name, &property_enableSpring_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_enableSpring_name);

	zval property_hertz_default_value;
	ZVAL_DOUBLE(&property_hertz_default_value, 0.0);
	zend_string *property_hertz_name = zend_string_init("hertz", sizeof("hertz") - 1, 1);
	zend_declare_typed_property(class_entry, property_hertz_name, &property_hertz_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_hertz_name);

	zval property_dampingRatio_default_value;
	ZVAL_DOUBLE(&property_dampingRatio_default_value, 0.0);
	zend_string *property_dampingRatio_name = zend_string_init("dampingRatio", sizeof("dampingRatio") - 1, 1);
	zend_declare_typed_property(class_entry, property_dampingRatio_name, &property_dampingRatio_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_dampingRatio_name);

	zval property_targetTranslation_default_value;
	ZVAL_DOUBLE(&property_targetTranslation_default_value, 0.0);
	zend_string *property_targetTranslation_name = zend_string_init("targetTranslation", sizeof("targetTranslation") - 1, 1);
	zend_declare_typed_property(class_entry, property_targetTranslation_name, &property_targetTranslation_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_targetTranslation_name);

	zval property_enableLimit_default_value;
	ZVAL_FALSE(&property_enableLimit_default_value);
	zend_string *property_enableLimit_name = zend_string_init("enableLimit", sizeof("enableLimit") - 1, 1);
	zend_declare_typed_property(class_entry, property_enableLimit_name, &property_enableLimit_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_enableLimit_name);

	zval property_lowerTranslation_default_value;
	ZVAL_DOUBLE(&property_lowerTranslation_default_value, 0.0);
	zend_string *property_lowerTranslation_name = zend_string_init("lowerTranslation", sizeof("lowerTranslation") - 1, 1);
	zend_declare_typed_property(class_entry, property_lowerTranslation_name, &property_lowerTranslation_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_lowerTranslation_name);

	zval property_upperTranslation_default_value;
	ZVAL_DOUBLE(&property_upperTranslation_default_value, 0.0);
	zend_string *property_upperTranslation_name = zend_string_init("upperTranslation", sizeof("upperTranslation") - 1, 1);
	zend_declare_typed_property(class_entry, property_upperTranslation_name, &property_upperTranslation_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_upperTranslation_name);

	zval property_enableMotor_default_value;
	ZVAL_FALSE(&property_enableMotor_default_value);
	zend_string *property_enableMotor_name = zend_string_init("enableMotor", sizeof("enableMotor") - 1, 1);
	zend_declare_typed_property(class_entry, property_enableMotor_name, &property_enableMotor_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_enableMotor_name);

	zval property_maxMotorForce_default_value;
	ZVAL_DOUBLE(&property_maxMotorForce_default_value, 0.0);
	zend_string *property_maxMotorForce_name = zend_string_init("maxMotorForce", sizeof("maxMotorForce") - 1, 1);
	zend_declare_typed_property(class_entry, property_maxMotorForce_name, &property_maxMotorForce_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_maxMotorForce_name);

	zval property_motorSpeed_default_value;
	ZVAL_DOUBLE(&property_motorSpeed_default_value, 0.0);
	zend_string *property_motorSpeed_name = zend_string_init("motorSpeed", sizeof("motorSpeed") - 1, 1);
	zend_declare_typed_property(class_entry, property_motorSpeed_name, &property_motorSpeed_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_motorSpeed_name);

	return class_entry;
}

static zend_class_entry *register_class_b3RevoluteJointDef(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3RevoluteJointDef", class_b3RevoluteJointDef_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_base_default_value;
	ZVAL_UNDEF(&property_base_default_value);
	zend_string *property_base_name = zend_string_init("base", sizeof("base") - 1, 1);
	zend_string *property_base_class_b3JointDef = zend_string_init("b3JointDef", sizeof("b3JointDef")-1, 1);
	zend_declare_typed_property(class_entry, property_base_name, &property_base_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_base_class_b3JointDef, 0, 0));
	zend_string_release(property_base_name);

	zval property_targetAngle_default_value;
	ZVAL_DOUBLE(&property_targetAngle_default_value, 0.0);
	zend_string *property_targetAngle_name = zend_string_init("targetAngle", sizeof("targetAngle") - 1, 1);
	zend_declare_typed_property(class_entry, property_targetAngle_name, &property_targetAngle_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_targetAngle_name);

	zval property_enableSpring_default_value;
	ZVAL_FALSE(&property_enableSpring_default_value);
	zend_string *property_enableSpring_name = zend_string_init("enableSpring", sizeof("enableSpring") - 1, 1);
	zend_declare_typed_property(class_entry, property_enableSpring_name, &property_enableSpring_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_enableSpring_name);

	zval property_hertz_default_value;
	ZVAL_DOUBLE(&property_hertz_default_value, 0.0);
	zend_string *property_hertz_name = zend_string_init("hertz", sizeof("hertz") - 1, 1);
	zend_declare_typed_property(class_entry, property_hertz_name, &property_hertz_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_hertz_name);

	zval property_dampingRatio_default_value;
	ZVAL_DOUBLE(&property_dampingRatio_default_value, 0.0);
	zend_string *property_dampingRatio_name = zend_string_init("dampingRatio", sizeof("dampingRatio") - 1, 1);
	zend_declare_typed_property(class_entry, property_dampingRatio_name, &property_dampingRatio_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_dampingRatio_name);

	zval property_enableLimit_default_value;
	ZVAL_FALSE(&property_enableLimit_default_value);
	zend_string *property_enableLimit_name = zend_string_init("enableLimit", sizeof("enableLimit") - 1, 1);
	zend_declare_typed_property(class_entry, property_enableLimit_name, &property_enableLimit_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_enableLimit_name);

	zval property_lowerAngle_default_value;
	ZVAL_DOUBLE(&property_lowerAngle_default_value, 0.0);
	zend_string *property_lowerAngle_name = zend_string_init("lowerAngle", sizeof("lowerAngle") - 1, 1);
	zend_declare_typed_property(class_entry, property_lowerAngle_name, &property_lowerAngle_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_lowerAngle_name);

	zval property_upperAngle_default_value;
	ZVAL_DOUBLE(&property_upperAngle_default_value, 0.0);
	zend_string *property_upperAngle_name = zend_string_init("upperAngle", sizeof("upperAngle") - 1, 1);
	zend_declare_typed_property(class_entry, property_upperAngle_name, &property_upperAngle_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_upperAngle_name);

	zval property_enableMotor_default_value;
	ZVAL_FALSE(&property_enableMotor_default_value);
	zend_string *property_enableMotor_name = zend_string_init("enableMotor", sizeof("enableMotor") - 1, 1);
	zend_declare_typed_property(class_entry, property_enableMotor_name, &property_enableMotor_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_enableMotor_name);

	zval property_maxMotorTorque_default_value;
	ZVAL_DOUBLE(&property_maxMotorTorque_default_value, 0.0);
	zend_string *property_maxMotorTorque_name = zend_string_init("maxMotorTorque", sizeof("maxMotorTorque") - 1, 1);
	zend_declare_typed_property(class_entry, property_maxMotorTorque_name, &property_maxMotorTorque_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_maxMotorTorque_name);

	zval property_motorSpeed_default_value;
	ZVAL_DOUBLE(&property_motorSpeed_default_value, 0.0);
	zend_string *property_motorSpeed_name = zend_string_init("motorSpeed", sizeof("motorSpeed") - 1, 1);
	zend_declare_typed_property(class_entry, property_motorSpeed_name, &property_motorSpeed_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_motorSpeed_name);

	return class_entry;
}

static zend_class_entry *register_class_b3SphericalJointDef(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3SphericalJointDef", class_b3SphericalJointDef_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_base_default_value;
	ZVAL_UNDEF(&property_base_default_value);
	zend_string *property_base_name = zend_string_init("base", sizeof("base") - 1, 1);
	zend_string *property_base_class_b3JointDef = zend_string_init("b3JointDef", sizeof("b3JointDef")-1, 1);
	zend_declare_typed_property(class_entry, property_base_name, &property_base_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_base_class_b3JointDef, 0, 0));
	zend_string_release(property_base_name);

	zval property_enableSpring_default_value;
	ZVAL_FALSE(&property_enableSpring_default_value);
	zend_string *property_enableSpring_name = zend_string_init("enableSpring", sizeof("enableSpring") - 1, 1);
	zend_declare_typed_property(class_entry, property_enableSpring_name, &property_enableSpring_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_enableSpring_name);

	zval property_hertz_default_value;
	ZVAL_DOUBLE(&property_hertz_default_value, 0.0);
	zend_string *property_hertz_name = zend_string_init("hertz", sizeof("hertz") - 1, 1);
	zend_declare_typed_property(class_entry, property_hertz_name, &property_hertz_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_hertz_name);

	zval property_dampingRatio_default_value;
	ZVAL_DOUBLE(&property_dampingRatio_default_value, 0.0);
	zend_string *property_dampingRatio_name = zend_string_init("dampingRatio", sizeof("dampingRatio") - 1, 1);
	zend_declare_typed_property(class_entry, property_dampingRatio_name, &property_dampingRatio_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_dampingRatio_name);

	zval property_targetRotation_default_value;
	ZVAL_UNDEF(&property_targetRotation_default_value);
	zend_string *property_targetRotation_name = zend_string_init("targetRotation", sizeof("targetRotation") - 1, 1);
	zend_string *property_targetRotation_class_b3Quat = zend_string_init("b3Quat", sizeof("b3Quat")-1, 1);
	zend_declare_typed_property(class_entry, property_targetRotation_name, &property_targetRotation_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_targetRotation_class_b3Quat, 0, 0));
	zend_string_release(property_targetRotation_name);

	zval property_enableConeLimit_default_value;
	ZVAL_FALSE(&property_enableConeLimit_default_value);
	zend_string *property_enableConeLimit_name = zend_string_init("enableConeLimit", sizeof("enableConeLimit") - 1, 1);
	zend_declare_typed_property(class_entry, property_enableConeLimit_name, &property_enableConeLimit_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_enableConeLimit_name);

	zval property_coneAngle_default_value;
	ZVAL_DOUBLE(&property_coneAngle_default_value, 0.0);
	zend_string *property_coneAngle_name = zend_string_init("coneAngle", sizeof("coneAngle") - 1, 1);
	zend_declare_typed_property(class_entry, property_coneAngle_name, &property_coneAngle_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_coneAngle_name);

	zval property_enableTwistLimit_default_value;
	ZVAL_FALSE(&property_enableTwistLimit_default_value);
	zend_string *property_enableTwistLimit_name = zend_string_init("enableTwistLimit", sizeof("enableTwistLimit") - 1, 1);
	zend_declare_typed_property(class_entry, property_enableTwistLimit_name, &property_enableTwistLimit_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_enableTwistLimit_name);

	zval property_lowerTwistAngle_default_value;
	ZVAL_DOUBLE(&property_lowerTwistAngle_default_value, 0.0);
	zend_string *property_lowerTwistAngle_name = zend_string_init("lowerTwistAngle", sizeof("lowerTwistAngle") - 1, 1);
	zend_declare_typed_property(class_entry, property_lowerTwistAngle_name, &property_lowerTwistAngle_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_lowerTwistAngle_name);

	zval property_upperTwistAngle_default_value;
	ZVAL_DOUBLE(&property_upperTwistAngle_default_value, 0.0);
	zend_string *property_upperTwistAngle_name = zend_string_init("upperTwistAngle", sizeof("upperTwistAngle") - 1, 1);
	zend_declare_typed_property(class_entry, property_upperTwistAngle_name, &property_upperTwistAngle_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_upperTwistAngle_name);

	zval property_enableMotor_default_value;
	ZVAL_FALSE(&property_enableMotor_default_value);
	zend_string *property_enableMotor_name = zend_string_init("enableMotor", sizeof("enableMotor") - 1, 1);
	zend_declare_typed_property(class_entry, property_enableMotor_name, &property_enableMotor_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_enableMotor_name);

	zval property_maxMotorTorque_default_value;
	ZVAL_DOUBLE(&property_maxMotorTorque_default_value, 0.0);
	zend_string *property_maxMotorTorque_name = zend_string_init("maxMotorTorque", sizeof("maxMotorTorque") - 1, 1);
	zend_declare_typed_property(class_entry, property_maxMotorTorque_name, &property_maxMotorTorque_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_maxMotorTorque_name);

	zval property_motorVelocity_default_value;
	ZVAL_UNDEF(&property_motorVelocity_default_value);
	zend_string *property_motorVelocity_name = zend_string_init("motorVelocity", sizeof("motorVelocity") - 1, 1);
	zend_string *property_motorVelocity_class_b3Vec3 = zend_string_init("b3Vec3", sizeof("b3Vec3")-1, 1);
	zend_declare_typed_property(class_entry, property_motorVelocity_name, &property_motorVelocity_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_motorVelocity_class_b3Vec3, 0, 0));
	zend_string_release(property_motorVelocity_name);

	return class_entry;
}

static zend_class_entry *register_class_b3WeldJointDef(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3WeldJointDef", class_b3WeldJointDef_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_base_default_value;
	ZVAL_UNDEF(&property_base_default_value);
	zend_string *property_base_name = zend_string_init("base", sizeof("base") - 1, 1);
	zend_string *property_base_class_b3JointDef = zend_string_init("b3JointDef", sizeof("b3JointDef")-1, 1);
	zend_declare_typed_property(class_entry, property_base_name, &property_base_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_base_class_b3JointDef, 0, 0));
	zend_string_release(property_base_name);

	zval property_linearHertz_default_value;
	ZVAL_DOUBLE(&property_linearHertz_default_value, 0.0);
	zend_string *property_linearHertz_name = zend_string_init("linearHertz", sizeof("linearHertz") - 1, 1);
	zend_declare_typed_property(class_entry, property_linearHertz_name, &property_linearHertz_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_linearHertz_name);

	zval property_angularHertz_default_value;
	ZVAL_DOUBLE(&property_angularHertz_default_value, 0.0);
	zend_string *property_angularHertz_name = zend_string_init("angularHertz", sizeof("angularHertz") - 1, 1);
	zend_declare_typed_property(class_entry, property_angularHertz_name, &property_angularHertz_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_angularHertz_name);

	zval property_linearDampingRatio_default_value;
	ZVAL_DOUBLE(&property_linearDampingRatio_default_value, 0.0);
	zend_string *property_linearDampingRatio_name = zend_string_init("linearDampingRatio", sizeof("linearDampingRatio") - 1, 1);
	zend_declare_typed_property(class_entry, property_linearDampingRatio_name, &property_linearDampingRatio_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_linearDampingRatio_name);

	zval property_angularDampingRatio_default_value;
	ZVAL_DOUBLE(&property_angularDampingRatio_default_value, 0.0);
	zend_string *property_angularDampingRatio_name = zend_string_init("angularDampingRatio", sizeof("angularDampingRatio") - 1, 1);
	zend_declare_typed_property(class_entry, property_angularDampingRatio_name, &property_angularDampingRatio_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_angularDampingRatio_name);

	return class_entry;
}

static zend_class_entry *register_class_b3WheelJointDef(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3WheelJointDef", class_b3WheelJointDef_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_base_default_value;
	ZVAL_UNDEF(&property_base_default_value);
	zend_string *property_base_name = zend_string_init("base", sizeof("base") - 1, 1);
	zend_string *property_base_class_b3JointDef = zend_string_init("b3JointDef", sizeof("b3JointDef")-1, 1);
	zend_declare_typed_property(class_entry, property_base_name, &property_base_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_base_class_b3JointDef, 0, 0));
	zend_string_release(property_base_name);

	zval property_enableSuspensionSpring_default_value;
	ZVAL_FALSE(&property_enableSuspensionSpring_default_value);
	zend_string *property_enableSuspensionSpring_name = zend_string_init("enableSuspensionSpring", sizeof("enableSuspensionSpring") - 1, 1);
	zend_declare_typed_property(class_entry, property_enableSuspensionSpring_name, &property_enableSuspensionSpring_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_enableSuspensionSpring_name);

	zval property_suspensionHertz_default_value;
	ZVAL_DOUBLE(&property_suspensionHertz_default_value, 0.0);
	zend_string *property_suspensionHertz_name = zend_string_init("suspensionHertz", sizeof("suspensionHertz") - 1, 1);
	zend_declare_typed_property(class_entry, property_suspensionHertz_name, &property_suspensionHertz_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_suspensionHertz_name);

	zval property_suspensionDampingRatio_default_value;
	ZVAL_DOUBLE(&property_suspensionDampingRatio_default_value, 0.0);
	zend_string *property_suspensionDampingRatio_name = zend_string_init("suspensionDampingRatio", sizeof("suspensionDampingRatio") - 1, 1);
	zend_declare_typed_property(class_entry, property_suspensionDampingRatio_name, &property_suspensionDampingRatio_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_suspensionDampingRatio_name);

	zval property_enableSuspensionLimit_default_value;
	ZVAL_FALSE(&property_enableSuspensionLimit_default_value);
	zend_string *property_enableSuspensionLimit_name = zend_string_init("enableSuspensionLimit", sizeof("enableSuspensionLimit") - 1, 1);
	zend_declare_typed_property(class_entry, property_enableSuspensionLimit_name, &property_enableSuspensionLimit_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_enableSuspensionLimit_name);

	zval property_lowerSuspensionLimit_default_value;
	ZVAL_DOUBLE(&property_lowerSuspensionLimit_default_value, 0.0);
	zend_string *property_lowerSuspensionLimit_name = zend_string_init("lowerSuspensionLimit", sizeof("lowerSuspensionLimit") - 1, 1);
	zend_declare_typed_property(class_entry, property_lowerSuspensionLimit_name, &property_lowerSuspensionLimit_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_lowerSuspensionLimit_name);

	zval property_upperSuspensionLimit_default_value;
	ZVAL_DOUBLE(&property_upperSuspensionLimit_default_value, 0.0);
	zend_string *property_upperSuspensionLimit_name = zend_string_init("upperSuspensionLimit", sizeof("upperSuspensionLimit") - 1, 1);
	zend_declare_typed_property(class_entry, property_upperSuspensionLimit_name, &property_upperSuspensionLimit_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_upperSuspensionLimit_name);

	zval property_enableSpinMotor_default_value;
	ZVAL_FALSE(&property_enableSpinMotor_default_value);
	zend_string *property_enableSpinMotor_name = zend_string_init("enableSpinMotor", sizeof("enableSpinMotor") - 1, 1);
	zend_declare_typed_property(class_entry, property_enableSpinMotor_name, &property_enableSpinMotor_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_enableSpinMotor_name);

	zval property_maxSpinTorque_default_value;
	ZVAL_DOUBLE(&property_maxSpinTorque_default_value, 0.0);
	zend_string *property_maxSpinTorque_name = zend_string_init("maxSpinTorque", sizeof("maxSpinTorque") - 1, 1);
	zend_declare_typed_property(class_entry, property_maxSpinTorque_name, &property_maxSpinTorque_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_maxSpinTorque_name);

	zval property_spinSpeed_default_value;
	ZVAL_DOUBLE(&property_spinSpeed_default_value, 0.0);
	zend_string *property_spinSpeed_name = zend_string_init("spinSpeed", sizeof("spinSpeed") - 1, 1);
	zend_declare_typed_property(class_entry, property_spinSpeed_name, &property_spinSpeed_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_spinSpeed_name);

	zval property_enableSteering_default_value;
	ZVAL_FALSE(&property_enableSteering_default_value);
	zend_string *property_enableSteering_name = zend_string_init("enableSteering", sizeof("enableSteering") - 1, 1);
	zend_declare_typed_property(class_entry, property_enableSteering_name, &property_enableSteering_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_enableSteering_name);

	zval property_steeringHertz_default_value;
	ZVAL_DOUBLE(&property_steeringHertz_default_value, 0.0);
	zend_string *property_steeringHertz_name = zend_string_init("steeringHertz", sizeof("steeringHertz") - 1, 1);
	zend_declare_typed_property(class_entry, property_steeringHertz_name, &property_steeringHertz_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_steeringHertz_name);

	zval property_steeringDampingRatio_default_value;
	ZVAL_DOUBLE(&property_steeringDampingRatio_default_value, 0.0);
	zend_string *property_steeringDampingRatio_name = zend_string_init("steeringDampingRatio", sizeof("steeringDampingRatio") - 1, 1);
	zend_declare_typed_property(class_entry, property_steeringDampingRatio_name, &property_steeringDampingRatio_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_steeringDampingRatio_name);

	zval property_targetSteeringAngle_default_value;
	ZVAL_DOUBLE(&property_targetSteeringAngle_default_value, 0.0);
	zend_string *property_targetSteeringAngle_name = zend_string_init("targetSteeringAngle", sizeof("targetSteeringAngle") - 1, 1);
	zend_declare_typed_property(class_entry, property_targetSteeringAngle_name, &property_targetSteeringAngle_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_targetSteeringAngle_name);

	zval property_maxSteeringTorque_default_value;
	ZVAL_DOUBLE(&property_maxSteeringTorque_default_value, 0.0);
	zend_string *property_maxSteeringTorque_name = zend_string_init("maxSteeringTorque", sizeof("maxSteeringTorque") - 1, 1);
	zend_declare_typed_property(class_entry, property_maxSteeringTorque_name, &property_maxSteeringTorque_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_maxSteeringTorque_name);

	zval property_enableSteeringLimit_default_value;
	ZVAL_FALSE(&property_enableSteeringLimit_default_value);
	zend_string *property_enableSteeringLimit_name = zend_string_init("enableSteeringLimit", sizeof("enableSteeringLimit") - 1, 1);
	zend_declare_typed_property(class_entry, property_enableSteeringLimit_name, &property_enableSteeringLimit_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_enableSteeringLimit_name);

	zval property_lowerSteeringLimit_default_value;
	ZVAL_DOUBLE(&property_lowerSteeringLimit_default_value, 0.0);
	zend_string *property_lowerSteeringLimit_name = zend_string_init("lowerSteeringLimit", sizeof("lowerSteeringLimit") - 1, 1);
	zend_declare_typed_property(class_entry, property_lowerSteeringLimit_name, &property_lowerSteeringLimit_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_lowerSteeringLimit_name);

	zval property_upperSteeringLimit_default_value;
	ZVAL_DOUBLE(&property_upperSteeringLimit_default_value, 0.0);
	zend_string *property_upperSteeringLimit_name = zend_string_init("upperSteeringLimit", sizeof("upperSteeringLimit") - 1, 1);
	zend_declare_typed_property(class_entry, property_upperSteeringLimit_name, &property_upperSteeringLimit_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_upperSteeringLimit_name);

	return class_entry;
}

static zend_class_entry *register_class_b3ExplosionDef(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3ExplosionDef", class_b3ExplosionDef_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_maskBits_default_value;
	ZVAL_LONG(&property_maskBits_default_value, 0);
	zend_string *property_maskBits_name = zend_string_init("maskBits", sizeof("maskBits") - 1, 1);
	zend_declare_typed_property(class_entry, property_maskBits_name, &property_maskBits_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_maskBits_name);

	zval property_position_default_value;
	ZVAL_UNDEF(&property_position_default_value);
	zend_string *property_position_name = zend_string_init("position", sizeof("position") - 1, 1);
	zend_string *property_position_class_b3Vec3 = zend_string_init("b3Vec3", sizeof("b3Vec3")-1, 1);
	zend_declare_typed_property(class_entry, property_position_name, &property_position_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_position_class_b3Vec3, 0, 0));
	zend_string_release(property_position_name);

	zval property_radius_default_value;
	ZVAL_DOUBLE(&property_radius_default_value, 0.0);
	zend_string *property_radius_name = zend_string_init("radius", sizeof("radius") - 1, 1);
	zend_declare_typed_property(class_entry, property_radius_name, &property_radius_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_radius_name);

	zval property_falloff_default_value;
	ZVAL_DOUBLE(&property_falloff_default_value, 0.0);
	zend_string *property_falloff_name = zend_string_init("falloff", sizeof("falloff") - 1, 1);
	zend_declare_typed_property(class_entry, property_falloff_name, &property_falloff_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_falloff_name);

	zval property_impulsePerArea_default_value;
	ZVAL_DOUBLE(&property_impulsePerArea_default_value, 0.0);
	zend_string *property_impulsePerArea_name = zend_string_init("impulsePerArea", sizeof("impulsePerArea") - 1, 1);
	zend_declare_typed_property(class_entry, property_impulsePerArea_name, &property_impulsePerArea_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_impulsePerArea_name);

	return class_entry;
}

static zend_class_entry *register_class_b3SensorBeginTouchEvent(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3SensorBeginTouchEvent", class_b3SensorBeginTouchEvent_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_sensorShapeId_default_value;
	ZVAL_UNDEF(&property_sensorShapeId_default_value);
	zend_string *property_sensorShapeId_name = zend_string_init("sensorShapeId", sizeof("sensorShapeId") - 1, 1);
	zend_string *property_sensorShapeId_class_b3ShapeId = zend_string_init("b3ShapeId", sizeof("b3ShapeId")-1, 1);
	zend_declare_typed_property(class_entry, property_sensorShapeId_name, &property_sensorShapeId_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_sensorShapeId_class_b3ShapeId, 0, 0));
	zend_string_release(property_sensorShapeId_name);

	zval property_visitorShapeId_default_value;
	ZVAL_UNDEF(&property_visitorShapeId_default_value);
	zend_string *property_visitorShapeId_name = zend_string_init("visitorShapeId", sizeof("visitorShapeId") - 1, 1);
	zend_string *property_visitorShapeId_class_b3ShapeId = zend_string_init("b3ShapeId", sizeof("b3ShapeId")-1, 1);
	zend_declare_typed_property(class_entry, property_visitorShapeId_name, &property_visitorShapeId_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_visitorShapeId_class_b3ShapeId, 0, 0));
	zend_string_release(property_visitorShapeId_name);

	return class_entry;
}

static zend_class_entry *register_class_b3SensorEndTouchEvent(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3SensorEndTouchEvent", class_b3SensorEndTouchEvent_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_sensorShapeId_default_value;
	ZVAL_UNDEF(&property_sensorShapeId_default_value);
	zend_string *property_sensorShapeId_name = zend_string_init("sensorShapeId", sizeof("sensorShapeId") - 1, 1);
	zend_string *property_sensorShapeId_class_b3ShapeId = zend_string_init("b3ShapeId", sizeof("b3ShapeId")-1, 1);
	zend_declare_typed_property(class_entry, property_sensorShapeId_name, &property_sensorShapeId_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_sensorShapeId_class_b3ShapeId, 0, 0));
	zend_string_release(property_sensorShapeId_name);

	zval property_visitorShapeId_default_value;
	ZVAL_UNDEF(&property_visitorShapeId_default_value);
	zend_string *property_visitorShapeId_name = zend_string_init("visitorShapeId", sizeof("visitorShapeId") - 1, 1);
	zend_string *property_visitorShapeId_class_b3ShapeId = zend_string_init("b3ShapeId", sizeof("b3ShapeId")-1, 1);
	zend_declare_typed_property(class_entry, property_visitorShapeId_name, &property_visitorShapeId_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_visitorShapeId_class_b3ShapeId, 0, 0));
	zend_string_release(property_visitorShapeId_name);

	return class_entry;
}

static zend_class_entry *register_class_b3SensorEvents(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3SensorEvents", class_b3SensorEvents_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_beginEvents_default_value;
	ZVAL_EMPTY_ARRAY(&property_beginEvents_default_value);
	zend_string *property_beginEvents_name = zend_string_init("beginEvents", sizeof("beginEvents") - 1, 1);
	zend_declare_typed_property(class_entry, property_beginEvents_name, &property_beginEvents_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_ARRAY));
	zend_string_release(property_beginEvents_name);

	zval property_endEvents_default_value;
	ZVAL_EMPTY_ARRAY(&property_endEvents_default_value);
	zend_string *property_endEvents_name = zend_string_init("endEvents", sizeof("endEvents") - 1, 1);
	zend_declare_typed_property(class_entry, property_endEvents_name, &property_endEvents_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_ARRAY));
	zend_string_release(property_endEvents_name);

	zval property_beginCount_default_value;
	ZVAL_LONG(&property_beginCount_default_value, 0);
	zend_string *property_beginCount_name = zend_string_init("beginCount", sizeof("beginCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_beginCount_name, &property_beginCount_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_beginCount_name);

	zval property_endCount_default_value;
	ZVAL_LONG(&property_endCount_default_value, 0);
	zend_string *property_endCount_name = zend_string_init("endCount", sizeof("endCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_endCount_name, &property_endCount_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_endCount_name);

	return class_entry;
}

static zend_class_entry *register_class_b3ContactBeginTouchEvent(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3ContactBeginTouchEvent", class_b3ContactBeginTouchEvent_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_shapeIdA_default_value;
	ZVAL_UNDEF(&property_shapeIdA_default_value);
	zend_string *property_shapeIdA_name = zend_string_init("shapeIdA", sizeof("shapeIdA") - 1, 1);
	zend_string *property_shapeIdA_class_b3ShapeId = zend_string_init("b3ShapeId", sizeof("b3ShapeId")-1, 1);
	zend_declare_typed_property(class_entry, property_shapeIdA_name, &property_shapeIdA_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_shapeIdA_class_b3ShapeId, 0, 0));
	zend_string_release(property_shapeIdA_name);

	zval property_shapeIdB_default_value;
	ZVAL_UNDEF(&property_shapeIdB_default_value);
	zend_string *property_shapeIdB_name = zend_string_init("shapeIdB", sizeof("shapeIdB") - 1, 1);
	zend_string *property_shapeIdB_class_b3ShapeId = zend_string_init("b3ShapeId", sizeof("b3ShapeId")-1, 1);
	zend_declare_typed_property(class_entry, property_shapeIdB_name, &property_shapeIdB_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_shapeIdB_class_b3ShapeId, 0, 0));
	zend_string_release(property_shapeIdB_name);

	zval property_contactId_default_value;
	ZVAL_UNDEF(&property_contactId_default_value);
	zend_string *property_contactId_name = zend_string_init("contactId", sizeof("contactId") - 1, 1);
	zend_string *property_contactId_class_b3ContactId = zend_string_init("b3ContactId", sizeof("b3ContactId")-1, 1);
	zend_declare_typed_property(class_entry, property_contactId_name, &property_contactId_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_contactId_class_b3ContactId, 0, 0));
	zend_string_release(property_contactId_name);

	return class_entry;
}

static zend_class_entry *register_class_b3ContactEndTouchEvent(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3ContactEndTouchEvent", class_b3ContactEndTouchEvent_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_shapeIdA_default_value;
	ZVAL_UNDEF(&property_shapeIdA_default_value);
	zend_string *property_shapeIdA_name = zend_string_init("shapeIdA", sizeof("shapeIdA") - 1, 1);
	zend_string *property_shapeIdA_class_b3ShapeId = zend_string_init("b3ShapeId", sizeof("b3ShapeId")-1, 1);
	zend_declare_typed_property(class_entry, property_shapeIdA_name, &property_shapeIdA_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_shapeIdA_class_b3ShapeId, 0, 0));
	zend_string_release(property_shapeIdA_name);

	zval property_shapeIdB_default_value;
	ZVAL_UNDEF(&property_shapeIdB_default_value);
	zend_string *property_shapeIdB_name = zend_string_init("shapeIdB", sizeof("shapeIdB") - 1, 1);
	zend_string *property_shapeIdB_class_b3ShapeId = zend_string_init("b3ShapeId", sizeof("b3ShapeId")-1, 1);
	zend_declare_typed_property(class_entry, property_shapeIdB_name, &property_shapeIdB_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_shapeIdB_class_b3ShapeId, 0, 0));
	zend_string_release(property_shapeIdB_name);

	zval property_contactId_default_value;
	ZVAL_UNDEF(&property_contactId_default_value);
	zend_string *property_contactId_name = zend_string_init("contactId", sizeof("contactId") - 1, 1);
	zend_string *property_contactId_class_b3ContactId = zend_string_init("b3ContactId", sizeof("b3ContactId")-1, 1);
	zend_declare_typed_property(class_entry, property_contactId_name, &property_contactId_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_contactId_class_b3ContactId, 0, 0));
	zend_string_release(property_contactId_name);

	return class_entry;
}

static zend_class_entry *register_class_b3ContactHitEvent(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3ContactHitEvent", class_b3ContactHitEvent_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_shapeIdA_default_value;
	ZVAL_UNDEF(&property_shapeIdA_default_value);
	zend_string *property_shapeIdA_name = zend_string_init("shapeIdA", sizeof("shapeIdA") - 1, 1);
	zend_string *property_shapeIdA_class_b3ShapeId = zend_string_init("b3ShapeId", sizeof("b3ShapeId")-1, 1);
	zend_declare_typed_property(class_entry, property_shapeIdA_name, &property_shapeIdA_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_shapeIdA_class_b3ShapeId, 0, 0));
	zend_string_release(property_shapeIdA_name);

	zval property_shapeIdB_default_value;
	ZVAL_UNDEF(&property_shapeIdB_default_value);
	zend_string *property_shapeIdB_name = zend_string_init("shapeIdB", sizeof("shapeIdB") - 1, 1);
	zend_string *property_shapeIdB_class_b3ShapeId = zend_string_init("b3ShapeId", sizeof("b3ShapeId")-1, 1);
	zend_declare_typed_property(class_entry, property_shapeIdB_name, &property_shapeIdB_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_shapeIdB_class_b3ShapeId, 0, 0));
	zend_string_release(property_shapeIdB_name);

	zval property_contactId_default_value;
	ZVAL_UNDEF(&property_contactId_default_value);
	zend_string *property_contactId_name = zend_string_init("contactId", sizeof("contactId") - 1, 1);
	zend_string *property_contactId_class_b3ContactId = zend_string_init("b3ContactId", sizeof("b3ContactId")-1, 1);
	zend_declare_typed_property(class_entry, property_contactId_name, &property_contactId_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_contactId_class_b3ContactId, 0, 0));
	zend_string_release(property_contactId_name);

	zval property_point_default_value;
	ZVAL_UNDEF(&property_point_default_value);
	zend_string *property_point_name = zend_string_init("point", sizeof("point") - 1, 1);
	zend_string *property_point_class_b3Vec3 = zend_string_init("b3Vec3", sizeof("b3Vec3")-1, 1);
	zend_declare_typed_property(class_entry, property_point_name, &property_point_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_point_class_b3Vec3, 0, 0));
	zend_string_release(property_point_name);

	zval property_normal_default_value;
	ZVAL_UNDEF(&property_normal_default_value);
	zend_string *property_normal_name = zend_string_init("normal", sizeof("normal") - 1, 1);
	zend_string *property_normal_class_b3Vec3 = zend_string_init("b3Vec3", sizeof("b3Vec3")-1, 1);
	zend_declare_typed_property(class_entry, property_normal_name, &property_normal_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_normal_class_b3Vec3, 0, 0));
	zend_string_release(property_normal_name);

	zval property_approachSpeed_default_value;
	ZVAL_DOUBLE(&property_approachSpeed_default_value, 0.0);
	zend_string *property_approachSpeed_name = zend_string_init("approachSpeed", sizeof("approachSpeed") - 1, 1);
	zend_declare_typed_property(class_entry, property_approachSpeed_name, &property_approachSpeed_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_approachSpeed_name);

	zval property_userMaterialIdA_default_value;
	ZVAL_LONG(&property_userMaterialIdA_default_value, 0);
	zend_string *property_userMaterialIdA_name = zend_string_init("userMaterialIdA", sizeof("userMaterialIdA") - 1, 1);
	zend_declare_typed_property(class_entry, property_userMaterialIdA_name, &property_userMaterialIdA_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_userMaterialIdA_name);

	zval property_userMaterialIdB_default_value;
	ZVAL_LONG(&property_userMaterialIdB_default_value, 0);
	zend_string *property_userMaterialIdB_name = zend_string_init("userMaterialIdB", sizeof("userMaterialIdB") - 1, 1);
	zend_declare_typed_property(class_entry, property_userMaterialIdB_name, &property_userMaterialIdB_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_userMaterialIdB_name);

	return class_entry;
}

static zend_class_entry *register_class_b3ContactEvents(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3ContactEvents", class_b3ContactEvents_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_beginEvents_default_value;
	ZVAL_EMPTY_ARRAY(&property_beginEvents_default_value);
	zend_string *property_beginEvents_name = zend_string_init("beginEvents", sizeof("beginEvents") - 1, 1);
	zend_declare_typed_property(class_entry, property_beginEvents_name, &property_beginEvents_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_ARRAY));
	zend_string_release(property_beginEvents_name);

	zval property_endEvents_default_value;
	ZVAL_EMPTY_ARRAY(&property_endEvents_default_value);
	zend_string *property_endEvents_name = zend_string_init("endEvents", sizeof("endEvents") - 1, 1);
	zend_declare_typed_property(class_entry, property_endEvents_name, &property_endEvents_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_ARRAY));
	zend_string_release(property_endEvents_name);

	zval property_hitEvents_default_value;
	ZVAL_EMPTY_ARRAY(&property_hitEvents_default_value);
	zend_string *property_hitEvents_name = zend_string_init("hitEvents", sizeof("hitEvents") - 1, 1);
	zend_declare_typed_property(class_entry, property_hitEvents_name, &property_hitEvents_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_ARRAY));
	zend_string_release(property_hitEvents_name);

	zval property_beginCount_default_value;
	ZVAL_LONG(&property_beginCount_default_value, 0);
	zend_string *property_beginCount_name = zend_string_init("beginCount", sizeof("beginCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_beginCount_name, &property_beginCount_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_beginCount_name);

	zval property_endCount_default_value;
	ZVAL_LONG(&property_endCount_default_value, 0);
	zend_string *property_endCount_name = zend_string_init("endCount", sizeof("endCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_endCount_name, &property_endCount_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_endCount_name);

	zval property_hitCount_default_value;
	ZVAL_LONG(&property_hitCount_default_value, 0);
	zend_string *property_hitCount_name = zend_string_init("hitCount", sizeof("hitCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_hitCount_name, &property_hitCount_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_hitCount_name);

	return class_entry;
}

static zend_class_entry *register_class_b3BodyMoveEvent(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3BodyMoveEvent", class_b3BodyMoveEvent_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_userData_default_value;
	ZVAL_LONG(&property_userData_default_value, 0);
	zend_string *property_userData_name = zend_string_init("userData", sizeof("userData") - 1, 1);
	zend_declare_typed_property(class_entry, property_userData_name, &property_userData_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_userData_name);

	zval property_transform_default_value;
	ZVAL_UNDEF(&property_transform_default_value);
	zend_string *property_transform_name = zend_string_init("transform", sizeof("transform") - 1, 1);
	zend_string *property_transform_class_b3Transform = zend_string_init("b3Transform", sizeof("b3Transform")-1, 1);
	zend_declare_typed_property(class_entry, property_transform_name, &property_transform_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_transform_class_b3Transform, 0, 0));
	zend_string_release(property_transform_name);

	zval property_bodyId_default_value;
	ZVAL_UNDEF(&property_bodyId_default_value);
	zend_string *property_bodyId_name = zend_string_init("bodyId", sizeof("bodyId") - 1, 1);
	zend_string *property_bodyId_class_b3BodyId = zend_string_init("b3BodyId", sizeof("b3BodyId")-1, 1);
	zend_declare_typed_property(class_entry, property_bodyId_name, &property_bodyId_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_bodyId_class_b3BodyId, 0, 0));
	zend_string_release(property_bodyId_name);

	zval property_fellAsleep_default_value;
	ZVAL_FALSE(&property_fellAsleep_default_value);
	zend_string *property_fellAsleep_name = zend_string_init("fellAsleep", sizeof("fellAsleep") - 1, 1);
	zend_declare_typed_property(class_entry, property_fellAsleep_name, &property_fellAsleep_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_fellAsleep_name);

	return class_entry;
}

static zend_class_entry *register_class_b3BodyEvents(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3BodyEvents", class_b3BodyEvents_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_moveEvents_default_value;
	ZVAL_EMPTY_ARRAY(&property_moveEvents_default_value);
	zend_string *property_moveEvents_name = zend_string_init("moveEvents", sizeof("moveEvents") - 1, 1);
	zend_declare_typed_property(class_entry, property_moveEvents_name, &property_moveEvents_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_ARRAY));
	zend_string_release(property_moveEvents_name);

	zval property_moveCount_default_value;
	ZVAL_LONG(&property_moveCount_default_value, 0);
	zend_string *property_moveCount_name = zend_string_init("moveCount", sizeof("moveCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_moveCount_name, &property_moveCount_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_moveCount_name);

	return class_entry;
}

static zend_class_entry *register_class_b3JointEvent(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3JointEvent", class_b3JointEvent_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_jointId_default_value;
	ZVAL_UNDEF(&property_jointId_default_value);
	zend_string *property_jointId_name = zend_string_init("jointId", sizeof("jointId") - 1, 1);
	zend_string *property_jointId_class_b3JointId = zend_string_init("b3JointId", sizeof("b3JointId")-1, 1);
	zend_declare_typed_property(class_entry, property_jointId_name, &property_jointId_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_jointId_class_b3JointId, 0, 0));
	zend_string_release(property_jointId_name);

	zval property_userData_default_value;
	ZVAL_LONG(&property_userData_default_value, 0);
	zend_string *property_userData_name = zend_string_init("userData", sizeof("userData") - 1, 1);
	zend_declare_typed_property(class_entry, property_userData_name, &property_userData_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_userData_name);

	return class_entry;
}

static zend_class_entry *register_class_b3JointEvents(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3JointEvents", class_b3JointEvents_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_jointEvents_default_value;
	ZVAL_EMPTY_ARRAY(&property_jointEvents_default_value);
	zend_string *property_jointEvents_name = zend_string_init("jointEvents", sizeof("jointEvents") - 1, 1);
	zend_declare_typed_property(class_entry, property_jointEvents_name, &property_jointEvents_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_ARRAY));
	zend_string_release(property_jointEvents_name);

	zval property_count_default_value;
	ZVAL_LONG(&property_count_default_value, 0);
	zend_string *property_count_name = zend_string_init("count", sizeof("count") - 1, 1);
	zend_declare_typed_property(class_entry, property_count_name, &property_count_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_count_name);

	return class_entry;
}

static zend_class_entry *register_class_b3ContactData(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3ContactData", class_b3ContactData_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_contactId_default_value;
	ZVAL_UNDEF(&property_contactId_default_value);
	zend_string *property_contactId_name = zend_string_init("contactId", sizeof("contactId") - 1, 1);
	zend_string *property_contactId_class_b3ContactId = zend_string_init("b3ContactId", sizeof("b3ContactId")-1, 1);
	zend_declare_typed_property(class_entry, property_contactId_name, &property_contactId_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_contactId_class_b3ContactId, 0, 0));
	zend_string_release(property_contactId_name);

	zval property_shapeIdA_default_value;
	ZVAL_UNDEF(&property_shapeIdA_default_value);
	zend_string *property_shapeIdA_name = zend_string_init("shapeIdA", sizeof("shapeIdA") - 1, 1);
	zend_string *property_shapeIdA_class_b3ShapeId = zend_string_init("b3ShapeId", sizeof("b3ShapeId")-1, 1);
	zend_declare_typed_property(class_entry, property_shapeIdA_name, &property_shapeIdA_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_shapeIdA_class_b3ShapeId, 0, 0));
	zend_string_release(property_shapeIdA_name);

	zval property_shapeIdB_default_value;
	ZVAL_UNDEF(&property_shapeIdB_default_value);
	zend_string *property_shapeIdB_name = zend_string_init("shapeIdB", sizeof("shapeIdB") - 1, 1);
	zend_string *property_shapeIdB_class_b3ShapeId = zend_string_init("b3ShapeId", sizeof("b3ShapeId")-1, 1);
	zend_declare_typed_property(class_entry, property_shapeIdB_name, &property_shapeIdB_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_shapeIdB_class_b3ShapeId, 0, 0));
	zend_string_release(property_shapeIdB_name);

	zval property_manifolds_default_value;
	ZVAL_EMPTY_ARRAY(&property_manifolds_default_value);
	zend_string *property_manifolds_name = zend_string_init("manifolds", sizeof("manifolds") - 1, 1);
	zend_declare_typed_property(class_entry, property_manifolds_name, &property_manifolds_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_ARRAY));
	zend_string_release(property_manifolds_name);

	zval property_manifoldCount_default_value;
	ZVAL_LONG(&property_manifoldCount_default_value, 0);
	zend_string *property_manifoldCount_name = zend_string_init("manifoldCount", sizeof("manifoldCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_manifoldCount_name, &property_manifoldCount_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_manifoldCount_name);

	return class_entry;
}

static zend_class_entry *register_class_b3QueryFilter(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3QueryFilter", class_b3QueryFilter_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_categoryBits_default_value;
	ZVAL_LONG(&property_categoryBits_default_value, 0);
	zend_string *property_categoryBits_name = zend_string_init("categoryBits", sizeof("categoryBits") - 1, 1);
	zend_declare_typed_property(class_entry, property_categoryBits_name, &property_categoryBits_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_categoryBits_name);

	zval property_maskBits_default_value;
	ZVAL_LONG(&property_maskBits_default_value, 0);
	zend_string *property_maskBits_name = zend_string_init("maskBits", sizeof("maskBits") - 1, 1);
	zend_declare_typed_property(class_entry, property_maskBits_name, &property_maskBits_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_maskBits_name);

	zval property_id_default_value;
	ZVAL_LONG(&property_id_default_value, 0);
	zend_string *property_id_name = zend_string_init("id", sizeof("id") - 1, 1);
	zend_declare_typed_property(class_entry, property_id_name, &property_id_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_id_name);

	zval property_name_default_value;
	ZVAL_NULL(&property_name_default_value);
	zend_string *property_name_name = zend_string_init("name", sizeof("name") - 1, 1);
	zend_declare_typed_property(class_entry, property_name_name, &property_name_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_STRING|MAY_BE_NULL));
	zend_string_release(property_name_name);

	return class_entry;
}

static zend_class_entry *register_class_b3RayCastInput(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3RayCastInput", class_b3RayCastInput_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_origin_default_value;
	ZVAL_UNDEF(&property_origin_default_value);
	zend_string *property_origin_name = zend_string_init("origin", sizeof("origin") - 1, 1);
	zend_string *property_origin_class_b3Vec3 = zend_string_init("b3Vec3", sizeof("b3Vec3")-1, 1);
	zend_declare_typed_property(class_entry, property_origin_name, &property_origin_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_origin_class_b3Vec3, 0, 0));
	zend_string_release(property_origin_name);

	zval property_translation_default_value;
	ZVAL_UNDEF(&property_translation_default_value);
	zend_string *property_translation_name = zend_string_init("translation", sizeof("translation") - 1, 1);
	zend_string *property_translation_class_b3Vec3 = zend_string_init("b3Vec3", sizeof("b3Vec3")-1, 1);
	zend_declare_typed_property(class_entry, property_translation_name, &property_translation_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_translation_class_b3Vec3, 0, 0));
	zend_string_release(property_translation_name);

	zval property_maxFraction_default_value;
	ZVAL_DOUBLE(&property_maxFraction_default_value, 0.0);
	zend_string *property_maxFraction_name = zend_string_init("maxFraction", sizeof("maxFraction") - 1, 1);
	zend_declare_typed_property(class_entry, property_maxFraction_name, &property_maxFraction_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_maxFraction_name);

	return class_entry;
}

static zend_class_entry *register_class_b3RayResult(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3RayResult", class_b3RayResult_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_shapeId_default_value;
	ZVAL_UNDEF(&property_shapeId_default_value);
	zend_string *property_shapeId_name = zend_string_init("shapeId", sizeof("shapeId") - 1, 1);
	zend_string *property_shapeId_class_b3ShapeId = zend_string_init("b3ShapeId", sizeof("b3ShapeId")-1, 1);
	zend_declare_typed_property(class_entry, property_shapeId_name, &property_shapeId_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_shapeId_class_b3ShapeId, 0, 0));
	zend_string_release(property_shapeId_name);

	zval property_point_default_value;
	ZVAL_UNDEF(&property_point_default_value);
	zend_string *property_point_name = zend_string_init("point", sizeof("point") - 1, 1);
	zend_string *property_point_class_b3Vec3 = zend_string_init("b3Vec3", sizeof("b3Vec3")-1, 1);
	zend_declare_typed_property(class_entry, property_point_name, &property_point_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_point_class_b3Vec3, 0, 0));
	zend_string_release(property_point_name);

	zval property_normal_default_value;
	ZVAL_UNDEF(&property_normal_default_value);
	zend_string *property_normal_name = zend_string_init("normal", sizeof("normal") - 1, 1);
	zend_string *property_normal_class_b3Vec3 = zend_string_init("b3Vec3", sizeof("b3Vec3")-1, 1);
	zend_declare_typed_property(class_entry, property_normal_name, &property_normal_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_normal_class_b3Vec3, 0, 0));
	zend_string_release(property_normal_name);

	zval property_userMaterialId_default_value;
	ZVAL_LONG(&property_userMaterialId_default_value, 0);
	zend_string *property_userMaterialId_name = zend_string_init("userMaterialId", sizeof("userMaterialId") - 1, 1);
	zend_declare_typed_property(class_entry, property_userMaterialId_name, &property_userMaterialId_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_userMaterialId_name);

	zval property_fraction_default_value;
	ZVAL_DOUBLE(&property_fraction_default_value, 0.0);
	zend_string *property_fraction_name = zend_string_init("fraction", sizeof("fraction") - 1, 1);
	zend_declare_typed_property(class_entry, property_fraction_name, &property_fraction_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_fraction_name);

	zval property_triangleIndex_default_value;
	ZVAL_LONG(&property_triangleIndex_default_value, 0);
	zend_string *property_triangleIndex_name = zend_string_init("triangleIndex", sizeof("triangleIndex") - 1, 1);
	zend_declare_typed_property(class_entry, property_triangleIndex_name, &property_triangleIndex_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_triangleIndex_name);

	zval property_childIndex_default_value;
	ZVAL_LONG(&property_childIndex_default_value, 0);
	zend_string *property_childIndex_name = zend_string_init("childIndex", sizeof("childIndex") - 1, 1);
	zend_declare_typed_property(class_entry, property_childIndex_name, &property_childIndex_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_childIndex_name);

	zval property_nodeVisits_default_value;
	ZVAL_LONG(&property_nodeVisits_default_value, 0);
	zend_string *property_nodeVisits_name = zend_string_init("nodeVisits", sizeof("nodeVisits") - 1, 1);
	zend_declare_typed_property(class_entry, property_nodeVisits_name, &property_nodeVisits_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_nodeVisits_name);

	zval property_leafVisits_default_value;
	ZVAL_LONG(&property_leafVisits_default_value, 0);
	zend_string *property_leafVisits_name = zend_string_init("leafVisits", sizeof("leafVisits") - 1, 1);
	zend_declare_typed_property(class_entry, property_leafVisits_name, &property_leafVisits_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_leafVisits_name);

	zval property_hit_default_value;
	ZVAL_FALSE(&property_hit_default_value);
	zend_string *property_hit_name = zend_string_init("hit", sizeof("hit") - 1, 1);
	zend_declare_typed_property(class_entry, property_hit_name, &property_hit_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_hit_name);

	return class_entry;
}

static zend_class_entry *register_class_b3ShapeProxy(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3ShapeProxy", class_b3ShapeProxy_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_points_default_value;
	ZVAL_EMPTY_ARRAY(&property_points_default_value);
	zend_string *property_points_name = zend_string_init("points", sizeof("points") - 1, 1);
	zend_declare_typed_property(class_entry, property_points_name, &property_points_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_ARRAY));
	zend_string_release(property_points_name);

	zval property_count_default_value;
	ZVAL_LONG(&property_count_default_value, 0);
	zend_string *property_count_name = zend_string_init("count", sizeof("count") - 1, 1);
	zend_declare_typed_property(class_entry, property_count_name, &property_count_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_count_name);

	zval property_radius_default_value;
	ZVAL_DOUBLE(&property_radius_default_value, 0.0);
	zend_string *property_radius_name = zend_string_init("radius", sizeof("radius") - 1, 1);
	zend_declare_typed_property(class_entry, property_radius_name, &property_radius_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_radius_name);

	return class_entry;
}

static zend_class_entry *register_class_b3ShapeCastInput(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3ShapeCastInput", class_b3ShapeCastInput_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_proxy_default_value;
	ZVAL_UNDEF(&property_proxy_default_value);
	zend_string *property_proxy_name = zend_string_init("proxy", sizeof("proxy") - 1, 1);
	zend_string *property_proxy_class_b3ShapeProxy = zend_string_init("b3ShapeProxy", sizeof("b3ShapeProxy")-1, 1);
	zend_declare_typed_property(class_entry, property_proxy_name, &property_proxy_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_proxy_class_b3ShapeProxy, 0, 0));
	zend_string_release(property_proxy_name);

	zval property_translation_default_value;
	ZVAL_UNDEF(&property_translation_default_value);
	zend_string *property_translation_name = zend_string_init("translation", sizeof("translation") - 1, 1);
	zend_string *property_translation_class_b3Vec3 = zend_string_init("b3Vec3", sizeof("b3Vec3")-1, 1);
	zend_declare_typed_property(class_entry, property_translation_name, &property_translation_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_translation_class_b3Vec3, 0, 0));
	zend_string_release(property_translation_name);

	zval property_maxFraction_default_value;
	ZVAL_DOUBLE(&property_maxFraction_default_value, 0.0);
	zend_string *property_maxFraction_name = zend_string_init("maxFraction", sizeof("maxFraction") - 1, 1);
	zend_declare_typed_property(class_entry, property_maxFraction_name, &property_maxFraction_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_maxFraction_name);

	zval property_canEncroach_default_value;
	ZVAL_FALSE(&property_canEncroach_default_value);
	zend_string *property_canEncroach_name = zend_string_init("canEncroach", sizeof("canEncroach") - 1, 1);
	zend_declare_typed_property(class_entry, property_canEncroach_name, &property_canEncroach_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_canEncroach_name);

	return class_entry;
}

static zend_class_entry *register_class_b3BoxCastInput(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3BoxCastInput", class_b3BoxCastInput_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_box_default_value;
	ZVAL_UNDEF(&property_box_default_value);
	zend_string *property_box_name = zend_string_init("box", sizeof("box") - 1, 1);
	zend_string *property_box_class_b3AABB = zend_string_init("b3AABB", sizeof("b3AABB")-1, 1);
	zend_declare_typed_property(class_entry, property_box_name, &property_box_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_box_class_b3AABB, 0, 0));
	zend_string_release(property_box_name);

	zval property_translation_default_value;
	ZVAL_UNDEF(&property_translation_default_value);
	zend_string *property_translation_name = zend_string_init("translation", sizeof("translation") - 1, 1);
	zend_string *property_translation_class_b3Vec3 = zend_string_init("b3Vec3", sizeof("b3Vec3")-1, 1);
	zend_declare_typed_property(class_entry, property_translation_name, &property_translation_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_translation_class_b3Vec3, 0, 0));
	zend_string_release(property_translation_name);

	zval property_maxFraction_default_value;
	ZVAL_DOUBLE(&property_maxFraction_default_value, 0.0);
	zend_string *property_maxFraction_name = zend_string_init("maxFraction", sizeof("maxFraction") - 1, 1);
	zend_declare_typed_property(class_entry, property_maxFraction_name, &property_maxFraction_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_maxFraction_name);

	return class_entry;
}

static zend_class_entry *register_class_b3CastOutput(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3CastOutput", class_b3CastOutput_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_normal_default_value;
	ZVAL_UNDEF(&property_normal_default_value);
	zend_string *property_normal_name = zend_string_init("normal", sizeof("normal") - 1, 1);
	zend_string *property_normal_class_b3Vec3 = zend_string_init("b3Vec3", sizeof("b3Vec3")-1, 1);
	zend_declare_typed_property(class_entry, property_normal_name, &property_normal_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_normal_class_b3Vec3, 0, 0));
	zend_string_release(property_normal_name);

	zval property_point_default_value;
	ZVAL_UNDEF(&property_point_default_value);
	zend_string *property_point_name = zend_string_init("point", sizeof("point") - 1, 1);
	zend_string *property_point_class_b3Vec3 = zend_string_init("b3Vec3", sizeof("b3Vec3")-1, 1);
	zend_declare_typed_property(class_entry, property_point_name, &property_point_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_point_class_b3Vec3, 0, 0));
	zend_string_release(property_point_name);

	zval property_fraction_default_value;
	ZVAL_DOUBLE(&property_fraction_default_value, 0.0);
	zend_string *property_fraction_name = zend_string_init("fraction", sizeof("fraction") - 1, 1);
	zend_declare_typed_property(class_entry, property_fraction_name, &property_fraction_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_fraction_name);

	zval property_iterations_default_value;
	ZVAL_LONG(&property_iterations_default_value, 0);
	zend_string *property_iterations_name = zend_string_init("iterations", sizeof("iterations") - 1, 1);
	zend_declare_typed_property(class_entry, property_iterations_name, &property_iterations_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_iterations_name);

	zval property_triangleIndex_default_value;
	ZVAL_LONG(&property_triangleIndex_default_value, 0);
	zend_string *property_triangleIndex_name = zend_string_init("triangleIndex", sizeof("triangleIndex") - 1, 1);
	zend_declare_typed_property(class_entry, property_triangleIndex_name, &property_triangleIndex_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_triangleIndex_name);

	zval property_childIndex_default_value;
	ZVAL_LONG(&property_childIndex_default_value, 0);
	zend_string *property_childIndex_name = zend_string_init("childIndex", sizeof("childIndex") - 1, 1);
	zend_declare_typed_property(class_entry, property_childIndex_name, &property_childIndex_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_childIndex_name);

	zval property_materialIndex_default_value;
	ZVAL_LONG(&property_materialIndex_default_value, 0);
	zend_string *property_materialIndex_name = zend_string_init("materialIndex", sizeof("materialIndex") - 1, 1);
	zend_declare_typed_property(class_entry, property_materialIndex_name, &property_materialIndex_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_materialIndex_name);

	zval property_hit_default_value;
	ZVAL_FALSE(&property_hit_default_value);
	zend_string *property_hit_name = zend_string_init("hit", sizeof("hit") - 1, 1);
	zend_declare_typed_property(class_entry, property_hit_name, &property_hit_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_hit_name);

	return class_entry;
}

static zend_class_entry *register_class_b3BodyCastResult(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3BodyCastResult", class_b3BodyCastResult_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_shapeId_default_value;
	ZVAL_UNDEF(&property_shapeId_default_value);
	zend_string *property_shapeId_name = zend_string_init("shapeId", sizeof("shapeId") - 1, 1);
	zend_string *property_shapeId_class_b3ShapeId = zend_string_init("b3ShapeId", sizeof("b3ShapeId")-1, 1);
	zend_declare_typed_property(class_entry, property_shapeId_name, &property_shapeId_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_shapeId_class_b3ShapeId, 0, 0));
	zend_string_release(property_shapeId_name);

	zval property_point_default_value;
	ZVAL_UNDEF(&property_point_default_value);
	zend_string *property_point_name = zend_string_init("point", sizeof("point") - 1, 1);
	zend_string *property_point_class_b3Vec3 = zend_string_init("b3Vec3", sizeof("b3Vec3")-1, 1);
	zend_declare_typed_property(class_entry, property_point_name, &property_point_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_point_class_b3Vec3, 0, 0));
	zend_string_release(property_point_name);

	zval property_normal_default_value;
	ZVAL_UNDEF(&property_normal_default_value);
	zend_string *property_normal_name = zend_string_init("normal", sizeof("normal") - 1, 1);
	zend_string *property_normal_class_b3Vec3 = zend_string_init("b3Vec3", sizeof("b3Vec3")-1, 1);
	zend_declare_typed_property(class_entry, property_normal_name, &property_normal_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_normal_class_b3Vec3, 0, 0));
	zend_string_release(property_normal_name);

	zval property_fraction_default_value;
	ZVAL_DOUBLE(&property_fraction_default_value, 0.0);
	zend_string *property_fraction_name = zend_string_init("fraction", sizeof("fraction") - 1, 1);
	zend_declare_typed_property(class_entry, property_fraction_name, &property_fraction_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_fraction_name);

	zval property_triangleIndex_default_value;
	ZVAL_LONG(&property_triangleIndex_default_value, 0);
	zend_string *property_triangleIndex_name = zend_string_init("triangleIndex", sizeof("triangleIndex") - 1, 1);
	zend_declare_typed_property(class_entry, property_triangleIndex_name, &property_triangleIndex_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_triangleIndex_name);

	zval property_userMaterialId_default_value;
	ZVAL_LONG(&property_userMaterialId_default_value, 0);
	zend_string *property_userMaterialId_name = zend_string_init("userMaterialId", sizeof("userMaterialId") - 1, 1);
	zend_declare_typed_property(class_entry, property_userMaterialId_name, &property_userMaterialId_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_userMaterialId_name);

	zval property_iterations_default_value;
	ZVAL_LONG(&property_iterations_default_value, 0);
	zend_string *property_iterations_name = zend_string_init("iterations", sizeof("iterations") - 1, 1);
	zend_declare_typed_property(class_entry, property_iterations_name, &property_iterations_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_iterations_name);

	zval property_hit_default_value;
	ZVAL_FALSE(&property_hit_default_value);
	zend_string *property_hit_name = zend_string_init("hit", sizeof("hit") - 1, 1);
	zend_declare_typed_property(class_entry, property_hit_name, &property_hit_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_hit_name);

	return class_entry;
}

static zend_class_entry *register_class_b3SimplexCache(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3SimplexCache", class_b3SimplexCache_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_metric_default_value;
	ZVAL_DOUBLE(&property_metric_default_value, 0.0);
	zend_string *property_metric_name = zend_string_init("metric", sizeof("metric") - 1, 1);
	zend_declare_typed_property(class_entry, property_metric_name, &property_metric_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_metric_name);

	zval property_count_default_value;
	ZVAL_LONG(&property_count_default_value, 0);
	zend_string *property_count_name = zend_string_init("count", sizeof("count") - 1, 1);
	zend_declare_typed_property(class_entry, property_count_name, &property_count_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_count_name);

	zval property_indexA_default_value;
	ZVAL_EMPTY_ARRAY(&property_indexA_default_value);
	zend_string *property_indexA_name = zend_string_init("indexA", sizeof("indexA") - 1, 1);
	zend_declare_typed_property(class_entry, property_indexA_name, &property_indexA_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_ARRAY));
	zend_string_release(property_indexA_name);

	zval property_indexB_default_value;
	ZVAL_EMPTY_ARRAY(&property_indexB_default_value);
	zend_string *property_indexB_name = zend_string_init("indexB", sizeof("indexB") - 1, 1);
	zend_declare_typed_property(class_entry, property_indexB_name, &property_indexB_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_ARRAY));
	zend_string_release(property_indexB_name);

	return class_entry;
}

static zend_class_entry *register_class_b3ShapeCastPairInput(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3ShapeCastPairInput", class_b3ShapeCastPairInput_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_proxyA_default_value;
	ZVAL_UNDEF(&property_proxyA_default_value);
	zend_string *property_proxyA_name = zend_string_init("proxyA", sizeof("proxyA") - 1, 1);
	zend_string *property_proxyA_class_b3ShapeProxy = zend_string_init("b3ShapeProxy", sizeof("b3ShapeProxy")-1, 1);
	zend_declare_typed_property(class_entry, property_proxyA_name, &property_proxyA_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_proxyA_class_b3ShapeProxy, 0, 0));
	zend_string_release(property_proxyA_name);

	zval property_proxyB_default_value;
	ZVAL_UNDEF(&property_proxyB_default_value);
	zend_string *property_proxyB_name = zend_string_init("proxyB", sizeof("proxyB") - 1, 1);
	zend_string *property_proxyB_class_b3ShapeProxy = zend_string_init("b3ShapeProxy", sizeof("b3ShapeProxy")-1, 1);
	zend_declare_typed_property(class_entry, property_proxyB_name, &property_proxyB_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_proxyB_class_b3ShapeProxy, 0, 0));
	zend_string_release(property_proxyB_name);

	zval property_transform_default_value;
	ZVAL_UNDEF(&property_transform_default_value);
	zend_string *property_transform_name = zend_string_init("transform", sizeof("transform") - 1, 1);
	zend_string *property_transform_class_b3Transform = zend_string_init("b3Transform", sizeof("b3Transform")-1, 1);
	zend_declare_typed_property(class_entry, property_transform_name, &property_transform_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_transform_class_b3Transform, 0, 0));
	zend_string_release(property_transform_name);

	zval property_translationB_default_value;
	ZVAL_UNDEF(&property_translationB_default_value);
	zend_string *property_translationB_name = zend_string_init("translationB", sizeof("translationB") - 1, 1);
	zend_string *property_translationB_class_b3Vec3 = zend_string_init("b3Vec3", sizeof("b3Vec3")-1, 1);
	zend_declare_typed_property(class_entry, property_translationB_name, &property_translationB_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_translationB_class_b3Vec3, 0, 0));
	zend_string_release(property_translationB_name);

	zval property_maxFraction_default_value;
	ZVAL_DOUBLE(&property_maxFraction_default_value, 0.0);
	zend_string *property_maxFraction_name = zend_string_init("maxFraction", sizeof("maxFraction") - 1, 1);
	zend_declare_typed_property(class_entry, property_maxFraction_name, &property_maxFraction_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_maxFraction_name);

	zval property_canEncroach_default_value;
	ZVAL_FALSE(&property_canEncroach_default_value);
	zend_string *property_canEncroach_name = zend_string_init("canEncroach", sizeof("canEncroach") - 1, 1);
	zend_declare_typed_property(class_entry, property_canEncroach_name, &property_canEncroach_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_canEncroach_name);

	return class_entry;
}

static zend_class_entry *register_class_b3DistanceInput(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3DistanceInput", class_b3DistanceInput_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_proxyA_default_value;
	ZVAL_UNDEF(&property_proxyA_default_value);
	zend_string *property_proxyA_name = zend_string_init("proxyA", sizeof("proxyA") - 1, 1);
	zend_string *property_proxyA_class_b3ShapeProxy = zend_string_init("b3ShapeProxy", sizeof("b3ShapeProxy")-1, 1);
	zend_declare_typed_property(class_entry, property_proxyA_name, &property_proxyA_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_proxyA_class_b3ShapeProxy, 0, 0));
	zend_string_release(property_proxyA_name);

	zval property_proxyB_default_value;
	ZVAL_UNDEF(&property_proxyB_default_value);
	zend_string *property_proxyB_name = zend_string_init("proxyB", sizeof("proxyB") - 1, 1);
	zend_string *property_proxyB_class_b3ShapeProxy = zend_string_init("b3ShapeProxy", sizeof("b3ShapeProxy")-1, 1);
	zend_declare_typed_property(class_entry, property_proxyB_name, &property_proxyB_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_proxyB_class_b3ShapeProxy, 0, 0));
	zend_string_release(property_proxyB_name);

	zval property_transform_default_value;
	ZVAL_UNDEF(&property_transform_default_value);
	zend_string *property_transform_name = zend_string_init("transform", sizeof("transform") - 1, 1);
	zend_string *property_transform_class_b3Transform = zend_string_init("b3Transform", sizeof("b3Transform")-1, 1);
	zend_declare_typed_property(class_entry, property_transform_name, &property_transform_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_transform_class_b3Transform, 0, 0));
	zend_string_release(property_transform_name);

	zval property_useRadii_default_value;
	ZVAL_FALSE(&property_useRadii_default_value);
	zend_string *property_useRadii_name = zend_string_init("useRadii", sizeof("useRadii") - 1, 1);
	zend_declare_typed_property(class_entry, property_useRadii_name, &property_useRadii_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_useRadii_name);

	return class_entry;
}

static zend_class_entry *register_class_b3DistanceOutput(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3DistanceOutput", class_b3DistanceOutput_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_pointA_default_value;
	ZVAL_UNDEF(&property_pointA_default_value);
	zend_string *property_pointA_name = zend_string_init("pointA", sizeof("pointA") - 1, 1);
	zend_string *property_pointA_class_b3Vec3 = zend_string_init("b3Vec3", sizeof("b3Vec3")-1, 1);
	zend_declare_typed_property(class_entry, property_pointA_name, &property_pointA_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_pointA_class_b3Vec3, 0, 0));
	zend_string_release(property_pointA_name);

	zval property_pointB_default_value;
	ZVAL_UNDEF(&property_pointB_default_value);
	zend_string *property_pointB_name = zend_string_init("pointB", sizeof("pointB") - 1, 1);
	zend_string *property_pointB_class_b3Vec3 = zend_string_init("b3Vec3", sizeof("b3Vec3")-1, 1);
	zend_declare_typed_property(class_entry, property_pointB_name, &property_pointB_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_pointB_class_b3Vec3, 0, 0));
	zend_string_release(property_pointB_name);

	zval property_normal_default_value;
	ZVAL_UNDEF(&property_normal_default_value);
	zend_string *property_normal_name = zend_string_init("normal", sizeof("normal") - 1, 1);
	zend_string *property_normal_class_b3Vec3 = zend_string_init("b3Vec3", sizeof("b3Vec3")-1, 1);
	zend_declare_typed_property(class_entry, property_normal_name, &property_normal_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_normal_class_b3Vec3, 0, 0));
	zend_string_release(property_normal_name);

	zval property_distance_default_value;
	ZVAL_DOUBLE(&property_distance_default_value, 0.0);
	zend_string *property_distance_name = zend_string_init("distance", sizeof("distance") - 1, 1);
	zend_declare_typed_property(class_entry, property_distance_name, &property_distance_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_distance_name);

	zval property_iterations_default_value;
	ZVAL_LONG(&property_iterations_default_value, 0);
	zend_string *property_iterations_name = zend_string_init("iterations", sizeof("iterations") - 1, 1);
	zend_declare_typed_property(class_entry, property_iterations_name, &property_iterations_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_iterations_name);

	zval property_simplexCount_default_value;
	ZVAL_LONG(&property_simplexCount_default_value, 0);
	zend_string *property_simplexCount_name = zend_string_init("simplexCount", sizeof("simplexCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_simplexCount_name, &property_simplexCount_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_simplexCount_name);

	return class_entry;
}

static zend_class_entry *register_class_b3SimplexVertex(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3SimplexVertex", class_b3SimplexVertex_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_wA_default_value;
	ZVAL_UNDEF(&property_wA_default_value);
	zend_string *property_wA_name = zend_string_init("wA", sizeof("wA") - 1, 1);
	zend_string *property_wA_class_b3Vec3 = zend_string_init("b3Vec3", sizeof("b3Vec3")-1, 1);
	zend_declare_typed_property(class_entry, property_wA_name, &property_wA_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_wA_class_b3Vec3, 0, 0));
	zend_string_release(property_wA_name);

	zval property_wB_default_value;
	ZVAL_UNDEF(&property_wB_default_value);
	zend_string *property_wB_name = zend_string_init("wB", sizeof("wB") - 1, 1);
	zend_string *property_wB_class_b3Vec3 = zend_string_init("b3Vec3", sizeof("b3Vec3")-1, 1);
	zend_declare_typed_property(class_entry, property_wB_name, &property_wB_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_wB_class_b3Vec3, 0, 0));
	zend_string_release(property_wB_name);

	zval property_w_default_value;
	ZVAL_UNDEF(&property_w_default_value);
	zend_string *property_w_name = zend_string_init("w", sizeof("w") - 1, 1);
	zend_string *property_w_class_b3Vec3 = zend_string_init("b3Vec3", sizeof("b3Vec3")-1, 1);
	zend_declare_typed_property(class_entry, property_w_name, &property_w_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_w_class_b3Vec3, 0, 0));
	zend_string_release(property_w_name);

	zval property_a_default_value;
	ZVAL_DOUBLE(&property_a_default_value, 0.0);
	zend_string *property_a_name = zend_string_init("a", sizeof("a") - 1, 1);
	zend_declare_typed_property(class_entry, property_a_name, &property_a_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_a_name);

	zval property_indexA_default_value;
	ZVAL_LONG(&property_indexA_default_value, 0);
	zend_string *property_indexA_name = zend_string_init("indexA", sizeof("indexA") - 1, 1);
	zend_declare_typed_property(class_entry, property_indexA_name, &property_indexA_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_indexA_name);

	zval property_indexB_default_value;
	ZVAL_LONG(&property_indexB_default_value, 0);
	zend_string *property_indexB_name = zend_string_init("indexB", sizeof("indexB") - 1, 1);
	zend_declare_typed_property(class_entry, property_indexB_name, &property_indexB_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_indexB_name);

	return class_entry;
}

static zend_class_entry *register_class_b3Simplex(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3Simplex", class_b3Simplex_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_vertices_default_value;
	ZVAL_EMPTY_ARRAY(&property_vertices_default_value);
	zend_string *property_vertices_name = zend_string_init("vertices", sizeof("vertices") - 1, 1);
	zend_declare_typed_property(class_entry, property_vertices_name, &property_vertices_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_ARRAY));
	zend_string_release(property_vertices_name);

	zval property_count_default_value;
	ZVAL_LONG(&property_count_default_value, 0);
	zend_string *property_count_name = zend_string_init("count", sizeof("count") - 1, 1);
	zend_declare_typed_property(class_entry, property_count_name, &property_count_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_count_name);

	return class_entry;
}

static zend_class_entry *register_class_b3Sweep(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3Sweep", class_b3Sweep_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_localCenter_default_value;
	ZVAL_UNDEF(&property_localCenter_default_value);
	zend_string *property_localCenter_name = zend_string_init("localCenter", sizeof("localCenter") - 1, 1);
	zend_string *property_localCenter_class_b3Vec3 = zend_string_init("b3Vec3", sizeof("b3Vec3")-1, 1);
	zend_declare_typed_property(class_entry, property_localCenter_name, &property_localCenter_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_localCenter_class_b3Vec3, 0, 0));
	zend_string_release(property_localCenter_name);

	zval property_c1_default_value;
	ZVAL_UNDEF(&property_c1_default_value);
	zend_string *property_c1_name = zend_string_init("c1", sizeof("c1") - 1, 1);
	zend_string *property_c1_class_b3Vec3 = zend_string_init("b3Vec3", sizeof("b3Vec3")-1, 1);
	zend_declare_typed_property(class_entry, property_c1_name, &property_c1_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_c1_class_b3Vec3, 0, 0));
	zend_string_release(property_c1_name);

	zval property_c2_default_value;
	ZVAL_UNDEF(&property_c2_default_value);
	zend_string *property_c2_name = zend_string_init("c2", sizeof("c2") - 1, 1);
	zend_string *property_c2_class_b3Vec3 = zend_string_init("b3Vec3", sizeof("b3Vec3")-1, 1);
	zend_declare_typed_property(class_entry, property_c2_name, &property_c2_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_c2_class_b3Vec3, 0, 0));
	zend_string_release(property_c2_name);

	zval property_q1_default_value;
	ZVAL_UNDEF(&property_q1_default_value);
	zend_string *property_q1_name = zend_string_init("q1", sizeof("q1") - 1, 1);
	zend_string *property_q1_class_b3Quat = zend_string_init("b3Quat", sizeof("b3Quat")-1, 1);
	zend_declare_typed_property(class_entry, property_q1_name, &property_q1_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_q1_class_b3Quat, 0, 0));
	zend_string_release(property_q1_name);

	zval property_q2_default_value;
	ZVAL_UNDEF(&property_q2_default_value);
	zend_string *property_q2_name = zend_string_init("q2", sizeof("q2") - 1, 1);
	zend_string *property_q2_class_b3Quat = zend_string_init("b3Quat", sizeof("b3Quat")-1, 1);
	zend_declare_typed_property(class_entry, property_q2_name, &property_q2_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_q2_class_b3Quat, 0, 0));
	zend_string_release(property_q2_name);

	return class_entry;
}

static zend_class_entry *register_class_b3TOIInput(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3TOIInput", class_b3TOIInput_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_proxyA_default_value;
	ZVAL_UNDEF(&property_proxyA_default_value);
	zend_string *property_proxyA_name = zend_string_init("proxyA", sizeof("proxyA") - 1, 1);
	zend_string *property_proxyA_class_b3ShapeProxy = zend_string_init("b3ShapeProxy", sizeof("b3ShapeProxy")-1, 1);
	zend_declare_typed_property(class_entry, property_proxyA_name, &property_proxyA_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_proxyA_class_b3ShapeProxy, 0, 0));
	zend_string_release(property_proxyA_name);

	zval property_proxyB_default_value;
	ZVAL_UNDEF(&property_proxyB_default_value);
	zend_string *property_proxyB_name = zend_string_init("proxyB", sizeof("proxyB") - 1, 1);
	zend_string *property_proxyB_class_b3ShapeProxy = zend_string_init("b3ShapeProxy", sizeof("b3ShapeProxy")-1, 1);
	zend_declare_typed_property(class_entry, property_proxyB_name, &property_proxyB_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_proxyB_class_b3ShapeProxy, 0, 0));
	zend_string_release(property_proxyB_name);

	zval property_sweepA_default_value;
	ZVAL_UNDEF(&property_sweepA_default_value);
	zend_string *property_sweepA_name = zend_string_init("sweepA", sizeof("sweepA") - 1, 1);
	zend_string *property_sweepA_class_b3Sweep = zend_string_init("b3Sweep", sizeof("b3Sweep")-1, 1);
	zend_declare_typed_property(class_entry, property_sweepA_name, &property_sweepA_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_sweepA_class_b3Sweep, 0, 0));
	zend_string_release(property_sweepA_name);

	zval property_sweepB_default_value;
	ZVAL_UNDEF(&property_sweepB_default_value);
	zend_string *property_sweepB_name = zend_string_init("sweepB", sizeof("sweepB") - 1, 1);
	zend_string *property_sweepB_class_b3Sweep = zend_string_init("b3Sweep", sizeof("b3Sweep")-1, 1);
	zend_declare_typed_property(class_entry, property_sweepB_name, &property_sweepB_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_sweepB_class_b3Sweep, 0, 0));
	zend_string_release(property_sweepB_name);

	zval property_maxFraction_default_value;
	ZVAL_DOUBLE(&property_maxFraction_default_value, 0.0);
	zend_string *property_maxFraction_name = zend_string_init("maxFraction", sizeof("maxFraction") - 1, 1);
	zend_declare_typed_property(class_entry, property_maxFraction_name, &property_maxFraction_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_maxFraction_name);

	return class_entry;
}

static zend_class_entry *register_class_b3TOIOutput(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3TOIOutput", class_b3TOIOutput_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_state_default_value;
	ZVAL_LONG(&property_state_default_value, 0);
	zend_string *property_state_name = zend_string_init("state", sizeof("state") - 1, 1);
	zend_declare_typed_property(class_entry, property_state_name, &property_state_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_state_name);

	zval property_point_default_value;
	ZVAL_UNDEF(&property_point_default_value);
	zend_string *property_point_name = zend_string_init("point", sizeof("point") - 1, 1);
	zend_string *property_point_class_b3Vec3 = zend_string_init("b3Vec3", sizeof("b3Vec3")-1, 1);
	zend_declare_typed_property(class_entry, property_point_name, &property_point_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_point_class_b3Vec3, 0, 0));
	zend_string_release(property_point_name);

	zval property_normal_default_value;
	ZVAL_UNDEF(&property_normal_default_value);
	zend_string *property_normal_name = zend_string_init("normal", sizeof("normal") - 1, 1);
	zend_string *property_normal_class_b3Vec3 = zend_string_init("b3Vec3", sizeof("b3Vec3")-1, 1);
	zend_declare_typed_property(class_entry, property_normal_name, &property_normal_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_normal_class_b3Vec3, 0, 0));
	zend_string_release(property_normal_name);

	zval property_fraction_default_value;
	ZVAL_DOUBLE(&property_fraction_default_value, 0.0);
	zend_string *property_fraction_name = zend_string_init("fraction", sizeof("fraction") - 1, 1);
	zend_declare_typed_property(class_entry, property_fraction_name, &property_fraction_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_fraction_name);

	zval property_distance_default_value;
	ZVAL_DOUBLE(&property_distance_default_value, 0.0);
	zend_string *property_distance_name = zend_string_init("distance", sizeof("distance") - 1, 1);
	zend_declare_typed_property(class_entry, property_distance_name, &property_distance_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_distance_name);

	zval property_distanceIterations_default_value;
	ZVAL_LONG(&property_distanceIterations_default_value, 0);
	zend_string *property_distanceIterations_name = zend_string_init("distanceIterations", sizeof("distanceIterations") - 1, 1);
	zend_declare_typed_property(class_entry, property_distanceIterations_name, &property_distanceIterations_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_distanceIterations_name);

	zval property_pushBackIterations_default_value;
	ZVAL_LONG(&property_pushBackIterations_default_value, 0);
	zend_string *property_pushBackIterations_name = zend_string_init("pushBackIterations", sizeof("pushBackIterations") - 1, 1);
	zend_declare_typed_property(class_entry, property_pushBackIterations_name, &property_pushBackIterations_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_pushBackIterations_name);

	zval property_rootIterations_default_value;
	ZVAL_LONG(&property_rootIterations_default_value, 0);
	zend_string *property_rootIterations_name = zend_string_init("rootIterations", sizeof("rootIterations") - 1, 1);
	zend_declare_typed_property(class_entry, property_rootIterations_name, &property_rootIterations_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_rootIterations_name);

	zval property_usedFallback_default_value;
	ZVAL_FALSE(&property_usedFallback_default_value);
	zend_string *property_usedFallback_name = zend_string_init("usedFallback", sizeof("usedFallback") - 1, 1);
	zend_declare_typed_property(class_entry, property_usedFallback_name, &property_usedFallback_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_usedFallback_name);

	return class_entry;
}

static zend_class_entry *register_class_b3DynamicTree(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3DynamicTree", class_b3DynamicTree_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_version_default_value;
	ZVAL_UNDEF(&property_version_default_value);
	zend_string *property_version_name = zend_string_init("version", sizeof("version") - 1, 1);
	zend_declare_typed_property(class_entry, property_version_name, &property_version_default_value, ZEND_ACC_PUBLIC|ZEND_ACC_READONLY, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_version_name);

	zval property_root_default_value;
	ZVAL_UNDEF(&property_root_default_value);
	zend_string *property_root_name = zend_string_init("root", sizeof("root") - 1, 1);
	zend_declare_typed_property(class_entry, property_root_name, &property_root_default_value, ZEND_ACC_PUBLIC|ZEND_ACC_READONLY, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_root_name);

	zval property_nodeCount_default_value;
	ZVAL_UNDEF(&property_nodeCount_default_value);
	zend_string *property_nodeCount_name = zend_string_init("nodeCount", sizeof("nodeCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_nodeCount_name, &property_nodeCount_default_value, ZEND_ACC_PUBLIC|ZEND_ACC_READONLY, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_nodeCount_name);

	zval property_nodeCapacity_default_value;
	ZVAL_UNDEF(&property_nodeCapacity_default_value);
	zend_string *property_nodeCapacity_name = zend_string_init("nodeCapacity", sizeof("nodeCapacity") - 1, 1);
	zend_declare_typed_property(class_entry, property_nodeCapacity_name, &property_nodeCapacity_default_value, ZEND_ACC_PUBLIC|ZEND_ACC_READONLY, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_nodeCapacity_name);

	zval property_proxyCount_default_value;
	ZVAL_UNDEF(&property_proxyCount_default_value);
	zend_string *property_proxyCount_name = zend_string_init("proxyCount", sizeof("proxyCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_proxyCount_name, &property_proxyCount_default_value, ZEND_ACC_PUBLIC|ZEND_ACC_READONLY, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_proxyCount_name);

	zval property_freeList_default_value;
	ZVAL_UNDEF(&property_freeList_default_value);
	zend_string *property_freeList_name = zend_string_init("freeList", sizeof("freeList") - 1, 1);
	zend_declare_typed_property(class_entry, property_freeList_name, &property_freeList_default_value, ZEND_ACC_PUBLIC|ZEND_ACC_READONLY, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_freeList_name);

	zval property_rebuildCapacity_default_value;
	ZVAL_UNDEF(&property_rebuildCapacity_default_value);
	zend_string *property_rebuildCapacity_name = zend_string_init("rebuildCapacity", sizeof("rebuildCapacity") - 1, 1);
	zend_declare_typed_property(class_entry, property_rebuildCapacity_name, &property_rebuildCapacity_default_value, ZEND_ACC_PUBLIC|ZEND_ACC_READONLY, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_rebuildCapacity_name);

	return class_entry;
}

static zend_class_entry *register_class_b3TreeStats(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3TreeStats", class_b3TreeStats_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_nodeVisits_default_value;
	ZVAL_LONG(&property_nodeVisits_default_value, 0);
	zend_string *property_nodeVisits_name = zend_string_init("nodeVisits", sizeof("nodeVisits") - 1, 1);
	zend_declare_typed_property(class_entry, property_nodeVisits_name, &property_nodeVisits_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_nodeVisits_name);

	zval property_leafVisits_default_value;
	ZVAL_LONG(&property_leafVisits_default_value, 0);
	zend_string *property_leafVisits_name = zend_string_init("leafVisits", sizeof("leafVisits") - 1, 1);
	zend_declare_typed_property(class_entry, property_leafVisits_name, &property_leafVisits_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_leafVisits_name);

	return class_entry;
}

static zend_class_entry *register_class_b3PlaneResult(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3PlaneResult", class_b3PlaneResult_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_plane_default_value;
	ZVAL_UNDEF(&property_plane_default_value);
	zend_string *property_plane_name = zend_string_init("plane", sizeof("plane") - 1, 1);
	zend_string *property_plane_class_b3Plane = zend_string_init("b3Plane", sizeof("b3Plane")-1, 1);
	zend_declare_typed_property(class_entry, property_plane_name, &property_plane_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_plane_class_b3Plane, 0, 0));
	zend_string_release(property_plane_name);

	zval property_point_default_value;
	ZVAL_UNDEF(&property_point_default_value);
	zend_string *property_point_name = zend_string_init("point", sizeof("point") - 1, 1);
	zend_string *property_point_class_b3Vec3 = zend_string_init("b3Vec3", sizeof("b3Vec3")-1, 1);
	zend_declare_typed_property(class_entry, property_point_name, &property_point_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_point_class_b3Vec3, 0, 0));
	zend_string_release(property_point_name);

	return class_entry;
}

static zend_class_entry *register_class_b3CollisionPlane(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3CollisionPlane", class_b3CollisionPlane_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_plane_default_value;
	ZVAL_UNDEF(&property_plane_default_value);
	zend_string *property_plane_name = zend_string_init("plane", sizeof("plane") - 1, 1);
	zend_string *property_plane_class_b3Plane = zend_string_init("b3Plane", sizeof("b3Plane")-1, 1);
	zend_declare_typed_property(class_entry, property_plane_name, &property_plane_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_plane_class_b3Plane, 0, 0));
	zend_string_release(property_plane_name);

	zval property_pushLimit_default_value;
	ZVAL_DOUBLE(&property_pushLimit_default_value, 0.0);
	zend_string *property_pushLimit_name = zend_string_init("pushLimit", sizeof("pushLimit") - 1, 1);
	zend_declare_typed_property(class_entry, property_pushLimit_name, &property_pushLimit_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_pushLimit_name);

	zval property_push_default_value;
	ZVAL_DOUBLE(&property_push_default_value, 0.0);
	zend_string *property_push_name = zend_string_init("push", sizeof("push") - 1, 1);
	zend_declare_typed_property(class_entry, property_push_name, &property_push_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_push_name);

	zval property_clipVelocity_default_value;
	ZVAL_FALSE(&property_clipVelocity_default_value);
	zend_string *property_clipVelocity_name = zend_string_init("clipVelocity", sizeof("clipVelocity") - 1, 1);
	zend_declare_typed_property(class_entry, property_clipVelocity_name, &property_clipVelocity_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_clipVelocity_name);

	return class_entry;
}

static zend_class_entry *register_class_b3PlaneSolverResult(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3PlaneSolverResult", class_b3PlaneSolverResult_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_delta_default_value;
	ZVAL_UNDEF(&property_delta_default_value);
	zend_string *property_delta_name = zend_string_init("delta", sizeof("delta") - 1, 1);
	zend_string *property_delta_class_b3Vec3 = zend_string_init("b3Vec3", sizeof("b3Vec3")-1, 1);
	zend_declare_typed_property(class_entry, property_delta_name, &property_delta_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_delta_class_b3Vec3, 0, 0));
	zend_string_release(property_delta_name);

	zval property_iterationCount_default_value;
	ZVAL_LONG(&property_iterationCount_default_value, 0);
	zend_string *property_iterationCount_name = zend_string_init("iterationCount", sizeof("iterationCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_iterationCount_name, &property_iterationCount_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_iterationCount_name);

	return class_entry;
}

static zend_class_entry *register_class_b3BodyPlaneResult(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3BodyPlaneResult", class_b3BodyPlaneResult_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_shapeId_default_value;
	ZVAL_UNDEF(&property_shapeId_default_value);
	zend_string *property_shapeId_name = zend_string_init("shapeId", sizeof("shapeId") - 1, 1);
	zend_string *property_shapeId_class_b3ShapeId = zend_string_init("b3ShapeId", sizeof("b3ShapeId")-1, 1);
	zend_declare_typed_property(class_entry, property_shapeId_name, &property_shapeId_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_shapeId_class_b3ShapeId, 0, 0));
	zend_string_release(property_shapeId_name);

	zval property_result_default_value;
	ZVAL_UNDEF(&property_result_default_value);
	zend_string *property_result_name = zend_string_init("result", sizeof("result") - 1, 1);
	zend_string *property_result_class_b3PlaneResult = zend_string_init("b3PlaneResult", sizeof("b3PlaneResult")-1, 1);
	zend_declare_typed_property(class_entry, property_result_name, &property_result_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_result_class_b3PlaneResult, 0, 0));
	zend_string_release(property_result_name);

	return class_entry;
}

static zend_class_entry *register_class_b3MassData(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3MassData", class_b3MassData_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_mass_default_value;
	ZVAL_DOUBLE(&property_mass_default_value, 0.0);
	zend_string *property_mass_name = zend_string_init("mass", sizeof("mass") - 1, 1);
	zend_declare_typed_property(class_entry, property_mass_name, &property_mass_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_mass_name);

	zval property_center_default_value;
	ZVAL_UNDEF(&property_center_default_value);
	zend_string *property_center_name = zend_string_init("center", sizeof("center") - 1, 1);
	zend_string *property_center_class_b3Vec3 = zend_string_init("b3Vec3", sizeof("b3Vec3")-1, 1);
	zend_declare_typed_property(class_entry, property_center_name, &property_center_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_center_class_b3Vec3, 0, 0));
	zend_string_release(property_center_name);

	zval property_inertia_default_value;
	ZVAL_UNDEF(&property_inertia_default_value);
	zend_string *property_inertia_name = zend_string_init("inertia", sizeof("inertia") - 1, 1);
	zend_string *property_inertia_class_b3Matrix3 = zend_string_init("b3Matrix3", sizeof("b3Matrix3")-1, 1);
	zend_declare_typed_property(class_entry, property_inertia_name, &property_inertia_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_inertia_class_b3Matrix3, 0, 0));
	zend_string_release(property_inertia_name);

	return class_entry;
}

static zend_class_entry *register_class_b3Sphere(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3Sphere", class_b3Sphere_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_center_default_value;
	ZVAL_UNDEF(&property_center_default_value);
	zend_string *property_center_name = zend_string_init("center", sizeof("center") - 1, 1);
	zend_string *property_center_class_b3Vec3 = zend_string_init("b3Vec3", sizeof("b3Vec3")-1, 1);
	zend_declare_typed_property(class_entry, property_center_name, &property_center_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_center_class_b3Vec3, 0, 0));
	zend_string_release(property_center_name);

	zval property_radius_default_value;
	ZVAL_DOUBLE(&property_radius_default_value, 0.0);
	zend_string *property_radius_name = zend_string_init("radius", sizeof("radius") - 1, 1);
	zend_declare_typed_property(class_entry, property_radius_name, &property_radius_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_radius_name);

	return class_entry;
}

static zend_class_entry *register_class_b3Capsule(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3Capsule", class_b3Capsule_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_center1_default_value;
	ZVAL_UNDEF(&property_center1_default_value);
	zend_string *property_center1_name = zend_string_init("center1", sizeof("center1") - 1, 1);
	zend_string *property_center1_class_b3Vec3 = zend_string_init("b3Vec3", sizeof("b3Vec3")-1, 1);
	zend_declare_typed_property(class_entry, property_center1_name, &property_center1_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_center1_class_b3Vec3, 0, 0));
	zend_string_release(property_center1_name);

	zval property_center2_default_value;
	ZVAL_UNDEF(&property_center2_default_value);
	zend_string *property_center2_name = zend_string_init("center2", sizeof("center2") - 1, 1);
	zend_string *property_center2_class_b3Vec3 = zend_string_init("b3Vec3", sizeof("b3Vec3")-1, 1);
	zend_declare_typed_property(class_entry, property_center2_name, &property_center2_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_center2_class_b3Vec3, 0, 0));
	zend_string_release(property_center2_name);

	zval property_radius_default_value;
	ZVAL_DOUBLE(&property_radius_default_value, 0.0);
	zend_string *property_radius_name = zend_string_init("radius", sizeof("radius") - 1, 1);
	zend_declare_typed_property(class_entry, property_radius_name, &property_radius_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_radius_name);

	return class_entry;
}

static zend_class_entry *register_class_b3HullVertex(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3HullVertex", class_b3HullVertex_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_edge_default_value;
	ZVAL_LONG(&property_edge_default_value, 0);
	zend_string *property_edge_name = zend_string_init("edge", sizeof("edge") - 1, 1);
	zend_declare_typed_property(class_entry, property_edge_name, &property_edge_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_edge_name);

	return class_entry;
}

static zend_class_entry *register_class_b3HullHalfEdge(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3HullHalfEdge", class_b3HullHalfEdge_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_next_default_value;
	ZVAL_LONG(&property_next_default_value, 0);
	zend_string *property_next_name = zend_string_init("next", sizeof("next") - 1, 1);
	zend_declare_typed_property(class_entry, property_next_name, &property_next_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_next_name);

	zval property_twin_default_value;
	ZVAL_LONG(&property_twin_default_value, 0);
	zend_string *property_twin_name = zend_string_init("twin", sizeof("twin") - 1, 1);
	zend_declare_typed_property(class_entry, property_twin_name, &property_twin_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_twin_name);

	zval property_origin_default_value;
	ZVAL_LONG(&property_origin_default_value, 0);
	zend_string *property_origin_name = zend_string_init("origin", sizeof("origin") - 1, 1);
	zend_declare_typed_property(class_entry, property_origin_name, &property_origin_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_origin_name);

	zval property_face_default_value;
	ZVAL_LONG(&property_face_default_value, 0);
	zend_string *property_face_name = zend_string_init("face", sizeof("face") - 1, 1);
	zend_declare_typed_property(class_entry, property_face_name, &property_face_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_face_name);

	return class_entry;
}

static zend_class_entry *register_class_b3HullFace(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3HullFace", class_b3HullFace_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_edge_default_value;
	ZVAL_LONG(&property_edge_default_value, 0);
	zend_string *property_edge_name = zend_string_init("edge", sizeof("edge") - 1, 1);
	zend_declare_typed_property(class_entry, property_edge_name, &property_edge_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_edge_name);

	return class_entry;
}

static zend_class_entry *register_class_b3HullData(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3HullData", class_b3HullData_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, 0);

	zval property_version_default_value;
	ZVAL_UNDEF(&property_version_default_value);
	zend_string *property_version_name = zend_string_init("version", sizeof("version") - 1, 1);
	zend_declare_typed_property(class_entry, property_version_name, &property_version_default_value, ZEND_ACC_PUBLIC|ZEND_ACC_READONLY, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_version_name);

	zval property_byteCount_default_value;
	ZVAL_UNDEF(&property_byteCount_default_value);
	zend_string *property_byteCount_name = zend_string_init("byteCount", sizeof("byteCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_byteCount_name, &property_byteCount_default_value, ZEND_ACC_PUBLIC|ZEND_ACC_READONLY, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_byteCount_name);

	zval property_hash_default_value;
	ZVAL_UNDEF(&property_hash_default_value);
	zend_string *property_hash_name = zend_string_init("hash", sizeof("hash") - 1, 1);
	zend_declare_typed_property(class_entry, property_hash_name, &property_hash_default_value, ZEND_ACC_PUBLIC|ZEND_ACC_READONLY, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_hash_name);

	zval property_aabb_default_value;
	ZVAL_UNDEF(&property_aabb_default_value);
	zend_string *property_aabb_name = zend_string_init("aabb", sizeof("aabb") - 1, 1);
	zend_string *property_aabb_class_b3AABB = zend_string_init("b3AABB", sizeof("b3AABB")-1, 1);
	zend_declare_typed_property(class_entry, property_aabb_name, &property_aabb_default_value, ZEND_ACC_PUBLIC|ZEND_ACC_READONLY, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_aabb_class_b3AABB, 0, 0));
	zend_string_release(property_aabb_name);

	zval property_surfaceArea_default_value;
	ZVAL_UNDEF(&property_surfaceArea_default_value);
	zend_string *property_surfaceArea_name = zend_string_init("surfaceArea", sizeof("surfaceArea") - 1, 1);
	zend_declare_typed_property(class_entry, property_surfaceArea_name, &property_surfaceArea_default_value, ZEND_ACC_PUBLIC|ZEND_ACC_READONLY, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_surfaceArea_name);

	zval property_volume_default_value;
	ZVAL_UNDEF(&property_volume_default_value);
	zend_string *property_volume_name = zend_string_init("volume", sizeof("volume") - 1, 1);
	zend_declare_typed_property(class_entry, property_volume_name, &property_volume_default_value, ZEND_ACC_PUBLIC|ZEND_ACC_READONLY, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_volume_name);

	zval property_innerRadius_default_value;
	ZVAL_UNDEF(&property_innerRadius_default_value);
	zend_string *property_innerRadius_name = zend_string_init("innerRadius", sizeof("innerRadius") - 1, 1);
	zend_declare_typed_property(class_entry, property_innerRadius_name, &property_innerRadius_default_value, ZEND_ACC_PUBLIC|ZEND_ACC_READONLY, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_innerRadius_name);

	zval property_center_default_value;
	ZVAL_UNDEF(&property_center_default_value);
	zend_string *property_center_name = zend_string_init("center", sizeof("center") - 1, 1);
	zend_string *property_center_class_b3Vec3 = zend_string_init("b3Vec3", sizeof("b3Vec3")-1, 1);
	zend_declare_typed_property(class_entry, property_center_name, &property_center_default_value, ZEND_ACC_PUBLIC|ZEND_ACC_READONLY, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_center_class_b3Vec3, 0, 0));
	zend_string_release(property_center_name);

	zval property_centralInertia_default_value;
	ZVAL_UNDEF(&property_centralInertia_default_value);
	zend_string *property_centralInertia_name = zend_string_init("centralInertia", sizeof("centralInertia") - 1, 1);
	zend_string *property_centralInertia_class_b3Matrix3 = zend_string_init("b3Matrix3", sizeof("b3Matrix3")-1, 1);
	zend_declare_typed_property(class_entry, property_centralInertia_name, &property_centralInertia_default_value, ZEND_ACC_PUBLIC|ZEND_ACC_READONLY, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_centralInertia_class_b3Matrix3, 0, 0));
	zend_string_release(property_centralInertia_name);

	zval property_vertexCount_default_value;
	ZVAL_UNDEF(&property_vertexCount_default_value);
	zend_string *property_vertexCount_name = zend_string_init("vertexCount", sizeof("vertexCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_vertexCount_name, &property_vertexCount_default_value, ZEND_ACC_PUBLIC|ZEND_ACC_READONLY, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_vertexCount_name);

	zval property_vertexOffset_default_value;
	ZVAL_UNDEF(&property_vertexOffset_default_value);
	zend_string *property_vertexOffset_name = zend_string_init("vertexOffset", sizeof("vertexOffset") - 1, 1);
	zend_declare_typed_property(class_entry, property_vertexOffset_name, &property_vertexOffset_default_value, ZEND_ACC_PUBLIC|ZEND_ACC_READONLY, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_vertexOffset_name);

	zval property_pointOffset_default_value;
	ZVAL_UNDEF(&property_pointOffset_default_value);
	zend_string *property_pointOffset_name = zend_string_init("pointOffset", sizeof("pointOffset") - 1, 1);
	zend_declare_typed_property(class_entry, property_pointOffset_name, &property_pointOffset_default_value, ZEND_ACC_PUBLIC|ZEND_ACC_READONLY, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_pointOffset_name);

	zval property_edgeCount_default_value;
	ZVAL_UNDEF(&property_edgeCount_default_value);
	zend_string *property_edgeCount_name = zend_string_init("edgeCount", sizeof("edgeCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_edgeCount_name, &property_edgeCount_default_value, ZEND_ACC_PUBLIC|ZEND_ACC_READONLY, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_edgeCount_name);

	zval property_edgeOffset_default_value;
	ZVAL_UNDEF(&property_edgeOffset_default_value);
	zend_string *property_edgeOffset_name = zend_string_init("edgeOffset", sizeof("edgeOffset") - 1, 1);
	zend_declare_typed_property(class_entry, property_edgeOffset_name, &property_edgeOffset_default_value, ZEND_ACC_PUBLIC|ZEND_ACC_READONLY, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_edgeOffset_name);

	zval property_faceCount_default_value;
	ZVAL_UNDEF(&property_faceCount_default_value);
	zend_string *property_faceCount_name = zend_string_init("faceCount", sizeof("faceCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_faceCount_name, &property_faceCount_default_value, ZEND_ACC_PUBLIC|ZEND_ACC_READONLY, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_faceCount_name);

	zval property_faceOffset_default_value;
	ZVAL_UNDEF(&property_faceOffset_default_value);
	zend_string *property_faceOffset_name = zend_string_init("faceOffset", sizeof("faceOffset") - 1, 1);
	zend_declare_typed_property(class_entry, property_faceOffset_name, &property_faceOffset_default_value, ZEND_ACC_PUBLIC|ZEND_ACC_READONLY, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_faceOffset_name);

	zval property_planeOffset_default_value;
	ZVAL_UNDEF(&property_planeOffset_default_value);
	zend_string *property_planeOffset_name = zend_string_init("planeOffset", sizeof("planeOffset") - 1, 1);
	zend_declare_typed_property(class_entry, property_planeOffset_name, &property_planeOffset_default_value, ZEND_ACC_PUBLIC|ZEND_ACC_READONLY, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_planeOffset_name);

	zval property_padding_default_value;
	ZVAL_UNDEF(&property_padding_default_value);
	zend_string *property_padding_name = zend_string_init("padding", sizeof("padding") - 1, 1);
	zend_declare_typed_property(class_entry, property_padding_name, &property_padding_default_value, ZEND_ACC_PUBLIC|ZEND_ACC_READONLY, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_padding_name);

	return class_entry;
}

static zend_class_entry *register_class_b3BoxHull(zend_class_entry *class_entry_b3HullData)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3BoxHull", class_b3BoxHull_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, class_entry_b3HullData, ZEND_ACC_FINAL);

	return class_entry;
}

static zend_class_entry *register_class_b3MeshDef(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3MeshDef", class_b3MeshDef_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_vertices_default_value;
	ZVAL_EMPTY_ARRAY(&property_vertices_default_value);
	zend_string *property_vertices_name = zend_string_init("vertices", sizeof("vertices") - 1, 1);
	zend_declare_typed_property(class_entry, property_vertices_name, &property_vertices_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_ARRAY));
	zend_string_release(property_vertices_name);

	zval property_indices_default_value;
	ZVAL_EMPTY_ARRAY(&property_indices_default_value);
	zend_string *property_indices_name = zend_string_init("indices", sizeof("indices") - 1, 1);
	zend_declare_typed_property(class_entry, property_indices_name, &property_indices_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_ARRAY));
	zend_string_release(property_indices_name);

	zval property_materialIndices_default_value;
	ZVAL_EMPTY_ARRAY(&property_materialIndices_default_value);
	zend_string *property_materialIndices_name = zend_string_init("materialIndices", sizeof("materialIndices") - 1, 1);
	zend_declare_typed_property(class_entry, property_materialIndices_name, &property_materialIndices_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_ARRAY));
	zend_string_release(property_materialIndices_name);

	zval property_weldTolerance_default_value;
	ZVAL_DOUBLE(&property_weldTolerance_default_value, 0.0);
	zend_string *property_weldTolerance_name = zend_string_init("weldTolerance", sizeof("weldTolerance") - 1, 1);
	zend_declare_typed_property(class_entry, property_weldTolerance_name, &property_weldTolerance_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_weldTolerance_name);

	zval property_vertexCount_default_value;
	ZVAL_LONG(&property_vertexCount_default_value, 0);
	zend_string *property_vertexCount_name = zend_string_init("vertexCount", sizeof("vertexCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_vertexCount_name, &property_vertexCount_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_vertexCount_name);

	zval property_triangleCount_default_value;
	ZVAL_LONG(&property_triangleCount_default_value, 0);
	zend_string *property_triangleCount_name = zend_string_init("triangleCount", sizeof("triangleCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_triangleCount_name, &property_triangleCount_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_triangleCount_name);

	zval property_weldVertices_default_value;
	ZVAL_FALSE(&property_weldVertices_default_value);
	zend_string *property_weldVertices_name = zend_string_init("weldVertices", sizeof("weldVertices") - 1, 1);
	zend_declare_typed_property(class_entry, property_weldVertices_name, &property_weldVertices_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_weldVertices_name);

	zval property_useMedianSplit_default_value;
	ZVAL_FALSE(&property_useMedianSplit_default_value);
	zend_string *property_useMedianSplit_name = zend_string_init("useMedianSplit", sizeof("useMedianSplit") - 1, 1);
	zend_declare_typed_property(class_entry, property_useMedianSplit_name, &property_useMedianSplit_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_useMedianSplit_name);

	zval property_identifyEdges_default_value;
	ZVAL_FALSE(&property_identifyEdges_default_value);
	zend_string *property_identifyEdges_name = zend_string_init("identifyEdges", sizeof("identifyEdges") - 1, 1);
	zend_declare_typed_property(class_entry, property_identifyEdges_name, &property_identifyEdges_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_identifyEdges_name);

	return class_entry;
}

static zend_class_entry *register_class_b3MeshTriangle(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3MeshTriangle", class_b3MeshTriangle_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_index1_default_value;
	ZVAL_LONG(&property_index1_default_value, 0);
	zend_string *property_index1_name = zend_string_init("index1", sizeof("index1") - 1, 1);
	zend_declare_typed_property(class_entry, property_index1_name, &property_index1_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_index1_name);

	zval property_index2_default_value;
	ZVAL_LONG(&property_index2_default_value, 0);
	zend_string *property_index2_name = zend_string_init("index2", sizeof("index2") - 1, 1);
	zend_declare_typed_property(class_entry, property_index2_name, &property_index2_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_index2_name);

	zval property_index3_default_value;
	ZVAL_LONG(&property_index3_default_value, 0);
	zend_string *property_index3_name = zend_string_init("index3", sizeof("index3") - 1, 1);
	zend_declare_typed_property(class_entry, property_index3_name, &property_index3_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_index3_name);

	return class_entry;
}

static zend_class_entry *register_class_b3MeshNode(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3MeshNode", class_b3MeshNode_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_lowerBound_default_value;
	ZVAL_UNDEF(&property_lowerBound_default_value);
	zend_string *property_lowerBound_name = zend_string_init("lowerBound", sizeof("lowerBound") - 1, 1);
	zend_string *property_lowerBound_class_b3Vec3 = zend_string_init("b3Vec3", sizeof("b3Vec3")-1, 1);
	zend_declare_typed_property(class_entry, property_lowerBound_name, &property_lowerBound_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_lowerBound_class_b3Vec3, 0, 0));
	zend_string_release(property_lowerBound_name);

	zval property_data_default_value;
	ZVAL_LONG(&property_data_default_value, 0);
	zend_string *property_data_name = zend_string_init("data", sizeof("data") - 1, 1);
	zend_declare_typed_property(class_entry, property_data_name, &property_data_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_data_name);

	zval property_upperBound_default_value;
	ZVAL_UNDEF(&property_upperBound_default_value);
	zend_string *property_upperBound_name = zend_string_init("upperBound", sizeof("upperBound") - 1, 1);
	zend_string *property_upperBound_class_b3Vec3 = zend_string_init("b3Vec3", sizeof("b3Vec3")-1, 1);
	zend_declare_typed_property(class_entry, property_upperBound_name, &property_upperBound_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_upperBound_class_b3Vec3, 0, 0));
	zend_string_release(property_upperBound_name);

	zval property_triangleOffset_default_value;
	ZVAL_LONG(&property_triangleOffset_default_value, 0);
	zend_string *property_triangleOffset_name = zend_string_init("triangleOffset", sizeof("triangleOffset") - 1, 1);
	zend_declare_typed_property(class_entry, property_triangleOffset_name, &property_triangleOffset_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_triangleOffset_name);

	return class_entry;
}

static zend_class_entry *register_class_b3MeshData(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3MeshData", class_b3MeshData_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_version_default_value;
	ZVAL_UNDEF(&property_version_default_value);
	zend_string *property_version_name = zend_string_init("version", sizeof("version") - 1, 1);
	zend_declare_typed_property(class_entry, property_version_name, &property_version_default_value, ZEND_ACC_PUBLIC|ZEND_ACC_READONLY, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_version_name);

	zval property_byteCount_default_value;
	ZVAL_UNDEF(&property_byteCount_default_value);
	zend_string *property_byteCount_name = zend_string_init("byteCount", sizeof("byteCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_byteCount_name, &property_byteCount_default_value, ZEND_ACC_PUBLIC|ZEND_ACC_READONLY, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_byteCount_name);

	zval property_hash_default_value;
	ZVAL_UNDEF(&property_hash_default_value);
	zend_string *property_hash_name = zend_string_init("hash", sizeof("hash") - 1, 1);
	zend_declare_typed_property(class_entry, property_hash_name, &property_hash_default_value, ZEND_ACC_PUBLIC|ZEND_ACC_READONLY, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_hash_name);

	zval property_bounds_default_value;
	ZVAL_UNDEF(&property_bounds_default_value);
	zend_string *property_bounds_name = zend_string_init("bounds", sizeof("bounds") - 1, 1);
	zend_string *property_bounds_class_b3AABB = zend_string_init("b3AABB", sizeof("b3AABB")-1, 1);
	zend_declare_typed_property(class_entry, property_bounds_name, &property_bounds_default_value, ZEND_ACC_PUBLIC|ZEND_ACC_READONLY, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_bounds_class_b3AABB, 0, 0));
	zend_string_release(property_bounds_name);

	zval property_surfaceArea_default_value;
	ZVAL_UNDEF(&property_surfaceArea_default_value);
	zend_string *property_surfaceArea_name = zend_string_init("surfaceArea", sizeof("surfaceArea") - 1, 1);
	zend_declare_typed_property(class_entry, property_surfaceArea_name, &property_surfaceArea_default_value, ZEND_ACC_PUBLIC|ZEND_ACC_READONLY, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_surfaceArea_name);

	zval property_treeHeight_default_value;
	ZVAL_UNDEF(&property_treeHeight_default_value);
	zend_string *property_treeHeight_name = zend_string_init("treeHeight", sizeof("treeHeight") - 1, 1);
	zend_declare_typed_property(class_entry, property_treeHeight_name, &property_treeHeight_default_value, ZEND_ACC_PUBLIC|ZEND_ACC_READONLY, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_treeHeight_name);

	zval property_degenerateCount_default_value;
	ZVAL_UNDEF(&property_degenerateCount_default_value);
	zend_string *property_degenerateCount_name = zend_string_init("degenerateCount", sizeof("degenerateCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_degenerateCount_name, &property_degenerateCount_default_value, ZEND_ACC_PUBLIC|ZEND_ACC_READONLY, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_degenerateCount_name);

	zval property_nodeOffset_default_value;
	ZVAL_UNDEF(&property_nodeOffset_default_value);
	zend_string *property_nodeOffset_name = zend_string_init("nodeOffset", sizeof("nodeOffset") - 1, 1);
	zend_declare_typed_property(class_entry, property_nodeOffset_name, &property_nodeOffset_default_value, ZEND_ACC_PUBLIC|ZEND_ACC_READONLY, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_nodeOffset_name);

	zval property_nodeCount_default_value;
	ZVAL_UNDEF(&property_nodeCount_default_value);
	zend_string *property_nodeCount_name = zend_string_init("nodeCount", sizeof("nodeCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_nodeCount_name, &property_nodeCount_default_value, ZEND_ACC_PUBLIC|ZEND_ACC_READONLY, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_nodeCount_name);

	zval property_vertexOffset_default_value;
	ZVAL_UNDEF(&property_vertexOffset_default_value);
	zend_string *property_vertexOffset_name = zend_string_init("vertexOffset", sizeof("vertexOffset") - 1, 1);
	zend_declare_typed_property(class_entry, property_vertexOffset_name, &property_vertexOffset_default_value, ZEND_ACC_PUBLIC|ZEND_ACC_READONLY, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_vertexOffset_name);

	zval property_vertexCount_default_value;
	ZVAL_UNDEF(&property_vertexCount_default_value);
	zend_string *property_vertexCount_name = zend_string_init("vertexCount", sizeof("vertexCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_vertexCount_name, &property_vertexCount_default_value, ZEND_ACC_PUBLIC|ZEND_ACC_READONLY, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_vertexCount_name);

	zval property_triangleOffset_default_value;
	ZVAL_UNDEF(&property_triangleOffset_default_value);
	zend_string *property_triangleOffset_name = zend_string_init("triangleOffset", sizeof("triangleOffset") - 1, 1);
	zend_declare_typed_property(class_entry, property_triangleOffset_name, &property_triangleOffset_default_value, ZEND_ACC_PUBLIC|ZEND_ACC_READONLY, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_triangleOffset_name);

	zval property_triangleCount_default_value;
	ZVAL_UNDEF(&property_triangleCount_default_value);
	zend_string *property_triangleCount_name = zend_string_init("triangleCount", sizeof("triangleCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_triangleCount_name, &property_triangleCount_default_value, ZEND_ACC_PUBLIC|ZEND_ACC_READONLY, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_triangleCount_name);

	zval property_materialOffset_default_value;
	ZVAL_UNDEF(&property_materialOffset_default_value);
	zend_string *property_materialOffset_name = zend_string_init("materialOffset", sizeof("materialOffset") - 1, 1);
	zend_declare_typed_property(class_entry, property_materialOffset_name, &property_materialOffset_default_value, ZEND_ACC_PUBLIC|ZEND_ACC_READONLY, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_materialOffset_name);

	zval property_materialCount_default_value;
	ZVAL_UNDEF(&property_materialCount_default_value);
	zend_string *property_materialCount_name = zend_string_init("materialCount", sizeof("materialCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_materialCount_name, &property_materialCount_default_value, ZEND_ACC_PUBLIC|ZEND_ACC_READONLY, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_materialCount_name);

	zval property_flagsOffset_default_value;
	ZVAL_UNDEF(&property_flagsOffset_default_value);
	zend_string *property_flagsOffset_name = zend_string_init("flagsOffset", sizeof("flagsOffset") - 1, 1);
	zend_declare_typed_property(class_entry, property_flagsOffset_name, &property_flagsOffset_default_value, ZEND_ACC_PUBLIC|ZEND_ACC_READONLY, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_flagsOffset_name);

	return class_entry;
}

static zend_class_entry *register_class_b3Mesh(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3Mesh", class_b3Mesh_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_data_default_value;
	ZVAL_NULL(&property_data_default_value);
	zend_string *property_data_name = zend_string_init("data", sizeof("data") - 1, 1);
	zend_string *property_data_class_b3MeshData = zend_string_init("b3MeshData", sizeof("b3MeshData")-1, 1);
	zend_declare_typed_property(class_entry, property_data_name, &property_data_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_data_class_b3MeshData, 0, MAY_BE_NULL));
	zend_string_release(property_data_name);

	zval property_scale_default_value;
	ZVAL_UNDEF(&property_scale_default_value);
	zend_string *property_scale_name = zend_string_init("scale", sizeof("scale") - 1, 1);
	zend_string *property_scale_class_b3Vec3 = zend_string_init("b3Vec3", sizeof("b3Vec3")-1, 1);
	zend_declare_typed_property(class_entry, property_scale_name, &property_scale_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_scale_class_b3Vec3, 0, 0));
	zend_string_release(property_scale_name);

	return class_entry;
}

static zend_class_entry *register_class_b3HeightFieldDef(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3HeightFieldDef", class_b3HeightFieldDef_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_heights_default_value;
	ZVAL_EMPTY_ARRAY(&property_heights_default_value);
	zend_string *property_heights_name = zend_string_init("heights", sizeof("heights") - 1, 1);
	zend_declare_typed_property(class_entry, property_heights_name, &property_heights_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_ARRAY));
	zend_string_release(property_heights_name);

	zval property_materialIndices_default_value;
	ZVAL_EMPTY_ARRAY(&property_materialIndices_default_value);
	zend_string *property_materialIndices_name = zend_string_init("materialIndices", sizeof("materialIndices") - 1, 1);
	zend_declare_typed_property(class_entry, property_materialIndices_name, &property_materialIndices_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_ARRAY));
	zend_string_release(property_materialIndices_name);

	zval property_scale_default_value;
	ZVAL_UNDEF(&property_scale_default_value);
	zend_string *property_scale_name = zend_string_init("scale", sizeof("scale") - 1, 1);
	zend_string *property_scale_class_b3Vec3 = zend_string_init("b3Vec3", sizeof("b3Vec3")-1, 1);
	zend_declare_typed_property(class_entry, property_scale_name, &property_scale_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_scale_class_b3Vec3, 0, 0));
	zend_string_release(property_scale_name);

	zval property_countX_default_value;
	ZVAL_LONG(&property_countX_default_value, 0);
	zend_string *property_countX_name = zend_string_init("countX", sizeof("countX") - 1, 1);
	zend_declare_typed_property(class_entry, property_countX_name, &property_countX_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_countX_name);

	zval property_countZ_default_value;
	ZVAL_LONG(&property_countZ_default_value, 0);
	zend_string *property_countZ_name = zend_string_init("countZ", sizeof("countZ") - 1, 1);
	zend_declare_typed_property(class_entry, property_countZ_name, &property_countZ_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_countZ_name);

	zval property_globalMinimumHeight_default_value;
	ZVAL_DOUBLE(&property_globalMinimumHeight_default_value, 0.0);
	zend_string *property_globalMinimumHeight_name = zend_string_init("globalMinimumHeight", sizeof("globalMinimumHeight") - 1, 1);
	zend_declare_typed_property(class_entry, property_globalMinimumHeight_name, &property_globalMinimumHeight_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_globalMinimumHeight_name);

	zval property_globalMaximumHeight_default_value;
	ZVAL_DOUBLE(&property_globalMaximumHeight_default_value, 0.0);
	zend_string *property_globalMaximumHeight_name = zend_string_init("globalMaximumHeight", sizeof("globalMaximumHeight") - 1, 1);
	zend_declare_typed_property(class_entry, property_globalMaximumHeight_name, &property_globalMaximumHeight_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_globalMaximumHeight_name);

	zval property_clockwiseWinding_default_value;
	ZVAL_FALSE(&property_clockwiseWinding_default_value);
	zend_string *property_clockwiseWinding_name = zend_string_init("clockwiseWinding", sizeof("clockwiseWinding") - 1, 1);
	zend_declare_typed_property(class_entry, property_clockwiseWinding_name, &property_clockwiseWinding_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_clockwiseWinding_name);

	return class_entry;
}

static zend_class_entry *register_class_b3HeightFieldData(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3HeightFieldData", class_b3HeightFieldData_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_version_default_value;
	ZVAL_UNDEF(&property_version_default_value);
	zend_string *property_version_name = zend_string_init("version", sizeof("version") - 1, 1);
	zend_declare_typed_property(class_entry, property_version_name, &property_version_default_value, ZEND_ACC_PUBLIC|ZEND_ACC_READONLY, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_version_name);

	zval property_byteCount_default_value;
	ZVAL_UNDEF(&property_byteCount_default_value);
	zend_string *property_byteCount_name = zend_string_init("byteCount", sizeof("byteCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_byteCount_name, &property_byteCount_default_value, ZEND_ACC_PUBLIC|ZEND_ACC_READONLY, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_byteCount_name);

	zval property_hash_default_value;
	ZVAL_UNDEF(&property_hash_default_value);
	zend_string *property_hash_name = zend_string_init("hash", sizeof("hash") - 1, 1);
	zend_declare_typed_property(class_entry, property_hash_name, &property_hash_default_value, ZEND_ACC_PUBLIC|ZEND_ACC_READONLY, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_hash_name);

	zval property_aabb_default_value;
	ZVAL_UNDEF(&property_aabb_default_value);
	zend_string *property_aabb_name = zend_string_init("aabb", sizeof("aabb") - 1, 1);
	zend_string *property_aabb_class_b3AABB = zend_string_init("b3AABB", sizeof("b3AABB")-1, 1);
	zend_declare_typed_property(class_entry, property_aabb_name, &property_aabb_default_value, ZEND_ACC_PUBLIC|ZEND_ACC_READONLY, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_aabb_class_b3AABB, 0, 0));
	zend_string_release(property_aabb_name);

	zval property_minHeight_default_value;
	ZVAL_UNDEF(&property_minHeight_default_value);
	zend_string *property_minHeight_name = zend_string_init("minHeight", sizeof("minHeight") - 1, 1);
	zend_declare_typed_property(class_entry, property_minHeight_name, &property_minHeight_default_value, ZEND_ACC_PUBLIC|ZEND_ACC_READONLY, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_minHeight_name);

	zval property_maxHeight_default_value;
	ZVAL_UNDEF(&property_maxHeight_default_value);
	zend_string *property_maxHeight_name = zend_string_init("maxHeight", sizeof("maxHeight") - 1, 1);
	zend_declare_typed_property(class_entry, property_maxHeight_name, &property_maxHeight_default_value, ZEND_ACC_PUBLIC|ZEND_ACC_READONLY, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_maxHeight_name);

	zval property_heightScale_default_value;
	ZVAL_UNDEF(&property_heightScale_default_value);
	zend_string *property_heightScale_name = zend_string_init("heightScale", sizeof("heightScale") - 1, 1);
	zend_declare_typed_property(class_entry, property_heightScale_name, &property_heightScale_default_value, ZEND_ACC_PUBLIC|ZEND_ACC_READONLY, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_heightScale_name);

	zval property_scale_default_value;
	ZVAL_UNDEF(&property_scale_default_value);
	zend_string *property_scale_name = zend_string_init("scale", sizeof("scale") - 1, 1);
	zend_string *property_scale_class_b3Vec3 = zend_string_init("b3Vec3", sizeof("b3Vec3")-1, 1);
	zend_declare_typed_property(class_entry, property_scale_name, &property_scale_default_value, ZEND_ACC_PUBLIC|ZEND_ACC_READONLY, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_scale_class_b3Vec3, 0, 0));
	zend_string_release(property_scale_name);

	zval property_columnCount_default_value;
	ZVAL_UNDEF(&property_columnCount_default_value);
	zend_string *property_columnCount_name = zend_string_init("columnCount", sizeof("columnCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_columnCount_name, &property_columnCount_default_value, ZEND_ACC_PUBLIC|ZEND_ACC_READONLY, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_columnCount_name);

	zval property_rowCount_default_value;
	ZVAL_UNDEF(&property_rowCount_default_value);
	zend_string *property_rowCount_name = zend_string_init("rowCount", sizeof("rowCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_rowCount_name, &property_rowCount_default_value, ZEND_ACC_PUBLIC|ZEND_ACC_READONLY, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_rowCount_name);

	zval property_heightsOffset_default_value;
	ZVAL_UNDEF(&property_heightsOffset_default_value);
	zend_string *property_heightsOffset_name = zend_string_init("heightsOffset", sizeof("heightsOffset") - 1, 1);
	zend_declare_typed_property(class_entry, property_heightsOffset_name, &property_heightsOffset_default_value, ZEND_ACC_PUBLIC|ZEND_ACC_READONLY, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_heightsOffset_name);

	zval property_materialOffset_default_value;
	ZVAL_UNDEF(&property_materialOffset_default_value);
	zend_string *property_materialOffset_name = zend_string_init("materialOffset", sizeof("materialOffset") - 1, 1);
	zend_declare_typed_property(class_entry, property_materialOffset_name, &property_materialOffset_default_value, ZEND_ACC_PUBLIC|ZEND_ACC_READONLY, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_materialOffset_name);

	zval property_flagsOffset_default_value;
	ZVAL_UNDEF(&property_flagsOffset_default_value);
	zend_string *property_flagsOffset_name = zend_string_init("flagsOffset", sizeof("flagsOffset") - 1, 1);
	zend_declare_typed_property(class_entry, property_flagsOffset_name, &property_flagsOffset_default_value, ZEND_ACC_PUBLIC|ZEND_ACC_READONLY, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_flagsOffset_name);

	zval property_clockwise_default_value;
	ZVAL_UNDEF(&property_clockwise_default_value);
	zend_string *property_clockwise_name = zend_string_init("clockwise", sizeof("clockwise") - 1, 1);
	zend_declare_typed_property(class_entry, property_clockwise_name, &property_clockwise_default_value, ZEND_ACC_PUBLIC|ZEND_ACC_READONLY, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_clockwise_name);

	zval property_padding_default_value;
	ZVAL_UNDEF(&property_padding_default_value);
	zend_string *property_padding_name = zend_string_init("padding", sizeof("padding") - 1, 1);
	zend_declare_typed_property(class_entry, property_padding_name, &property_padding_default_value, ZEND_ACC_PUBLIC|ZEND_ACC_READONLY, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_ARRAY));
	zend_string_release(property_padding_name);

	return class_entry;
}

static zend_class_entry *register_class_b3CompoundCapsuleDef(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3CompoundCapsuleDef", class_b3CompoundCapsuleDef_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_capsule_default_value;
	ZVAL_UNDEF(&property_capsule_default_value);
	zend_string *property_capsule_name = zend_string_init("capsule", sizeof("capsule") - 1, 1);
	zend_string *property_capsule_class_b3Capsule = zend_string_init("b3Capsule", sizeof("b3Capsule")-1, 1);
	zend_declare_typed_property(class_entry, property_capsule_name, &property_capsule_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_capsule_class_b3Capsule, 0, 0));
	zend_string_release(property_capsule_name);

	zval property_material_default_value;
	ZVAL_UNDEF(&property_material_default_value);
	zend_string *property_material_name = zend_string_init("material", sizeof("material") - 1, 1);
	zend_string *property_material_class_b3SurfaceMaterial = zend_string_init("b3SurfaceMaterial", sizeof("b3SurfaceMaterial")-1, 1);
	zend_declare_typed_property(class_entry, property_material_name, &property_material_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_material_class_b3SurfaceMaterial, 0, 0));
	zend_string_release(property_material_name);

	return class_entry;
}

static zend_class_entry *register_class_b3CompoundHullDef(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3CompoundHullDef", class_b3CompoundHullDef_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_hull_default_value;
	ZVAL_NULL(&property_hull_default_value);
	zend_string *property_hull_name = zend_string_init("hull", sizeof("hull") - 1, 1);
	zend_string *property_hull_class_b3HullData = zend_string_init("b3HullData", sizeof("b3HullData")-1, 1);
	zend_declare_typed_property(class_entry, property_hull_name, &property_hull_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_hull_class_b3HullData, 0, MAY_BE_NULL));
	zend_string_release(property_hull_name);

	zval property_transform_default_value;
	ZVAL_UNDEF(&property_transform_default_value);
	zend_string *property_transform_name = zend_string_init("transform", sizeof("transform") - 1, 1);
	zend_string *property_transform_class_b3Transform = zend_string_init("b3Transform", sizeof("b3Transform")-1, 1);
	zend_declare_typed_property(class_entry, property_transform_name, &property_transform_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_transform_class_b3Transform, 0, 0));
	zend_string_release(property_transform_name);

	zval property_material_default_value;
	ZVAL_UNDEF(&property_material_default_value);
	zend_string *property_material_name = zend_string_init("material", sizeof("material") - 1, 1);
	zend_string *property_material_class_b3SurfaceMaterial = zend_string_init("b3SurfaceMaterial", sizeof("b3SurfaceMaterial")-1, 1);
	zend_declare_typed_property(class_entry, property_material_name, &property_material_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_material_class_b3SurfaceMaterial, 0, 0));
	zend_string_release(property_material_name);

	return class_entry;
}

static zend_class_entry *register_class_b3CompoundMeshDef(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3CompoundMeshDef", class_b3CompoundMeshDef_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_meshData_default_value;
	ZVAL_NULL(&property_meshData_default_value);
	zend_string *property_meshData_name = zend_string_init("meshData", sizeof("meshData") - 1, 1);
	zend_string *property_meshData_class_b3MeshData = zend_string_init("b3MeshData", sizeof("b3MeshData")-1, 1);
	zend_declare_typed_property(class_entry, property_meshData_name, &property_meshData_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_meshData_class_b3MeshData, 0, MAY_BE_NULL));
	zend_string_release(property_meshData_name);

	zval property_transform_default_value;
	ZVAL_UNDEF(&property_transform_default_value);
	zend_string *property_transform_name = zend_string_init("transform", sizeof("transform") - 1, 1);
	zend_string *property_transform_class_b3Transform = zend_string_init("b3Transform", sizeof("b3Transform")-1, 1);
	zend_declare_typed_property(class_entry, property_transform_name, &property_transform_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_transform_class_b3Transform, 0, 0));
	zend_string_release(property_transform_name);

	zval property_scale_default_value;
	ZVAL_UNDEF(&property_scale_default_value);
	zend_string *property_scale_name = zend_string_init("scale", sizeof("scale") - 1, 1);
	zend_string *property_scale_class_b3Vec3 = zend_string_init("b3Vec3", sizeof("b3Vec3")-1, 1);
	zend_declare_typed_property(class_entry, property_scale_name, &property_scale_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_scale_class_b3Vec3, 0, 0));
	zend_string_release(property_scale_name);

	zval property_materials_default_value;
	ZVAL_EMPTY_ARRAY(&property_materials_default_value);
	zend_string *property_materials_name = zend_string_init("materials", sizeof("materials") - 1, 1);
	zend_declare_typed_property(class_entry, property_materials_name, &property_materials_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_ARRAY));
	zend_string_release(property_materials_name);

	zval property_materialCount_default_value;
	ZVAL_LONG(&property_materialCount_default_value, 0);
	zend_string *property_materialCount_name = zend_string_init("materialCount", sizeof("materialCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_materialCount_name, &property_materialCount_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_materialCount_name);

	return class_entry;
}

static zend_class_entry *register_class_b3CompoundSphereDef(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3CompoundSphereDef", class_b3CompoundSphereDef_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_sphere_default_value;
	ZVAL_UNDEF(&property_sphere_default_value);
	zend_string *property_sphere_name = zend_string_init("sphere", sizeof("sphere") - 1, 1);
	zend_string *property_sphere_class_b3Sphere = zend_string_init("b3Sphere", sizeof("b3Sphere")-1, 1);
	zend_declare_typed_property(class_entry, property_sphere_name, &property_sphere_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_sphere_class_b3Sphere, 0, 0));
	zend_string_release(property_sphere_name);

	zval property_material_default_value;
	ZVAL_UNDEF(&property_material_default_value);
	zend_string *property_material_name = zend_string_init("material", sizeof("material") - 1, 1);
	zend_string *property_material_class_b3SurfaceMaterial = zend_string_init("b3SurfaceMaterial", sizeof("b3SurfaceMaterial")-1, 1);
	zend_declare_typed_property(class_entry, property_material_name, &property_material_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_material_class_b3SurfaceMaterial, 0, 0));
	zend_string_release(property_material_name);

	return class_entry;
}

static zend_class_entry *register_class_b3CompoundDef(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3CompoundDef", class_b3CompoundDef_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_capsules_default_value;
	ZVAL_EMPTY_ARRAY(&property_capsules_default_value);
	zend_string *property_capsules_name = zend_string_init("capsules", sizeof("capsules") - 1, 1);
	zend_declare_typed_property(class_entry, property_capsules_name, &property_capsules_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_ARRAY));
	zend_string_release(property_capsules_name);

	zval property_capsuleCount_default_value;
	ZVAL_LONG(&property_capsuleCount_default_value, 0);
	zend_string *property_capsuleCount_name = zend_string_init("capsuleCount", sizeof("capsuleCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_capsuleCount_name, &property_capsuleCount_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_capsuleCount_name);

	zval property_hulls_default_value;
	ZVAL_EMPTY_ARRAY(&property_hulls_default_value);
	zend_string *property_hulls_name = zend_string_init("hulls", sizeof("hulls") - 1, 1);
	zend_declare_typed_property(class_entry, property_hulls_name, &property_hulls_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_ARRAY));
	zend_string_release(property_hulls_name);

	zval property_hullCount_default_value;
	ZVAL_LONG(&property_hullCount_default_value, 0);
	zend_string *property_hullCount_name = zend_string_init("hullCount", sizeof("hullCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_hullCount_name, &property_hullCount_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_hullCount_name);

	zval property_meshes_default_value;
	ZVAL_EMPTY_ARRAY(&property_meshes_default_value);
	zend_string *property_meshes_name = zend_string_init("meshes", sizeof("meshes") - 1, 1);
	zend_declare_typed_property(class_entry, property_meshes_name, &property_meshes_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_ARRAY));
	zend_string_release(property_meshes_name);

	zval property_meshCount_default_value;
	ZVAL_LONG(&property_meshCount_default_value, 0);
	zend_string *property_meshCount_name = zend_string_init("meshCount", sizeof("meshCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_meshCount_name, &property_meshCount_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_meshCount_name);

	zval property_spheres_default_value;
	ZVAL_EMPTY_ARRAY(&property_spheres_default_value);
	zend_string *property_spheres_name = zend_string_init("spheres", sizeof("spheres") - 1, 1);
	zend_declare_typed_property(class_entry, property_spheres_name, &property_spheres_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_ARRAY));
	zend_string_release(property_spheres_name);

	zval property_sphereCount_default_value;
	ZVAL_LONG(&property_sphereCount_default_value, 0);
	zend_string *property_sphereCount_name = zend_string_init("sphereCount", sizeof("sphereCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_sphereCount_name, &property_sphereCount_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_sphereCount_name);

	return class_entry;
}

static zend_class_entry *register_class_b3CompoundData(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3CompoundData", class_b3CompoundData_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_version_default_value;
	ZVAL_UNDEF(&property_version_default_value);
	zend_string *property_version_name = zend_string_init("version", sizeof("version") - 1, 1);
	zend_declare_typed_property(class_entry, property_version_name, &property_version_default_value, ZEND_ACC_PUBLIC|ZEND_ACC_READONLY, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_version_name);

	zval property_byteCount_default_value;
	ZVAL_UNDEF(&property_byteCount_default_value);
	zend_string *property_byteCount_name = zend_string_init("byteCount", sizeof("byteCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_byteCount_name, &property_byteCount_default_value, ZEND_ACC_PUBLIC|ZEND_ACC_READONLY, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_byteCount_name);

	zval property_nodeOffset_default_value;
	ZVAL_UNDEF(&property_nodeOffset_default_value);
	zend_string *property_nodeOffset_name = zend_string_init("nodeOffset", sizeof("nodeOffset") - 1, 1);
	zend_declare_typed_property(class_entry, property_nodeOffset_name, &property_nodeOffset_default_value, ZEND_ACC_PUBLIC|ZEND_ACC_READONLY, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_nodeOffset_name);

	zval property_tree_default_value;
	ZVAL_UNDEF(&property_tree_default_value);
	zend_string *property_tree_name = zend_string_init("tree", sizeof("tree") - 1, 1);
	zend_string *property_tree_class_b3DynamicTree = zend_string_init("b3DynamicTree", sizeof("b3DynamicTree")-1, 1);
	zend_declare_typed_property(class_entry, property_tree_name, &property_tree_default_value, ZEND_ACC_PUBLIC|ZEND_ACC_READONLY, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_tree_class_b3DynamicTree, 0, 0));
	zend_string_release(property_tree_name);

	zval property_materialOffset_default_value;
	ZVAL_UNDEF(&property_materialOffset_default_value);
	zend_string *property_materialOffset_name = zend_string_init("materialOffset", sizeof("materialOffset") - 1, 1);
	zend_declare_typed_property(class_entry, property_materialOffset_name, &property_materialOffset_default_value, ZEND_ACC_PUBLIC|ZEND_ACC_READONLY, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_materialOffset_name);

	zval property_materialCount_default_value;
	ZVAL_UNDEF(&property_materialCount_default_value);
	zend_string *property_materialCount_name = zend_string_init("materialCount", sizeof("materialCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_materialCount_name, &property_materialCount_default_value, ZEND_ACC_PUBLIC|ZEND_ACC_READONLY, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_materialCount_name);

	zval property_capsuleOffset_default_value;
	ZVAL_UNDEF(&property_capsuleOffset_default_value);
	zend_string *property_capsuleOffset_name = zend_string_init("capsuleOffset", sizeof("capsuleOffset") - 1, 1);
	zend_declare_typed_property(class_entry, property_capsuleOffset_name, &property_capsuleOffset_default_value, ZEND_ACC_PUBLIC|ZEND_ACC_READONLY, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_capsuleOffset_name);

	zval property_capsuleCount_default_value;
	ZVAL_UNDEF(&property_capsuleCount_default_value);
	zend_string *property_capsuleCount_name = zend_string_init("capsuleCount", sizeof("capsuleCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_capsuleCount_name, &property_capsuleCount_default_value, ZEND_ACC_PUBLIC|ZEND_ACC_READONLY, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_capsuleCount_name);

	zval property_hullOffset_default_value;
	ZVAL_UNDEF(&property_hullOffset_default_value);
	zend_string *property_hullOffset_name = zend_string_init("hullOffset", sizeof("hullOffset") - 1, 1);
	zend_declare_typed_property(class_entry, property_hullOffset_name, &property_hullOffset_default_value, ZEND_ACC_PUBLIC|ZEND_ACC_READONLY, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_hullOffset_name);

	zval property_hullCount_default_value;
	ZVAL_UNDEF(&property_hullCount_default_value);
	zend_string *property_hullCount_name = zend_string_init("hullCount", sizeof("hullCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_hullCount_name, &property_hullCount_default_value, ZEND_ACC_PUBLIC|ZEND_ACC_READONLY, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_hullCount_name);

	zval property_sharedHullCount_default_value;
	ZVAL_UNDEF(&property_sharedHullCount_default_value);
	zend_string *property_sharedHullCount_name = zend_string_init("sharedHullCount", sizeof("sharedHullCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_sharedHullCount_name, &property_sharedHullCount_default_value, ZEND_ACC_PUBLIC|ZEND_ACC_READONLY, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_sharedHullCount_name);

	zval property_meshOffset_default_value;
	ZVAL_UNDEF(&property_meshOffset_default_value);
	zend_string *property_meshOffset_name = zend_string_init("meshOffset", sizeof("meshOffset") - 1, 1);
	zend_declare_typed_property(class_entry, property_meshOffset_name, &property_meshOffset_default_value, ZEND_ACC_PUBLIC|ZEND_ACC_READONLY, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_meshOffset_name);

	zval property_meshCount_default_value;
	ZVAL_UNDEF(&property_meshCount_default_value);
	zend_string *property_meshCount_name = zend_string_init("meshCount", sizeof("meshCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_meshCount_name, &property_meshCount_default_value, ZEND_ACC_PUBLIC|ZEND_ACC_READONLY, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_meshCount_name);

	zval property_sharedMeshCount_default_value;
	ZVAL_UNDEF(&property_sharedMeshCount_default_value);
	zend_string *property_sharedMeshCount_name = zend_string_init("sharedMeshCount", sizeof("sharedMeshCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_sharedMeshCount_name, &property_sharedMeshCount_default_value, ZEND_ACC_PUBLIC|ZEND_ACC_READONLY, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_sharedMeshCount_name);

	zval property_sphereOffset_default_value;
	ZVAL_UNDEF(&property_sphereOffset_default_value);
	zend_string *property_sphereOffset_name = zend_string_init("sphereOffset", sizeof("sphereOffset") - 1, 1);
	zend_declare_typed_property(class_entry, property_sphereOffset_name, &property_sphereOffset_default_value, ZEND_ACC_PUBLIC|ZEND_ACC_READONLY, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_sphereOffset_name);

	zval property_sphereCount_default_value;
	ZVAL_UNDEF(&property_sphereCount_default_value);
	zend_string *property_sphereCount_name = zend_string_init("sphereCount", sizeof("sphereCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_sphereCount_name, &property_sphereCount_default_value, ZEND_ACC_PUBLIC|ZEND_ACC_READONLY, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_sphereCount_name);

	return class_entry;
}

static zend_class_entry *register_class_b3CompoundCapsule(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3CompoundCapsule", class_b3CompoundCapsule_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_capsule_default_value;
	ZVAL_UNDEF(&property_capsule_default_value);
	zend_string *property_capsule_name = zend_string_init("capsule", sizeof("capsule") - 1, 1);
	zend_string *property_capsule_class_b3Capsule = zend_string_init("b3Capsule", sizeof("b3Capsule")-1, 1);
	zend_declare_typed_property(class_entry, property_capsule_name, &property_capsule_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_capsule_class_b3Capsule, 0, 0));
	zend_string_release(property_capsule_name);

	zval property_materialIndex_default_value;
	ZVAL_LONG(&property_materialIndex_default_value, 0);
	zend_string *property_materialIndex_name = zend_string_init("materialIndex", sizeof("materialIndex") - 1, 1);
	zend_declare_typed_property(class_entry, property_materialIndex_name, &property_materialIndex_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_materialIndex_name);

	return class_entry;
}

static zend_class_entry *register_class_b3CompoundHull(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3CompoundHull", class_b3CompoundHull_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_hull_default_value;
	ZVAL_NULL(&property_hull_default_value);
	zend_string *property_hull_name = zend_string_init("hull", sizeof("hull") - 1, 1);
	zend_string *property_hull_class_b3HullData = zend_string_init("b3HullData", sizeof("b3HullData")-1, 1);
	zend_declare_typed_property(class_entry, property_hull_name, &property_hull_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_hull_class_b3HullData, 0, MAY_BE_NULL));
	zend_string_release(property_hull_name);

	zval property_transform_default_value;
	ZVAL_UNDEF(&property_transform_default_value);
	zend_string *property_transform_name = zend_string_init("transform", sizeof("transform") - 1, 1);
	zend_string *property_transform_class_b3Transform = zend_string_init("b3Transform", sizeof("b3Transform")-1, 1);
	zend_declare_typed_property(class_entry, property_transform_name, &property_transform_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_transform_class_b3Transform, 0, 0));
	zend_string_release(property_transform_name);

	zval property_materialIndex_default_value;
	ZVAL_LONG(&property_materialIndex_default_value, 0);
	zend_string *property_materialIndex_name = zend_string_init("materialIndex", sizeof("materialIndex") - 1, 1);
	zend_declare_typed_property(class_entry, property_materialIndex_name, &property_materialIndex_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_materialIndex_name);

	return class_entry;
}

static zend_class_entry *register_class_b3CompoundMesh(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3CompoundMesh", class_b3CompoundMesh_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_meshData_default_value;
	ZVAL_NULL(&property_meshData_default_value);
	zend_string *property_meshData_name = zend_string_init("meshData", sizeof("meshData") - 1, 1);
	zend_string *property_meshData_class_b3MeshData = zend_string_init("b3MeshData", sizeof("b3MeshData")-1, 1);
	zend_declare_typed_property(class_entry, property_meshData_name, &property_meshData_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_meshData_class_b3MeshData, 0, MAY_BE_NULL));
	zend_string_release(property_meshData_name);

	zval property_transform_default_value;
	ZVAL_UNDEF(&property_transform_default_value);
	zend_string *property_transform_name = zend_string_init("transform", sizeof("transform") - 1, 1);
	zend_string *property_transform_class_b3Transform = zend_string_init("b3Transform", sizeof("b3Transform")-1, 1);
	zend_declare_typed_property(class_entry, property_transform_name, &property_transform_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_transform_class_b3Transform, 0, 0));
	zend_string_release(property_transform_name);

	zval property_scale_default_value;
	ZVAL_UNDEF(&property_scale_default_value);
	zend_string *property_scale_name = zend_string_init("scale", sizeof("scale") - 1, 1);
	zend_string *property_scale_class_b3Vec3 = zend_string_init("b3Vec3", sizeof("b3Vec3")-1, 1);
	zend_declare_typed_property(class_entry, property_scale_name, &property_scale_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_scale_class_b3Vec3, 0, 0));
	zend_string_release(property_scale_name);

	zval property_materialIndices_default_value;
	ZVAL_EMPTY_ARRAY(&property_materialIndices_default_value);
	zend_string *property_materialIndices_name = zend_string_init("materialIndices", sizeof("materialIndices") - 1, 1);
	zend_declare_typed_property(class_entry, property_materialIndices_name, &property_materialIndices_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_ARRAY));
	zend_string_release(property_materialIndices_name);

	return class_entry;
}

static zend_class_entry *register_class_b3CompoundSphere(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3CompoundSphere", class_b3CompoundSphere_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_sphere_default_value;
	ZVAL_UNDEF(&property_sphere_default_value);
	zend_string *property_sphere_name = zend_string_init("sphere", sizeof("sphere") - 1, 1);
	zend_string *property_sphere_class_b3Sphere = zend_string_init("b3Sphere", sizeof("b3Sphere")-1, 1);
	zend_declare_typed_property(class_entry, property_sphere_name, &property_sphere_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_sphere_class_b3Sphere, 0, 0));
	zend_string_release(property_sphere_name);

	zval property_materialIndex_default_value;
	ZVAL_LONG(&property_materialIndex_default_value, 0);
	zend_string *property_materialIndex_name = zend_string_init("materialIndex", sizeof("materialIndex") - 1, 1);
	zend_declare_typed_property(class_entry, property_materialIndex_name, &property_materialIndex_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_materialIndex_name);

	return class_entry;
}

static zend_class_entry *register_class_b3ChildShape(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3ChildShape", class_b3ChildShape_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_capsule_default_value;
	ZVAL_NULL(&property_capsule_default_value);
	zend_string *property_capsule_name = zend_string_init("capsule", sizeof("capsule") - 1, 1);
	zend_string *property_capsule_class_b3Capsule = zend_string_init("b3Capsule", sizeof("b3Capsule")-1, 1);
	zend_declare_typed_property(class_entry, property_capsule_name, &property_capsule_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_capsule_class_b3Capsule, 0, MAY_BE_NULL));
	zend_string_release(property_capsule_name);

	zval property_hull_default_value;
	ZVAL_NULL(&property_hull_default_value);
	zend_string *property_hull_name = zend_string_init("hull", sizeof("hull") - 1, 1);
	zend_string *property_hull_class_b3HullData = zend_string_init("b3HullData", sizeof("b3HullData")-1, 1);
	zend_declare_typed_property(class_entry, property_hull_name, &property_hull_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_hull_class_b3HullData, 0, MAY_BE_NULL));
	zend_string_release(property_hull_name);

	zval property_mesh_default_value;
	ZVAL_NULL(&property_mesh_default_value);
	zend_string *property_mesh_name = zend_string_init("mesh", sizeof("mesh") - 1, 1);
	zend_string *property_mesh_class_b3Mesh = zend_string_init("b3Mesh", sizeof("b3Mesh")-1, 1);
	zend_declare_typed_property(class_entry, property_mesh_name, &property_mesh_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_mesh_class_b3Mesh, 0, MAY_BE_NULL));
	zend_string_release(property_mesh_name);

	zval property_sphere_default_value;
	ZVAL_NULL(&property_sphere_default_value);
	zend_string *property_sphere_name = zend_string_init("sphere", sizeof("sphere") - 1, 1);
	zend_string *property_sphere_class_b3Sphere = zend_string_init("b3Sphere", sizeof("b3Sphere")-1, 1);
	zend_declare_typed_property(class_entry, property_sphere_name, &property_sphere_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_sphere_class_b3Sphere, 0, MAY_BE_NULL));
	zend_string_release(property_sphere_name);

	zval property_transform_default_value;
	ZVAL_UNDEF(&property_transform_default_value);
	zend_string *property_transform_name = zend_string_init("transform", sizeof("transform") - 1, 1);
	zend_string *property_transform_class_b3Transform = zend_string_init("b3Transform", sizeof("b3Transform")-1, 1);
	zend_declare_typed_property(class_entry, property_transform_name, &property_transform_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_transform_class_b3Transform, 0, 0));
	zend_string_release(property_transform_name);

	zval property_materialIndices_default_value;
	ZVAL_EMPTY_ARRAY(&property_materialIndices_default_value);
	zend_string *property_materialIndices_name = zend_string_init("materialIndices", sizeof("materialIndices") - 1, 1);
	zend_declare_typed_property(class_entry, property_materialIndices_name, &property_materialIndices_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_ARRAY));
	zend_string_release(property_materialIndices_name);

	zval property_type_default_value;
	ZVAL_LONG(&property_type_default_value, 0);
	zend_string *property_type_name = zend_string_init("type", sizeof("type") - 1, 1);
	zend_declare_typed_property(class_entry, property_type_name, &property_type_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_type_name);

	return class_entry;
}

static zend_class_entry *register_class_b3ManifoldPoint(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3ManifoldPoint", class_b3ManifoldPoint_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_anchorA_default_value;
	ZVAL_UNDEF(&property_anchorA_default_value);
	zend_string *property_anchorA_name = zend_string_init("anchorA", sizeof("anchorA") - 1, 1);
	zend_string *property_anchorA_class_b3Vec3 = zend_string_init("b3Vec3", sizeof("b3Vec3")-1, 1);
	zend_declare_typed_property(class_entry, property_anchorA_name, &property_anchorA_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_anchorA_class_b3Vec3, 0, 0));
	zend_string_release(property_anchorA_name);

	zval property_anchorB_default_value;
	ZVAL_UNDEF(&property_anchorB_default_value);
	zend_string *property_anchorB_name = zend_string_init("anchorB", sizeof("anchorB") - 1, 1);
	zend_string *property_anchorB_class_b3Vec3 = zend_string_init("b3Vec3", sizeof("b3Vec3")-1, 1);
	zend_declare_typed_property(class_entry, property_anchorB_name, &property_anchorB_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_anchorB_class_b3Vec3, 0, 0));
	zend_string_release(property_anchorB_name);

	zval property_separation_default_value;
	ZVAL_DOUBLE(&property_separation_default_value, 0.0);
	zend_string *property_separation_name = zend_string_init("separation", sizeof("separation") - 1, 1);
	zend_declare_typed_property(class_entry, property_separation_name, &property_separation_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_separation_name);

	zval property_baseSeparation_default_value;
	ZVAL_DOUBLE(&property_baseSeparation_default_value, 0.0);
	zend_string *property_baseSeparation_name = zend_string_init("baseSeparation", sizeof("baseSeparation") - 1, 1);
	zend_declare_typed_property(class_entry, property_baseSeparation_name, &property_baseSeparation_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_baseSeparation_name);

	zval property_normalImpulse_default_value;
	ZVAL_DOUBLE(&property_normalImpulse_default_value, 0.0);
	zend_string *property_normalImpulse_name = zend_string_init("normalImpulse", sizeof("normalImpulse") - 1, 1);
	zend_declare_typed_property(class_entry, property_normalImpulse_name, &property_normalImpulse_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_normalImpulse_name);

	zval property_totalNormalImpulse_default_value;
	ZVAL_DOUBLE(&property_totalNormalImpulse_default_value, 0.0);
	zend_string *property_totalNormalImpulse_name = zend_string_init("totalNormalImpulse", sizeof("totalNormalImpulse") - 1, 1);
	zend_declare_typed_property(class_entry, property_totalNormalImpulse_name, &property_totalNormalImpulse_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_totalNormalImpulse_name);

	zval property_normalVelocity_default_value;
	ZVAL_DOUBLE(&property_normalVelocity_default_value, 0.0);
	zend_string *property_normalVelocity_name = zend_string_init("normalVelocity", sizeof("normalVelocity") - 1, 1);
	zend_declare_typed_property(class_entry, property_normalVelocity_name, &property_normalVelocity_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_normalVelocity_name);

	zval property_featureId_default_value;
	ZVAL_LONG(&property_featureId_default_value, 0);
	zend_string *property_featureId_name = zend_string_init("featureId", sizeof("featureId") - 1, 1);
	zend_declare_typed_property(class_entry, property_featureId_name, &property_featureId_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_featureId_name);

	zval property_triangleIndex_default_value;
	ZVAL_LONG(&property_triangleIndex_default_value, 0);
	zend_string *property_triangleIndex_name = zend_string_init("triangleIndex", sizeof("triangleIndex") - 1, 1);
	zend_declare_typed_property(class_entry, property_triangleIndex_name, &property_triangleIndex_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_triangleIndex_name);

	zval property_persisted_default_value;
	ZVAL_FALSE(&property_persisted_default_value);
	zend_string *property_persisted_name = zend_string_init("persisted", sizeof("persisted") - 1, 1);
	zend_declare_typed_property(class_entry, property_persisted_name, &property_persisted_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_persisted_name);

	return class_entry;
}

static zend_class_entry *register_class_b3Manifold(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3Manifold", class_b3Manifold_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_points_default_value;
	ZVAL_EMPTY_ARRAY(&property_points_default_value);
	zend_string *property_points_name = zend_string_init("points", sizeof("points") - 1, 1);
	zend_declare_typed_property(class_entry, property_points_name, &property_points_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_ARRAY));
	zend_string_release(property_points_name);

	zval property_normal_default_value;
	ZVAL_UNDEF(&property_normal_default_value);
	zend_string *property_normal_name = zend_string_init("normal", sizeof("normal") - 1, 1);
	zend_string *property_normal_class_b3Vec3 = zend_string_init("b3Vec3", sizeof("b3Vec3")-1, 1);
	zend_declare_typed_property(class_entry, property_normal_name, &property_normal_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_normal_class_b3Vec3, 0, 0));
	zend_string_release(property_normal_name);

	zval property_twistImpulse_default_value;
	ZVAL_DOUBLE(&property_twistImpulse_default_value, 0.0);
	zend_string *property_twistImpulse_name = zend_string_init("twistImpulse", sizeof("twistImpulse") - 1, 1);
	zend_declare_typed_property(class_entry, property_twistImpulse_name, &property_twistImpulse_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_twistImpulse_name);

	zval property_frictionImpulse_default_value;
	ZVAL_UNDEF(&property_frictionImpulse_default_value);
	zend_string *property_frictionImpulse_name = zend_string_init("frictionImpulse", sizeof("frictionImpulse") - 1, 1);
	zend_string *property_frictionImpulse_class_b3Vec3 = zend_string_init("b3Vec3", sizeof("b3Vec3")-1, 1);
	zend_declare_typed_property(class_entry, property_frictionImpulse_name, &property_frictionImpulse_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_frictionImpulse_class_b3Vec3, 0, 0));
	zend_string_release(property_frictionImpulse_name);

	zval property_rollingImpulse_default_value;
	ZVAL_UNDEF(&property_rollingImpulse_default_value);
	zend_string *property_rollingImpulse_name = zend_string_init("rollingImpulse", sizeof("rollingImpulse") - 1, 1);
	zend_string *property_rollingImpulse_class_b3Vec3 = zend_string_init("b3Vec3", sizeof("b3Vec3")-1, 1);
	zend_declare_typed_property(class_entry, property_rollingImpulse_name, &property_rollingImpulse_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_rollingImpulse_class_b3Vec3, 0, 0));
	zend_string_release(property_rollingImpulse_name);

	zval property_pointCount_default_value;
	ZVAL_LONG(&property_pointCount_default_value, 0);
	zend_string *property_pointCount_name = zend_string_init("pointCount", sizeof("pointCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_pointCount_name, &property_pointCount_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_pointCount_name);

	return class_entry;
}

static zend_class_entry *register_class_b3SATCache(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3SATCache", class_b3SATCache_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_separation_default_value;
	ZVAL_DOUBLE(&property_separation_default_value, 0.0);
	zend_string *property_separation_name = zend_string_init("separation", sizeof("separation") - 1, 1);
	zend_declare_typed_property(class_entry, property_separation_name, &property_separation_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_separation_name);

	zval property_type_default_value;
	ZVAL_LONG(&property_type_default_value, 0);
	zend_string *property_type_name = zend_string_init("type", sizeof("type") - 1, 1);
	zend_declare_typed_property(class_entry, property_type_name, &property_type_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_type_name);

	zval property_indexA_default_value;
	ZVAL_LONG(&property_indexA_default_value, 0);
	zend_string *property_indexA_name = zend_string_init("indexA", sizeof("indexA") - 1, 1);
	zend_declare_typed_property(class_entry, property_indexA_name, &property_indexA_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_indexA_name);

	zval property_indexB_default_value;
	ZVAL_LONG(&property_indexB_default_value, 0);
	zend_string *property_indexB_name = zend_string_init("indexB", sizeof("indexB") - 1, 1);
	zend_declare_typed_property(class_entry, property_indexB_name, &property_indexB_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_indexB_name);

	zval property_hit_default_value;
	ZVAL_LONG(&property_hit_default_value, 0);
	zend_string *property_hit_name = zend_string_init("hit", sizeof("hit") - 1, 1);
	zend_declare_typed_property(class_entry, property_hit_name, &property_hit_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_hit_name);

	return class_entry;
}

static zend_class_entry *register_class_b3FeaturePair(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3FeaturePair", class_b3FeaturePair_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_owner1_default_value;
	ZVAL_LONG(&property_owner1_default_value, 0);
	zend_string *property_owner1_name = zend_string_init("owner1", sizeof("owner1") - 1, 1);
	zend_declare_typed_property(class_entry, property_owner1_name, &property_owner1_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_owner1_name);

	zval property_index1_default_value;
	ZVAL_LONG(&property_index1_default_value, 0);
	zend_string *property_index1_name = zend_string_init("index1", sizeof("index1") - 1, 1);
	zend_declare_typed_property(class_entry, property_index1_name, &property_index1_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_index1_name);

	zval property_owner2_default_value;
	ZVAL_LONG(&property_owner2_default_value, 0);
	zend_string *property_owner2_name = zend_string_init("owner2", sizeof("owner2") - 1, 1);
	zend_declare_typed_property(class_entry, property_owner2_name, &property_owner2_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_owner2_name);

	zval property_index2_default_value;
	ZVAL_LONG(&property_index2_default_value, 0);
	zend_string *property_index2_name = zend_string_init("index2", sizeof("index2") - 1, 1);
	zend_declare_typed_property(class_entry, property_index2_name, &property_index2_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_index2_name);

	return class_entry;
}

static zend_class_entry *register_class_b3LocalManifoldPoint(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3LocalManifoldPoint", class_b3LocalManifoldPoint_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_point_default_value;
	ZVAL_UNDEF(&property_point_default_value);
	zend_string *property_point_name = zend_string_init("point", sizeof("point") - 1, 1);
	zend_string *property_point_class_b3Vec3 = zend_string_init("b3Vec3", sizeof("b3Vec3")-1, 1);
	zend_declare_typed_property(class_entry, property_point_name, &property_point_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_point_class_b3Vec3, 0, 0));
	zend_string_release(property_point_name);

	zval property_separation_default_value;
	ZVAL_DOUBLE(&property_separation_default_value, 0.0);
	zend_string *property_separation_name = zend_string_init("separation", sizeof("separation") - 1, 1);
	zend_declare_typed_property(class_entry, property_separation_name, &property_separation_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_separation_name);

	zval property_pair_default_value;
	ZVAL_UNDEF(&property_pair_default_value);
	zend_string *property_pair_name = zend_string_init("pair", sizeof("pair") - 1, 1);
	zend_string *property_pair_class_b3FeaturePair = zend_string_init("b3FeaturePair", sizeof("b3FeaturePair")-1, 1);
	zend_declare_typed_property(class_entry, property_pair_name, &property_pair_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_pair_class_b3FeaturePair, 0, 0));
	zend_string_release(property_pair_name);

	zval property_triangleIndex_default_value;
	ZVAL_LONG(&property_triangleIndex_default_value, 0);
	zend_string *property_triangleIndex_name = zend_string_init("triangleIndex", sizeof("triangleIndex") - 1, 1);
	zend_declare_typed_property(class_entry, property_triangleIndex_name, &property_triangleIndex_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_triangleIndex_name);

	return class_entry;
}

static zend_class_entry *register_class_b3LocalManifold(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3LocalManifold", class_b3LocalManifold_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_normal_default_value;
	ZVAL_UNDEF(&property_normal_default_value);
	zend_string *property_normal_name = zend_string_init("normal", sizeof("normal") - 1, 1);
	zend_string *property_normal_class_b3Vec3 = zend_string_init("b3Vec3", sizeof("b3Vec3")-1, 1);
	zend_declare_typed_property(class_entry, property_normal_name, &property_normal_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_normal_class_b3Vec3, 0, 0));
	zend_string_release(property_normal_name);

	zval property_triangleNormal_default_value;
	ZVAL_UNDEF(&property_triangleNormal_default_value);
	zend_string *property_triangleNormal_name = zend_string_init("triangleNormal", sizeof("triangleNormal") - 1, 1);
	zend_string *property_triangleNormal_class_b3Vec3 = zend_string_init("b3Vec3", sizeof("b3Vec3")-1, 1);
	zend_declare_typed_property(class_entry, property_triangleNormal_name, &property_triangleNormal_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_triangleNormal_class_b3Vec3, 0, 0));
	zend_string_release(property_triangleNormal_name);

	zval property_points_default_value;
	ZVAL_EMPTY_ARRAY(&property_points_default_value);
	zend_string *property_points_name = zend_string_init("points", sizeof("points") - 1, 1);
	zend_declare_typed_property(class_entry, property_points_name, &property_points_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_ARRAY));
	zend_string_release(property_points_name);

	zval property_pointCount_default_value;
	ZVAL_LONG(&property_pointCount_default_value, 0);
	zend_string *property_pointCount_name = zend_string_init("pointCount", sizeof("pointCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_pointCount_name, &property_pointCount_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_pointCount_name);

	zval property_triangleIndex_default_value;
	ZVAL_LONG(&property_triangleIndex_default_value, 0);
	zend_string *property_triangleIndex_name = zend_string_init("triangleIndex", sizeof("triangleIndex") - 1, 1);
	zend_declare_typed_property(class_entry, property_triangleIndex_name, &property_triangleIndex_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_triangleIndex_name);

	zval property_i1_default_value;
	ZVAL_LONG(&property_i1_default_value, 0);
	zend_string *property_i1_name = zend_string_init("i1", sizeof("i1") - 1, 1);
	zend_declare_typed_property(class_entry, property_i1_name, &property_i1_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_i1_name);

	zval property_i2_default_value;
	ZVAL_LONG(&property_i2_default_value, 0);
	zend_string *property_i2_name = zend_string_init("i2", sizeof("i2") - 1, 1);
	zend_declare_typed_property(class_entry, property_i2_name, &property_i2_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_i2_name);

	zval property_i3_default_value;
	ZVAL_LONG(&property_i3_default_value, 0);
	zend_string *property_i3_name = zend_string_init("i3", sizeof("i3") - 1, 1);
	zend_declare_typed_property(class_entry, property_i3_name, &property_i3_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_i3_name);

	zval property_squaredDistance_default_value;
	ZVAL_DOUBLE(&property_squaredDistance_default_value, 0.0);
	zend_string *property_squaredDistance_name = zend_string_init("squaredDistance", sizeof("squaredDistance") - 1, 1);
	zend_declare_typed_property(class_entry, property_squaredDistance_name, &property_squaredDistance_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_squaredDistance_name);

	zval property_feature_default_value;
	ZVAL_LONG(&property_feature_default_value, 0);
	zend_string *property_feature_name = zend_string_init("feature", sizeof("feature") - 1, 1);
	zend_declare_typed_property(class_entry, property_feature_name, &property_feature_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_feature_name);

	zval property_triangleFlags_default_value;
	ZVAL_LONG(&property_triangleFlags_default_value, 0);
	zend_string *property_triangleFlags_name = zend_string_init("triangleFlags", sizeof("triangleFlags") - 1, 1);
	zend_declare_typed_property(class_entry, property_triangleFlags_name, &property_triangleFlags_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_triangleFlags_name);

	return class_entry;
}

static zend_class_entry *register_class_b3DebugShape(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3DebugShape", class_b3DebugShape_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_shapeId_default_value;
	ZVAL_UNDEF(&property_shapeId_default_value);
	zend_string *property_shapeId_name = zend_string_init("shapeId", sizeof("shapeId") - 1, 1);
	zend_string *property_shapeId_class_b3ShapeId = zend_string_init("b3ShapeId", sizeof("b3ShapeId")-1, 1);
	zend_declare_typed_property(class_entry, property_shapeId_name, &property_shapeId_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_shapeId_class_b3ShapeId, 0, 0));
	zend_string_release(property_shapeId_name);

	zval property_type_default_value;
	ZVAL_LONG(&property_type_default_value, 0);
	zend_string *property_type_name = zend_string_init("type", sizeof("type") - 1, 1);
	zend_declare_typed_property(class_entry, property_type_name, &property_type_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_type_name);

	zval property_capsule_default_value;
	ZVAL_NULL(&property_capsule_default_value);
	zend_string *property_capsule_name = zend_string_init("capsule", sizeof("capsule") - 1, 1);
	zend_string *property_capsule_class_b3Capsule = zend_string_init("b3Capsule", sizeof("b3Capsule")-1, 1);
	zend_declare_typed_property(class_entry, property_capsule_name, &property_capsule_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_capsule_class_b3Capsule, 0, MAY_BE_NULL));
	zend_string_release(property_capsule_name);

	zval property_compound_default_value;
	ZVAL_NULL(&property_compound_default_value);
	zend_string *property_compound_name = zend_string_init("compound", sizeof("compound") - 1, 1);
	zend_string *property_compound_class_b3CompoundData = zend_string_init("b3CompoundData", sizeof("b3CompoundData")-1, 1);
	zend_declare_typed_property(class_entry, property_compound_name, &property_compound_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_compound_class_b3CompoundData, 0, MAY_BE_NULL));
	zend_string_release(property_compound_name);

	zval property_heightField_default_value;
	ZVAL_NULL(&property_heightField_default_value);
	zend_string *property_heightField_name = zend_string_init("heightField", sizeof("heightField") - 1, 1);
	zend_string *property_heightField_class_b3HeightFieldData = zend_string_init("b3HeightFieldData", sizeof("b3HeightFieldData")-1, 1);
	zend_declare_typed_property(class_entry, property_heightField_name, &property_heightField_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_heightField_class_b3HeightFieldData, 0, MAY_BE_NULL));
	zend_string_release(property_heightField_name);

	zval property_hull_default_value;
	ZVAL_NULL(&property_hull_default_value);
	zend_string *property_hull_name = zend_string_init("hull", sizeof("hull") - 1, 1);
	zend_string *property_hull_class_b3HullData = zend_string_init("b3HullData", sizeof("b3HullData")-1, 1);
	zend_declare_typed_property(class_entry, property_hull_name, &property_hull_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_hull_class_b3HullData, 0, MAY_BE_NULL));
	zend_string_release(property_hull_name);

	zval property_mesh_default_value;
	ZVAL_NULL(&property_mesh_default_value);
	zend_string *property_mesh_name = zend_string_init("mesh", sizeof("mesh") - 1, 1);
	zend_string *property_mesh_class_b3Mesh = zend_string_init("b3Mesh", sizeof("b3Mesh")-1, 1);
	zend_declare_typed_property(class_entry, property_mesh_name, &property_mesh_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_mesh_class_b3Mesh, 0, MAY_BE_NULL));
	zend_string_release(property_mesh_name);

	zval property_sphere_default_value;
	ZVAL_NULL(&property_sphere_default_value);
	zend_string *property_sphere_name = zend_string_init("sphere", sizeof("sphere") - 1, 1);
	zend_string *property_sphere_class_b3Sphere = zend_string_init("b3Sphere", sizeof("b3Sphere")-1, 1);
	zend_declare_typed_property(class_entry, property_sphere_name, &property_sphere_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_sphere_class_b3Sphere, 0, MAY_BE_NULL));
	zend_string_release(property_sphere_name);

	return class_entry;
}

static zend_class_entry *register_class_b3DebugDraw(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3DebugDraw", class_b3DebugDraw_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_DrawShapeFcn_default_value;
	ZVAL_NULL(&property_DrawShapeFcn_default_value);
	zend_string *property_DrawShapeFcn_name = zend_string_init("DrawShapeFcn", sizeof("DrawShapeFcn") - 1, 1);
	zend_string *property_DrawShapeFcn_class_Closure = zend_string_init("Closure", sizeof("Closure")-1, 1);
	zend_declare_typed_property(class_entry, property_DrawShapeFcn_name, &property_DrawShapeFcn_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_DrawShapeFcn_class_Closure, 0, MAY_BE_NULL));
	zend_string_release(property_DrawShapeFcn_name);

	zval property_DrawSegmentFcn_default_value;
	ZVAL_NULL(&property_DrawSegmentFcn_default_value);
	zend_string *property_DrawSegmentFcn_name = zend_string_init("DrawSegmentFcn", sizeof("DrawSegmentFcn") - 1, 1);
	zend_string *property_DrawSegmentFcn_class_Closure = zend_string_init("Closure", sizeof("Closure")-1, 1);
	zend_declare_typed_property(class_entry, property_DrawSegmentFcn_name, &property_DrawSegmentFcn_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_DrawSegmentFcn_class_Closure, 0, MAY_BE_NULL));
	zend_string_release(property_DrawSegmentFcn_name);

	zval property_DrawTransformFcn_default_value;
	ZVAL_NULL(&property_DrawTransformFcn_default_value);
	zend_string *property_DrawTransformFcn_name = zend_string_init("DrawTransformFcn", sizeof("DrawTransformFcn") - 1, 1);
	zend_string *property_DrawTransformFcn_class_Closure = zend_string_init("Closure", sizeof("Closure")-1, 1);
	zend_declare_typed_property(class_entry, property_DrawTransformFcn_name, &property_DrawTransformFcn_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_DrawTransformFcn_class_Closure, 0, MAY_BE_NULL));
	zend_string_release(property_DrawTransformFcn_name);

	zval property_DrawPointFcn_default_value;
	ZVAL_NULL(&property_DrawPointFcn_default_value);
	zend_string *property_DrawPointFcn_name = zend_string_init("DrawPointFcn", sizeof("DrawPointFcn") - 1, 1);
	zend_string *property_DrawPointFcn_class_Closure = zend_string_init("Closure", sizeof("Closure")-1, 1);
	zend_declare_typed_property(class_entry, property_DrawPointFcn_name, &property_DrawPointFcn_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_DrawPointFcn_class_Closure, 0, MAY_BE_NULL));
	zend_string_release(property_DrawPointFcn_name);

	zval property_DrawSphereFcn_default_value;
	ZVAL_NULL(&property_DrawSphereFcn_default_value);
	zend_string *property_DrawSphereFcn_name = zend_string_init("DrawSphereFcn", sizeof("DrawSphereFcn") - 1, 1);
	zend_string *property_DrawSphereFcn_class_Closure = zend_string_init("Closure", sizeof("Closure")-1, 1);
	zend_declare_typed_property(class_entry, property_DrawSphereFcn_name, &property_DrawSphereFcn_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_DrawSphereFcn_class_Closure, 0, MAY_BE_NULL));
	zend_string_release(property_DrawSphereFcn_name);

	zval property_DrawCapsuleFcn_default_value;
	ZVAL_NULL(&property_DrawCapsuleFcn_default_value);
	zend_string *property_DrawCapsuleFcn_name = zend_string_init("DrawCapsuleFcn", sizeof("DrawCapsuleFcn") - 1, 1);
	zend_string *property_DrawCapsuleFcn_class_Closure = zend_string_init("Closure", sizeof("Closure")-1, 1);
	zend_declare_typed_property(class_entry, property_DrawCapsuleFcn_name, &property_DrawCapsuleFcn_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_DrawCapsuleFcn_class_Closure, 0, MAY_BE_NULL));
	zend_string_release(property_DrawCapsuleFcn_name);

	zval property_DrawBoundsFcn_default_value;
	ZVAL_NULL(&property_DrawBoundsFcn_default_value);
	zend_string *property_DrawBoundsFcn_name = zend_string_init("DrawBoundsFcn", sizeof("DrawBoundsFcn") - 1, 1);
	zend_string *property_DrawBoundsFcn_class_Closure = zend_string_init("Closure", sizeof("Closure")-1, 1);
	zend_declare_typed_property(class_entry, property_DrawBoundsFcn_name, &property_DrawBoundsFcn_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_DrawBoundsFcn_class_Closure, 0, MAY_BE_NULL));
	zend_string_release(property_DrawBoundsFcn_name);

	zval property_DrawBoxFcn_default_value;
	ZVAL_NULL(&property_DrawBoxFcn_default_value);
	zend_string *property_DrawBoxFcn_name = zend_string_init("DrawBoxFcn", sizeof("DrawBoxFcn") - 1, 1);
	zend_string *property_DrawBoxFcn_class_Closure = zend_string_init("Closure", sizeof("Closure")-1, 1);
	zend_declare_typed_property(class_entry, property_DrawBoxFcn_name, &property_DrawBoxFcn_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_DrawBoxFcn_class_Closure, 0, MAY_BE_NULL));
	zend_string_release(property_DrawBoxFcn_name);

	zval property_DrawStringFcn_default_value;
	ZVAL_NULL(&property_DrawStringFcn_default_value);
	zend_string *property_DrawStringFcn_name = zend_string_init("DrawStringFcn", sizeof("DrawStringFcn") - 1, 1);
	zend_string *property_DrawStringFcn_class_Closure = zend_string_init("Closure", sizeof("Closure")-1, 1);
	zend_declare_typed_property(class_entry, property_DrawStringFcn_name, &property_DrawStringFcn_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_DrawStringFcn_class_Closure, 0, MAY_BE_NULL));
	zend_string_release(property_DrawStringFcn_name);

	zval property_drawingBounds_default_value;
	ZVAL_UNDEF(&property_drawingBounds_default_value);
	zend_string *property_drawingBounds_name = zend_string_init("drawingBounds", sizeof("drawingBounds") - 1, 1);
	zend_string *property_drawingBounds_class_b3AABB = zend_string_init("b3AABB", sizeof("b3AABB")-1, 1);
	zend_declare_typed_property(class_entry, property_drawingBounds_name, &property_drawingBounds_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_drawingBounds_class_b3AABB, 0, 0));
	zend_string_release(property_drawingBounds_name);

	zval property_forceScale_default_value;
	ZVAL_DOUBLE(&property_forceScale_default_value, 0.0);
	zend_string *property_forceScale_name = zend_string_init("forceScale", sizeof("forceScale") - 1, 1);
	zend_declare_typed_property(class_entry, property_forceScale_name, &property_forceScale_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_forceScale_name);

	zval property_jointScale_default_value;
	ZVAL_DOUBLE(&property_jointScale_default_value, 0.0);
	zend_string *property_jointScale_name = zend_string_init("jointScale", sizeof("jointScale") - 1, 1);
	zend_declare_typed_property(class_entry, property_jointScale_name, &property_jointScale_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_jointScale_name);

	zval property_drawShapes_default_value;
	ZVAL_FALSE(&property_drawShapes_default_value);
	zend_string *property_drawShapes_name = zend_string_init("drawShapes", sizeof("drawShapes") - 1, 1);
	zend_declare_typed_property(class_entry, property_drawShapes_name, &property_drawShapes_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_drawShapes_name);

	zval property_drawJoints_default_value;
	ZVAL_FALSE(&property_drawJoints_default_value);
	zend_string *property_drawJoints_name = zend_string_init("drawJoints", sizeof("drawJoints") - 1, 1);
	zend_declare_typed_property(class_entry, property_drawJoints_name, &property_drawJoints_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_drawJoints_name);

	zval property_drawJointExtras_default_value;
	ZVAL_FALSE(&property_drawJointExtras_default_value);
	zend_string *property_drawJointExtras_name = zend_string_init("drawJointExtras", sizeof("drawJointExtras") - 1, 1);
	zend_declare_typed_property(class_entry, property_drawJointExtras_name, &property_drawJointExtras_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_drawJointExtras_name);

	zval property_drawBounds_default_value;
	ZVAL_FALSE(&property_drawBounds_default_value);
	zend_string *property_drawBounds_name = zend_string_init("drawBounds", sizeof("drawBounds") - 1, 1);
	zend_declare_typed_property(class_entry, property_drawBounds_name, &property_drawBounds_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_drawBounds_name);

	zval property_drawMass_default_value;
	ZVAL_FALSE(&property_drawMass_default_value);
	zend_string *property_drawMass_name = zend_string_init("drawMass", sizeof("drawMass") - 1, 1);
	zend_declare_typed_property(class_entry, property_drawMass_name, &property_drawMass_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_drawMass_name);

	zval property_drawBodyNames_default_value;
	ZVAL_FALSE(&property_drawBodyNames_default_value);
	zend_string *property_drawBodyNames_name = zend_string_init("drawBodyNames", sizeof("drawBodyNames") - 1, 1);
	zend_declare_typed_property(class_entry, property_drawBodyNames_name, &property_drawBodyNames_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_drawBodyNames_name);

	zval property_drawContacts_default_value;
	ZVAL_FALSE(&property_drawContacts_default_value);
	zend_string *property_drawContacts_name = zend_string_init("drawContacts", sizeof("drawContacts") - 1, 1);
	zend_declare_typed_property(class_entry, property_drawContacts_name, &property_drawContacts_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_drawContacts_name);

	zval property_drawAnchorA_default_value;
	ZVAL_LONG(&property_drawAnchorA_default_value, 0);
	zend_string *property_drawAnchorA_name = zend_string_init("drawAnchorA", sizeof("drawAnchorA") - 1, 1);
	zend_declare_typed_property(class_entry, property_drawAnchorA_name, &property_drawAnchorA_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_drawAnchorA_name);

	zval property_drawGraphColors_default_value;
	ZVAL_FALSE(&property_drawGraphColors_default_value);
	zend_string *property_drawGraphColors_name = zend_string_init("drawGraphColors", sizeof("drawGraphColors") - 1, 1);
	zend_declare_typed_property(class_entry, property_drawGraphColors_name, &property_drawGraphColors_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_drawGraphColors_name);

	zval property_drawContactFeatures_default_value;
	ZVAL_FALSE(&property_drawContactFeatures_default_value);
	zend_string *property_drawContactFeatures_name = zend_string_init("drawContactFeatures", sizeof("drawContactFeatures") - 1, 1);
	zend_declare_typed_property(class_entry, property_drawContactFeatures_name, &property_drawContactFeatures_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_drawContactFeatures_name);

	zval property_drawContactNormals_default_value;
	ZVAL_FALSE(&property_drawContactNormals_default_value);
	zend_string *property_drawContactNormals_name = zend_string_init("drawContactNormals", sizeof("drawContactNormals") - 1, 1);
	zend_declare_typed_property(class_entry, property_drawContactNormals_name, &property_drawContactNormals_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_drawContactNormals_name);

	zval property_drawContactForces_default_value;
	ZVAL_FALSE(&property_drawContactForces_default_value);
	zend_string *property_drawContactForces_name = zend_string_init("drawContactForces", sizeof("drawContactForces") - 1, 1);
	zend_declare_typed_property(class_entry, property_drawContactForces_name, &property_drawContactForces_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_drawContactForces_name);

	zval property_drawFrictionForces_default_value;
	ZVAL_FALSE(&property_drawFrictionForces_default_value);
	zend_string *property_drawFrictionForces_name = zend_string_init("drawFrictionForces", sizeof("drawFrictionForces") - 1, 1);
	zend_declare_typed_property(class_entry, property_drawFrictionForces_name, &property_drawFrictionForces_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_drawFrictionForces_name);

	zval property_drawIslands_default_value;
	ZVAL_FALSE(&property_drawIslands_default_value);
	zend_string *property_drawIslands_name = zend_string_init("drawIslands", sizeof("drawIslands") - 1, 1);
	zend_declare_typed_property(class_entry, property_drawIslands_name, &property_drawIslands_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_drawIslands_name);

	zval property_context_default_value;
	ZVAL_NULL(&property_context_default_value);
	zend_string *property_context_name = zend_string_init("context", sizeof("context") - 1, 1);
	zend_declare_typed_property(class_entry, property_context_name, &property_context_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_ANY));
	zend_string_release(property_context_name);

	return class_entry;
}
