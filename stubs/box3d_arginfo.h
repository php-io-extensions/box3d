/* This is a generated file, edit the .stub.php file instead.
 * Stub hash: 9e6e3991374adff817cf163665e0029597614192 */

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3CreateWorld, 0, 1, b3WorldId, 0)
	ZEND_ARG_OBJ_INFO(0, def, b3WorldDef, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3DestroyWorld, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b3WorldId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3GetWorldCount, 0, 0, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3GetMaxWorldCount arginfo_b3GetWorldCount

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3World_IsValid, 0, 1, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, id, b3WorldId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3World_Step, 0, 3, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b3WorldId, 0)
	ZEND_ARG_TYPE_INFO(0, timeStep, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, subStepCount, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3World_BeginStep, 0, 3, b3TaskBatch, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b3WorldId, 0)
	ZEND_ARG_TYPE_INFO(0, timeStep, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, subStepCount, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3World_ContinueStep, 0, 1, b3TaskBatch, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b3WorldId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3World_Draw, 0, 3, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b3WorldId, 0)
	ZEND_ARG_OBJ_INFO(0, draw, b3DebugDraw, 0)
	ZEND_ARG_TYPE_INFO(0, maskBits, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3World_GetBounds, 0, 1, b3AABB, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b3WorldId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3World_GetBodyEvents, 0, 1, b3BodyEvents, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b3WorldId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3World_GetSensorEvents, 0, 1, b3SensorEvents, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b3WorldId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3World_GetContactEvents, 0, 1, b3ContactEvents, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b3WorldId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3World_GetJointEvents, 0, 1, b3JointEvents, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b3WorldId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3World_OverlapAABB, 0, 5, b3TreeStats, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b3WorldId, 0)
	ZEND_ARG_OBJ_INFO(0, aabb, b3AABB, 0)
	ZEND_ARG_OBJ_INFO(0, filter, b3QueryFilter, 0)
	ZEND_ARG_TYPE_INFO(0, fcn, IS_CALLABLE, 0)
	ZEND_ARG_TYPE_INFO(0, context, IS_MIXED, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3World_OverlapShape, 0, 6, b3TreeStats, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b3WorldId, 0)
	ZEND_ARG_OBJ_INFO(0, origin, b3Vec3, 0)
	ZEND_ARG_OBJ_INFO(0, proxy, b3ShapeProxy, 0)
	ZEND_ARG_OBJ_INFO(0, filter, b3QueryFilter, 0)
	ZEND_ARG_TYPE_INFO(0, fcn, IS_CALLABLE, 0)
	ZEND_ARG_TYPE_INFO(0, context, IS_MIXED, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3World_CastRay, 0, 6, b3TreeStats, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b3WorldId, 0)
	ZEND_ARG_OBJ_INFO(0, origin, b3Vec3, 0)
	ZEND_ARG_OBJ_INFO(0, translation, b3Vec3, 0)
	ZEND_ARG_OBJ_INFO(0, filter, b3QueryFilter, 0)
	ZEND_ARG_TYPE_INFO(0, fcn, IS_CALLABLE, 0)
	ZEND_ARG_TYPE_INFO(0, context, IS_MIXED, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3World_CastRayClosest, 0, 4, b3RayResult, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b3WorldId, 0)
	ZEND_ARG_OBJ_INFO(0, origin, b3Vec3, 0)
	ZEND_ARG_OBJ_INFO(0, translation, b3Vec3, 0)
	ZEND_ARG_OBJ_INFO(0, filter, b3QueryFilter, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3World_CastShape, 0, 7, b3TreeStats, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b3WorldId, 0)
	ZEND_ARG_OBJ_INFO(0, origin, b3Vec3, 0)
	ZEND_ARG_OBJ_INFO(0, proxy, b3ShapeProxy, 0)
	ZEND_ARG_OBJ_INFO(0, translation, b3Vec3, 0)
	ZEND_ARG_OBJ_INFO(0, filter, b3QueryFilter, 0)
	ZEND_ARG_TYPE_INFO(0, fcn, IS_CALLABLE, 0)
	ZEND_ARG_TYPE_INFO(0, context, IS_MIXED, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3World_OverlapAABB_Static arginfo_b3World_OverlapAABB

#define arginfo_b3World_OverlapShape_Static arginfo_b3World_OverlapShape

#define arginfo_b3World_CastRay_Static arginfo_b3World_CastRay

#define arginfo_b3World_CastShape_Static arginfo_b3World_CastShape

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3World_CastMover, 0, 7, IS_DOUBLE, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b3WorldId, 0)
	ZEND_ARG_OBJ_INFO(0, origin, b3Vec3, 0)
	ZEND_ARG_OBJ_INFO(0, mover, b3Capsule, 0)
	ZEND_ARG_OBJ_INFO(0, translation, b3Vec3, 0)
	ZEND_ARG_OBJ_INFO(0, filter, b3QueryFilter, 0)
	ZEND_ARG_TYPE_INFO(0, fcn, IS_CALLABLE, 0)
	ZEND_ARG_TYPE_INFO(0, context, IS_MIXED, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3World_CollideMover, 0, 6, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b3WorldId, 0)
	ZEND_ARG_OBJ_INFO(0, origin, b3Vec3, 0)
	ZEND_ARG_OBJ_INFO(0, mover, b3Capsule, 0)
	ZEND_ARG_OBJ_INFO(0, filter, b3QueryFilter, 0)
	ZEND_ARG_TYPE_INFO(0, fcn, IS_CALLABLE, 0)
	ZEND_ARG_TYPE_INFO(0, context, IS_MIXED, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3World_EnableSleeping, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b3WorldId, 0)
	ZEND_ARG_TYPE_INFO(0, flag, _IS_BOOL, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3World_IsSleepingEnabled, 0, 1, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b3WorldId, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3World_EnableContinuous arginfo_b3World_EnableSleeping

#define arginfo_b3World_IsContinuousEnabled arginfo_b3World_IsSleepingEnabled

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3World_SetRestitutionThreshold, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b3WorldId, 0)
	ZEND_ARG_TYPE_INFO(0, value, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3World_GetRestitutionThreshold, 0, 1, IS_DOUBLE, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b3WorldId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3World_SetRestitutionIterations, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b3WorldId, 0)
	ZEND_ARG_TYPE_INFO(0, iterations, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3World_GetRestitutionIterations, 0, 1, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b3WorldId, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3World_EnableRestitutionPropagation arginfo_b3World_EnableSleeping

#define arginfo_b3World_IsRestitutionPropagationEnabled arginfo_b3World_IsSleepingEnabled

#define arginfo_b3World_SetHitEventThreshold arginfo_b3World_SetRestitutionThreshold

#define arginfo_b3World_GetHitEventThreshold arginfo_b3World_GetRestitutionThreshold

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3World_SetCustomFilterCallback, 0, 3, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b3WorldId, 0)
	ZEND_ARG_TYPE_INFO(0, fcn, IS_CALLABLE, 0)
	ZEND_ARG_TYPE_INFO(0, context, IS_MIXED, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3World_SetPreSolveCallback arginfo_b3World_SetCustomFilterCallback

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3World_SetGravity, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b3WorldId, 0)
	ZEND_ARG_OBJ_INFO(0, gravity, b3Vec3, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3World_GetGravity, 0, 1, b3Vec3, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b3WorldId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3World_Explode, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b3WorldId, 0)
	ZEND_ARG_OBJ_INFO(0, explosionDef, b3ExplosionDef, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3World_SetContactTuning, 0, 4, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b3WorldId, 0)
	ZEND_ARG_TYPE_INFO(0, hertz, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, dampingRatio, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, contactSpeed, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3World_SetContactRecycleDistance, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b3WorldId, 0)
	ZEND_ARG_TYPE_INFO(0, recycleDistance, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3World_GetContactRecycleDistance arginfo_b3World_GetRestitutionThreshold

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3World_SetMaximumLinearSpeed, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b3WorldId, 0)
	ZEND_ARG_TYPE_INFO(0, maximumLinearSpeed, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3World_GetMaximumLinearSpeed arginfo_b3World_GetRestitutionThreshold

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3World_SetIsotropicInertiaTolerance, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b3WorldId, 0)
	ZEND_ARG_TYPE_INFO(0, tolerance, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3World_GetIsotropicInertiaTolerance arginfo_b3World_GetRestitutionThreshold

#define arginfo_b3World_EnableWarmStarting arginfo_b3World_EnableSleeping

#define arginfo_b3World_IsWarmStartingEnabled arginfo_b3World_IsSleepingEnabled

#define arginfo_b3World_EnableSSE2Fallback arginfo_b3World_EnableSleeping

#define arginfo_b3World_GetAwakeBodyCount arginfo_b3World_GetRestitutionIterations

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3World_GetProfile, 0, 1, b3Profile, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b3WorldId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3World_GetCounters, 0, 1, b3Counters, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b3WorldId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3World_GetMaxCapacity, 0, 1, b3Capacity, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b3WorldId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3World_SetUserData, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b3WorldId, 0)
	ZEND_ARG_TYPE_INFO(0, userData, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3World_GetUserData, 0, 1, IS_MIXED, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b3WorldId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3World_SetFrictionCallback, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b3WorldId, 0)
	ZEND_ARG_TYPE_INFO(0, callback, IS_CALLABLE, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3World_SetRestitutionCallback arginfo_b3World_SetFrictionCallback

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3World_SetWorkerCount, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b3WorldId, 0)
	ZEND_ARG_TYPE_INFO(0, count, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3World_GetWorkerCount arginfo_b3World_GetRestitutionIterations

#define arginfo_b3World_DumpMemoryStats arginfo_b3DestroyWorld

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3World_DumpShapeBounds, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b3WorldId, 0)
	ZEND_ARG_TYPE_INFO(0, type, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3World_EnableSpeculative arginfo_b3World_EnableSleeping

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3CreateRecording, 0, 1, b3Recording, 1)
	ZEND_ARG_TYPE_INFO(0, byteCapacity, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3DestroyRecording, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, recording, b3Recording, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3Recording_GetData, 0, 1, IS_STRING, 1)
	ZEND_ARG_OBJ_INFO(0, recording, b3Recording, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3Recording_GetSize, 0, 1, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, recording, b3Recording, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3World_StartRecording, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b3WorldId, 0)
	ZEND_ARG_OBJ_INFO(0, recording, b3Recording, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3World_StopRecording arginfo_b3DestroyWorld

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3SaveRecordingToFile, 0, 2, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, recording, b3Recording, 0)
	ZEND_ARG_TYPE_INFO(0, path, IS_STRING, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3LoadRecordingFromFile, 0, 1, b3Recording, 1)
	ZEND_ARG_TYPE_INFO(0, path, IS_STRING, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3ValidateReplay, 0, 3, _IS_BOOL, 0)
	ZEND_ARG_TYPE_INFO(0, data, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(0, size, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, workerCount, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3CreatePlayer, 0, 3, b3RecPlayer, 1)
	ZEND_ARG_TYPE_INFO(0, data, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(0, size, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, workerCount, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3DestroyPlayer, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, player, b3RecPlayer, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3RecPlayer_StepFrame, 0, 1, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, player, b3RecPlayer, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3RecPlayer_SubStepFrame arginfo_b3DestroyPlayer

#define arginfo_b3RecPlayer_Restart arginfo_b3DestroyPlayer

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3RecPlayer_SeekFrame, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, player, b3RecPlayer, 0)
	ZEND_ARG_TYPE_INFO(0, targetFrame, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3RecPlayer_GetWorldId, 0, 1, b3WorldId, 0)
	ZEND_ARG_OBJ_INFO(0, player, b3RecPlayer, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3RecPlayer_GetFrame, 0, 1, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, player, b3RecPlayer, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3RecPlayer_GetFrameCount arginfo_b3RecPlayer_GetFrame

#define arginfo_b3RecPlayer_IsAtEnd arginfo_b3RecPlayer_StepFrame

#define arginfo_b3RecPlayer_IsAtPreStep arginfo_b3RecPlayer_StepFrame

#define arginfo_b3RecPlayer_HasDiverged arginfo_b3RecPlayer_StepFrame

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3RecPlayer_GetInfo, 0, 1, b3RecPlayerInfo, 0)
	ZEND_ARG_OBJ_INFO(0, player, b3RecPlayer, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3RecPlayer_GetDivergeFrame arginfo_b3RecPlayer_GetFrame

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3RecPlayer_SetWorkerCount, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, player, b3RecPlayer, 0)
	ZEND_ARG_TYPE_INFO(0, count, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3RecPlayer_SetKeyframePolicy, 0, 3, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, player, b3RecPlayer, 0)
	ZEND_ARG_TYPE_INFO(0, budgetBytes, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, minIntervalFrames, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3RecPlayer_GetKeyframeBudget arginfo_b3RecPlayer_GetFrame

#define arginfo_b3RecPlayer_GetKeyframeMinInterval arginfo_b3RecPlayer_GetFrame

#define arginfo_b3RecPlayer_GetKeyframeInterval arginfo_b3RecPlayer_GetFrame

#define arginfo_b3RecPlayer_GetKeyframeBytes arginfo_b3RecPlayer_GetFrame

#define arginfo_b3RecPlayer_GetBodyCount arginfo_b3RecPlayer_GetFrame

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3RecPlayer_GetBodyId, 0, 2, b3BodyId, 0)
	ZEND_ARG_OBJ_INFO(0, player, b3RecPlayer, 0)
	ZEND_ARG_TYPE_INFO(0, index, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3RecPlayer_SetDebugShapeCallbacks, 0, 4, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, player, b3RecPlayer, 0)
	ZEND_ARG_TYPE_INFO(0, createDebugShape, IS_CALLABLE, 0)
	ZEND_ARG_TYPE_INFO(0, destroyDebugShape, IS_CALLABLE, 0)
	ZEND_ARG_TYPE_INFO(0, context, IS_MIXED, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3RecPlayer_DrawFrameQueries, 0, 4, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, player, b3RecPlayer, 0)
	ZEND_ARG_OBJ_INFO(0, draw, b3DebugDraw, 0)
	ZEND_ARG_TYPE_INFO(0, queryIndex, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, selectedIndex, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3RecPlayer_GetFrameQueryCount arginfo_b3RecPlayer_GetFrame

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3RecPlayer_GetFrameQuery, 0, 2, b3RecQueryInfo, 0)
	ZEND_ARG_OBJ_INFO(0, player, b3RecPlayer, 0)
	ZEND_ARG_TYPE_INFO(0, index, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3RecPlayer_GetFrameQueryHit, 0, 3, b3RecQueryHit, 0)
	ZEND_ARG_OBJ_INFO(0, player, b3RecPlayer, 0)
	ZEND_ARG_TYPE_INFO(0, queryIndex, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, hitIndex, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3CreateBody, 0, 2, b3BodyId, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b3WorldId, 0)
	ZEND_ARG_OBJ_INFO(0, def, b3BodyDef, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3DestroyBody, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b3BodyId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3Body_IsValid, 0, 1, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, id, b3BodyId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3Body_GetType, 0, 1, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b3BodyId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3Body_SetType, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b3BodyId, 0)
	ZEND_ARG_TYPE_INFO(0, type, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3Body_SetName, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b3BodyId, 0)
	ZEND_ARG_TYPE_INFO(0, name, IS_STRING, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3Body_GetName, 0, 1, IS_STRING, 1)
	ZEND_ARG_OBJ_INFO(0, bodyId, b3BodyId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3Body_SetUserData, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b3BodyId, 0)
	ZEND_ARG_TYPE_INFO(0, userData, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3Body_GetUserData, 0, 1, IS_MIXED, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b3BodyId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3Body_GetPosition, 0, 1, b3Vec3, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b3BodyId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3Body_GetRotation, 0, 1, b3Quat, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b3BodyId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3Body_GetTransform, 0, 1, b3Transform, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b3BodyId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3Body_SetTransform, 0, 3, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b3BodyId, 0)
	ZEND_ARG_OBJ_INFO(0, position, b3Vec3, 0)
	ZEND_ARG_OBJ_INFO(0, rotation, b3Quat, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3Body_GetLocalPoint, 0, 2, b3Vec3, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b3BodyId, 0)
	ZEND_ARG_OBJ_INFO(0, worldPoint, b3Vec3, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3Body_GetWorldPoint, 0, 2, b3Vec3, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b3BodyId, 0)
	ZEND_ARG_OBJ_INFO(0, localPoint, b3Vec3, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3Body_GetLocalVector, 0, 2, b3Vec3, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b3BodyId, 0)
	ZEND_ARG_OBJ_INFO(0, worldVector, b3Vec3, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3Body_GetWorldVector, 0, 2, b3Vec3, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b3BodyId, 0)
	ZEND_ARG_OBJ_INFO(0, localVector, b3Vec3, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3Body_GetLinearVelocity arginfo_b3Body_GetPosition

#define arginfo_b3Body_GetAngularVelocity arginfo_b3Body_GetPosition

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3Body_SetLinearVelocity, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b3BodyId, 0)
	ZEND_ARG_OBJ_INFO(0, linearVelocity, b3Vec3, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3Body_SetAngularVelocity, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b3BodyId, 0)
	ZEND_ARG_OBJ_INFO(0, angularVelocity, b3Vec3, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3Body_SetTargetTransform, 0, 4, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b3BodyId, 0)
	ZEND_ARG_OBJ_INFO(0, target, b3Transform, 0)
	ZEND_ARG_TYPE_INFO(0, timeStep, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, wake, _IS_BOOL, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3Body_GetLocalPointVelocity arginfo_b3Body_GetWorldPoint

#define arginfo_b3Body_GetWorldPointVelocity arginfo_b3Body_GetLocalPoint

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3Body_ApplyForce, 0, 4, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b3BodyId, 0)
	ZEND_ARG_OBJ_INFO(0, force, b3Vec3, 0)
	ZEND_ARG_OBJ_INFO(0, point, b3Vec3, 0)
	ZEND_ARG_TYPE_INFO(0, wake, _IS_BOOL, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3Body_ApplyForceToCenter, 0, 3, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b3BodyId, 0)
	ZEND_ARG_OBJ_INFO(0, force, b3Vec3, 0)
	ZEND_ARG_TYPE_INFO(0, wake, _IS_BOOL, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3Body_ApplyTorque, 0, 3, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b3BodyId, 0)
	ZEND_ARG_OBJ_INFO(0, torque, b3Vec3, 0)
	ZEND_ARG_TYPE_INFO(0, wake, _IS_BOOL, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3Body_ApplyLinearImpulse, 0, 4, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b3BodyId, 0)
	ZEND_ARG_OBJ_INFO(0, impulse, b3Vec3, 0)
	ZEND_ARG_OBJ_INFO(0, point, b3Vec3, 0)
	ZEND_ARG_TYPE_INFO(0, wake, _IS_BOOL, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3Body_ApplyLinearImpulseToCenter, 0, 3, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b3BodyId, 0)
	ZEND_ARG_OBJ_INFO(0, impulse, b3Vec3, 0)
	ZEND_ARG_TYPE_INFO(0, wake, _IS_BOOL, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3Body_ApplyAngularImpulse arginfo_b3Body_ApplyLinearImpulseToCenter

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3Body_GetMass, 0, 1, IS_DOUBLE, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b3BodyId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3Body_GetLocalRotationalInertia, 0, 1, b3Matrix3, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b3BodyId, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3Body_GetInverseMass arginfo_b3Body_GetMass

#define arginfo_b3Body_GetWorldInverseRotationalInertia arginfo_b3Body_GetLocalRotationalInertia

#define arginfo_b3Body_GetLocalCenter arginfo_b3Body_GetPosition

#define arginfo_b3Body_GetWorldCenter arginfo_b3Body_GetPosition

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3Body_SetMassData, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b3BodyId, 0)
	ZEND_ARG_OBJ_INFO(0, massData, b3MassData, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3Body_GetMassData, 0, 1, b3MassData, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b3BodyId, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3Body_ApplyMassFromShapes arginfo_b3DestroyBody

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3Body_SetLinearDamping, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b3BodyId, 0)
	ZEND_ARG_TYPE_INFO(0, linearDamping, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3Body_GetLinearDamping arginfo_b3Body_GetMass

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3Body_SetAngularDamping, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b3BodyId, 0)
	ZEND_ARG_TYPE_INFO(0, angularDamping, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3Body_GetAngularDamping arginfo_b3Body_GetMass

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3Body_SetGravityScale, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b3BodyId, 0)
	ZEND_ARG_TYPE_INFO(0, gravityScale, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3Body_GetGravityScale arginfo_b3Body_GetMass

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3Body_IsAwake, 0, 1, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b3BodyId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3Body_SetAwake, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b3BodyId, 0)
	ZEND_ARG_TYPE_INFO(0, awake, _IS_BOOL, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3Body_EnableSleep, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b3BodyId, 0)
	ZEND_ARG_TYPE_INFO(0, enableSleep, _IS_BOOL, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3Body_IsSleepEnabled arginfo_b3Body_IsAwake

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3Body_SetSleepThreshold, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b3BodyId, 0)
	ZEND_ARG_TYPE_INFO(0, sleepThreshold, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3Body_GetSleepThreshold arginfo_b3Body_GetMass

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3Body_SetSafetyFactor, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b3BodyId, 0)
	ZEND_ARG_TYPE_INFO(0, safetyFactor, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3Body_GetSafetyFactor arginfo_b3Body_GetMass

#define arginfo_b3Body_IsEnabled arginfo_b3Body_IsAwake

#define arginfo_b3Body_Disable arginfo_b3DestroyBody

#define arginfo_b3Body_Enable arginfo_b3DestroyBody

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3Body_SetFixedRotation, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b3BodyId, 0)
	ZEND_ARG_TYPE_INFO(0, flag, _IS_BOOL, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3Body_IsFixedRotation arginfo_b3Body_IsAwake

#define arginfo_b3Body_SetBullet arginfo_b3Body_SetFixedRotation

#define arginfo_b3Body_IsBullet arginfo_b3Body_IsAwake

#define arginfo_b3Body_AllowFastRotation arginfo_b3Body_SetFixedRotation

#define arginfo_b3Body_IsFastRotationAllowed arginfo_b3Body_IsAwake

#define arginfo_b3Body_EnableContactRecycling arginfo_b3Body_SetFixedRotation

#define arginfo_b3Body_IsContactRecyclingEnabled arginfo_b3Body_IsAwake

#define arginfo_b3Body_EnableHitEvents arginfo_b3Body_SetFixedRotation

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3Body_GetWorld, 0, 1, b3WorldId, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b3BodyId, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3Body_GetShapeCount arginfo_b3Body_GetType

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3Body_GetShapes, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b3BodyId, 0)
	ZEND_ARG_TYPE_INFO(1, shapeArray, IS_ARRAY, 1)
	ZEND_ARG_TYPE_INFO(0, capacity, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3Body_GetJointCount arginfo_b3Body_GetType

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3Body_GetJoints, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b3BodyId, 0)
	ZEND_ARG_TYPE_INFO(1, jointArray, IS_ARRAY, 1)
	ZEND_ARG_TYPE_INFO(0, capacity, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3Body_GetContactCapacity arginfo_b3Body_GetType

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3Body_GetContactData, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b3BodyId, 0)
	ZEND_ARG_TYPE_INFO(1, contactData, IS_ARRAY, 1)
	ZEND_ARG_TYPE_INFO(0, capacity, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3Body_ComputeAABB, 0, 1, b3AABB, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b3BodyId, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3Body_GetMinExtent arginfo_b3Body_GetMass

#define arginfo_b3Body_GetMaxExtent arginfo_b3Body_GetPosition

#define arginfo_b3Body_GetMaxExtentOrigin arginfo_b3Body_GetPosition

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3Body_GetClosestPoint, 0, 3, IS_DOUBLE, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b3BodyId, 0)
	ZEND_ARG_OBJ_INFO(0, result, b3Vec3, 0)
	ZEND_ARG_OBJ_INFO(0, target, b3Vec3, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3Body_CastRay, 0, 6, b3BodyCastResult, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b3BodyId, 0)
	ZEND_ARG_OBJ_INFO(0, origin, b3Vec3, 0)
	ZEND_ARG_OBJ_INFO(0, translation, b3Vec3, 0)
	ZEND_ARG_OBJ_INFO(0, filter, b3QueryFilter, 0)
	ZEND_ARG_TYPE_INFO(0, maxFraction, IS_DOUBLE, 0)
	ZEND_ARG_OBJ_INFO(0, bodyTransform, b3Transform, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3Body_CastShape, 0, 8, b3BodyCastResult, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b3BodyId, 0)
	ZEND_ARG_OBJ_INFO(0, origin, b3Vec3, 0)
	ZEND_ARG_OBJ_INFO(0, proxy, b3ShapeProxy, 0)
	ZEND_ARG_OBJ_INFO(0, translation, b3Vec3, 0)
	ZEND_ARG_OBJ_INFO(0, filter, b3QueryFilter, 0)
	ZEND_ARG_TYPE_INFO(0, maxFraction, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, canEncroach, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, bodyTransform, b3Transform, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3Body_OverlapShape, 0, 5, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b3BodyId, 0)
	ZEND_ARG_OBJ_INFO(0, origin, b3Vec3, 0)
	ZEND_ARG_OBJ_INFO(0, proxy, b3ShapeProxy, 0)
	ZEND_ARG_OBJ_INFO(0, filter, b3QueryFilter, 0)
	ZEND_ARG_OBJ_INFO(0, bodyTransform, b3Transform, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3Body_CollideMover, 0, 7, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b3BodyId, 0)
	ZEND_ARG_TYPE_INFO(1, bodyPlanes, IS_ARRAY, 1)
	ZEND_ARG_TYPE_INFO(0, planeCapacity, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, origin, b3Vec3, 0)
	ZEND_ARG_OBJ_INFO(0, mover, b3Capsule, 0)
	ZEND_ARG_OBJ_INFO(0, filter, b3QueryFilter, 0)
	ZEND_ARG_OBJ_INFO(0, bodyTransform, b3Transform, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3Body_TimeOfImpactMover, 0, 7, b3BodyTOIResult, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b3BodyId, 0)
	ZEND_ARG_OBJ_INFO(0, origin, b3Vec3, 0)
	ZEND_ARG_OBJ_INFO(0, mover, b3Capsule, 0)
	ZEND_ARG_OBJ_INFO(0, moverTranslation, b3Vec3, 0)
	ZEND_ARG_OBJ_INFO(0, filter, b3QueryFilter, 0)
	ZEND_ARG_OBJ_INFO(0, bodyTransform1, b3Transform, 0)
	ZEND_ARG_OBJ_INFO(0, bodyTransform2, b3Transform, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3CreateSphereShape, 0, 3, b3ShapeId, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b3BodyId, 0)
	ZEND_ARG_OBJ_INFO(0, def, b3ShapeDef, 0)
	ZEND_ARG_OBJ_INFO(0, sphere, b3Sphere, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3CreateCapsuleShape, 0, 3, b3ShapeId, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b3BodyId, 0)
	ZEND_ARG_OBJ_INFO(0, def, b3ShapeDef, 0)
	ZEND_ARG_OBJ_INFO(0, capsule, b3Capsule, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3CreateHullShape, 0, 3, b3ShapeId, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b3BodyId, 0)
	ZEND_ARG_OBJ_INFO(0, def, b3ShapeDef, 0)
	ZEND_ARG_OBJ_INFO(0, hull, b3HullData, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3CreateTransformedHullShape, 0, 5, b3ShapeId, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b3BodyId, 0)
	ZEND_ARG_OBJ_INFO(0, def, b3ShapeDef, 0)
	ZEND_ARG_OBJ_INFO(0, hull, b3HullData, 0)
	ZEND_ARG_OBJ_INFO(0, transform, b3Transform, 0)
	ZEND_ARG_OBJ_INFO(0, scale, b3Vec3, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3CreateMeshShape, 0, 4, b3ShapeId, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b3BodyId, 0)
	ZEND_ARG_OBJ_INFO(0, def, b3ShapeDef, 0)
	ZEND_ARG_OBJ_INFO(0, mesh, b3MeshData, 0)
	ZEND_ARG_OBJ_INFO(0, scale, b3Vec3, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3CreateHeightFieldShape, 0, 3, b3ShapeId, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b3BodyId, 0)
	ZEND_ARG_OBJ_INFO(0, def, b3ShapeDef, 0)
	ZEND_ARG_OBJ_INFO(0, heightField, b3HeightFieldData, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3CreateBakedCompoundShape, 0, 3, b3ShapeId, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b3BodyId, 0)
	ZEND_ARG_OBJ_INFO(0, def, b3ShapeDef, 0)
	ZEND_ARG_OBJ_INFO(0, compound, b3CompoundData, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3DestroyShape, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, shapeId, b3ShapeId, 0)
	ZEND_ARG_TYPE_INFO(0, updateBodyMass, _IS_BOOL, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3Shape_IsValid, 0, 1, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, id, b3ShapeId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3Shape_GetType, 0, 1, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, shapeId, b3ShapeId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3Shape_GetBody, 0, 1, b3BodyId, 0)
	ZEND_ARG_OBJ_INFO(0, shapeId, b3ShapeId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3Shape_GetWorld, 0, 1, b3WorldId, 0)
	ZEND_ARG_OBJ_INFO(0, shapeId, b3ShapeId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3Shape_IsSensor, 0, 1, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, shapeId, b3ShapeId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3Shape_SetName, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, shapeId, b3ShapeId, 0)
	ZEND_ARG_TYPE_INFO(0, name, IS_STRING, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3Shape_GetName, 0, 1, IS_STRING, 1)
	ZEND_ARG_OBJ_INFO(0, shapeId, b3ShapeId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3Shape_SetUserData, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, shapeId, b3ShapeId, 0)
	ZEND_ARG_TYPE_INFO(0, userData, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3Shape_GetUserData, 0, 1, IS_MIXED, 0)
	ZEND_ARG_OBJ_INFO(0, shapeId, b3ShapeId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3Shape_SetDensity, 0, 3, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, shapeId, b3ShapeId, 0)
	ZEND_ARG_TYPE_INFO(0, density, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, updateBodyMass, _IS_BOOL, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3Shape_GetDensity, 0, 1, IS_DOUBLE, 0)
	ZEND_ARG_OBJ_INFO(0, shapeId, b3ShapeId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3Shape_SetFriction, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, shapeId, b3ShapeId, 0)
	ZEND_ARG_TYPE_INFO(0, friction, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3Shape_GetFriction arginfo_b3Shape_GetDensity

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3Shape_SetRestitution, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, shapeId, b3ShapeId, 0)
	ZEND_ARG_TYPE_INFO(0, restitution, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3Shape_GetRestitution arginfo_b3Shape_GetDensity

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3Shape_SetSurfaceMaterial, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, shapeId, b3ShapeId, 0)
	ZEND_ARG_OBJ_INFO(0, surfaceMaterial, b3SurfaceMaterial, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3Shape_GetSurfaceMaterial, 0, 1, b3SurfaceMaterial, 0)
	ZEND_ARG_OBJ_INFO(0, shapeId, b3ShapeId, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3Shape_GetMeshMaterialCount arginfo_b3Shape_GetType

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3Shape_SetMeshMaterial, 0, 3, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, shapeId, b3ShapeId, 0)
	ZEND_ARG_OBJ_INFO(0, surfaceMaterial, b3SurfaceMaterial, 0)
	ZEND_ARG_TYPE_INFO(0, index, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3Shape_GetMeshSurfaceMaterial, 0, 2, b3SurfaceMaterial, 0)
	ZEND_ARG_OBJ_INFO(0, shapeId, b3ShapeId, 0)
	ZEND_ARG_TYPE_INFO(0, index, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3Shape_GetFilter, 0, 1, b3Filter, 0)
	ZEND_ARG_OBJ_INFO(0, shapeId, b3ShapeId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3Shape_SetFilter, 0, 3, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, shapeId, b3ShapeId, 0)
	ZEND_ARG_OBJ_INFO(0, filter, b3Filter, 0)
	ZEND_ARG_TYPE_INFO(0, invokeContacts, _IS_BOOL, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3Shape_EnableSensorEvents, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, shapeId, b3ShapeId, 0)
	ZEND_ARG_TYPE_INFO(0, flag, _IS_BOOL, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3Shape_AreSensorEventsEnabled arginfo_b3Shape_IsSensor

#define arginfo_b3Shape_EnableContactEvents arginfo_b3Shape_EnableSensorEvents

#define arginfo_b3Shape_AreContactEventsEnabled arginfo_b3Shape_IsSensor

#define arginfo_b3Shape_EnablePreSolveEvents arginfo_b3Shape_EnableSensorEvents

#define arginfo_b3Shape_ArePreSolveEventsEnabled arginfo_b3Shape_IsSensor

#define arginfo_b3Shape_EnableHitEvents arginfo_b3Shape_EnableSensorEvents

#define arginfo_b3Shape_AreHitEventsEnabled arginfo_b3Shape_IsSensor

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3Shape_RayCast, 0, 3, b3CastOutput, 0)
	ZEND_ARG_OBJ_INFO(0, shapeId, b3ShapeId, 0)
	ZEND_ARG_OBJ_INFO(0, origin, b3Vec3, 0)
	ZEND_ARG_OBJ_INFO(0, translation, b3Vec3, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3Shape_GetSphere, 0, 1, b3Sphere, 0)
	ZEND_ARG_OBJ_INFO(0, shapeId, b3ShapeId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3Shape_GetCapsule, 0, 1, b3Capsule, 0)
	ZEND_ARG_OBJ_INFO(0, shapeId, b3ShapeId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3Shape_GetHull, 0, 1, b3HullData, 1)
	ZEND_ARG_OBJ_INFO(0, shapeId, b3ShapeId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3Shape_GetMesh, 0, 1, b3Mesh, 0)
	ZEND_ARG_OBJ_INFO(0, shapeId, b3ShapeId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3Shape_GetHeightField, 0, 1, b3HeightFieldData, 1)
	ZEND_ARG_OBJ_INFO(0, shapeId, b3ShapeId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3Shape_GetCompound, 0, 1, b3CompoundData, 1)
	ZEND_ARG_OBJ_INFO(0, shapeId, b3ShapeId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3Shape_SetSphere, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, shapeId, b3ShapeId, 0)
	ZEND_ARG_OBJ_INFO(0, sphere, b3Sphere, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3Shape_SetCapsule, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, shapeId, b3ShapeId, 0)
	ZEND_ARG_OBJ_INFO(0, capsule, b3Capsule, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3Shape_SetHull, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, shapeId, b3ShapeId, 0)
	ZEND_ARG_OBJ_INFO(0, hull, b3HullData, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3Shape_SetMesh, 0, 3, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, shapeId, b3ShapeId, 0)
	ZEND_ARG_OBJ_INFO(0, meshData, b3MeshData, 0)
	ZEND_ARG_OBJ_INFO(0, scale, b3Vec3, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3Shape_GetContactCapacity arginfo_b3Shape_GetType

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3Shape_GetContactData, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, shapeId, b3ShapeId, 0)
	ZEND_ARG_TYPE_INFO(1, contactData, IS_ARRAY, 1)
	ZEND_ARG_TYPE_INFO(0, capacity, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3Shape_GetSensorCapacity arginfo_b3Shape_GetType

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3Shape_GetSensorData, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, shapeId, b3ShapeId, 0)
	ZEND_ARG_TYPE_INFO(1, visitorIds, IS_ARRAY, 1)
	ZEND_ARG_TYPE_INFO(0, capacity, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3Shape_GetAABB, 0, 1, b3AABB, 0)
	ZEND_ARG_OBJ_INFO(0, shapeId, b3ShapeId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3Shape_ComputeMassData, 0, 1, b3MassData, 0)
	ZEND_ARG_OBJ_INFO(0, shapeId, b3ShapeId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3Shape_GetClosestPoint, 0, 2, b3Vec3, 0)
	ZEND_ARG_OBJ_INFO(0, shapeId, b3ShapeId, 0)
	ZEND_ARG_OBJ_INFO(0, target, b3Vec3, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3Shape_ApplyWind, 0, 5, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, shapeId, b3ShapeId, 0)
	ZEND_ARG_OBJ_INFO(0, wind, b3Vec3, 0)
	ZEND_ARG_TYPE_INFO(0, drag, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, lift, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, wake, _IS_BOOL, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3Shape_ApplyBuoyancy, 0, 8, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, shapeId, b3ShapeId, 0)
	ZEND_ARG_OBJ_INFO(0, waterNormal, b3Vec3, 0)
	ZEND_ARG_OBJ_INFO(0, waterPosition, b3Vec3, 0)
	ZEND_ARG_TYPE_INFO(0, density, IS_DOUBLE, 0)
	ZEND_ARG_OBJ_INFO(0, waterVelocity, b3Vec3, 0)
	ZEND_ARG_TYPE_INFO(0, linearDrag, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, angularDrag, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, wake, _IS_BOOL, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3DestroyJoint, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b3JointId, 0)
	ZEND_ARG_TYPE_INFO(0, wakeAttached, _IS_BOOL, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3Joint_IsValid, 0, 1, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, id, b3JointId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3Joint_GetType, 0, 1, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b3JointId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3Joint_GetBodyA, 0, 1, b3BodyId, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b3JointId, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3Joint_GetBodyB arginfo_b3Joint_GetBodyA

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3Joint_GetWorld, 0, 1, b3WorldId, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b3JointId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3Joint_SetLocalFrameA, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b3JointId, 0)
	ZEND_ARG_OBJ_INFO(0, localFrame, b3Transform, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3Joint_GetLocalFrameA, 0, 1, b3Transform, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b3JointId, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3Joint_SetLocalFrameB arginfo_b3Joint_SetLocalFrameA

#define arginfo_b3Joint_GetLocalFrameB arginfo_b3Joint_GetLocalFrameA

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3Joint_SetCollideConnected, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b3JointId, 0)
	ZEND_ARG_TYPE_INFO(0, shouldCollide, _IS_BOOL, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3Joint_GetCollideConnected, 0, 1, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b3JointId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3Joint_SetUserData, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b3JointId, 0)
	ZEND_ARG_TYPE_INFO(0, userData, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3Joint_GetUserData, 0, 1, IS_MIXED, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b3JointId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3Joint_WakeBodies, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b3JointId, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3Joint_IsAwake arginfo_b3Joint_GetCollideConnected

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3Joint_GetConstraintForce, 0, 1, b3Vec3, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b3JointId, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3Joint_GetConstraintTorque arginfo_b3Joint_GetConstraintForce

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3Joint_GetLinearSeparation, 0, 1, IS_DOUBLE, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b3JointId, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3Joint_GetAngularSeparation arginfo_b3Joint_GetLinearSeparation

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3Joint_SetConstraintTuning, 0, 3, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b3JointId, 0)
	ZEND_ARG_TYPE_INFO(0, hertz, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, dampingRatio, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3Joint_GetConstraintTuning, 0, 3, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b3JointId, 0)
	ZEND_ARG_TYPE_INFO(1, hertz, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(1, dampingRatio, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3Joint_SetForceThreshold, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b3JointId, 0)
	ZEND_ARG_TYPE_INFO(0, threshold, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3Joint_GetForceThreshold arginfo_b3Joint_GetLinearSeparation

#define arginfo_b3Joint_SetTorqueThreshold arginfo_b3Joint_SetForceThreshold

#define arginfo_b3Joint_GetTorqueThreshold arginfo_b3Joint_GetLinearSeparation

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3CreateParallelJoint, 0, 2, b3JointId, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b3WorldId, 0)
	ZEND_ARG_OBJ_INFO(0, def, b3ParallelJointDef, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3ParallelJoint_SetSpringHertz, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b3JointId, 0)
	ZEND_ARG_TYPE_INFO(0, hertz, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3ParallelJoint_SetSpringDampingRatio, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b3JointId, 0)
	ZEND_ARG_TYPE_INFO(0, dampingRatio, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3ParallelJoint_GetSpringHertz arginfo_b3Joint_GetLinearSeparation

#define arginfo_b3ParallelJoint_GetSpringDampingRatio arginfo_b3Joint_GetLinearSeparation

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3ParallelJoint_SetMaxTorque, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b3JointId, 0)
	ZEND_ARG_TYPE_INFO(0, force, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3ParallelJoint_GetMaxTorque arginfo_b3Joint_GetLinearSeparation

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3CreateMotionLockJoint, 0, 2, b3JointId, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b3WorldId, 0)
	ZEND_ARG_OBJ_INFO(0, def, b3MotionLockJointDef, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3MotionLockJoint_EnableLinearLock, 0, 3, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b3JointId, 0)
	ZEND_ARG_TYPE_INFO(0, axis, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, flag, _IS_BOOL, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3MotionLockJoint_IsLinearLockEnabled, 0, 2, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b3JointId, 0)
	ZEND_ARG_TYPE_INFO(0, axis, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3MotionLockJoint_EnableAngularLock, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b3JointId, 0)
	ZEND_ARG_TYPE_INFO(0, flag, _IS_BOOL, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3MotionLockJoint_IsAngularLockEnabled arginfo_b3Joint_GetCollideConnected

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3CreateDistanceJoint, 0, 2, b3JointId, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b3WorldId, 0)
	ZEND_ARG_OBJ_INFO(0, def, b3DistanceJointDef, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3DistanceJoint_SetLength, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b3JointId, 0)
	ZEND_ARG_TYPE_INFO(0, length, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3DistanceJoint_GetLength arginfo_b3Joint_GetLinearSeparation

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3DistanceJoint_EnableSpring, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b3JointId, 0)
	ZEND_ARG_TYPE_INFO(0, enableSpring, _IS_BOOL, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3DistanceJoint_IsSpringEnabled arginfo_b3Joint_GetCollideConnected

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3DistanceJoint_SetSpringForceRange, 0, 3, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b3JointId, 0)
	ZEND_ARG_TYPE_INFO(0, lowerForce, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, upperForce, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3DistanceJoint_GetSpringForceRange, 0, 3, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b3JointId, 0)
	ZEND_ARG_TYPE_INFO(1, lowerForce, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(1, upperForce, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3DistanceJoint_SetSpringHertz arginfo_b3ParallelJoint_SetSpringHertz

#define arginfo_b3DistanceJoint_SetSpringDampingRatio arginfo_b3ParallelJoint_SetSpringDampingRatio

#define arginfo_b3DistanceJoint_GetSpringHertz arginfo_b3Joint_GetLinearSeparation

#define arginfo_b3DistanceJoint_GetSpringDampingRatio arginfo_b3Joint_GetLinearSeparation

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3DistanceJoint_EnableLimit, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b3JointId, 0)
	ZEND_ARG_TYPE_INFO(0, enableLimit, _IS_BOOL, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3DistanceJoint_IsLimitEnabled arginfo_b3Joint_GetCollideConnected

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3DistanceJoint_SetLengthRange, 0, 3, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b3JointId, 0)
	ZEND_ARG_TYPE_INFO(0, minLength, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, maxLength, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3DistanceJoint_GetMinLength arginfo_b3Joint_GetLinearSeparation

#define arginfo_b3DistanceJoint_GetMaxLength arginfo_b3Joint_GetLinearSeparation

#define arginfo_b3DistanceJoint_GetCurrentLength arginfo_b3Joint_GetLinearSeparation

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3DistanceJoint_EnableMotor, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b3JointId, 0)
	ZEND_ARG_TYPE_INFO(0, enableMotor, _IS_BOOL, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3DistanceJoint_IsMotorEnabled arginfo_b3Joint_GetCollideConnected

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3DistanceJoint_SetMotorSpeed, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b3JointId, 0)
	ZEND_ARG_TYPE_INFO(0, motorSpeed, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3DistanceJoint_GetMotorSpeed arginfo_b3Joint_GetLinearSeparation

#define arginfo_b3DistanceJoint_SetMaxMotorForce arginfo_b3ParallelJoint_SetMaxTorque

#define arginfo_b3DistanceJoint_GetMaxMotorForce arginfo_b3Joint_GetLinearSeparation

#define arginfo_b3DistanceJoint_GetMotorForce arginfo_b3Joint_GetLinearSeparation

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3CreateMotorJoint, 0, 2, b3JointId, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b3WorldId, 0)
	ZEND_ARG_OBJ_INFO(0, def, b3MotorJointDef, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3MotorJoint_SetLinearVelocity, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b3JointId, 0)
	ZEND_ARG_OBJ_INFO(0, velocity, b3Vec3, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3MotorJoint_GetLinearVelocity arginfo_b3Joint_GetConstraintForce

#define arginfo_b3MotorJoint_SetAngularVelocity arginfo_b3MotorJoint_SetLinearVelocity

#define arginfo_b3MotorJoint_GetAngularVelocity arginfo_b3Joint_GetConstraintForce

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3MotorJoint_SetMaxVelocityForce, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b3JointId, 0)
	ZEND_ARG_TYPE_INFO(0, maxForce, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3MotorJoint_GetMaxVelocityForce arginfo_b3Joint_GetLinearSeparation

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3MotorJoint_SetMaxVelocityTorque, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b3JointId, 0)
	ZEND_ARG_TYPE_INFO(0, maxTorque, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3MotorJoint_GetMaxVelocityTorque arginfo_b3Joint_GetLinearSeparation

#define arginfo_b3MotorJoint_SetLinearHertz arginfo_b3ParallelJoint_SetSpringHertz

#define arginfo_b3MotorJoint_GetLinearHertz arginfo_b3Joint_GetLinearSeparation

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3MotorJoint_SetLinearDampingRatio, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b3JointId, 0)
	ZEND_ARG_TYPE_INFO(0, damping, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3MotorJoint_GetLinearDampingRatio arginfo_b3Joint_GetLinearSeparation

#define arginfo_b3MotorJoint_SetAngularHertz arginfo_b3ParallelJoint_SetSpringHertz

#define arginfo_b3MotorJoint_GetAngularHertz arginfo_b3Joint_GetLinearSeparation

#define arginfo_b3MotorJoint_SetAngularDampingRatio arginfo_b3MotorJoint_SetLinearDampingRatio

#define arginfo_b3MotorJoint_GetAngularDampingRatio arginfo_b3Joint_GetLinearSeparation

#define arginfo_b3MotorJoint_SetMaxSpringForce arginfo_b3MotorJoint_SetMaxVelocityForce

#define arginfo_b3MotorJoint_GetMaxSpringForce arginfo_b3Joint_GetLinearSeparation

#define arginfo_b3MotorJoint_SetMaxSpringTorque arginfo_b3MotorJoint_SetMaxVelocityTorque

#define arginfo_b3MotorJoint_GetMaxSpringTorque arginfo_b3Joint_GetLinearSeparation

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3CreateMoverJoint, 0, 2, b3JointId, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b3WorldId, 0)
	ZEND_ARG_OBJ_INFO(0, def, b3MoverJointDef, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3MoverJoint_SetLinearVelocity arginfo_b3MotorJoint_SetLinearVelocity

#define arginfo_b3MoverJoint_GetLinearVelocity arginfo_b3Joint_GetConstraintForce

#define arginfo_b3MoverJoint_SetMaxVelocityForce arginfo_b3MotorJoint_SetMaxVelocityForce

#define arginfo_b3MoverJoint_GetMaxVelocityForce arginfo_b3Joint_GetLinearSeparation

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3CreatePogoJoint, 0, 2, b3JointId, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b3WorldId, 0)
	ZEND_ARG_OBJ_INFO(0, def, b3PogoJointDef, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3PogoJoint_SetRestLength arginfo_b3DistanceJoint_SetLength

#define arginfo_b3PogoJoint_GetRestLength arginfo_b3Joint_GetLinearSeparation

#define arginfo_b3PogoJoint_SetSpringHertz arginfo_b3ParallelJoint_SetSpringHertz

#define arginfo_b3PogoJoint_GetSpringHertz arginfo_b3Joint_GetLinearSeparation

#define arginfo_b3PogoJoint_SetSpringDampingRatio arginfo_b3ParallelJoint_SetSpringDampingRatio

#define arginfo_b3PogoJoint_GetSpringDampingRatio arginfo_b3Joint_GetLinearSeparation

#define arginfo_b3PogoJoint_SetMaxTensionForce arginfo_b3ParallelJoint_SetMaxTorque

#define arginfo_b3PogoJoint_GetMaxTensionForce arginfo_b3Joint_GetLinearSeparation

#define arginfo_b3PogoJoint_SetMaxCompressionForce arginfo_b3ParallelJoint_SetMaxTorque

#define arginfo_b3PogoJoint_GetMaxCompressionForce arginfo_b3Joint_GetLinearSeparation

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3PogoJoint_SetNormal, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b3JointId, 0)
	ZEND_ARG_OBJ_INFO(0, normal, b3Vec3, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3PogoJoint_GetNormal arginfo_b3Joint_GetConstraintForce

#define arginfo_b3PogoJoint_GetCurrentLength arginfo_b3Joint_GetLinearSeparation

#define arginfo_b3PogoJoint_GetCurrentSpeed arginfo_b3Joint_GetLinearSeparation

#define arginfo_b3PogoJoint_GetImpulse arginfo_b3Joint_GetLinearSeparation

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3CreateFilterJoint, 0, 2, b3JointId, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b3WorldId, 0)
	ZEND_ARG_OBJ_INFO(0, def, b3FilterJointDef, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3CreatePrismaticJoint, 0, 2, b3JointId, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b3WorldId, 0)
	ZEND_ARG_OBJ_INFO(0, def, b3PrismaticJointDef, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3PrismaticJoint_EnableSpring arginfo_b3DistanceJoint_EnableSpring

#define arginfo_b3PrismaticJoint_IsSpringEnabled arginfo_b3Joint_GetCollideConnected

#define arginfo_b3PrismaticJoint_SetSpringHertz arginfo_b3ParallelJoint_SetSpringHertz

#define arginfo_b3PrismaticJoint_GetSpringHertz arginfo_b3Joint_GetLinearSeparation

#define arginfo_b3PrismaticJoint_SetSpringDampingRatio arginfo_b3ParallelJoint_SetSpringDampingRatio

#define arginfo_b3PrismaticJoint_GetSpringDampingRatio arginfo_b3Joint_GetLinearSeparation

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3PrismaticJoint_SetTargetTranslation, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b3JointId, 0)
	ZEND_ARG_TYPE_INFO(0, targetTranslation, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3PrismaticJoint_GetTargetTranslation arginfo_b3Joint_GetLinearSeparation

#define arginfo_b3PrismaticJoint_EnableLimit arginfo_b3DistanceJoint_EnableLimit

#define arginfo_b3PrismaticJoint_IsLimitEnabled arginfo_b3Joint_GetCollideConnected

#define arginfo_b3PrismaticJoint_GetLowerLimit arginfo_b3Joint_GetLinearSeparation

#define arginfo_b3PrismaticJoint_GetUpperLimit arginfo_b3Joint_GetLinearSeparation

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3PrismaticJoint_SetLimits, 0, 3, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b3JointId, 0)
	ZEND_ARG_TYPE_INFO(0, lower, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, upper, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3PrismaticJoint_EnableMotor arginfo_b3DistanceJoint_EnableMotor

#define arginfo_b3PrismaticJoint_IsMotorEnabled arginfo_b3Joint_GetCollideConnected

#define arginfo_b3PrismaticJoint_SetMotorSpeed arginfo_b3DistanceJoint_SetMotorSpeed

#define arginfo_b3PrismaticJoint_GetMotorSpeed arginfo_b3Joint_GetLinearSeparation

#define arginfo_b3PrismaticJoint_SetMaxMotorForce arginfo_b3ParallelJoint_SetMaxTorque

#define arginfo_b3PrismaticJoint_GetMaxMotorForce arginfo_b3Joint_GetLinearSeparation

#define arginfo_b3PrismaticJoint_GetMotorForce arginfo_b3Joint_GetLinearSeparation

#define arginfo_b3PrismaticJoint_GetTranslation arginfo_b3Joint_GetLinearSeparation

#define arginfo_b3PrismaticJoint_GetSpeed arginfo_b3Joint_GetLinearSeparation

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3CreateRevoluteJoint, 0, 2, b3JointId, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b3WorldId, 0)
	ZEND_ARG_OBJ_INFO(0, def, b3RevoluteJointDef, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3RevoluteJoint_EnableSpring arginfo_b3DistanceJoint_EnableSpring

#define arginfo_b3RevoluteJoint_IsSpringEnabled arginfo_b3Joint_GetCollideConnected

#define arginfo_b3RevoluteJoint_SetSpringHertz arginfo_b3ParallelJoint_SetSpringHertz

#define arginfo_b3RevoluteJoint_GetSpringHertz arginfo_b3Joint_GetLinearSeparation

#define arginfo_b3RevoluteJoint_SetSpringDampingRatio arginfo_b3ParallelJoint_SetSpringDampingRatio

#define arginfo_b3RevoluteJoint_GetSpringDampingRatio arginfo_b3Joint_GetLinearSeparation

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3RevoluteJoint_SetMaxSpringTorque, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b3JointId, 0)
	ZEND_ARG_TYPE_INFO(0, torque, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3RevoluteJoint_GetMaxSpringTorque arginfo_b3Joint_GetLinearSeparation

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3RevoluteJoint_SetTargetAngle, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b3JointId, 0)
	ZEND_ARG_TYPE_INFO(0, targetRadians, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3RevoluteJoint_GetTargetAngle arginfo_b3Joint_GetLinearSeparation

#define arginfo_b3RevoluteJoint_GetAngle arginfo_b3Joint_GetLinearSeparation

#define arginfo_b3RevoluteJoint_EnableLimit arginfo_b3DistanceJoint_EnableLimit

#define arginfo_b3RevoluteJoint_IsLimitEnabled arginfo_b3Joint_GetCollideConnected

#define arginfo_b3RevoluteJoint_GetLowerLimit arginfo_b3Joint_GetLinearSeparation

#define arginfo_b3RevoluteJoint_GetUpperLimit arginfo_b3Joint_GetLinearSeparation

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3RevoluteJoint_SetLimits, 0, 3, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b3JointId, 0)
	ZEND_ARG_TYPE_INFO(0, lowerLimitRadians, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, upperLimitRadians, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3RevoluteJoint_EnableMotor arginfo_b3DistanceJoint_EnableMotor

#define arginfo_b3RevoluteJoint_IsMotorEnabled arginfo_b3Joint_GetCollideConnected

#define arginfo_b3RevoluteJoint_SetMotorSpeed arginfo_b3DistanceJoint_SetMotorSpeed

#define arginfo_b3RevoluteJoint_GetMotorSpeed arginfo_b3Joint_GetLinearSeparation

#define arginfo_b3RevoluteJoint_GetMotorTorque arginfo_b3Joint_GetLinearSeparation

#define arginfo_b3RevoluteJoint_SetMaxMotorTorque arginfo_b3RevoluteJoint_SetMaxSpringTorque

#define arginfo_b3RevoluteJoint_GetMaxMotorTorque arginfo_b3Joint_GetLinearSeparation

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3CreateSphericalJoint, 0, 2, b3JointId, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b3WorldId, 0)
	ZEND_ARG_OBJ_INFO(0, def, b3SphericalJointDef, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3SphericalJoint_EnableConeLimit arginfo_b3DistanceJoint_EnableLimit

#define arginfo_b3SphericalJoint_IsConeLimitEnabled arginfo_b3Joint_GetCollideConnected

#define arginfo_b3SphericalJoint_GetConeLimit arginfo_b3Joint_GetLinearSeparation

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3SphericalJoint_SetConeLimit, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b3JointId, 0)
	ZEND_ARG_TYPE_INFO(0, angleRadians, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3SphericalJoint_GetConeAngle arginfo_b3Joint_GetLinearSeparation

#define arginfo_b3SphericalJoint_EnableTwistLimit arginfo_b3DistanceJoint_EnableLimit

#define arginfo_b3SphericalJoint_IsTwistLimitEnabled arginfo_b3Joint_GetCollideConnected

#define arginfo_b3SphericalJoint_GetLowerTwistLimit arginfo_b3Joint_GetLinearSeparation

#define arginfo_b3SphericalJoint_GetUpperTwistLimit arginfo_b3Joint_GetLinearSeparation

#define arginfo_b3SphericalJoint_SetTwistLimits arginfo_b3RevoluteJoint_SetLimits

#define arginfo_b3SphericalJoint_GetTwistAngle arginfo_b3Joint_GetLinearSeparation

#define arginfo_b3SphericalJoint_EnableSpring arginfo_b3DistanceJoint_EnableSpring

#define arginfo_b3SphericalJoint_IsSpringEnabled arginfo_b3Joint_GetCollideConnected

#define arginfo_b3SphericalJoint_SetSpringHertz arginfo_b3ParallelJoint_SetSpringHertz

#define arginfo_b3SphericalJoint_GetSpringHertz arginfo_b3Joint_GetLinearSeparation

#define arginfo_b3SphericalJoint_SetSpringDampingRatio arginfo_b3ParallelJoint_SetSpringDampingRatio

#define arginfo_b3SphericalJoint_GetSpringDampingRatio arginfo_b3Joint_GetLinearSeparation

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3SphericalJoint_SetTargetRotation, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b3JointId, 0)
	ZEND_ARG_OBJ_INFO(0, targetRotation, b3Quat, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3SphericalJoint_GetTargetRotation, 0, 1, b3Quat, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b3JointId, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3SphericalJoint_EnableMotor arginfo_b3DistanceJoint_EnableMotor

#define arginfo_b3SphericalJoint_IsMotorEnabled arginfo_b3Joint_GetCollideConnected

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3SphericalJoint_SetMotorVelocity, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b3JointId, 0)
	ZEND_ARG_OBJ_INFO(0, motorVelocity, b3Vec3, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3SphericalJoint_GetMotorVelocity arginfo_b3Joint_GetConstraintForce

#define arginfo_b3SphericalJoint_GetMotorTorque arginfo_b3Joint_GetConstraintForce

#define arginfo_b3SphericalJoint_SetMaxMotorTorque arginfo_b3RevoluteJoint_SetMaxSpringTorque

#define arginfo_b3SphericalJoint_GetMaxMotorTorque arginfo_b3Joint_GetLinearSeparation

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3CreateTireJoint, 0, 2, b3JointId, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b3WorldId, 0)
	ZEND_ARG_OBJ_INFO(0, def, b3TireJointDef, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3TireJoint_SetContact, 0, 3, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b3JointId, 0)
	ZEND_ARG_OBJ_INFO(0, localPointA, b3Vec3, 0)
	ZEND_ARG_OBJ_INFO(0, normal, b3Vec3, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3TireJoint_GetNormal arginfo_b3Joint_GetConstraintForce

#define arginfo_b3TireJoint_SetBrakeForce arginfo_b3ParallelJoint_SetMaxTorque

#define arginfo_b3TireJoint_GetBrakeForce arginfo_b3Joint_GetLinearSeparation

#define arginfo_b3TireJoint_GetSuspensionLength arginfo_b3Joint_GetLinearSeparation

#define arginfo_b3TireJoint_GetNormalForce arginfo_b3Joint_GetLinearSeparation

#define arginfo_b3TireJoint_GetLateralForce arginfo_b3Joint_GetLinearSeparation

#define arginfo_b3TireJoint_GetRollingForce arginfo_b3Joint_GetLinearSeparation

#define arginfo_b3TireJoint_IsSaturated arginfo_b3Joint_GetCollideConnected

#define arginfo_b3TireJoint_GetSuspensionImpulse arginfo_b3Joint_GetLinearSeparation

#define arginfo_b3TireJoint_GetStopImpulse arginfo_b3Joint_GetLinearSeparation

#define arginfo_b3TireJoint_GetLateralImpulse arginfo_b3Joint_GetLinearSeparation

#define arginfo_b3TireJoint_GetRollingImpulse arginfo_b3Joint_GetLinearSeparation

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3CreateWeldJoint, 0, 2, b3JointId, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b3WorldId, 0)
	ZEND_ARG_OBJ_INFO(0, def, b3WeldJointDef, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3WeldJoint_SetLinearHertz arginfo_b3ParallelJoint_SetSpringHertz

#define arginfo_b3WeldJoint_GetLinearHertz arginfo_b3Joint_GetLinearSeparation

#define arginfo_b3WeldJoint_SetLinearDampingRatio arginfo_b3ParallelJoint_SetSpringDampingRatio

#define arginfo_b3WeldJoint_GetLinearDampingRatio arginfo_b3Joint_GetLinearSeparation

#define arginfo_b3WeldJoint_SetAngularHertz arginfo_b3ParallelJoint_SetSpringHertz

#define arginfo_b3WeldJoint_GetAngularHertz arginfo_b3Joint_GetLinearSeparation

#define arginfo_b3WeldJoint_SetAngularDampingRatio arginfo_b3ParallelJoint_SetSpringDampingRatio

#define arginfo_b3WeldJoint_GetAngularDampingRatio arginfo_b3Joint_GetLinearSeparation

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3CreateWheelJoint, 0, 2, b3JointId, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b3WorldId, 0)
	ZEND_ARG_OBJ_INFO(0, def, b3WheelJointDef, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3WheelJoint_EnableSuspension arginfo_b3MotionLockJoint_EnableAngularLock

#define arginfo_b3WheelJoint_IsSuspensionEnabled arginfo_b3Joint_GetCollideConnected

#define arginfo_b3WheelJoint_SetSuspensionHertz arginfo_b3ParallelJoint_SetSpringHertz

#define arginfo_b3WheelJoint_GetSuspensionHertz arginfo_b3Joint_GetLinearSeparation

#define arginfo_b3WheelJoint_SetSuspensionDampingRatio arginfo_b3ParallelJoint_SetSpringDampingRatio

#define arginfo_b3WheelJoint_GetSuspensionDampingRatio arginfo_b3Joint_GetLinearSeparation

#define arginfo_b3WheelJoint_EnableSuspensionLimit arginfo_b3MotionLockJoint_EnableAngularLock

#define arginfo_b3WheelJoint_IsSuspensionLimitEnabled arginfo_b3Joint_GetCollideConnected

#define arginfo_b3WheelJoint_GetLowerSuspensionLimit arginfo_b3Joint_GetLinearSeparation

#define arginfo_b3WheelJoint_GetUpperSuspensionLimit arginfo_b3Joint_GetLinearSeparation

#define arginfo_b3WheelJoint_SetSuspensionLimits arginfo_b3PrismaticJoint_SetLimits

#define arginfo_b3WheelJoint_EnableSpinMotor arginfo_b3MotionLockJoint_EnableAngularLock

#define arginfo_b3WheelJoint_IsSpinMotorEnabled arginfo_b3Joint_GetCollideConnected

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3WheelJoint_SetSpinMotorSpeed, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b3JointId, 0)
	ZEND_ARG_TYPE_INFO(0, speed, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3WheelJoint_GetSpinMotorSpeed arginfo_b3Joint_GetLinearSeparation

#define arginfo_b3WheelJoint_SetMaxSpinTorque arginfo_b3RevoluteJoint_SetMaxSpringTorque

#define arginfo_b3WheelJoint_GetMaxSpinTorque arginfo_b3Joint_GetLinearSeparation

#define arginfo_b3WheelJoint_GetSpinSpeed arginfo_b3Joint_GetLinearSeparation

#define arginfo_b3WheelJoint_GetSpinTorque arginfo_b3Joint_GetLinearSeparation

#define arginfo_b3WheelJoint_EnableSteering arginfo_b3MotionLockJoint_EnableAngularLock

#define arginfo_b3WheelJoint_IsSteeringEnabled arginfo_b3Joint_GetCollideConnected

#define arginfo_b3WheelJoint_SetSteeringHertz arginfo_b3ParallelJoint_SetSpringHertz

#define arginfo_b3WheelJoint_GetSteeringHertz arginfo_b3Joint_GetLinearSeparation

#define arginfo_b3WheelJoint_SetSteeringDampingRatio arginfo_b3ParallelJoint_SetSpringDampingRatio

#define arginfo_b3WheelJoint_GetSteeringDampingRatio arginfo_b3Joint_GetLinearSeparation

#define arginfo_b3WheelJoint_SetMaxSteeringTorque arginfo_b3RevoluteJoint_SetMaxSpringTorque

#define arginfo_b3WheelJoint_GetMaxSteeringTorque arginfo_b3Joint_GetLinearSeparation

#define arginfo_b3WheelJoint_EnableSteeringLimit arginfo_b3MotionLockJoint_EnableAngularLock

#define arginfo_b3WheelJoint_IsSteeringLimitEnabled arginfo_b3Joint_GetCollideConnected

#define arginfo_b3WheelJoint_GetLowerSteeringLimit arginfo_b3Joint_GetLinearSeparation

#define arginfo_b3WheelJoint_GetUpperSteeringLimit arginfo_b3Joint_GetLinearSeparation

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3WheelJoint_SetSteeringLimits, 0, 3, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b3JointId, 0)
	ZEND_ARG_TYPE_INFO(0, lowerRadians, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, upperRadians, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3WheelJoint_SetTargetSteeringAngle, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b3JointId, 0)
	ZEND_ARG_TYPE_INFO(0, radians, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3WheelJoint_GetTargetSteeringAngle arginfo_b3Joint_GetLinearSeparation

#define arginfo_b3WheelJoint_GetSteeringAngle arginfo_b3Joint_GetLinearSeparation

#define arginfo_b3WheelJoint_GetSteeringTorque arginfo_b3Joint_GetLinearSeparation

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3Contact_IsValid, 0, 1, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, id, b3ContactId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3Contact_GetData, 0, 1, b3ContactData, 0)
	ZEND_ARG_OBJ_INFO(0, contactId, b3ContactId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3RecPlayerInfo___construct, 0, 0, 0)
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, frameCount, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, workerCount, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, timeStep, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, subStepCount, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, lengthScale, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, bounds, b3AABB, 0, "new b3AABB()")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3RecQueryInfo___construct, 0, 0, 0)
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, type, IS_LONG, 0, "0")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, filter, b3QueryFilter, 0, "new b3QueryFilter()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, aabb, b3AABB, 0, "new b3AABB()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, origin, b3Vec3, 0, "new b3Vec3()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, translation, b3Vec3, 0, "new b3Vec3()")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, hitCount, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, key, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, id, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, name, IS_STRING, 1, "null")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3RecQueryHit___construct, 0, 0, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, shape, b3ShapeId, 0, "new b3ShapeId()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, point, b3Vec3, 0, "new b3Vec3()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, normal, b3Vec3, 0, "new b3Vec3()")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, fraction, IS_DOUBLE, 0, "0.0")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3Recording___construct, 0, 0, 0)
ZEND_END_ARG_INFO()

#define arginfo_class_b3RecPlayer___construct arginfo_class_b3Recording___construct

ZEND_FUNCTION(b3CreateWorld);
ZEND_FUNCTION(b3DestroyWorld);
ZEND_FUNCTION(b3GetWorldCount);
ZEND_FUNCTION(b3GetMaxWorldCount);
ZEND_FUNCTION(b3World_IsValid);
ZEND_FUNCTION(b3World_Step);
ZEND_FUNCTION(b3World_BeginStep);
ZEND_FUNCTION(b3World_ContinueStep);
ZEND_FUNCTION(b3World_Draw);
ZEND_FUNCTION(b3World_GetBounds);
ZEND_FUNCTION(b3World_GetBodyEvents);
ZEND_FUNCTION(b3World_GetSensorEvents);
ZEND_FUNCTION(b3World_GetContactEvents);
ZEND_FUNCTION(b3World_GetJointEvents);
ZEND_FUNCTION(b3World_OverlapAABB);
ZEND_FUNCTION(b3World_OverlapShape);
ZEND_FUNCTION(b3World_CastRay);
ZEND_FUNCTION(b3World_CastRayClosest);
ZEND_FUNCTION(b3World_CastShape);
ZEND_FUNCTION(b3World_OverlapAABB_Static);
ZEND_FUNCTION(b3World_OverlapShape_Static);
ZEND_FUNCTION(b3World_CastRay_Static);
ZEND_FUNCTION(b3World_CastShape_Static);
ZEND_FUNCTION(b3World_CastMover);
ZEND_FUNCTION(b3World_CollideMover);
ZEND_FUNCTION(b3World_EnableSleeping);
ZEND_FUNCTION(b3World_IsSleepingEnabled);
ZEND_FUNCTION(b3World_EnableContinuous);
ZEND_FUNCTION(b3World_IsContinuousEnabled);
ZEND_FUNCTION(b3World_SetRestitutionThreshold);
ZEND_FUNCTION(b3World_GetRestitutionThreshold);
ZEND_FUNCTION(b3World_SetRestitutionIterations);
ZEND_FUNCTION(b3World_GetRestitutionIterations);
ZEND_FUNCTION(b3World_EnableRestitutionPropagation);
ZEND_FUNCTION(b3World_IsRestitutionPropagationEnabled);
ZEND_FUNCTION(b3World_SetHitEventThreshold);
ZEND_FUNCTION(b3World_GetHitEventThreshold);
ZEND_FUNCTION(b3World_SetCustomFilterCallback);
ZEND_FUNCTION(b3World_SetPreSolveCallback);
ZEND_FUNCTION(b3World_SetGravity);
ZEND_FUNCTION(b3World_GetGravity);
ZEND_FUNCTION(b3World_Explode);
ZEND_FUNCTION(b3World_SetContactTuning);
ZEND_FUNCTION(b3World_SetContactRecycleDistance);
ZEND_FUNCTION(b3World_GetContactRecycleDistance);
ZEND_FUNCTION(b3World_SetMaximumLinearSpeed);
ZEND_FUNCTION(b3World_GetMaximumLinearSpeed);
ZEND_FUNCTION(b3World_SetIsotropicInertiaTolerance);
ZEND_FUNCTION(b3World_GetIsotropicInertiaTolerance);
ZEND_FUNCTION(b3World_EnableWarmStarting);
ZEND_FUNCTION(b3World_IsWarmStartingEnabled);
ZEND_FUNCTION(b3World_EnableSSE2Fallback);
ZEND_FUNCTION(b3World_GetAwakeBodyCount);
ZEND_FUNCTION(b3World_GetProfile);
ZEND_FUNCTION(b3World_GetCounters);
ZEND_FUNCTION(b3World_GetMaxCapacity);
ZEND_FUNCTION(b3World_SetUserData);
ZEND_FUNCTION(b3World_GetUserData);
ZEND_FUNCTION(b3World_SetFrictionCallback);
ZEND_FUNCTION(b3World_SetRestitutionCallback);
ZEND_FUNCTION(b3World_SetWorkerCount);
ZEND_FUNCTION(b3World_GetWorkerCount);
ZEND_FUNCTION(b3World_DumpMemoryStats);
ZEND_FUNCTION(b3World_DumpShapeBounds);
ZEND_FUNCTION(b3World_EnableSpeculative);
ZEND_FUNCTION(b3CreateRecording);
ZEND_FUNCTION(b3DestroyRecording);
ZEND_FUNCTION(b3Recording_GetData);
ZEND_FUNCTION(b3Recording_GetSize);
ZEND_FUNCTION(b3World_StartRecording);
ZEND_FUNCTION(b3World_StopRecording);
ZEND_FUNCTION(b3SaveRecordingToFile);
ZEND_FUNCTION(b3LoadRecordingFromFile);
ZEND_FUNCTION(b3ValidateReplay);
ZEND_FUNCTION(b3CreatePlayer);
ZEND_FUNCTION(b3DestroyPlayer);
ZEND_FUNCTION(b3RecPlayer_StepFrame);
ZEND_FUNCTION(b3RecPlayer_SubStepFrame);
ZEND_FUNCTION(b3RecPlayer_Restart);
ZEND_FUNCTION(b3RecPlayer_SeekFrame);
ZEND_FUNCTION(b3RecPlayer_GetWorldId);
ZEND_FUNCTION(b3RecPlayer_GetFrame);
ZEND_FUNCTION(b3RecPlayer_GetFrameCount);
ZEND_FUNCTION(b3RecPlayer_IsAtEnd);
ZEND_FUNCTION(b3RecPlayer_IsAtPreStep);
ZEND_FUNCTION(b3RecPlayer_HasDiverged);
ZEND_FUNCTION(b3RecPlayer_GetInfo);
ZEND_FUNCTION(b3RecPlayer_GetDivergeFrame);
ZEND_FUNCTION(b3RecPlayer_SetWorkerCount);
ZEND_FUNCTION(b3RecPlayer_SetKeyframePolicy);
ZEND_FUNCTION(b3RecPlayer_GetKeyframeBudget);
ZEND_FUNCTION(b3RecPlayer_GetKeyframeMinInterval);
ZEND_FUNCTION(b3RecPlayer_GetKeyframeInterval);
ZEND_FUNCTION(b3RecPlayer_GetKeyframeBytes);
ZEND_FUNCTION(b3RecPlayer_GetBodyCount);
ZEND_FUNCTION(b3RecPlayer_GetBodyId);
ZEND_FUNCTION(b3RecPlayer_SetDebugShapeCallbacks);
ZEND_FUNCTION(b3RecPlayer_DrawFrameQueries);
ZEND_FUNCTION(b3RecPlayer_GetFrameQueryCount);
ZEND_FUNCTION(b3RecPlayer_GetFrameQuery);
ZEND_FUNCTION(b3RecPlayer_GetFrameQueryHit);
ZEND_FUNCTION(b3CreateBody);
ZEND_FUNCTION(b3DestroyBody);
ZEND_FUNCTION(b3Body_IsValid);
ZEND_FUNCTION(b3Body_GetType);
ZEND_FUNCTION(b3Body_SetType);
ZEND_FUNCTION(b3Body_SetName);
ZEND_FUNCTION(b3Body_GetName);
ZEND_FUNCTION(b3Body_SetUserData);
ZEND_FUNCTION(b3Body_GetUserData);
ZEND_FUNCTION(b3Body_GetPosition);
ZEND_FUNCTION(b3Body_GetRotation);
ZEND_FUNCTION(b3Body_GetTransform);
ZEND_FUNCTION(b3Body_SetTransform);
ZEND_FUNCTION(b3Body_GetLocalPoint);
ZEND_FUNCTION(b3Body_GetWorldPoint);
ZEND_FUNCTION(b3Body_GetLocalVector);
ZEND_FUNCTION(b3Body_GetWorldVector);
ZEND_FUNCTION(b3Body_GetLinearVelocity);
ZEND_FUNCTION(b3Body_GetAngularVelocity);
ZEND_FUNCTION(b3Body_SetLinearVelocity);
ZEND_FUNCTION(b3Body_SetAngularVelocity);
ZEND_FUNCTION(b3Body_SetTargetTransform);
ZEND_FUNCTION(b3Body_GetLocalPointVelocity);
ZEND_FUNCTION(b3Body_GetWorldPointVelocity);
ZEND_FUNCTION(b3Body_ApplyForce);
ZEND_FUNCTION(b3Body_ApplyForceToCenter);
ZEND_FUNCTION(b3Body_ApplyTorque);
ZEND_FUNCTION(b3Body_ApplyLinearImpulse);
ZEND_FUNCTION(b3Body_ApplyLinearImpulseToCenter);
ZEND_FUNCTION(b3Body_ApplyAngularImpulse);
ZEND_FUNCTION(b3Body_GetMass);
ZEND_FUNCTION(b3Body_GetLocalRotationalInertia);
ZEND_FUNCTION(b3Body_GetInverseMass);
ZEND_FUNCTION(b3Body_GetWorldInverseRotationalInertia);
ZEND_FUNCTION(b3Body_GetLocalCenter);
ZEND_FUNCTION(b3Body_GetWorldCenter);
ZEND_FUNCTION(b3Body_SetMassData);
ZEND_FUNCTION(b3Body_GetMassData);
ZEND_FUNCTION(b3Body_ApplyMassFromShapes);
ZEND_FUNCTION(b3Body_SetLinearDamping);
ZEND_FUNCTION(b3Body_GetLinearDamping);
ZEND_FUNCTION(b3Body_SetAngularDamping);
ZEND_FUNCTION(b3Body_GetAngularDamping);
ZEND_FUNCTION(b3Body_SetGravityScale);
ZEND_FUNCTION(b3Body_GetGravityScale);
ZEND_FUNCTION(b3Body_IsAwake);
ZEND_FUNCTION(b3Body_SetAwake);
ZEND_FUNCTION(b3Body_EnableSleep);
ZEND_FUNCTION(b3Body_IsSleepEnabled);
ZEND_FUNCTION(b3Body_SetSleepThreshold);
ZEND_FUNCTION(b3Body_GetSleepThreshold);
ZEND_FUNCTION(b3Body_SetSafetyFactor);
ZEND_FUNCTION(b3Body_GetSafetyFactor);
ZEND_FUNCTION(b3Body_IsEnabled);
ZEND_FUNCTION(b3Body_Disable);
ZEND_FUNCTION(b3Body_Enable);
ZEND_FUNCTION(b3Body_SetFixedRotation);
ZEND_FUNCTION(b3Body_IsFixedRotation);
ZEND_FUNCTION(b3Body_SetBullet);
ZEND_FUNCTION(b3Body_IsBullet);
ZEND_FUNCTION(b3Body_AllowFastRotation);
ZEND_FUNCTION(b3Body_IsFastRotationAllowed);
ZEND_FUNCTION(b3Body_EnableContactRecycling);
ZEND_FUNCTION(b3Body_IsContactRecyclingEnabled);
ZEND_FUNCTION(b3Body_EnableHitEvents);
ZEND_FUNCTION(b3Body_GetWorld);
ZEND_FUNCTION(b3Body_GetShapeCount);
ZEND_FUNCTION(b3Body_GetShapes);
ZEND_FUNCTION(b3Body_GetJointCount);
ZEND_FUNCTION(b3Body_GetJoints);
ZEND_FUNCTION(b3Body_GetContactCapacity);
ZEND_FUNCTION(b3Body_GetContactData);
ZEND_FUNCTION(b3Body_ComputeAABB);
ZEND_FUNCTION(b3Body_GetMinExtent);
ZEND_FUNCTION(b3Body_GetMaxExtent);
ZEND_FUNCTION(b3Body_GetMaxExtentOrigin);
ZEND_FUNCTION(b3Body_GetClosestPoint);
ZEND_FUNCTION(b3Body_CastRay);
ZEND_FUNCTION(b3Body_CastShape);
ZEND_FUNCTION(b3Body_OverlapShape);
ZEND_FUNCTION(b3Body_CollideMover);
ZEND_FUNCTION(b3Body_TimeOfImpactMover);
ZEND_FUNCTION(b3CreateSphereShape);
ZEND_FUNCTION(b3CreateCapsuleShape);
ZEND_FUNCTION(b3CreateHullShape);
ZEND_FUNCTION(b3CreateTransformedHullShape);
ZEND_FUNCTION(b3CreateMeshShape);
ZEND_FUNCTION(b3CreateHeightFieldShape);
ZEND_FUNCTION(b3CreateBakedCompoundShape);
ZEND_FUNCTION(b3DestroyShape);
ZEND_FUNCTION(b3Shape_IsValid);
ZEND_FUNCTION(b3Shape_GetType);
ZEND_FUNCTION(b3Shape_GetBody);
ZEND_FUNCTION(b3Shape_GetWorld);
ZEND_FUNCTION(b3Shape_IsSensor);
ZEND_FUNCTION(b3Shape_SetName);
ZEND_FUNCTION(b3Shape_GetName);
ZEND_FUNCTION(b3Shape_SetUserData);
ZEND_FUNCTION(b3Shape_GetUserData);
ZEND_FUNCTION(b3Shape_SetDensity);
ZEND_FUNCTION(b3Shape_GetDensity);
ZEND_FUNCTION(b3Shape_SetFriction);
ZEND_FUNCTION(b3Shape_GetFriction);
ZEND_FUNCTION(b3Shape_SetRestitution);
ZEND_FUNCTION(b3Shape_GetRestitution);
ZEND_FUNCTION(b3Shape_SetSurfaceMaterial);
ZEND_FUNCTION(b3Shape_GetSurfaceMaterial);
ZEND_FUNCTION(b3Shape_GetMeshMaterialCount);
ZEND_FUNCTION(b3Shape_SetMeshMaterial);
ZEND_FUNCTION(b3Shape_GetMeshSurfaceMaterial);
ZEND_FUNCTION(b3Shape_GetFilter);
ZEND_FUNCTION(b3Shape_SetFilter);
ZEND_FUNCTION(b3Shape_EnableSensorEvents);
ZEND_FUNCTION(b3Shape_AreSensorEventsEnabled);
ZEND_FUNCTION(b3Shape_EnableContactEvents);
ZEND_FUNCTION(b3Shape_AreContactEventsEnabled);
ZEND_FUNCTION(b3Shape_EnablePreSolveEvents);
ZEND_FUNCTION(b3Shape_ArePreSolveEventsEnabled);
ZEND_FUNCTION(b3Shape_EnableHitEvents);
ZEND_FUNCTION(b3Shape_AreHitEventsEnabled);
ZEND_FUNCTION(b3Shape_RayCast);
ZEND_FUNCTION(b3Shape_GetSphere);
ZEND_FUNCTION(b3Shape_GetCapsule);
ZEND_FUNCTION(b3Shape_GetHull);
ZEND_FUNCTION(b3Shape_GetMesh);
ZEND_FUNCTION(b3Shape_GetHeightField);
ZEND_FUNCTION(b3Shape_GetCompound);
ZEND_FUNCTION(b3Shape_SetSphere);
ZEND_FUNCTION(b3Shape_SetCapsule);
ZEND_FUNCTION(b3Shape_SetHull);
ZEND_FUNCTION(b3Shape_SetMesh);
ZEND_FUNCTION(b3Shape_GetContactCapacity);
ZEND_FUNCTION(b3Shape_GetContactData);
ZEND_FUNCTION(b3Shape_GetSensorCapacity);
ZEND_FUNCTION(b3Shape_GetSensorData);
ZEND_FUNCTION(b3Shape_GetAABB);
ZEND_FUNCTION(b3Shape_ComputeMassData);
ZEND_FUNCTION(b3Shape_GetClosestPoint);
ZEND_FUNCTION(b3Shape_ApplyWind);
ZEND_FUNCTION(b3Shape_ApplyBuoyancy);
ZEND_FUNCTION(b3DestroyJoint);
ZEND_FUNCTION(b3Joint_IsValid);
ZEND_FUNCTION(b3Joint_GetType);
ZEND_FUNCTION(b3Joint_GetBodyA);
ZEND_FUNCTION(b3Joint_GetBodyB);
ZEND_FUNCTION(b3Joint_GetWorld);
ZEND_FUNCTION(b3Joint_SetLocalFrameA);
ZEND_FUNCTION(b3Joint_GetLocalFrameA);
ZEND_FUNCTION(b3Joint_SetLocalFrameB);
ZEND_FUNCTION(b3Joint_GetLocalFrameB);
ZEND_FUNCTION(b3Joint_SetCollideConnected);
ZEND_FUNCTION(b3Joint_GetCollideConnected);
ZEND_FUNCTION(b3Joint_SetUserData);
ZEND_FUNCTION(b3Joint_GetUserData);
ZEND_FUNCTION(b3Joint_WakeBodies);
ZEND_FUNCTION(b3Joint_IsAwake);
ZEND_FUNCTION(b3Joint_GetConstraintForce);
ZEND_FUNCTION(b3Joint_GetConstraintTorque);
ZEND_FUNCTION(b3Joint_GetLinearSeparation);
ZEND_FUNCTION(b3Joint_GetAngularSeparation);
ZEND_FUNCTION(b3Joint_SetConstraintTuning);
ZEND_FUNCTION(b3Joint_GetConstraintTuning);
ZEND_FUNCTION(b3Joint_SetForceThreshold);
ZEND_FUNCTION(b3Joint_GetForceThreshold);
ZEND_FUNCTION(b3Joint_SetTorqueThreshold);
ZEND_FUNCTION(b3Joint_GetTorqueThreshold);
ZEND_FUNCTION(b3CreateParallelJoint);
ZEND_FUNCTION(b3ParallelJoint_SetSpringHertz);
ZEND_FUNCTION(b3ParallelJoint_SetSpringDampingRatio);
ZEND_FUNCTION(b3ParallelJoint_GetSpringHertz);
ZEND_FUNCTION(b3ParallelJoint_GetSpringDampingRatio);
ZEND_FUNCTION(b3ParallelJoint_SetMaxTorque);
ZEND_FUNCTION(b3ParallelJoint_GetMaxTorque);
ZEND_FUNCTION(b3CreateMotionLockJoint);
ZEND_FUNCTION(b3MotionLockJoint_EnableLinearLock);
ZEND_FUNCTION(b3MotionLockJoint_IsLinearLockEnabled);
ZEND_FUNCTION(b3MotionLockJoint_EnableAngularLock);
ZEND_FUNCTION(b3MotionLockJoint_IsAngularLockEnabled);
ZEND_FUNCTION(b3CreateDistanceJoint);
ZEND_FUNCTION(b3DistanceJoint_SetLength);
ZEND_FUNCTION(b3DistanceJoint_GetLength);
ZEND_FUNCTION(b3DistanceJoint_EnableSpring);
ZEND_FUNCTION(b3DistanceJoint_IsSpringEnabled);
ZEND_FUNCTION(b3DistanceJoint_SetSpringForceRange);
ZEND_FUNCTION(b3DistanceJoint_GetSpringForceRange);
ZEND_FUNCTION(b3DistanceJoint_SetSpringHertz);
ZEND_FUNCTION(b3DistanceJoint_SetSpringDampingRatio);
ZEND_FUNCTION(b3DistanceJoint_GetSpringHertz);
ZEND_FUNCTION(b3DistanceJoint_GetSpringDampingRatio);
ZEND_FUNCTION(b3DistanceJoint_EnableLimit);
ZEND_FUNCTION(b3DistanceJoint_IsLimitEnabled);
ZEND_FUNCTION(b3DistanceJoint_SetLengthRange);
ZEND_FUNCTION(b3DistanceJoint_GetMinLength);
ZEND_FUNCTION(b3DistanceJoint_GetMaxLength);
ZEND_FUNCTION(b3DistanceJoint_GetCurrentLength);
ZEND_FUNCTION(b3DistanceJoint_EnableMotor);
ZEND_FUNCTION(b3DistanceJoint_IsMotorEnabled);
ZEND_FUNCTION(b3DistanceJoint_SetMotorSpeed);
ZEND_FUNCTION(b3DistanceJoint_GetMotorSpeed);
ZEND_FUNCTION(b3DistanceJoint_SetMaxMotorForce);
ZEND_FUNCTION(b3DistanceJoint_GetMaxMotorForce);
ZEND_FUNCTION(b3DistanceJoint_GetMotorForce);
ZEND_FUNCTION(b3CreateMotorJoint);
ZEND_FUNCTION(b3MotorJoint_SetLinearVelocity);
ZEND_FUNCTION(b3MotorJoint_GetLinearVelocity);
ZEND_FUNCTION(b3MotorJoint_SetAngularVelocity);
ZEND_FUNCTION(b3MotorJoint_GetAngularVelocity);
ZEND_FUNCTION(b3MotorJoint_SetMaxVelocityForce);
ZEND_FUNCTION(b3MotorJoint_GetMaxVelocityForce);
ZEND_FUNCTION(b3MotorJoint_SetMaxVelocityTorque);
ZEND_FUNCTION(b3MotorJoint_GetMaxVelocityTorque);
ZEND_FUNCTION(b3MotorJoint_SetLinearHertz);
ZEND_FUNCTION(b3MotorJoint_GetLinearHertz);
ZEND_FUNCTION(b3MotorJoint_SetLinearDampingRatio);
ZEND_FUNCTION(b3MotorJoint_GetLinearDampingRatio);
ZEND_FUNCTION(b3MotorJoint_SetAngularHertz);
ZEND_FUNCTION(b3MotorJoint_GetAngularHertz);
ZEND_FUNCTION(b3MotorJoint_SetAngularDampingRatio);
ZEND_FUNCTION(b3MotorJoint_GetAngularDampingRatio);
ZEND_FUNCTION(b3MotorJoint_SetMaxSpringForce);
ZEND_FUNCTION(b3MotorJoint_GetMaxSpringForce);
ZEND_FUNCTION(b3MotorJoint_SetMaxSpringTorque);
ZEND_FUNCTION(b3MotorJoint_GetMaxSpringTorque);
ZEND_FUNCTION(b3CreateMoverJoint);
ZEND_FUNCTION(b3MoverJoint_SetLinearVelocity);
ZEND_FUNCTION(b3MoverJoint_GetLinearVelocity);
ZEND_FUNCTION(b3MoverJoint_SetMaxVelocityForce);
ZEND_FUNCTION(b3MoverJoint_GetMaxVelocityForce);
ZEND_FUNCTION(b3CreatePogoJoint);
ZEND_FUNCTION(b3PogoJoint_SetRestLength);
ZEND_FUNCTION(b3PogoJoint_GetRestLength);
ZEND_FUNCTION(b3PogoJoint_SetSpringHertz);
ZEND_FUNCTION(b3PogoJoint_GetSpringHertz);
ZEND_FUNCTION(b3PogoJoint_SetSpringDampingRatio);
ZEND_FUNCTION(b3PogoJoint_GetSpringDampingRatio);
ZEND_FUNCTION(b3PogoJoint_SetMaxTensionForce);
ZEND_FUNCTION(b3PogoJoint_GetMaxTensionForce);
ZEND_FUNCTION(b3PogoJoint_SetMaxCompressionForce);
ZEND_FUNCTION(b3PogoJoint_GetMaxCompressionForce);
ZEND_FUNCTION(b3PogoJoint_SetNormal);
ZEND_FUNCTION(b3PogoJoint_GetNormal);
ZEND_FUNCTION(b3PogoJoint_GetCurrentLength);
ZEND_FUNCTION(b3PogoJoint_GetCurrentSpeed);
ZEND_FUNCTION(b3PogoJoint_GetImpulse);
ZEND_FUNCTION(b3CreateFilterJoint);
ZEND_FUNCTION(b3CreatePrismaticJoint);
ZEND_FUNCTION(b3PrismaticJoint_EnableSpring);
ZEND_FUNCTION(b3PrismaticJoint_IsSpringEnabled);
ZEND_FUNCTION(b3PrismaticJoint_SetSpringHertz);
ZEND_FUNCTION(b3PrismaticJoint_GetSpringHertz);
ZEND_FUNCTION(b3PrismaticJoint_SetSpringDampingRatio);
ZEND_FUNCTION(b3PrismaticJoint_GetSpringDampingRatio);
ZEND_FUNCTION(b3PrismaticJoint_SetTargetTranslation);
ZEND_FUNCTION(b3PrismaticJoint_GetTargetTranslation);
ZEND_FUNCTION(b3PrismaticJoint_EnableLimit);
ZEND_FUNCTION(b3PrismaticJoint_IsLimitEnabled);
ZEND_FUNCTION(b3PrismaticJoint_GetLowerLimit);
ZEND_FUNCTION(b3PrismaticJoint_GetUpperLimit);
ZEND_FUNCTION(b3PrismaticJoint_SetLimits);
ZEND_FUNCTION(b3PrismaticJoint_EnableMotor);
ZEND_FUNCTION(b3PrismaticJoint_IsMotorEnabled);
ZEND_FUNCTION(b3PrismaticJoint_SetMotorSpeed);
ZEND_FUNCTION(b3PrismaticJoint_GetMotorSpeed);
ZEND_FUNCTION(b3PrismaticJoint_SetMaxMotorForce);
ZEND_FUNCTION(b3PrismaticJoint_GetMaxMotorForce);
ZEND_FUNCTION(b3PrismaticJoint_GetMotorForce);
ZEND_FUNCTION(b3PrismaticJoint_GetTranslation);
ZEND_FUNCTION(b3PrismaticJoint_GetSpeed);
ZEND_FUNCTION(b3CreateRevoluteJoint);
ZEND_FUNCTION(b3RevoluteJoint_EnableSpring);
ZEND_FUNCTION(b3RevoluteJoint_IsSpringEnabled);
ZEND_FUNCTION(b3RevoluteJoint_SetSpringHertz);
ZEND_FUNCTION(b3RevoluteJoint_GetSpringHertz);
ZEND_FUNCTION(b3RevoluteJoint_SetSpringDampingRatio);
ZEND_FUNCTION(b3RevoluteJoint_GetSpringDampingRatio);
ZEND_FUNCTION(b3RevoluteJoint_SetMaxSpringTorque);
ZEND_FUNCTION(b3RevoluteJoint_GetMaxSpringTorque);
ZEND_FUNCTION(b3RevoluteJoint_SetTargetAngle);
ZEND_FUNCTION(b3RevoluteJoint_GetTargetAngle);
ZEND_FUNCTION(b3RevoluteJoint_GetAngle);
ZEND_FUNCTION(b3RevoluteJoint_EnableLimit);
ZEND_FUNCTION(b3RevoluteJoint_IsLimitEnabled);
ZEND_FUNCTION(b3RevoluteJoint_GetLowerLimit);
ZEND_FUNCTION(b3RevoluteJoint_GetUpperLimit);
ZEND_FUNCTION(b3RevoluteJoint_SetLimits);
ZEND_FUNCTION(b3RevoluteJoint_EnableMotor);
ZEND_FUNCTION(b3RevoluteJoint_IsMotorEnabled);
ZEND_FUNCTION(b3RevoluteJoint_SetMotorSpeed);
ZEND_FUNCTION(b3RevoluteJoint_GetMotorSpeed);
ZEND_FUNCTION(b3RevoluteJoint_GetMotorTorque);
ZEND_FUNCTION(b3RevoluteJoint_SetMaxMotorTorque);
ZEND_FUNCTION(b3RevoluteJoint_GetMaxMotorTorque);
ZEND_FUNCTION(b3CreateSphericalJoint);
ZEND_FUNCTION(b3SphericalJoint_EnableConeLimit);
ZEND_FUNCTION(b3SphericalJoint_IsConeLimitEnabled);
ZEND_FUNCTION(b3SphericalJoint_GetConeLimit);
ZEND_FUNCTION(b3SphericalJoint_SetConeLimit);
ZEND_FUNCTION(b3SphericalJoint_GetConeAngle);
ZEND_FUNCTION(b3SphericalJoint_EnableTwistLimit);
ZEND_FUNCTION(b3SphericalJoint_IsTwistLimitEnabled);
ZEND_FUNCTION(b3SphericalJoint_GetLowerTwistLimit);
ZEND_FUNCTION(b3SphericalJoint_GetUpperTwistLimit);
ZEND_FUNCTION(b3SphericalJoint_SetTwistLimits);
ZEND_FUNCTION(b3SphericalJoint_GetTwistAngle);
ZEND_FUNCTION(b3SphericalJoint_EnableSpring);
ZEND_FUNCTION(b3SphericalJoint_IsSpringEnabled);
ZEND_FUNCTION(b3SphericalJoint_SetSpringHertz);
ZEND_FUNCTION(b3SphericalJoint_GetSpringHertz);
ZEND_FUNCTION(b3SphericalJoint_SetSpringDampingRatio);
ZEND_FUNCTION(b3SphericalJoint_GetSpringDampingRatio);
ZEND_FUNCTION(b3SphericalJoint_SetTargetRotation);
ZEND_FUNCTION(b3SphericalJoint_GetTargetRotation);
ZEND_FUNCTION(b3SphericalJoint_EnableMotor);
ZEND_FUNCTION(b3SphericalJoint_IsMotorEnabled);
ZEND_FUNCTION(b3SphericalJoint_SetMotorVelocity);
ZEND_FUNCTION(b3SphericalJoint_GetMotorVelocity);
ZEND_FUNCTION(b3SphericalJoint_GetMotorTorque);
ZEND_FUNCTION(b3SphericalJoint_SetMaxMotorTorque);
ZEND_FUNCTION(b3SphericalJoint_GetMaxMotorTorque);
ZEND_FUNCTION(b3CreateTireJoint);
ZEND_FUNCTION(b3TireJoint_SetContact);
ZEND_FUNCTION(b3TireJoint_GetNormal);
ZEND_FUNCTION(b3TireJoint_SetBrakeForce);
ZEND_FUNCTION(b3TireJoint_GetBrakeForce);
ZEND_FUNCTION(b3TireJoint_GetSuspensionLength);
ZEND_FUNCTION(b3TireJoint_GetNormalForce);
ZEND_FUNCTION(b3TireJoint_GetLateralForce);
ZEND_FUNCTION(b3TireJoint_GetRollingForce);
ZEND_FUNCTION(b3TireJoint_IsSaturated);
ZEND_FUNCTION(b3TireJoint_GetSuspensionImpulse);
ZEND_FUNCTION(b3TireJoint_GetStopImpulse);
ZEND_FUNCTION(b3TireJoint_GetLateralImpulse);
ZEND_FUNCTION(b3TireJoint_GetRollingImpulse);
ZEND_FUNCTION(b3CreateWeldJoint);
ZEND_FUNCTION(b3WeldJoint_SetLinearHertz);
ZEND_FUNCTION(b3WeldJoint_GetLinearHertz);
ZEND_FUNCTION(b3WeldJoint_SetLinearDampingRatio);
ZEND_FUNCTION(b3WeldJoint_GetLinearDampingRatio);
ZEND_FUNCTION(b3WeldJoint_SetAngularHertz);
ZEND_FUNCTION(b3WeldJoint_GetAngularHertz);
ZEND_FUNCTION(b3WeldJoint_SetAngularDampingRatio);
ZEND_FUNCTION(b3WeldJoint_GetAngularDampingRatio);
ZEND_FUNCTION(b3CreateWheelJoint);
ZEND_FUNCTION(b3WheelJoint_EnableSuspension);
ZEND_FUNCTION(b3WheelJoint_IsSuspensionEnabled);
ZEND_FUNCTION(b3WheelJoint_SetSuspensionHertz);
ZEND_FUNCTION(b3WheelJoint_GetSuspensionHertz);
ZEND_FUNCTION(b3WheelJoint_SetSuspensionDampingRatio);
ZEND_FUNCTION(b3WheelJoint_GetSuspensionDampingRatio);
ZEND_FUNCTION(b3WheelJoint_EnableSuspensionLimit);
ZEND_FUNCTION(b3WheelJoint_IsSuspensionLimitEnabled);
ZEND_FUNCTION(b3WheelJoint_GetLowerSuspensionLimit);
ZEND_FUNCTION(b3WheelJoint_GetUpperSuspensionLimit);
ZEND_FUNCTION(b3WheelJoint_SetSuspensionLimits);
ZEND_FUNCTION(b3WheelJoint_EnableSpinMotor);
ZEND_FUNCTION(b3WheelJoint_IsSpinMotorEnabled);
ZEND_FUNCTION(b3WheelJoint_SetSpinMotorSpeed);
ZEND_FUNCTION(b3WheelJoint_GetSpinMotorSpeed);
ZEND_FUNCTION(b3WheelJoint_SetMaxSpinTorque);
ZEND_FUNCTION(b3WheelJoint_GetMaxSpinTorque);
ZEND_FUNCTION(b3WheelJoint_GetSpinSpeed);
ZEND_FUNCTION(b3WheelJoint_GetSpinTorque);
ZEND_FUNCTION(b3WheelJoint_EnableSteering);
ZEND_FUNCTION(b3WheelJoint_IsSteeringEnabled);
ZEND_FUNCTION(b3WheelJoint_SetSteeringHertz);
ZEND_FUNCTION(b3WheelJoint_GetSteeringHertz);
ZEND_FUNCTION(b3WheelJoint_SetSteeringDampingRatio);
ZEND_FUNCTION(b3WheelJoint_GetSteeringDampingRatio);
ZEND_FUNCTION(b3WheelJoint_SetMaxSteeringTorque);
ZEND_FUNCTION(b3WheelJoint_GetMaxSteeringTorque);
ZEND_FUNCTION(b3WheelJoint_EnableSteeringLimit);
ZEND_FUNCTION(b3WheelJoint_IsSteeringLimitEnabled);
ZEND_FUNCTION(b3WheelJoint_GetLowerSteeringLimit);
ZEND_FUNCTION(b3WheelJoint_GetUpperSteeringLimit);
ZEND_FUNCTION(b3WheelJoint_SetSteeringLimits);
ZEND_FUNCTION(b3WheelJoint_SetTargetSteeringAngle);
ZEND_FUNCTION(b3WheelJoint_GetTargetSteeringAngle);
ZEND_FUNCTION(b3WheelJoint_GetSteeringAngle);
ZEND_FUNCTION(b3WheelJoint_GetSteeringTorque);
ZEND_FUNCTION(b3Contact_IsValid);
ZEND_FUNCTION(b3Contact_GetData);
ZEND_METHOD(b3RecPlayerInfo, __construct);
ZEND_METHOD(b3RecQueryInfo, __construct);
ZEND_METHOD(b3RecQueryHit, __construct);
ZEND_METHOD(b3Recording, __construct);
ZEND_METHOD(b3RecPlayer, __construct);

static const zend_function_entry ext_functions[] = {
	ZEND_FE(b3CreateWorld, arginfo_b3CreateWorld)
	ZEND_FE(b3DestroyWorld, arginfo_b3DestroyWorld)
	ZEND_FE(b3GetWorldCount, arginfo_b3GetWorldCount)
	ZEND_FE(b3GetMaxWorldCount, arginfo_b3GetMaxWorldCount)
	ZEND_FE(b3World_IsValid, arginfo_b3World_IsValid)
	ZEND_FE(b3World_Step, arginfo_b3World_Step)
	ZEND_FE(b3World_BeginStep, arginfo_b3World_BeginStep)
	ZEND_FE(b3World_ContinueStep, arginfo_b3World_ContinueStep)
	ZEND_FE(b3World_Draw, arginfo_b3World_Draw)
	ZEND_FE(b3World_GetBounds, arginfo_b3World_GetBounds)
	ZEND_FE(b3World_GetBodyEvents, arginfo_b3World_GetBodyEvents)
	ZEND_FE(b3World_GetSensorEvents, arginfo_b3World_GetSensorEvents)
	ZEND_FE(b3World_GetContactEvents, arginfo_b3World_GetContactEvents)
	ZEND_FE(b3World_GetJointEvents, arginfo_b3World_GetJointEvents)
	ZEND_FE(b3World_OverlapAABB, arginfo_b3World_OverlapAABB)
	ZEND_FE(b3World_OverlapShape, arginfo_b3World_OverlapShape)
	ZEND_FE(b3World_CastRay, arginfo_b3World_CastRay)
	ZEND_FE(b3World_CastRayClosest, arginfo_b3World_CastRayClosest)
	ZEND_FE(b3World_CastShape, arginfo_b3World_CastShape)
	ZEND_FE(b3World_OverlapAABB_Static, arginfo_b3World_OverlapAABB_Static)
	ZEND_FE(b3World_OverlapShape_Static, arginfo_b3World_OverlapShape_Static)
	ZEND_FE(b3World_CastRay_Static, arginfo_b3World_CastRay_Static)
	ZEND_FE(b3World_CastShape_Static, arginfo_b3World_CastShape_Static)
	ZEND_FE(b3World_CastMover, arginfo_b3World_CastMover)
	ZEND_FE(b3World_CollideMover, arginfo_b3World_CollideMover)
	ZEND_FE(b3World_EnableSleeping, arginfo_b3World_EnableSleeping)
	ZEND_FE(b3World_IsSleepingEnabled, arginfo_b3World_IsSleepingEnabled)
	ZEND_FE(b3World_EnableContinuous, arginfo_b3World_EnableContinuous)
	ZEND_FE(b3World_IsContinuousEnabled, arginfo_b3World_IsContinuousEnabled)
	ZEND_FE(b3World_SetRestitutionThreshold, arginfo_b3World_SetRestitutionThreshold)
	ZEND_FE(b3World_GetRestitutionThreshold, arginfo_b3World_GetRestitutionThreshold)
	ZEND_FE(b3World_SetRestitutionIterations, arginfo_b3World_SetRestitutionIterations)
	ZEND_FE(b3World_GetRestitutionIterations, arginfo_b3World_GetRestitutionIterations)
	ZEND_FE(b3World_EnableRestitutionPropagation, arginfo_b3World_EnableRestitutionPropagation)
	ZEND_FE(b3World_IsRestitutionPropagationEnabled, arginfo_b3World_IsRestitutionPropagationEnabled)
	ZEND_FE(b3World_SetHitEventThreshold, arginfo_b3World_SetHitEventThreshold)
	ZEND_FE(b3World_GetHitEventThreshold, arginfo_b3World_GetHitEventThreshold)
	ZEND_FE(b3World_SetCustomFilterCallback, arginfo_b3World_SetCustomFilterCallback)
	ZEND_FE(b3World_SetPreSolveCallback, arginfo_b3World_SetPreSolveCallback)
	ZEND_FE(b3World_SetGravity, arginfo_b3World_SetGravity)
	ZEND_FE(b3World_GetGravity, arginfo_b3World_GetGravity)
	ZEND_FE(b3World_Explode, arginfo_b3World_Explode)
	ZEND_FE(b3World_SetContactTuning, arginfo_b3World_SetContactTuning)
	ZEND_FE(b3World_SetContactRecycleDistance, arginfo_b3World_SetContactRecycleDistance)
	ZEND_FE(b3World_GetContactRecycleDistance, arginfo_b3World_GetContactRecycleDistance)
	ZEND_FE(b3World_SetMaximumLinearSpeed, arginfo_b3World_SetMaximumLinearSpeed)
	ZEND_FE(b3World_GetMaximumLinearSpeed, arginfo_b3World_GetMaximumLinearSpeed)
	ZEND_FE(b3World_SetIsotropicInertiaTolerance, arginfo_b3World_SetIsotropicInertiaTolerance)
	ZEND_FE(b3World_GetIsotropicInertiaTolerance, arginfo_b3World_GetIsotropicInertiaTolerance)
	ZEND_FE(b3World_EnableWarmStarting, arginfo_b3World_EnableWarmStarting)
	ZEND_FE(b3World_IsWarmStartingEnabled, arginfo_b3World_IsWarmStartingEnabled)
	ZEND_FE(b3World_EnableSSE2Fallback, arginfo_b3World_EnableSSE2Fallback)
	ZEND_FE(b3World_GetAwakeBodyCount, arginfo_b3World_GetAwakeBodyCount)
	ZEND_FE(b3World_GetProfile, arginfo_b3World_GetProfile)
	ZEND_FE(b3World_GetCounters, arginfo_b3World_GetCounters)
	ZEND_FE(b3World_GetMaxCapacity, arginfo_b3World_GetMaxCapacity)
	ZEND_FE(b3World_SetUserData, arginfo_b3World_SetUserData)
	ZEND_FE(b3World_GetUserData, arginfo_b3World_GetUserData)
	ZEND_FE(b3World_SetFrictionCallback, arginfo_b3World_SetFrictionCallback)
	ZEND_FE(b3World_SetRestitutionCallback, arginfo_b3World_SetRestitutionCallback)
	ZEND_FE(b3World_SetWorkerCount, arginfo_b3World_SetWorkerCount)
	ZEND_FE(b3World_GetWorkerCount, arginfo_b3World_GetWorkerCount)
	ZEND_FE(b3World_DumpMemoryStats, arginfo_b3World_DumpMemoryStats)
	ZEND_FE(b3World_DumpShapeBounds, arginfo_b3World_DumpShapeBounds)
	ZEND_FE(b3World_EnableSpeculative, arginfo_b3World_EnableSpeculative)
	ZEND_FE(b3CreateRecording, arginfo_b3CreateRecording)
	ZEND_FE(b3DestroyRecording, arginfo_b3DestroyRecording)
	ZEND_FE(b3Recording_GetData, arginfo_b3Recording_GetData)
	ZEND_FE(b3Recording_GetSize, arginfo_b3Recording_GetSize)
	ZEND_FE(b3World_StartRecording, arginfo_b3World_StartRecording)
	ZEND_FE(b3World_StopRecording, arginfo_b3World_StopRecording)
	ZEND_FE(b3SaveRecordingToFile, arginfo_b3SaveRecordingToFile)
	ZEND_FE(b3LoadRecordingFromFile, arginfo_b3LoadRecordingFromFile)
	ZEND_FE(b3ValidateReplay, arginfo_b3ValidateReplay)
	ZEND_FE(b3CreatePlayer, arginfo_b3CreatePlayer)
	ZEND_FE(b3DestroyPlayer, arginfo_b3DestroyPlayer)
	ZEND_FE(b3RecPlayer_StepFrame, arginfo_b3RecPlayer_StepFrame)
	ZEND_FE(b3RecPlayer_SubStepFrame, arginfo_b3RecPlayer_SubStepFrame)
	ZEND_FE(b3RecPlayer_Restart, arginfo_b3RecPlayer_Restart)
	ZEND_FE(b3RecPlayer_SeekFrame, arginfo_b3RecPlayer_SeekFrame)
	ZEND_FE(b3RecPlayer_GetWorldId, arginfo_b3RecPlayer_GetWorldId)
	ZEND_FE(b3RecPlayer_GetFrame, arginfo_b3RecPlayer_GetFrame)
	ZEND_FE(b3RecPlayer_GetFrameCount, arginfo_b3RecPlayer_GetFrameCount)
	ZEND_FE(b3RecPlayer_IsAtEnd, arginfo_b3RecPlayer_IsAtEnd)
	ZEND_FE(b3RecPlayer_IsAtPreStep, arginfo_b3RecPlayer_IsAtPreStep)
	ZEND_FE(b3RecPlayer_HasDiverged, arginfo_b3RecPlayer_HasDiverged)
	ZEND_FE(b3RecPlayer_GetInfo, arginfo_b3RecPlayer_GetInfo)
	ZEND_FE(b3RecPlayer_GetDivergeFrame, arginfo_b3RecPlayer_GetDivergeFrame)
	ZEND_FE(b3RecPlayer_SetWorkerCount, arginfo_b3RecPlayer_SetWorkerCount)
	ZEND_FE(b3RecPlayer_SetKeyframePolicy, arginfo_b3RecPlayer_SetKeyframePolicy)
	ZEND_FE(b3RecPlayer_GetKeyframeBudget, arginfo_b3RecPlayer_GetKeyframeBudget)
	ZEND_FE(b3RecPlayer_GetKeyframeMinInterval, arginfo_b3RecPlayer_GetKeyframeMinInterval)
	ZEND_FE(b3RecPlayer_GetKeyframeInterval, arginfo_b3RecPlayer_GetKeyframeInterval)
	ZEND_FE(b3RecPlayer_GetKeyframeBytes, arginfo_b3RecPlayer_GetKeyframeBytes)
	ZEND_FE(b3RecPlayer_GetBodyCount, arginfo_b3RecPlayer_GetBodyCount)
	ZEND_FE(b3RecPlayer_GetBodyId, arginfo_b3RecPlayer_GetBodyId)
	ZEND_FE(b3RecPlayer_SetDebugShapeCallbacks, arginfo_b3RecPlayer_SetDebugShapeCallbacks)
	ZEND_FE(b3RecPlayer_DrawFrameQueries, arginfo_b3RecPlayer_DrawFrameQueries)
	ZEND_FE(b3RecPlayer_GetFrameQueryCount, arginfo_b3RecPlayer_GetFrameQueryCount)
	ZEND_FE(b3RecPlayer_GetFrameQuery, arginfo_b3RecPlayer_GetFrameQuery)
	ZEND_FE(b3RecPlayer_GetFrameQueryHit, arginfo_b3RecPlayer_GetFrameQueryHit)
	ZEND_FE(b3CreateBody, arginfo_b3CreateBody)
	ZEND_FE(b3DestroyBody, arginfo_b3DestroyBody)
	ZEND_FE(b3Body_IsValid, arginfo_b3Body_IsValid)
	ZEND_FE(b3Body_GetType, arginfo_b3Body_GetType)
	ZEND_FE(b3Body_SetType, arginfo_b3Body_SetType)
	ZEND_FE(b3Body_SetName, arginfo_b3Body_SetName)
	ZEND_FE(b3Body_GetName, arginfo_b3Body_GetName)
	ZEND_FE(b3Body_SetUserData, arginfo_b3Body_SetUserData)
	ZEND_FE(b3Body_GetUserData, arginfo_b3Body_GetUserData)
	ZEND_FE(b3Body_GetPosition, arginfo_b3Body_GetPosition)
	ZEND_FE(b3Body_GetRotation, arginfo_b3Body_GetRotation)
	ZEND_FE(b3Body_GetTransform, arginfo_b3Body_GetTransform)
	ZEND_FE(b3Body_SetTransform, arginfo_b3Body_SetTransform)
	ZEND_FE(b3Body_GetLocalPoint, arginfo_b3Body_GetLocalPoint)
	ZEND_FE(b3Body_GetWorldPoint, arginfo_b3Body_GetWorldPoint)
	ZEND_FE(b3Body_GetLocalVector, arginfo_b3Body_GetLocalVector)
	ZEND_FE(b3Body_GetWorldVector, arginfo_b3Body_GetWorldVector)
	ZEND_FE(b3Body_GetLinearVelocity, arginfo_b3Body_GetLinearVelocity)
	ZEND_FE(b3Body_GetAngularVelocity, arginfo_b3Body_GetAngularVelocity)
	ZEND_FE(b3Body_SetLinearVelocity, arginfo_b3Body_SetLinearVelocity)
	ZEND_FE(b3Body_SetAngularVelocity, arginfo_b3Body_SetAngularVelocity)
	ZEND_FE(b3Body_SetTargetTransform, arginfo_b3Body_SetTargetTransform)
	ZEND_FE(b3Body_GetLocalPointVelocity, arginfo_b3Body_GetLocalPointVelocity)
	ZEND_FE(b3Body_GetWorldPointVelocity, arginfo_b3Body_GetWorldPointVelocity)
	ZEND_FE(b3Body_ApplyForce, arginfo_b3Body_ApplyForce)
	ZEND_FE(b3Body_ApplyForceToCenter, arginfo_b3Body_ApplyForceToCenter)
	ZEND_FE(b3Body_ApplyTorque, arginfo_b3Body_ApplyTorque)
	ZEND_FE(b3Body_ApplyLinearImpulse, arginfo_b3Body_ApplyLinearImpulse)
	ZEND_FE(b3Body_ApplyLinearImpulseToCenter, arginfo_b3Body_ApplyLinearImpulseToCenter)
	ZEND_FE(b3Body_ApplyAngularImpulse, arginfo_b3Body_ApplyAngularImpulse)
	ZEND_FE(b3Body_GetMass, arginfo_b3Body_GetMass)
	ZEND_FE(b3Body_GetLocalRotationalInertia, arginfo_b3Body_GetLocalRotationalInertia)
	ZEND_FE(b3Body_GetInverseMass, arginfo_b3Body_GetInverseMass)
	ZEND_FE(b3Body_GetWorldInverseRotationalInertia, arginfo_b3Body_GetWorldInverseRotationalInertia)
	ZEND_FE(b3Body_GetLocalCenter, arginfo_b3Body_GetLocalCenter)
	ZEND_FE(b3Body_GetWorldCenter, arginfo_b3Body_GetWorldCenter)
	ZEND_FE(b3Body_SetMassData, arginfo_b3Body_SetMassData)
	ZEND_FE(b3Body_GetMassData, arginfo_b3Body_GetMassData)
	ZEND_FE(b3Body_ApplyMassFromShapes, arginfo_b3Body_ApplyMassFromShapes)
	ZEND_FE(b3Body_SetLinearDamping, arginfo_b3Body_SetLinearDamping)
	ZEND_FE(b3Body_GetLinearDamping, arginfo_b3Body_GetLinearDamping)
	ZEND_FE(b3Body_SetAngularDamping, arginfo_b3Body_SetAngularDamping)
	ZEND_FE(b3Body_GetAngularDamping, arginfo_b3Body_GetAngularDamping)
	ZEND_FE(b3Body_SetGravityScale, arginfo_b3Body_SetGravityScale)
	ZEND_FE(b3Body_GetGravityScale, arginfo_b3Body_GetGravityScale)
	ZEND_FE(b3Body_IsAwake, arginfo_b3Body_IsAwake)
	ZEND_FE(b3Body_SetAwake, arginfo_b3Body_SetAwake)
	ZEND_FE(b3Body_EnableSleep, arginfo_b3Body_EnableSleep)
	ZEND_FE(b3Body_IsSleepEnabled, arginfo_b3Body_IsSleepEnabled)
	ZEND_FE(b3Body_SetSleepThreshold, arginfo_b3Body_SetSleepThreshold)
	ZEND_FE(b3Body_GetSleepThreshold, arginfo_b3Body_GetSleepThreshold)
	ZEND_FE(b3Body_SetSafetyFactor, arginfo_b3Body_SetSafetyFactor)
	ZEND_FE(b3Body_GetSafetyFactor, arginfo_b3Body_GetSafetyFactor)
	ZEND_FE(b3Body_IsEnabled, arginfo_b3Body_IsEnabled)
	ZEND_FE(b3Body_Disable, arginfo_b3Body_Disable)
	ZEND_FE(b3Body_Enable, arginfo_b3Body_Enable)
	ZEND_FE(b3Body_SetFixedRotation, arginfo_b3Body_SetFixedRotation)
	ZEND_FE(b3Body_IsFixedRotation, arginfo_b3Body_IsFixedRotation)
	ZEND_FE(b3Body_SetBullet, arginfo_b3Body_SetBullet)
	ZEND_FE(b3Body_IsBullet, arginfo_b3Body_IsBullet)
	ZEND_FE(b3Body_AllowFastRotation, arginfo_b3Body_AllowFastRotation)
	ZEND_FE(b3Body_IsFastRotationAllowed, arginfo_b3Body_IsFastRotationAllowed)
	ZEND_FE(b3Body_EnableContactRecycling, arginfo_b3Body_EnableContactRecycling)
	ZEND_FE(b3Body_IsContactRecyclingEnabled, arginfo_b3Body_IsContactRecyclingEnabled)
	ZEND_FE(b3Body_EnableHitEvents, arginfo_b3Body_EnableHitEvents)
	ZEND_FE(b3Body_GetWorld, arginfo_b3Body_GetWorld)
	ZEND_FE(b3Body_GetShapeCount, arginfo_b3Body_GetShapeCount)
	ZEND_FE(b3Body_GetShapes, arginfo_b3Body_GetShapes)
	ZEND_FE(b3Body_GetJointCount, arginfo_b3Body_GetJointCount)
	ZEND_FE(b3Body_GetJoints, arginfo_b3Body_GetJoints)
	ZEND_FE(b3Body_GetContactCapacity, arginfo_b3Body_GetContactCapacity)
	ZEND_FE(b3Body_GetContactData, arginfo_b3Body_GetContactData)
	ZEND_FE(b3Body_ComputeAABB, arginfo_b3Body_ComputeAABB)
	ZEND_FE(b3Body_GetMinExtent, arginfo_b3Body_GetMinExtent)
	ZEND_FE(b3Body_GetMaxExtent, arginfo_b3Body_GetMaxExtent)
	ZEND_FE(b3Body_GetMaxExtentOrigin, arginfo_b3Body_GetMaxExtentOrigin)
	ZEND_FE(b3Body_GetClosestPoint, arginfo_b3Body_GetClosestPoint)
	ZEND_FE(b3Body_CastRay, arginfo_b3Body_CastRay)
	ZEND_FE(b3Body_CastShape, arginfo_b3Body_CastShape)
	ZEND_FE(b3Body_OverlapShape, arginfo_b3Body_OverlapShape)
	ZEND_FE(b3Body_CollideMover, arginfo_b3Body_CollideMover)
	ZEND_FE(b3Body_TimeOfImpactMover, arginfo_b3Body_TimeOfImpactMover)
	ZEND_FE(b3CreateSphereShape, arginfo_b3CreateSphereShape)
	ZEND_FE(b3CreateCapsuleShape, arginfo_b3CreateCapsuleShape)
	ZEND_FE(b3CreateHullShape, arginfo_b3CreateHullShape)
	ZEND_FE(b3CreateTransformedHullShape, arginfo_b3CreateTransformedHullShape)
	ZEND_FE(b3CreateMeshShape, arginfo_b3CreateMeshShape)
	ZEND_FE(b3CreateHeightFieldShape, arginfo_b3CreateHeightFieldShape)
	ZEND_FE(b3CreateBakedCompoundShape, arginfo_b3CreateBakedCompoundShape)
	ZEND_FE(b3DestroyShape, arginfo_b3DestroyShape)
	ZEND_FE(b3Shape_IsValid, arginfo_b3Shape_IsValid)
	ZEND_FE(b3Shape_GetType, arginfo_b3Shape_GetType)
	ZEND_FE(b3Shape_GetBody, arginfo_b3Shape_GetBody)
	ZEND_FE(b3Shape_GetWorld, arginfo_b3Shape_GetWorld)
	ZEND_FE(b3Shape_IsSensor, arginfo_b3Shape_IsSensor)
	ZEND_FE(b3Shape_SetName, arginfo_b3Shape_SetName)
	ZEND_FE(b3Shape_GetName, arginfo_b3Shape_GetName)
	ZEND_FE(b3Shape_SetUserData, arginfo_b3Shape_SetUserData)
	ZEND_FE(b3Shape_GetUserData, arginfo_b3Shape_GetUserData)
	ZEND_FE(b3Shape_SetDensity, arginfo_b3Shape_SetDensity)
	ZEND_FE(b3Shape_GetDensity, arginfo_b3Shape_GetDensity)
	ZEND_FE(b3Shape_SetFriction, arginfo_b3Shape_SetFriction)
	ZEND_FE(b3Shape_GetFriction, arginfo_b3Shape_GetFriction)
	ZEND_FE(b3Shape_SetRestitution, arginfo_b3Shape_SetRestitution)
	ZEND_FE(b3Shape_GetRestitution, arginfo_b3Shape_GetRestitution)
	ZEND_FE(b3Shape_SetSurfaceMaterial, arginfo_b3Shape_SetSurfaceMaterial)
	ZEND_FE(b3Shape_GetSurfaceMaterial, arginfo_b3Shape_GetSurfaceMaterial)
	ZEND_FE(b3Shape_GetMeshMaterialCount, arginfo_b3Shape_GetMeshMaterialCount)
	ZEND_FE(b3Shape_SetMeshMaterial, arginfo_b3Shape_SetMeshMaterial)
	ZEND_FE(b3Shape_GetMeshSurfaceMaterial, arginfo_b3Shape_GetMeshSurfaceMaterial)
	ZEND_FE(b3Shape_GetFilter, arginfo_b3Shape_GetFilter)
	ZEND_FE(b3Shape_SetFilter, arginfo_b3Shape_SetFilter)
	ZEND_FE(b3Shape_EnableSensorEvents, arginfo_b3Shape_EnableSensorEvents)
	ZEND_FE(b3Shape_AreSensorEventsEnabled, arginfo_b3Shape_AreSensorEventsEnabled)
	ZEND_FE(b3Shape_EnableContactEvents, arginfo_b3Shape_EnableContactEvents)
	ZEND_FE(b3Shape_AreContactEventsEnabled, arginfo_b3Shape_AreContactEventsEnabled)
	ZEND_FE(b3Shape_EnablePreSolveEvents, arginfo_b3Shape_EnablePreSolveEvents)
	ZEND_FE(b3Shape_ArePreSolveEventsEnabled, arginfo_b3Shape_ArePreSolveEventsEnabled)
	ZEND_FE(b3Shape_EnableHitEvents, arginfo_b3Shape_EnableHitEvents)
	ZEND_FE(b3Shape_AreHitEventsEnabled, arginfo_b3Shape_AreHitEventsEnabled)
	ZEND_FE(b3Shape_RayCast, arginfo_b3Shape_RayCast)
	ZEND_FE(b3Shape_GetSphere, arginfo_b3Shape_GetSphere)
	ZEND_FE(b3Shape_GetCapsule, arginfo_b3Shape_GetCapsule)
	ZEND_FE(b3Shape_GetHull, arginfo_b3Shape_GetHull)
	ZEND_FE(b3Shape_GetMesh, arginfo_b3Shape_GetMesh)
	ZEND_FE(b3Shape_GetHeightField, arginfo_b3Shape_GetHeightField)
	ZEND_FE(b3Shape_GetCompound, arginfo_b3Shape_GetCompound)
	ZEND_FE(b3Shape_SetSphere, arginfo_b3Shape_SetSphere)
	ZEND_FE(b3Shape_SetCapsule, arginfo_b3Shape_SetCapsule)
	ZEND_FE(b3Shape_SetHull, arginfo_b3Shape_SetHull)
	ZEND_FE(b3Shape_SetMesh, arginfo_b3Shape_SetMesh)
	ZEND_FE(b3Shape_GetContactCapacity, arginfo_b3Shape_GetContactCapacity)
	ZEND_FE(b3Shape_GetContactData, arginfo_b3Shape_GetContactData)
	ZEND_FE(b3Shape_GetSensorCapacity, arginfo_b3Shape_GetSensorCapacity)
	ZEND_FE(b3Shape_GetSensorData, arginfo_b3Shape_GetSensorData)
	ZEND_FE(b3Shape_GetAABB, arginfo_b3Shape_GetAABB)
	ZEND_FE(b3Shape_ComputeMassData, arginfo_b3Shape_ComputeMassData)
	ZEND_FE(b3Shape_GetClosestPoint, arginfo_b3Shape_GetClosestPoint)
	ZEND_FE(b3Shape_ApplyWind, arginfo_b3Shape_ApplyWind)
	ZEND_FE(b3Shape_ApplyBuoyancy, arginfo_b3Shape_ApplyBuoyancy)
	ZEND_FE(b3DestroyJoint, arginfo_b3DestroyJoint)
	ZEND_FE(b3Joint_IsValid, arginfo_b3Joint_IsValid)
	ZEND_FE(b3Joint_GetType, arginfo_b3Joint_GetType)
	ZEND_FE(b3Joint_GetBodyA, arginfo_b3Joint_GetBodyA)
	ZEND_FE(b3Joint_GetBodyB, arginfo_b3Joint_GetBodyB)
	ZEND_FE(b3Joint_GetWorld, arginfo_b3Joint_GetWorld)
	ZEND_FE(b3Joint_SetLocalFrameA, arginfo_b3Joint_SetLocalFrameA)
	ZEND_FE(b3Joint_GetLocalFrameA, arginfo_b3Joint_GetLocalFrameA)
	ZEND_FE(b3Joint_SetLocalFrameB, arginfo_b3Joint_SetLocalFrameB)
	ZEND_FE(b3Joint_GetLocalFrameB, arginfo_b3Joint_GetLocalFrameB)
	ZEND_FE(b3Joint_SetCollideConnected, arginfo_b3Joint_SetCollideConnected)
	ZEND_FE(b3Joint_GetCollideConnected, arginfo_b3Joint_GetCollideConnected)
	ZEND_FE(b3Joint_SetUserData, arginfo_b3Joint_SetUserData)
	ZEND_FE(b3Joint_GetUserData, arginfo_b3Joint_GetUserData)
	ZEND_FE(b3Joint_WakeBodies, arginfo_b3Joint_WakeBodies)
	ZEND_FE(b3Joint_IsAwake, arginfo_b3Joint_IsAwake)
	ZEND_FE(b3Joint_GetConstraintForce, arginfo_b3Joint_GetConstraintForce)
	ZEND_FE(b3Joint_GetConstraintTorque, arginfo_b3Joint_GetConstraintTorque)
	ZEND_FE(b3Joint_GetLinearSeparation, arginfo_b3Joint_GetLinearSeparation)
	ZEND_FE(b3Joint_GetAngularSeparation, arginfo_b3Joint_GetAngularSeparation)
	ZEND_FE(b3Joint_SetConstraintTuning, arginfo_b3Joint_SetConstraintTuning)
	ZEND_FE(b3Joint_GetConstraintTuning, arginfo_b3Joint_GetConstraintTuning)
	ZEND_FE(b3Joint_SetForceThreshold, arginfo_b3Joint_SetForceThreshold)
	ZEND_FE(b3Joint_GetForceThreshold, arginfo_b3Joint_GetForceThreshold)
	ZEND_FE(b3Joint_SetTorqueThreshold, arginfo_b3Joint_SetTorqueThreshold)
	ZEND_FE(b3Joint_GetTorqueThreshold, arginfo_b3Joint_GetTorqueThreshold)
	ZEND_FE(b3CreateParallelJoint, arginfo_b3CreateParallelJoint)
	ZEND_FE(b3ParallelJoint_SetSpringHertz, arginfo_b3ParallelJoint_SetSpringHertz)
	ZEND_FE(b3ParallelJoint_SetSpringDampingRatio, arginfo_b3ParallelJoint_SetSpringDampingRatio)
	ZEND_FE(b3ParallelJoint_GetSpringHertz, arginfo_b3ParallelJoint_GetSpringHertz)
	ZEND_FE(b3ParallelJoint_GetSpringDampingRatio, arginfo_b3ParallelJoint_GetSpringDampingRatio)
	ZEND_FE(b3ParallelJoint_SetMaxTorque, arginfo_b3ParallelJoint_SetMaxTorque)
	ZEND_FE(b3ParallelJoint_GetMaxTorque, arginfo_b3ParallelJoint_GetMaxTorque)
	ZEND_FE(b3CreateMotionLockJoint, arginfo_b3CreateMotionLockJoint)
	ZEND_FE(b3MotionLockJoint_EnableLinearLock, arginfo_b3MotionLockJoint_EnableLinearLock)
	ZEND_FE(b3MotionLockJoint_IsLinearLockEnabled, arginfo_b3MotionLockJoint_IsLinearLockEnabled)
	ZEND_FE(b3MotionLockJoint_EnableAngularLock, arginfo_b3MotionLockJoint_EnableAngularLock)
	ZEND_FE(b3MotionLockJoint_IsAngularLockEnabled, arginfo_b3MotionLockJoint_IsAngularLockEnabled)
	ZEND_FE(b3CreateDistanceJoint, arginfo_b3CreateDistanceJoint)
	ZEND_FE(b3DistanceJoint_SetLength, arginfo_b3DistanceJoint_SetLength)
	ZEND_FE(b3DistanceJoint_GetLength, arginfo_b3DistanceJoint_GetLength)
	ZEND_FE(b3DistanceJoint_EnableSpring, arginfo_b3DistanceJoint_EnableSpring)
	ZEND_FE(b3DistanceJoint_IsSpringEnabled, arginfo_b3DistanceJoint_IsSpringEnabled)
	ZEND_FE(b3DistanceJoint_SetSpringForceRange, arginfo_b3DistanceJoint_SetSpringForceRange)
	ZEND_FE(b3DistanceJoint_GetSpringForceRange, arginfo_b3DistanceJoint_GetSpringForceRange)
	ZEND_FE(b3DistanceJoint_SetSpringHertz, arginfo_b3DistanceJoint_SetSpringHertz)
	ZEND_FE(b3DistanceJoint_SetSpringDampingRatio, arginfo_b3DistanceJoint_SetSpringDampingRatio)
	ZEND_FE(b3DistanceJoint_GetSpringHertz, arginfo_b3DistanceJoint_GetSpringHertz)
	ZEND_FE(b3DistanceJoint_GetSpringDampingRatio, arginfo_b3DistanceJoint_GetSpringDampingRatio)
	ZEND_FE(b3DistanceJoint_EnableLimit, arginfo_b3DistanceJoint_EnableLimit)
	ZEND_FE(b3DistanceJoint_IsLimitEnabled, arginfo_b3DistanceJoint_IsLimitEnabled)
	ZEND_FE(b3DistanceJoint_SetLengthRange, arginfo_b3DistanceJoint_SetLengthRange)
	ZEND_FE(b3DistanceJoint_GetMinLength, arginfo_b3DistanceJoint_GetMinLength)
	ZEND_FE(b3DistanceJoint_GetMaxLength, arginfo_b3DistanceJoint_GetMaxLength)
	ZEND_FE(b3DistanceJoint_GetCurrentLength, arginfo_b3DistanceJoint_GetCurrentLength)
	ZEND_FE(b3DistanceJoint_EnableMotor, arginfo_b3DistanceJoint_EnableMotor)
	ZEND_FE(b3DistanceJoint_IsMotorEnabled, arginfo_b3DistanceJoint_IsMotorEnabled)
	ZEND_FE(b3DistanceJoint_SetMotorSpeed, arginfo_b3DistanceJoint_SetMotorSpeed)
	ZEND_FE(b3DistanceJoint_GetMotorSpeed, arginfo_b3DistanceJoint_GetMotorSpeed)
	ZEND_FE(b3DistanceJoint_SetMaxMotorForce, arginfo_b3DistanceJoint_SetMaxMotorForce)
	ZEND_FE(b3DistanceJoint_GetMaxMotorForce, arginfo_b3DistanceJoint_GetMaxMotorForce)
	ZEND_FE(b3DistanceJoint_GetMotorForce, arginfo_b3DistanceJoint_GetMotorForce)
	ZEND_FE(b3CreateMotorJoint, arginfo_b3CreateMotorJoint)
	ZEND_FE(b3MotorJoint_SetLinearVelocity, arginfo_b3MotorJoint_SetLinearVelocity)
	ZEND_FE(b3MotorJoint_GetLinearVelocity, arginfo_b3MotorJoint_GetLinearVelocity)
	ZEND_FE(b3MotorJoint_SetAngularVelocity, arginfo_b3MotorJoint_SetAngularVelocity)
	ZEND_FE(b3MotorJoint_GetAngularVelocity, arginfo_b3MotorJoint_GetAngularVelocity)
	ZEND_FE(b3MotorJoint_SetMaxVelocityForce, arginfo_b3MotorJoint_SetMaxVelocityForce)
	ZEND_FE(b3MotorJoint_GetMaxVelocityForce, arginfo_b3MotorJoint_GetMaxVelocityForce)
	ZEND_FE(b3MotorJoint_SetMaxVelocityTorque, arginfo_b3MotorJoint_SetMaxVelocityTorque)
	ZEND_FE(b3MotorJoint_GetMaxVelocityTorque, arginfo_b3MotorJoint_GetMaxVelocityTorque)
	ZEND_FE(b3MotorJoint_SetLinearHertz, arginfo_b3MotorJoint_SetLinearHertz)
	ZEND_FE(b3MotorJoint_GetLinearHertz, arginfo_b3MotorJoint_GetLinearHertz)
	ZEND_FE(b3MotorJoint_SetLinearDampingRatio, arginfo_b3MotorJoint_SetLinearDampingRatio)
	ZEND_FE(b3MotorJoint_GetLinearDampingRatio, arginfo_b3MotorJoint_GetLinearDampingRatio)
	ZEND_FE(b3MotorJoint_SetAngularHertz, arginfo_b3MotorJoint_SetAngularHertz)
	ZEND_FE(b3MotorJoint_GetAngularHertz, arginfo_b3MotorJoint_GetAngularHertz)
	ZEND_FE(b3MotorJoint_SetAngularDampingRatio, arginfo_b3MotorJoint_SetAngularDampingRatio)
	ZEND_FE(b3MotorJoint_GetAngularDampingRatio, arginfo_b3MotorJoint_GetAngularDampingRatio)
	ZEND_FE(b3MotorJoint_SetMaxSpringForce, arginfo_b3MotorJoint_SetMaxSpringForce)
	ZEND_FE(b3MotorJoint_GetMaxSpringForce, arginfo_b3MotorJoint_GetMaxSpringForce)
	ZEND_FE(b3MotorJoint_SetMaxSpringTorque, arginfo_b3MotorJoint_SetMaxSpringTorque)
	ZEND_FE(b3MotorJoint_GetMaxSpringTorque, arginfo_b3MotorJoint_GetMaxSpringTorque)
	ZEND_FE(b3CreateMoverJoint, arginfo_b3CreateMoverJoint)
	ZEND_FE(b3MoverJoint_SetLinearVelocity, arginfo_b3MoverJoint_SetLinearVelocity)
	ZEND_FE(b3MoverJoint_GetLinearVelocity, arginfo_b3MoverJoint_GetLinearVelocity)
	ZEND_FE(b3MoverJoint_SetMaxVelocityForce, arginfo_b3MoverJoint_SetMaxVelocityForce)
	ZEND_FE(b3MoverJoint_GetMaxVelocityForce, arginfo_b3MoverJoint_GetMaxVelocityForce)
	ZEND_FE(b3CreatePogoJoint, arginfo_b3CreatePogoJoint)
	ZEND_FE(b3PogoJoint_SetRestLength, arginfo_b3PogoJoint_SetRestLength)
	ZEND_FE(b3PogoJoint_GetRestLength, arginfo_b3PogoJoint_GetRestLength)
	ZEND_FE(b3PogoJoint_SetSpringHertz, arginfo_b3PogoJoint_SetSpringHertz)
	ZEND_FE(b3PogoJoint_GetSpringHertz, arginfo_b3PogoJoint_GetSpringHertz)
	ZEND_FE(b3PogoJoint_SetSpringDampingRatio, arginfo_b3PogoJoint_SetSpringDampingRatio)
	ZEND_FE(b3PogoJoint_GetSpringDampingRatio, arginfo_b3PogoJoint_GetSpringDampingRatio)
	ZEND_FE(b3PogoJoint_SetMaxTensionForce, arginfo_b3PogoJoint_SetMaxTensionForce)
	ZEND_FE(b3PogoJoint_GetMaxTensionForce, arginfo_b3PogoJoint_GetMaxTensionForce)
	ZEND_FE(b3PogoJoint_SetMaxCompressionForce, arginfo_b3PogoJoint_SetMaxCompressionForce)
	ZEND_FE(b3PogoJoint_GetMaxCompressionForce, arginfo_b3PogoJoint_GetMaxCompressionForce)
	ZEND_FE(b3PogoJoint_SetNormal, arginfo_b3PogoJoint_SetNormal)
	ZEND_FE(b3PogoJoint_GetNormal, arginfo_b3PogoJoint_GetNormal)
	ZEND_FE(b3PogoJoint_GetCurrentLength, arginfo_b3PogoJoint_GetCurrentLength)
	ZEND_FE(b3PogoJoint_GetCurrentSpeed, arginfo_b3PogoJoint_GetCurrentSpeed)
	ZEND_FE(b3PogoJoint_GetImpulse, arginfo_b3PogoJoint_GetImpulse)
	ZEND_FE(b3CreateFilterJoint, arginfo_b3CreateFilterJoint)
	ZEND_FE(b3CreatePrismaticJoint, arginfo_b3CreatePrismaticJoint)
	ZEND_FE(b3PrismaticJoint_EnableSpring, arginfo_b3PrismaticJoint_EnableSpring)
	ZEND_FE(b3PrismaticJoint_IsSpringEnabled, arginfo_b3PrismaticJoint_IsSpringEnabled)
	ZEND_FE(b3PrismaticJoint_SetSpringHertz, arginfo_b3PrismaticJoint_SetSpringHertz)
	ZEND_FE(b3PrismaticJoint_GetSpringHertz, arginfo_b3PrismaticJoint_GetSpringHertz)
	ZEND_FE(b3PrismaticJoint_SetSpringDampingRatio, arginfo_b3PrismaticJoint_SetSpringDampingRatio)
	ZEND_FE(b3PrismaticJoint_GetSpringDampingRatio, arginfo_b3PrismaticJoint_GetSpringDampingRatio)
	ZEND_FE(b3PrismaticJoint_SetTargetTranslation, arginfo_b3PrismaticJoint_SetTargetTranslation)
	ZEND_FE(b3PrismaticJoint_GetTargetTranslation, arginfo_b3PrismaticJoint_GetTargetTranslation)
	ZEND_FE(b3PrismaticJoint_EnableLimit, arginfo_b3PrismaticJoint_EnableLimit)
	ZEND_FE(b3PrismaticJoint_IsLimitEnabled, arginfo_b3PrismaticJoint_IsLimitEnabled)
	ZEND_FE(b3PrismaticJoint_GetLowerLimit, arginfo_b3PrismaticJoint_GetLowerLimit)
	ZEND_FE(b3PrismaticJoint_GetUpperLimit, arginfo_b3PrismaticJoint_GetUpperLimit)
	ZEND_FE(b3PrismaticJoint_SetLimits, arginfo_b3PrismaticJoint_SetLimits)
	ZEND_FE(b3PrismaticJoint_EnableMotor, arginfo_b3PrismaticJoint_EnableMotor)
	ZEND_FE(b3PrismaticJoint_IsMotorEnabled, arginfo_b3PrismaticJoint_IsMotorEnabled)
	ZEND_FE(b3PrismaticJoint_SetMotorSpeed, arginfo_b3PrismaticJoint_SetMotorSpeed)
	ZEND_FE(b3PrismaticJoint_GetMotorSpeed, arginfo_b3PrismaticJoint_GetMotorSpeed)
	ZEND_FE(b3PrismaticJoint_SetMaxMotorForce, arginfo_b3PrismaticJoint_SetMaxMotorForce)
	ZEND_FE(b3PrismaticJoint_GetMaxMotorForce, arginfo_b3PrismaticJoint_GetMaxMotorForce)
	ZEND_FE(b3PrismaticJoint_GetMotorForce, arginfo_b3PrismaticJoint_GetMotorForce)
	ZEND_FE(b3PrismaticJoint_GetTranslation, arginfo_b3PrismaticJoint_GetTranslation)
	ZEND_FE(b3PrismaticJoint_GetSpeed, arginfo_b3PrismaticJoint_GetSpeed)
	ZEND_FE(b3CreateRevoluteJoint, arginfo_b3CreateRevoluteJoint)
	ZEND_FE(b3RevoluteJoint_EnableSpring, arginfo_b3RevoluteJoint_EnableSpring)
	ZEND_FE(b3RevoluteJoint_IsSpringEnabled, arginfo_b3RevoluteJoint_IsSpringEnabled)
	ZEND_FE(b3RevoluteJoint_SetSpringHertz, arginfo_b3RevoluteJoint_SetSpringHertz)
	ZEND_FE(b3RevoluteJoint_GetSpringHertz, arginfo_b3RevoluteJoint_GetSpringHertz)
	ZEND_FE(b3RevoluteJoint_SetSpringDampingRatio, arginfo_b3RevoluteJoint_SetSpringDampingRatio)
	ZEND_FE(b3RevoluteJoint_GetSpringDampingRatio, arginfo_b3RevoluteJoint_GetSpringDampingRatio)
	ZEND_FE(b3RevoluteJoint_SetMaxSpringTorque, arginfo_b3RevoluteJoint_SetMaxSpringTorque)
	ZEND_FE(b3RevoluteJoint_GetMaxSpringTorque, arginfo_b3RevoluteJoint_GetMaxSpringTorque)
	ZEND_FE(b3RevoluteJoint_SetTargetAngle, arginfo_b3RevoluteJoint_SetTargetAngle)
	ZEND_FE(b3RevoluteJoint_GetTargetAngle, arginfo_b3RevoluteJoint_GetTargetAngle)
	ZEND_FE(b3RevoluteJoint_GetAngle, arginfo_b3RevoluteJoint_GetAngle)
	ZEND_FE(b3RevoluteJoint_EnableLimit, arginfo_b3RevoluteJoint_EnableLimit)
	ZEND_FE(b3RevoluteJoint_IsLimitEnabled, arginfo_b3RevoluteJoint_IsLimitEnabled)
	ZEND_FE(b3RevoluteJoint_GetLowerLimit, arginfo_b3RevoluteJoint_GetLowerLimit)
	ZEND_FE(b3RevoluteJoint_GetUpperLimit, arginfo_b3RevoluteJoint_GetUpperLimit)
	ZEND_FE(b3RevoluteJoint_SetLimits, arginfo_b3RevoluteJoint_SetLimits)
	ZEND_FE(b3RevoluteJoint_EnableMotor, arginfo_b3RevoluteJoint_EnableMotor)
	ZEND_FE(b3RevoluteJoint_IsMotorEnabled, arginfo_b3RevoluteJoint_IsMotorEnabled)
	ZEND_FE(b3RevoluteJoint_SetMotorSpeed, arginfo_b3RevoluteJoint_SetMotorSpeed)
	ZEND_FE(b3RevoluteJoint_GetMotorSpeed, arginfo_b3RevoluteJoint_GetMotorSpeed)
	ZEND_FE(b3RevoluteJoint_GetMotorTorque, arginfo_b3RevoluteJoint_GetMotorTorque)
	ZEND_FE(b3RevoluteJoint_SetMaxMotorTorque, arginfo_b3RevoluteJoint_SetMaxMotorTorque)
	ZEND_FE(b3RevoluteJoint_GetMaxMotorTorque, arginfo_b3RevoluteJoint_GetMaxMotorTorque)
	ZEND_FE(b3CreateSphericalJoint, arginfo_b3CreateSphericalJoint)
	ZEND_FE(b3SphericalJoint_EnableConeLimit, arginfo_b3SphericalJoint_EnableConeLimit)
	ZEND_FE(b3SphericalJoint_IsConeLimitEnabled, arginfo_b3SphericalJoint_IsConeLimitEnabled)
	ZEND_FE(b3SphericalJoint_GetConeLimit, arginfo_b3SphericalJoint_GetConeLimit)
	ZEND_FE(b3SphericalJoint_SetConeLimit, arginfo_b3SphericalJoint_SetConeLimit)
	ZEND_FE(b3SphericalJoint_GetConeAngle, arginfo_b3SphericalJoint_GetConeAngle)
	ZEND_FE(b3SphericalJoint_EnableTwistLimit, arginfo_b3SphericalJoint_EnableTwistLimit)
	ZEND_FE(b3SphericalJoint_IsTwistLimitEnabled, arginfo_b3SphericalJoint_IsTwistLimitEnabled)
	ZEND_FE(b3SphericalJoint_GetLowerTwistLimit, arginfo_b3SphericalJoint_GetLowerTwistLimit)
	ZEND_FE(b3SphericalJoint_GetUpperTwistLimit, arginfo_b3SphericalJoint_GetUpperTwistLimit)
	ZEND_FE(b3SphericalJoint_SetTwistLimits, arginfo_b3SphericalJoint_SetTwistLimits)
	ZEND_FE(b3SphericalJoint_GetTwistAngle, arginfo_b3SphericalJoint_GetTwistAngle)
	ZEND_FE(b3SphericalJoint_EnableSpring, arginfo_b3SphericalJoint_EnableSpring)
	ZEND_FE(b3SphericalJoint_IsSpringEnabled, arginfo_b3SphericalJoint_IsSpringEnabled)
	ZEND_FE(b3SphericalJoint_SetSpringHertz, arginfo_b3SphericalJoint_SetSpringHertz)
	ZEND_FE(b3SphericalJoint_GetSpringHertz, arginfo_b3SphericalJoint_GetSpringHertz)
	ZEND_FE(b3SphericalJoint_SetSpringDampingRatio, arginfo_b3SphericalJoint_SetSpringDampingRatio)
	ZEND_FE(b3SphericalJoint_GetSpringDampingRatio, arginfo_b3SphericalJoint_GetSpringDampingRatio)
	ZEND_FE(b3SphericalJoint_SetTargetRotation, arginfo_b3SphericalJoint_SetTargetRotation)
	ZEND_FE(b3SphericalJoint_GetTargetRotation, arginfo_b3SphericalJoint_GetTargetRotation)
	ZEND_FE(b3SphericalJoint_EnableMotor, arginfo_b3SphericalJoint_EnableMotor)
	ZEND_FE(b3SphericalJoint_IsMotorEnabled, arginfo_b3SphericalJoint_IsMotorEnabled)
	ZEND_FE(b3SphericalJoint_SetMotorVelocity, arginfo_b3SphericalJoint_SetMotorVelocity)
	ZEND_FE(b3SphericalJoint_GetMotorVelocity, arginfo_b3SphericalJoint_GetMotorVelocity)
	ZEND_FE(b3SphericalJoint_GetMotorTorque, arginfo_b3SphericalJoint_GetMotorTorque)
	ZEND_FE(b3SphericalJoint_SetMaxMotorTorque, arginfo_b3SphericalJoint_SetMaxMotorTorque)
	ZEND_FE(b3SphericalJoint_GetMaxMotorTorque, arginfo_b3SphericalJoint_GetMaxMotorTorque)
	ZEND_FE(b3CreateTireJoint, arginfo_b3CreateTireJoint)
	ZEND_FE(b3TireJoint_SetContact, arginfo_b3TireJoint_SetContact)
	ZEND_FE(b3TireJoint_GetNormal, arginfo_b3TireJoint_GetNormal)
	ZEND_FE(b3TireJoint_SetBrakeForce, arginfo_b3TireJoint_SetBrakeForce)
	ZEND_FE(b3TireJoint_GetBrakeForce, arginfo_b3TireJoint_GetBrakeForce)
	ZEND_FE(b3TireJoint_GetSuspensionLength, arginfo_b3TireJoint_GetSuspensionLength)
	ZEND_FE(b3TireJoint_GetNormalForce, arginfo_b3TireJoint_GetNormalForce)
	ZEND_FE(b3TireJoint_GetLateralForce, arginfo_b3TireJoint_GetLateralForce)
	ZEND_FE(b3TireJoint_GetRollingForce, arginfo_b3TireJoint_GetRollingForce)
	ZEND_FE(b3TireJoint_IsSaturated, arginfo_b3TireJoint_IsSaturated)
	ZEND_FE(b3TireJoint_GetSuspensionImpulse, arginfo_b3TireJoint_GetSuspensionImpulse)
	ZEND_FE(b3TireJoint_GetStopImpulse, arginfo_b3TireJoint_GetStopImpulse)
	ZEND_FE(b3TireJoint_GetLateralImpulse, arginfo_b3TireJoint_GetLateralImpulse)
	ZEND_FE(b3TireJoint_GetRollingImpulse, arginfo_b3TireJoint_GetRollingImpulse)
	ZEND_FE(b3CreateWeldJoint, arginfo_b3CreateWeldJoint)
	ZEND_FE(b3WeldJoint_SetLinearHertz, arginfo_b3WeldJoint_SetLinearHertz)
	ZEND_FE(b3WeldJoint_GetLinearHertz, arginfo_b3WeldJoint_GetLinearHertz)
	ZEND_FE(b3WeldJoint_SetLinearDampingRatio, arginfo_b3WeldJoint_SetLinearDampingRatio)
	ZEND_FE(b3WeldJoint_GetLinearDampingRatio, arginfo_b3WeldJoint_GetLinearDampingRatio)
	ZEND_FE(b3WeldJoint_SetAngularHertz, arginfo_b3WeldJoint_SetAngularHertz)
	ZEND_FE(b3WeldJoint_GetAngularHertz, arginfo_b3WeldJoint_GetAngularHertz)
	ZEND_FE(b3WeldJoint_SetAngularDampingRatio, arginfo_b3WeldJoint_SetAngularDampingRatio)
	ZEND_FE(b3WeldJoint_GetAngularDampingRatio, arginfo_b3WeldJoint_GetAngularDampingRatio)
	ZEND_FE(b3CreateWheelJoint, arginfo_b3CreateWheelJoint)
	ZEND_FE(b3WheelJoint_EnableSuspension, arginfo_b3WheelJoint_EnableSuspension)
	ZEND_FE(b3WheelJoint_IsSuspensionEnabled, arginfo_b3WheelJoint_IsSuspensionEnabled)
	ZEND_FE(b3WheelJoint_SetSuspensionHertz, arginfo_b3WheelJoint_SetSuspensionHertz)
	ZEND_FE(b3WheelJoint_GetSuspensionHertz, arginfo_b3WheelJoint_GetSuspensionHertz)
	ZEND_FE(b3WheelJoint_SetSuspensionDampingRatio, arginfo_b3WheelJoint_SetSuspensionDampingRatio)
	ZEND_FE(b3WheelJoint_GetSuspensionDampingRatio, arginfo_b3WheelJoint_GetSuspensionDampingRatio)
	ZEND_FE(b3WheelJoint_EnableSuspensionLimit, arginfo_b3WheelJoint_EnableSuspensionLimit)
	ZEND_FE(b3WheelJoint_IsSuspensionLimitEnabled, arginfo_b3WheelJoint_IsSuspensionLimitEnabled)
	ZEND_FE(b3WheelJoint_GetLowerSuspensionLimit, arginfo_b3WheelJoint_GetLowerSuspensionLimit)
	ZEND_FE(b3WheelJoint_GetUpperSuspensionLimit, arginfo_b3WheelJoint_GetUpperSuspensionLimit)
	ZEND_FE(b3WheelJoint_SetSuspensionLimits, arginfo_b3WheelJoint_SetSuspensionLimits)
	ZEND_FE(b3WheelJoint_EnableSpinMotor, arginfo_b3WheelJoint_EnableSpinMotor)
	ZEND_FE(b3WheelJoint_IsSpinMotorEnabled, arginfo_b3WheelJoint_IsSpinMotorEnabled)
	ZEND_FE(b3WheelJoint_SetSpinMotorSpeed, arginfo_b3WheelJoint_SetSpinMotorSpeed)
	ZEND_FE(b3WheelJoint_GetSpinMotorSpeed, arginfo_b3WheelJoint_GetSpinMotorSpeed)
	ZEND_FE(b3WheelJoint_SetMaxSpinTorque, arginfo_b3WheelJoint_SetMaxSpinTorque)
	ZEND_FE(b3WheelJoint_GetMaxSpinTorque, arginfo_b3WheelJoint_GetMaxSpinTorque)
	ZEND_FE(b3WheelJoint_GetSpinSpeed, arginfo_b3WheelJoint_GetSpinSpeed)
	ZEND_FE(b3WheelJoint_GetSpinTorque, arginfo_b3WheelJoint_GetSpinTorque)
	ZEND_FE(b3WheelJoint_EnableSteering, arginfo_b3WheelJoint_EnableSteering)
	ZEND_FE(b3WheelJoint_IsSteeringEnabled, arginfo_b3WheelJoint_IsSteeringEnabled)
	ZEND_FE(b3WheelJoint_SetSteeringHertz, arginfo_b3WheelJoint_SetSteeringHertz)
	ZEND_FE(b3WheelJoint_GetSteeringHertz, arginfo_b3WheelJoint_GetSteeringHertz)
	ZEND_FE(b3WheelJoint_SetSteeringDampingRatio, arginfo_b3WheelJoint_SetSteeringDampingRatio)
	ZEND_FE(b3WheelJoint_GetSteeringDampingRatio, arginfo_b3WheelJoint_GetSteeringDampingRatio)
	ZEND_FE(b3WheelJoint_SetMaxSteeringTorque, arginfo_b3WheelJoint_SetMaxSteeringTorque)
	ZEND_FE(b3WheelJoint_GetMaxSteeringTorque, arginfo_b3WheelJoint_GetMaxSteeringTorque)
	ZEND_FE(b3WheelJoint_EnableSteeringLimit, arginfo_b3WheelJoint_EnableSteeringLimit)
	ZEND_FE(b3WheelJoint_IsSteeringLimitEnabled, arginfo_b3WheelJoint_IsSteeringLimitEnabled)
	ZEND_FE(b3WheelJoint_GetLowerSteeringLimit, arginfo_b3WheelJoint_GetLowerSteeringLimit)
	ZEND_FE(b3WheelJoint_GetUpperSteeringLimit, arginfo_b3WheelJoint_GetUpperSteeringLimit)
	ZEND_FE(b3WheelJoint_SetSteeringLimits, arginfo_b3WheelJoint_SetSteeringLimits)
	ZEND_FE(b3WheelJoint_SetTargetSteeringAngle, arginfo_b3WheelJoint_SetTargetSteeringAngle)
	ZEND_FE(b3WheelJoint_GetTargetSteeringAngle, arginfo_b3WheelJoint_GetTargetSteeringAngle)
	ZEND_FE(b3WheelJoint_GetSteeringAngle, arginfo_b3WheelJoint_GetSteeringAngle)
	ZEND_FE(b3WheelJoint_GetSteeringTorque, arginfo_b3WheelJoint_GetSteeringTorque)
	ZEND_FE(b3Contact_IsValid, arginfo_b3Contact_IsValid)
	ZEND_FE(b3Contact_GetData, arginfo_b3Contact_GetData)
	ZEND_FE_END
};

static const zend_function_entry class_b3RecPlayerInfo_methods[] = {
	ZEND_ME(b3RecPlayerInfo, __construct, arginfo_class_b3RecPlayerInfo___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3RecQueryInfo_methods[] = {
	ZEND_ME(b3RecQueryInfo, __construct, arginfo_class_b3RecQueryInfo___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3RecQueryHit_methods[] = {
	ZEND_ME(b3RecQueryHit, __construct, arginfo_class_b3RecQueryHit___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3Recording_methods[] = {
	ZEND_ME(b3Recording, __construct, arginfo_class_b3Recording___construct, ZEND_ACC_PRIVATE)
	ZEND_FE_END
};

static const zend_function_entry class_b3RecPlayer_methods[] = {
	ZEND_ME(b3RecPlayer, __construct, arginfo_class_b3RecPlayer___construct, ZEND_ACC_PRIVATE)
	ZEND_FE_END
};

static void register_box3d_symbols(int module_number)
{
	REGISTER_LONG_CONSTANT("b3_recQueryOverlapAABB", b3_recQueryOverlapAABB, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_recQueryOverlapShape", b3_recQueryOverlapShape, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_recQueryCastRay", b3_recQueryCastRay, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_recQueryCastShape", b3_recQueryCastShape, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_recQueryCastRayClosest", b3_recQueryCastRayClosest, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_recQueryCastMover", b3_recQueryCastMover, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_recQueryCollideMover", b3_recQueryCollideMover, CONST_PERSISTENT);
}

static zend_class_entry *register_class_b3RecPlayerInfo(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3RecPlayerInfo", class_b3RecPlayerInfo_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_frameCount_default_value;
	ZVAL_LONG(&property_frameCount_default_value, 0);
	zend_string *property_frameCount_name = zend_string_init("frameCount", sizeof("frameCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_frameCount_name, &property_frameCount_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_frameCount_name);

	zval property_workerCount_default_value;
	ZVAL_LONG(&property_workerCount_default_value, 0);
	zend_string *property_workerCount_name = zend_string_init("workerCount", sizeof("workerCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_workerCount_name, &property_workerCount_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_workerCount_name);

	zval property_timeStep_default_value;
	ZVAL_DOUBLE(&property_timeStep_default_value, 0.0);
	zend_string *property_timeStep_name = zend_string_init("timeStep", sizeof("timeStep") - 1, 1);
	zend_declare_typed_property(class_entry, property_timeStep_name, &property_timeStep_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_timeStep_name);

	zval property_subStepCount_default_value;
	ZVAL_LONG(&property_subStepCount_default_value, 0);
	zend_string *property_subStepCount_name = zend_string_init("subStepCount", sizeof("subStepCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_subStepCount_name, &property_subStepCount_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_subStepCount_name);

	zval property_lengthScale_default_value;
	ZVAL_DOUBLE(&property_lengthScale_default_value, 0.0);
	zend_string *property_lengthScale_name = zend_string_init("lengthScale", sizeof("lengthScale") - 1, 1);
	zend_declare_typed_property(class_entry, property_lengthScale_name, &property_lengthScale_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_lengthScale_name);

	zval property_bounds_default_value;
	ZVAL_UNDEF(&property_bounds_default_value);
	zend_string *property_bounds_name = zend_string_init("bounds", sizeof("bounds") - 1, 1);
	zend_string *property_bounds_class_b3AABB = zend_string_init("b3AABB", sizeof("b3AABB")-1, 1);
	zend_declare_typed_property(class_entry, property_bounds_name, &property_bounds_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_bounds_class_b3AABB, 0, 0));
	zend_string_release(property_bounds_name);

	return class_entry;
}

static zend_class_entry *register_class_b3RecQueryInfo(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3RecQueryInfo", class_b3RecQueryInfo_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_type_default_value;
	ZVAL_LONG(&property_type_default_value, 0);
	zend_string *property_type_name = zend_string_init("type", sizeof("type") - 1, 1);
	zend_declare_typed_property(class_entry, property_type_name, &property_type_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_type_name);

	zval property_filter_default_value;
	ZVAL_UNDEF(&property_filter_default_value);
	zend_string *property_filter_name = zend_string_init("filter", sizeof("filter") - 1, 1);
	zend_string *property_filter_class_b3QueryFilter = zend_string_init("b3QueryFilter", sizeof("b3QueryFilter")-1, 1);
	zend_declare_typed_property(class_entry, property_filter_name, &property_filter_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_filter_class_b3QueryFilter, 0, 0));
	zend_string_release(property_filter_name);

	zval property_aabb_default_value;
	ZVAL_UNDEF(&property_aabb_default_value);
	zend_string *property_aabb_name = zend_string_init("aabb", sizeof("aabb") - 1, 1);
	zend_string *property_aabb_class_b3AABB = zend_string_init("b3AABB", sizeof("b3AABB")-1, 1);
	zend_declare_typed_property(class_entry, property_aabb_name, &property_aabb_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_aabb_class_b3AABB, 0, 0));
	zend_string_release(property_aabb_name);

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

	zval property_hitCount_default_value;
	ZVAL_LONG(&property_hitCount_default_value, 0);
	zend_string *property_hitCount_name = zend_string_init("hitCount", sizeof("hitCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_hitCount_name, &property_hitCount_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_hitCount_name);

	zval property_key_default_value;
	ZVAL_LONG(&property_key_default_value, 0);
	zend_string *property_key_name = zend_string_init("key", sizeof("key") - 1, 1);
	zend_declare_typed_property(class_entry, property_key_name, &property_key_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_key_name);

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

static zend_class_entry *register_class_b3RecQueryHit(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3RecQueryHit", class_b3RecQueryHit_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_shape_default_value;
	ZVAL_UNDEF(&property_shape_default_value);
	zend_string *property_shape_name = zend_string_init("shape", sizeof("shape") - 1, 1);
	zend_string *property_shape_class_b3ShapeId = zend_string_init("b3ShapeId", sizeof("b3ShapeId")-1, 1);
	zend_declare_typed_property(class_entry, property_shape_name, &property_shape_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_shape_class_b3ShapeId, 0, 0));
	zend_string_release(property_shape_name);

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

	return class_entry;
}

static zend_class_entry *register_class_b3Recording(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3Recording", class_b3Recording_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	return class_entry;
}

static zend_class_entry *register_class_b3RecPlayer(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3RecPlayer", class_b3RecPlayer_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	return class_entry;
}
