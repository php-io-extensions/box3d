<?php

/** @generate-class-entries */

/**
 * @var int
 * @cvalue b3_recQueryOverlapAABB
 */
const b3_recQueryOverlapAABB = UNKNOWN;

/**
 * @var int
 * @cvalue b3_recQueryOverlapShape
 */
const b3_recQueryOverlapShape = UNKNOWN;

/**
 * @var int
 * @cvalue b3_recQueryCastRay
 */
const b3_recQueryCastRay = UNKNOWN;

/**
 * @var int
 * @cvalue b3_recQueryCastShape
 */
const b3_recQueryCastShape = UNKNOWN;

/**
 * @var int
 * @cvalue b3_recQueryCastRayClosest
 */
const b3_recQueryCastRayClosest = UNKNOWN;

/**
 * @var int
 * @cvalue b3_recQueryCastMover
 */
const b3_recQueryCastMover = UNKNOWN;

/**
 * @var int
 * @cvalue b3_recQueryCollideMover
 */
const b3_recQueryCollideMover = UNKNOWN;

final class b3RecPlayerInfo
{
    public int $frameCount = 0;

    public int $workerCount = 0;

    public float $timeStep = 0.0;

    public int $subStepCount = 0;

    public float $lengthScale = 0.0;

    public b3AABB $bounds;

    public function __construct(int $frameCount = 0, int $workerCount = 0, float $timeStep = 0.0, int $subStepCount = 0, float $lengthScale = 0.0, b3AABB $bounds = new b3AABB()) {}
}

final class b3RecQueryInfo
{
    public int $type = 0;

    public b3QueryFilter $filter;

    public b3AABB $aabb;

    public b3Vec3 $origin;

    public b3Vec3 $translation;

    public int $hitCount = 0;

    public int $key = 0;

    public int $id = 0;

    public ?string $name = null;

    public function __construct(int $type = 0, b3QueryFilter $filter = new b3QueryFilter(), b3AABB $aabb = new b3AABB(), b3Vec3 $origin = new b3Vec3(), b3Vec3 $translation = new b3Vec3(), int $hitCount = 0, int $key = 0, int $id = 0, ?string $name = null) {}
}

final class b3RecQueryHit
{
    public b3ShapeId $shape;

    public b3Vec3 $point;

    public b3Vec3 $normal;

    public float $fraction = 0.0;

    public function __construct(b3ShapeId $shape = new b3ShapeId(), b3Vec3 $point = new b3Vec3(), b3Vec3 $normal = new b3Vec3(), float $fraction = 0.0) {}
}

final class b3Recording
{
    private function __construct() {}
}

final class b3RecPlayer
{
    private function __construct() {}
}

function b3CreateWorld(b3WorldDef $def): b3WorldId {}

function b3DestroyWorld(b3WorldId $worldId): void {}

function b3GetWorldCount(): int {}

function b3GetMaxWorldCount(): int {}

function b3World_IsValid(b3WorldId $id): bool {}

function b3World_Step(b3WorldId $worldId, float $timeStep, int $subStepCount): void {}

function b3World_BeginStep(b3WorldId $worldId, float $timeStep, int $subStepCount): b3TaskBatch {}

function b3World_ContinueStep(b3WorldId $worldId): b3TaskBatch {}

function b3World_Draw(b3WorldId $worldId, b3DebugDraw $draw, int $maskBits): void {}

function b3World_GetBounds(b3WorldId $worldId): b3AABB {}

function b3World_GetBodyEvents(b3WorldId $worldId): b3BodyEvents {}

function b3World_GetSensorEvents(b3WorldId $worldId): b3SensorEvents {}

function b3World_GetContactEvents(b3WorldId $worldId): b3ContactEvents {}

function b3World_GetJointEvents(b3WorldId $worldId): b3JointEvents {}

function b3World_OverlapAABB(b3WorldId $worldId, b3AABB $aabb, b3QueryFilter $filter, callable $fcn, mixed $context): b3TreeStats {}

function b3World_OverlapShape(b3WorldId $worldId, b3Vec3 $origin, b3ShapeProxy $proxy, b3QueryFilter $filter, callable $fcn, mixed $context): b3TreeStats {}

function b3World_CastRay(b3WorldId $worldId, b3Vec3 $origin, b3Vec3 $translation, b3QueryFilter $filter, callable $fcn, mixed $context): b3TreeStats {}

function b3World_CastRayClosest(b3WorldId $worldId, b3Vec3 $origin, b3Vec3 $translation, b3QueryFilter $filter): b3RayResult {}

function b3World_CastShape(b3WorldId $worldId, b3Vec3 $origin, b3ShapeProxy $proxy, b3Vec3 $translation, b3QueryFilter $filter, callable $fcn, mixed $context): b3TreeStats {}

function b3World_OverlapAABB_Static(b3WorldId $worldId, b3AABB $aabb, b3QueryFilter $filter, callable $fcn, mixed $context): b3TreeStats {}

function b3World_OverlapShape_Static(b3WorldId $worldId, b3Vec3 $origin, b3ShapeProxy $proxy, b3QueryFilter $filter, callable $fcn, mixed $context): b3TreeStats {}

function b3World_CastRay_Static(b3WorldId $worldId, b3Vec3 $origin, b3Vec3 $translation, b3QueryFilter $filter, callable $fcn, mixed $context): b3TreeStats {}

function b3World_CastShape_Static(b3WorldId $worldId, b3Vec3 $origin, b3ShapeProxy $proxy, b3Vec3 $translation, b3QueryFilter $filter, callable $fcn, mixed $context): b3TreeStats {}

function b3World_CastMover(b3WorldId $worldId, b3Vec3 $origin, b3Capsule $mover, b3Vec3 $translation, b3QueryFilter $filter, callable $fcn, mixed $context): float {}

function b3World_CollideMover(b3WorldId $worldId, b3Vec3 $origin, b3Capsule $mover, b3QueryFilter $filter, callable $fcn, mixed $context): void {}

function b3World_EnableSleeping(b3WorldId $worldId, bool $flag): void {}

function b3World_IsSleepingEnabled(b3WorldId $worldId): bool {}

function b3World_EnableContinuous(b3WorldId $worldId, bool $flag): void {}

function b3World_IsContinuousEnabled(b3WorldId $worldId): bool {}

function b3World_SetRestitutionThreshold(b3WorldId $worldId, float $value): void {}

function b3World_GetRestitutionThreshold(b3WorldId $worldId): float {}

function b3World_SetRestitutionIterations(b3WorldId $worldId, int $iterations): void {}

function b3World_GetRestitutionIterations(b3WorldId $worldId): int {}

function b3World_EnableRestitutionPropagation(b3WorldId $worldId, bool $flag): void {}

function b3World_IsRestitutionPropagationEnabled(b3WorldId $worldId): bool {}

function b3World_SetHitEventThreshold(b3WorldId $worldId, float $value): void {}

function b3World_GetHitEventThreshold(b3WorldId $worldId): float {}

function b3World_SetCustomFilterCallback(b3WorldId $worldId, callable $fcn, mixed $context): void {}

function b3World_SetPreSolveCallback(b3WorldId $worldId, callable $fcn, mixed $context): void {}

function b3World_SetGravity(b3WorldId $worldId, b3Vec3 $gravity): void {}

function b3World_GetGravity(b3WorldId $worldId): b3Vec3 {}

function b3World_Explode(b3WorldId $worldId, b3ExplosionDef $explosionDef): void {}

function b3World_SetContactTuning(b3WorldId $worldId, float $hertz, float $dampingRatio, float $contactSpeed): void {}

function b3World_SetContactRecycleDistance(b3WorldId $worldId, float $recycleDistance): void {}

function b3World_GetContactRecycleDistance(b3WorldId $worldId): float {}

function b3World_SetMaximumLinearSpeed(b3WorldId $worldId, float $maximumLinearSpeed): void {}

function b3World_GetMaximumLinearSpeed(b3WorldId $worldId): float {}

function b3World_SetIsotropicInertiaTolerance(b3WorldId $worldId, float $tolerance): void {}

function b3World_GetIsotropicInertiaTolerance(b3WorldId $worldId): float {}

function b3World_EnableWarmStarting(b3WorldId $worldId, bool $flag): void {}

function b3World_IsWarmStartingEnabled(b3WorldId $worldId): bool {}

function b3World_EnableSSE2Fallback(b3WorldId $worldId, bool $flag): void {}

function b3World_GetAwakeBodyCount(b3WorldId $worldId): int {}

function b3World_GetProfile(b3WorldId $worldId): b3Profile {}

function b3World_GetCounters(b3WorldId $worldId): b3Counters {}

function b3World_GetMaxCapacity(b3WorldId $worldId): b3Capacity {}

function b3World_SetUserData(b3WorldId $worldId, int $userData): void {}

function b3World_GetUserData(b3WorldId $worldId): mixed {}

function b3World_SetFrictionCallback(b3WorldId $worldId, callable $callback): void {}

function b3World_SetRestitutionCallback(b3WorldId $worldId, callable $callback): void {}

function b3World_SetWorkerCount(b3WorldId $worldId, int $count): void {}

function b3World_GetWorkerCount(b3WorldId $worldId): int {}

function b3World_DumpMemoryStats(b3WorldId $worldId): void {}

function b3World_DumpShapeBounds(b3WorldId $worldId, int $type): void {}

function b3World_EnableSpeculative(b3WorldId $worldId, bool $flag): void {}

function b3CreateRecording(int $byteCapacity): ?b3Recording {}

function b3DestroyRecording(b3Recording $recording): void {}

function b3Recording_GetData(b3Recording $recording): ?string {}

function b3Recording_GetSize(b3Recording $recording): int {}

function b3World_StartRecording(b3WorldId $worldId, b3Recording $recording): void {}

function b3World_StopRecording(b3WorldId $worldId): void {}

function b3SaveRecordingToFile(b3Recording $recording, string $path): bool {}

function b3LoadRecordingFromFile(string $path): ?b3Recording {}

function b3ValidateReplay(string $data, int $size, int $workerCount): bool {}

function b3CreatePlayer(string $data, int $size, int $workerCount): ?b3RecPlayer {}

function b3DestroyPlayer(b3RecPlayer $player): void {}

function b3RecPlayer_StepFrame(b3RecPlayer $player): bool {}

function b3RecPlayer_SubStepFrame(b3RecPlayer $player): void {}

function b3RecPlayer_Restart(b3RecPlayer $player): void {}

function b3RecPlayer_SeekFrame(b3RecPlayer $player, int $targetFrame): void {}

function b3RecPlayer_GetWorldId(b3RecPlayer $player): b3WorldId {}

function b3RecPlayer_GetFrame(b3RecPlayer $player): int {}

function b3RecPlayer_GetFrameCount(b3RecPlayer $player): int {}

function b3RecPlayer_IsAtEnd(b3RecPlayer $player): bool {}

function b3RecPlayer_IsAtPreStep(b3RecPlayer $player): bool {}

function b3RecPlayer_HasDiverged(b3RecPlayer $player): bool {}

function b3RecPlayer_GetInfo(b3RecPlayer $player): b3RecPlayerInfo {}

function b3RecPlayer_GetDivergeFrame(b3RecPlayer $player): int {}

function b3RecPlayer_SetWorkerCount(b3RecPlayer $player, int $count): void {}

function b3RecPlayer_SetKeyframePolicy(b3RecPlayer $player, int $budgetBytes, int $minIntervalFrames): void {}

function b3RecPlayer_GetKeyframeBudget(b3RecPlayer $player): int {}

function b3RecPlayer_GetKeyframeMinInterval(b3RecPlayer $player): int {}

function b3RecPlayer_GetKeyframeInterval(b3RecPlayer $player): int {}

function b3RecPlayer_GetKeyframeBytes(b3RecPlayer $player): int {}

function b3RecPlayer_GetBodyCount(b3RecPlayer $player): int {}

function b3RecPlayer_GetBodyId(b3RecPlayer $player, int $index): b3BodyId {}

function b3RecPlayer_SetDebugShapeCallbacks(b3RecPlayer $player, callable $createDebugShape, callable $destroyDebugShape, mixed $context): void {}

function b3RecPlayer_DrawFrameQueries(b3RecPlayer $player, b3DebugDraw $draw, int $queryIndex, int $selectedIndex): void {}

function b3RecPlayer_GetFrameQueryCount(b3RecPlayer $player): int {}

function b3RecPlayer_GetFrameQuery(b3RecPlayer $player, int $index): b3RecQueryInfo {}

function b3RecPlayer_GetFrameQueryHit(b3RecPlayer $player, int $queryIndex, int $hitIndex): b3RecQueryHit {}

function b3CreateBody(b3WorldId $worldId, b3BodyDef $def): b3BodyId {}

function b3DestroyBody(b3BodyId $bodyId): void {}

function b3Body_IsValid(b3BodyId $id): bool {}

function b3Body_GetType(b3BodyId $bodyId): int {}

function b3Body_SetType(b3BodyId $bodyId, int $type): void {}

function b3Body_SetName(b3BodyId $bodyId, ?string $name): void {}

function b3Body_GetName(b3BodyId $bodyId): ?string {}

function b3Body_SetUserData(b3BodyId $bodyId, int $userData): void {}

function b3Body_GetUserData(b3BodyId $bodyId): mixed {}

function b3Body_GetPosition(b3BodyId $bodyId): b3Vec3 {}

function b3Body_GetRotation(b3BodyId $bodyId): b3Quat {}

function b3Body_GetTransform(b3BodyId $bodyId): b3Transform {}

function b3Body_SetTransform(b3BodyId $bodyId, b3Vec3 $position, b3Quat $rotation): void {}

function b3Body_GetLocalPoint(b3BodyId $bodyId, b3Vec3 $worldPoint): b3Vec3 {}

function b3Body_GetWorldPoint(b3BodyId $bodyId, b3Vec3 $localPoint): b3Vec3 {}

function b3Body_GetLocalVector(b3BodyId $bodyId, b3Vec3 $worldVector): b3Vec3 {}

function b3Body_GetWorldVector(b3BodyId $bodyId, b3Vec3 $localVector): b3Vec3 {}

function b3Body_GetLinearVelocity(b3BodyId $bodyId): b3Vec3 {}

function b3Body_GetAngularVelocity(b3BodyId $bodyId): b3Vec3 {}

function b3Body_SetLinearVelocity(b3BodyId $bodyId, b3Vec3 $linearVelocity): void {}

function b3Body_SetAngularVelocity(b3BodyId $bodyId, b3Vec3 $angularVelocity): void {}

function b3Body_SetTargetTransform(b3BodyId $bodyId, b3Transform $target, float $timeStep, bool $wake): void {}

function b3Body_GetLocalPointVelocity(b3BodyId $bodyId, b3Vec3 $localPoint): b3Vec3 {}

function b3Body_GetWorldPointVelocity(b3BodyId $bodyId, b3Vec3 $worldPoint): b3Vec3 {}

function b3Body_ApplyForce(b3BodyId $bodyId, b3Vec3 $force, b3Vec3 $point, bool $wake): void {}

function b3Body_ApplyForceToCenter(b3BodyId $bodyId, b3Vec3 $force, bool $wake): void {}

function b3Body_ApplyTorque(b3BodyId $bodyId, b3Vec3 $torque, bool $wake): void {}

function b3Body_ApplyLinearImpulse(b3BodyId $bodyId, b3Vec3 $impulse, b3Vec3 $point, bool $wake): void {}

function b3Body_ApplyLinearImpulseToCenter(b3BodyId $bodyId, b3Vec3 $impulse, bool $wake): void {}

function b3Body_ApplyAngularImpulse(b3BodyId $bodyId, b3Vec3 $impulse, bool $wake): void {}

function b3Body_GetMass(b3BodyId $bodyId): float {}

function b3Body_GetLocalRotationalInertia(b3BodyId $bodyId): b3Matrix3 {}

function b3Body_GetInverseMass(b3BodyId $bodyId): float {}

function b3Body_GetWorldInverseRotationalInertia(b3BodyId $bodyId): b3Matrix3 {}

function b3Body_GetLocalCenter(b3BodyId $bodyId): b3Vec3 {}

function b3Body_GetWorldCenter(b3BodyId $bodyId): b3Vec3 {}

function b3Body_SetMassData(b3BodyId $bodyId, b3MassData $massData): void {}

function b3Body_GetMassData(b3BodyId $bodyId): b3MassData {}

function b3Body_ApplyMassFromShapes(b3BodyId $bodyId): void {}

function b3Body_SetLinearDamping(b3BodyId $bodyId, float $linearDamping): void {}

function b3Body_GetLinearDamping(b3BodyId $bodyId): float {}

function b3Body_SetAngularDamping(b3BodyId $bodyId, float $angularDamping): void {}

function b3Body_GetAngularDamping(b3BodyId $bodyId): float {}

function b3Body_SetGravityScale(b3BodyId $bodyId, float $gravityScale): void {}

function b3Body_GetGravityScale(b3BodyId $bodyId): float {}

function b3Body_IsAwake(b3BodyId $bodyId): bool {}

function b3Body_SetAwake(b3BodyId $bodyId, bool $awake): void {}

function b3Body_EnableSleep(b3BodyId $bodyId, bool $enableSleep): void {}

function b3Body_IsSleepEnabled(b3BodyId $bodyId): bool {}

function b3Body_SetSleepThreshold(b3BodyId $bodyId, float $sleepThreshold): void {}

function b3Body_GetSleepThreshold(b3BodyId $bodyId): float {}

function b3Body_SetSafetyFactor(b3BodyId $bodyId, float $safetyFactor): void {}

function b3Body_GetSafetyFactor(b3BodyId $bodyId): float {}

function b3Body_IsEnabled(b3BodyId $bodyId): bool {}

function b3Body_Disable(b3BodyId $bodyId): void {}

function b3Body_Enable(b3BodyId $bodyId): void {}

function b3Body_SetFixedRotation(b3BodyId $bodyId, bool $flag): void {}

function b3Body_IsFixedRotation(b3BodyId $bodyId): bool {}

function b3Body_SetBullet(b3BodyId $bodyId, bool $flag): void {}

function b3Body_IsBullet(b3BodyId $bodyId): bool {}

function b3Body_AllowFastRotation(b3BodyId $bodyId, bool $flag): void {}

function b3Body_IsFastRotationAllowed(b3BodyId $bodyId): bool {}

function b3Body_EnableContactRecycling(b3BodyId $bodyId, bool $flag): void {}

function b3Body_IsContactRecyclingEnabled(b3BodyId $bodyId): bool {}

function b3Body_EnableHitEvents(b3BodyId $bodyId, bool $flag): void {}

function b3Body_GetWorld(b3BodyId $bodyId): b3WorldId {}

function b3Body_GetShapeCount(b3BodyId $bodyId): int {}

function b3Body_GetShapes(b3BodyId $bodyId, ?array &$shapeArray, int $capacity): int {}

function b3Body_GetJointCount(b3BodyId $bodyId): int {}

function b3Body_GetJoints(b3BodyId $bodyId, ?array &$jointArray, int $capacity): int {}

function b3Body_GetContactCapacity(b3BodyId $bodyId): int {}

function b3Body_GetContactData(b3BodyId $bodyId, ?array &$contactData, int $capacity): int {}

function b3Body_ComputeAABB(b3BodyId $bodyId): b3AABB {}

function b3Body_GetMinExtent(b3BodyId $bodyId): float {}

function b3Body_GetMaxExtent(b3BodyId $bodyId): b3Vec3 {}

function b3Body_GetMaxExtentOrigin(b3BodyId $bodyId): b3Vec3 {}

function b3Body_GetClosestPoint(b3BodyId $bodyId, b3Vec3 $result, b3Vec3 $target): float {}

function b3Body_CastRay(b3BodyId $bodyId, b3Vec3 $origin, b3Vec3 $translation, b3QueryFilter $filter, float $maxFraction, b3Transform $bodyTransform): b3BodyCastResult {}

function b3Body_CastShape(b3BodyId $bodyId, b3Vec3 $origin, b3ShapeProxy $proxy, b3Vec3 $translation, b3QueryFilter $filter, float $maxFraction, bool $canEncroach, b3Transform $bodyTransform): b3BodyCastResult {}

function b3Body_OverlapShape(b3BodyId $bodyId, b3Vec3 $origin, b3ShapeProxy $proxy, b3QueryFilter $filter, b3Transform $bodyTransform): bool {}

function b3Body_CollideMover(b3BodyId $bodyId, ?array &$bodyPlanes, int $planeCapacity, b3Vec3 $origin, b3Capsule $mover, b3QueryFilter $filter, b3Transform $bodyTransform): int {}

function b3Body_TimeOfImpactMover(b3BodyId $bodyId, b3Vec3 $origin, b3Capsule $mover, b3Vec3 $moverTranslation, b3QueryFilter $filter, b3Transform $bodyTransform1, b3Transform $bodyTransform2): b3BodyTOIResult {}

function b3CreateSphereShape(b3BodyId $bodyId, b3ShapeDef $def, b3Sphere $sphere): b3ShapeId {}

function b3CreateCapsuleShape(b3BodyId $bodyId, b3ShapeDef $def, b3Capsule $capsule): b3ShapeId {}

function b3CreateHullShape(b3BodyId $bodyId, b3ShapeDef $def, b3HullData $hull): b3ShapeId {}

function b3CreateTransformedHullShape(b3BodyId $bodyId, b3ShapeDef $def, b3HullData $hull, b3Transform $transform, b3Vec3 $scale): b3ShapeId {}

function b3CreateMeshShape(b3BodyId $bodyId, b3ShapeDef $def, b3MeshData $mesh, b3Vec3 $scale): b3ShapeId {}

function b3CreateHeightFieldShape(b3BodyId $bodyId, b3ShapeDef $def, b3HeightFieldData $heightField): b3ShapeId {}

function b3CreateBakedCompoundShape(b3BodyId $bodyId, b3ShapeDef $def, b3CompoundData $compound): b3ShapeId {}

function b3DestroyShape(b3ShapeId $shapeId, bool $updateBodyMass): void {}

function b3Shape_IsValid(b3ShapeId $id): bool {}

function b3Shape_GetType(b3ShapeId $shapeId): int {}

function b3Shape_GetBody(b3ShapeId $shapeId): b3BodyId {}

function b3Shape_GetWorld(b3ShapeId $shapeId): b3WorldId {}

function b3Shape_IsSensor(b3ShapeId $shapeId): bool {}

function b3Shape_SetName(b3ShapeId $shapeId, ?string $name): void {}

function b3Shape_GetName(b3ShapeId $shapeId): ?string {}

function b3Shape_SetUserData(b3ShapeId $shapeId, int $userData): void {}

function b3Shape_GetUserData(b3ShapeId $shapeId): mixed {}

function b3Shape_SetDensity(b3ShapeId $shapeId, float $density, bool $updateBodyMass): void {}

function b3Shape_GetDensity(b3ShapeId $shapeId): float {}

function b3Shape_SetFriction(b3ShapeId $shapeId, float $friction): void {}

function b3Shape_GetFriction(b3ShapeId $shapeId): float {}

function b3Shape_SetRestitution(b3ShapeId $shapeId, float $restitution): void {}

function b3Shape_GetRestitution(b3ShapeId $shapeId): float {}

function b3Shape_SetSurfaceMaterial(b3ShapeId $shapeId, b3SurfaceMaterial $surfaceMaterial): void {}

function b3Shape_GetSurfaceMaterial(b3ShapeId $shapeId): b3SurfaceMaterial {}

function b3Shape_GetMeshMaterialCount(b3ShapeId $shapeId): int {}

function b3Shape_SetMeshMaterial(b3ShapeId $shapeId, b3SurfaceMaterial $surfaceMaterial, int $index): void {}

function b3Shape_GetMeshSurfaceMaterial(b3ShapeId $shapeId, int $index): b3SurfaceMaterial {}

function b3Shape_GetFilter(b3ShapeId $shapeId): b3Filter {}

function b3Shape_SetFilter(b3ShapeId $shapeId, b3Filter $filter, bool $invokeContacts): void {}

function b3Shape_EnableSensorEvents(b3ShapeId $shapeId, bool $flag): void {}

function b3Shape_AreSensorEventsEnabled(b3ShapeId $shapeId): bool {}

function b3Shape_EnableContactEvents(b3ShapeId $shapeId, bool $flag): void {}

function b3Shape_AreContactEventsEnabled(b3ShapeId $shapeId): bool {}

function b3Shape_EnablePreSolveEvents(b3ShapeId $shapeId, bool $flag): void {}

function b3Shape_ArePreSolveEventsEnabled(b3ShapeId $shapeId): bool {}

function b3Shape_EnableHitEvents(b3ShapeId $shapeId, bool $flag): void {}

function b3Shape_AreHitEventsEnabled(b3ShapeId $shapeId): bool {}

function b3Shape_RayCast(b3ShapeId $shapeId, b3Vec3 $origin, b3Vec3 $translation): b3CastOutput {}

function b3Shape_GetSphere(b3ShapeId $shapeId): b3Sphere {}

function b3Shape_GetCapsule(b3ShapeId $shapeId): b3Capsule {}

function b3Shape_GetHull(b3ShapeId $shapeId): ?b3HullData {}

function b3Shape_GetMesh(b3ShapeId $shapeId): b3Mesh {}

function b3Shape_GetHeightField(b3ShapeId $shapeId): ?b3HeightFieldData {}

function b3Shape_GetCompound(b3ShapeId $shapeId): ?b3CompoundData {}

function b3Shape_SetSphere(b3ShapeId $shapeId, b3Sphere $sphere): void {}

function b3Shape_SetCapsule(b3ShapeId $shapeId, b3Capsule $capsule): void {}

function b3Shape_SetHull(b3ShapeId $shapeId, b3HullData $hull): void {}

function b3Shape_SetMesh(b3ShapeId $shapeId, b3MeshData $meshData, b3Vec3 $scale): void {}

function b3Shape_GetContactCapacity(b3ShapeId $shapeId): int {}

function b3Shape_GetContactData(b3ShapeId $shapeId, ?array &$contactData, int $capacity): int {}

function b3Shape_GetSensorCapacity(b3ShapeId $shapeId): int {}

function b3Shape_GetSensorData(b3ShapeId $shapeId, ?array &$visitorIds, int $capacity): int {}

function b3Shape_GetAABB(b3ShapeId $shapeId): b3AABB {}

function b3Shape_ComputeMassData(b3ShapeId $shapeId): b3MassData {}

function b3Shape_GetClosestPoint(b3ShapeId $shapeId, b3Vec3 $target): b3Vec3 {}

function b3Shape_ApplyWind(b3ShapeId $shapeId, b3Vec3 $wind, float $drag, float $lift, bool $wake): void {}

function b3Shape_ApplyBuoyancy(b3ShapeId $shapeId, b3Vec3 $waterNormal, b3Vec3 $waterPosition, float $density, b3Vec3 $waterVelocity, float $linearDrag, float $angularDrag, bool $wake): void {}

function b3DestroyJoint(b3JointId $jointId, bool $wakeAttached): void {}

function b3Joint_IsValid(b3JointId $id): bool {}

function b3Joint_GetType(b3JointId $jointId): int {}

function b3Joint_GetBodyA(b3JointId $jointId): b3BodyId {}

function b3Joint_GetBodyB(b3JointId $jointId): b3BodyId {}

function b3Joint_GetWorld(b3JointId $jointId): b3WorldId {}

function b3Joint_SetLocalFrameA(b3JointId $jointId, b3Transform $localFrame): void {}

function b3Joint_GetLocalFrameA(b3JointId $jointId): b3Transform {}

function b3Joint_SetLocalFrameB(b3JointId $jointId, b3Transform $localFrame): void {}

function b3Joint_GetLocalFrameB(b3JointId $jointId): b3Transform {}

function b3Joint_SetCollideConnected(b3JointId $jointId, bool $shouldCollide): void {}

function b3Joint_GetCollideConnected(b3JointId $jointId): bool {}

function b3Joint_SetUserData(b3JointId $jointId, int $userData): void {}

function b3Joint_GetUserData(b3JointId $jointId): mixed {}

function b3Joint_WakeBodies(b3JointId $jointId): void {}

function b3Joint_IsAwake(b3JointId $jointId): bool {}

function b3Joint_GetConstraintForce(b3JointId $jointId): b3Vec3 {}

function b3Joint_GetConstraintTorque(b3JointId $jointId): b3Vec3 {}

function b3Joint_GetLinearSeparation(b3JointId $jointId): float {}

function b3Joint_GetAngularSeparation(b3JointId $jointId): float {}

function b3Joint_SetConstraintTuning(b3JointId $jointId, float $hertz, float $dampingRatio): void {}

function b3Joint_GetConstraintTuning(b3JointId $jointId, float &$hertz, float &$dampingRatio): void {}

function b3Joint_SetForceThreshold(b3JointId $jointId, float $threshold): void {}

function b3Joint_GetForceThreshold(b3JointId $jointId): float {}

function b3Joint_SetTorqueThreshold(b3JointId $jointId, float $threshold): void {}

function b3Joint_GetTorqueThreshold(b3JointId $jointId): float {}

function b3CreateParallelJoint(b3WorldId $worldId, b3ParallelJointDef $def): b3JointId {}

function b3ParallelJoint_SetSpringHertz(b3JointId $jointId, float $hertz): void {}

function b3ParallelJoint_SetSpringDampingRatio(b3JointId $jointId, float $dampingRatio): void {}

function b3ParallelJoint_GetSpringHertz(b3JointId $jointId): float {}

function b3ParallelJoint_GetSpringDampingRatio(b3JointId $jointId): float {}

function b3ParallelJoint_SetMaxTorque(b3JointId $jointId, float $force): void {}

function b3ParallelJoint_GetMaxTorque(b3JointId $jointId): float {}

function b3CreateMotionLockJoint(b3WorldId $worldId, b3MotionLockJointDef $def): b3JointId {}

function b3MotionLockJoint_EnableLinearLock(b3JointId $jointId, int $axis, bool $flag): void {}

function b3MotionLockJoint_IsLinearLockEnabled(b3JointId $jointId, int $axis): bool {}

function b3MotionLockJoint_EnableAngularLock(b3JointId $jointId, bool $flag): void {}

function b3MotionLockJoint_IsAngularLockEnabled(b3JointId $jointId): bool {}

function b3CreateDistanceJoint(b3WorldId $worldId, b3DistanceJointDef $def): b3JointId {}

function b3DistanceJoint_SetLength(b3JointId $jointId, float $length): void {}

function b3DistanceJoint_GetLength(b3JointId $jointId): float {}

function b3DistanceJoint_EnableSpring(b3JointId $jointId, bool $enableSpring): void {}

function b3DistanceJoint_IsSpringEnabled(b3JointId $jointId): bool {}

function b3DistanceJoint_SetSpringForceRange(b3JointId $jointId, float $lowerForce, float $upperForce): void {}

function b3DistanceJoint_GetSpringForceRange(b3JointId $jointId, float &$lowerForce, float &$upperForce): void {}

function b3DistanceJoint_SetSpringHertz(b3JointId $jointId, float $hertz): void {}

function b3DistanceJoint_SetSpringDampingRatio(b3JointId $jointId, float $dampingRatio): void {}

function b3DistanceJoint_GetSpringHertz(b3JointId $jointId): float {}

function b3DistanceJoint_GetSpringDampingRatio(b3JointId $jointId): float {}

function b3DistanceJoint_EnableLimit(b3JointId $jointId, bool $enableLimit): void {}

function b3DistanceJoint_IsLimitEnabled(b3JointId $jointId): bool {}

function b3DistanceJoint_SetLengthRange(b3JointId $jointId, float $minLength, float $maxLength): void {}

function b3DistanceJoint_GetMinLength(b3JointId $jointId): float {}

function b3DistanceJoint_GetMaxLength(b3JointId $jointId): float {}

function b3DistanceJoint_GetCurrentLength(b3JointId $jointId): float {}

function b3DistanceJoint_EnableMotor(b3JointId $jointId, bool $enableMotor): void {}

function b3DistanceJoint_IsMotorEnabled(b3JointId $jointId): bool {}

function b3DistanceJoint_SetMotorSpeed(b3JointId $jointId, float $motorSpeed): void {}

function b3DistanceJoint_GetMotorSpeed(b3JointId $jointId): float {}

function b3DistanceJoint_SetMaxMotorForce(b3JointId $jointId, float $force): void {}

function b3DistanceJoint_GetMaxMotorForce(b3JointId $jointId): float {}

function b3DistanceJoint_GetMotorForce(b3JointId $jointId): float {}

function b3CreateMotorJoint(b3WorldId $worldId, b3MotorJointDef $def): b3JointId {}

function b3MotorJoint_SetLinearVelocity(b3JointId $jointId, b3Vec3 $velocity): void {}

function b3MotorJoint_GetLinearVelocity(b3JointId $jointId): b3Vec3 {}

function b3MotorJoint_SetAngularVelocity(b3JointId $jointId, b3Vec3 $velocity): void {}

function b3MotorJoint_GetAngularVelocity(b3JointId $jointId): b3Vec3 {}

function b3MotorJoint_SetMaxVelocityForce(b3JointId $jointId, float $maxForce): void {}

function b3MotorJoint_GetMaxVelocityForce(b3JointId $jointId): float {}

function b3MotorJoint_SetMaxVelocityTorque(b3JointId $jointId, float $maxTorque): void {}

function b3MotorJoint_GetMaxVelocityTorque(b3JointId $jointId): float {}

function b3MotorJoint_SetLinearHertz(b3JointId $jointId, float $hertz): void {}

function b3MotorJoint_GetLinearHertz(b3JointId $jointId): float {}

function b3MotorJoint_SetLinearDampingRatio(b3JointId $jointId, float $damping): void {}

function b3MotorJoint_GetLinearDampingRatio(b3JointId $jointId): float {}

function b3MotorJoint_SetAngularHertz(b3JointId $jointId, float $hertz): void {}

function b3MotorJoint_GetAngularHertz(b3JointId $jointId): float {}

function b3MotorJoint_SetAngularDampingRatio(b3JointId $jointId, float $damping): void {}

function b3MotorJoint_GetAngularDampingRatio(b3JointId $jointId): float {}

function b3MotorJoint_SetMaxSpringForce(b3JointId $jointId, float $maxForce): void {}

function b3MotorJoint_GetMaxSpringForce(b3JointId $jointId): float {}

function b3MotorJoint_SetMaxSpringTorque(b3JointId $jointId, float $maxTorque): void {}

function b3MotorJoint_GetMaxSpringTorque(b3JointId $jointId): float {}

function b3CreateMoverJoint(b3WorldId $worldId, b3MoverJointDef $def): b3JointId {}

function b3MoverJoint_SetLinearVelocity(b3JointId $jointId, b3Vec3 $velocity): void {}

function b3MoverJoint_GetLinearVelocity(b3JointId $jointId): b3Vec3 {}

function b3MoverJoint_SetMaxVelocityForce(b3JointId $jointId, float $maxForce): void {}

function b3MoverJoint_GetMaxVelocityForce(b3JointId $jointId): float {}

function b3CreatePogoJoint(b3WorldId $worldId, b3PogoJointDef $def): b3JointId {}

function b3PogoJoint_SetRestLength(b3JointId $jointId, float $length): void {}

function b3PogoJoint_GetRestLength(b3JointId $jointId): float {}

function b3PogoJoint_SetSpringHertz(b3JointId $jointId, float $hertz): void {}

function b3PogoJoint_GetSpringHertz(b3JointId $jointId): float {}

function b3PogoJoint_SetSpringDampingRatio(b3JointId $jointId, float $dampingRatio): void {}

function b3PogoJoint_GetSpringDampingRatio(b3JointId $jointId): float {}

function b3PogoJoint_SetMaxTensionForce(b3JointId $jointId, float $force): void {}

function b3PogoJoint_GetMaxTensionForce(b3JointId $jointId): float {}

function b3PogoJoint_SetMaxCompressionForce(b3JointId $jointId, float $force): void {}

function b3PogoJoint_GetMaxCompressionForce(b3JointId $jointId): float {}

function b3PogoJoint_SetNormal(b3JointId $jointId, b3Vec3 $normal): void {}

function b3PogoJoint_GetNormal(b3JointId $jointId): b3Vec3 {}

function b3PogoJoint_GetCurrentLength(b3JointId $jointId): float {}

function b3PogoJoint_GetCurrentSpeed(b3JointId $jointId): float {}

function b3PogoJoint_GetImpulse(b3JointId $jointId): float {}

function b3CreateFilterJoint(b3WorldId $worldId, b3FilterJointDef $def): b3JointId {}

function b3CreatePrismaticJoint(b3WorldId $worldId, b3PrismaticJointDef $def): b3JointId {}

function b3PrismaticJoint_EnableSpring(b3JointId $jointId, bool $enableSpring): void {}

function b3PrismaticJoint_IsSpringEnabled(b3JointId $jointId): bool {}

function b3PrismaticJoint_SetSpringHertz(b3JointId $jointId, float $hertz): void {}

function b3PrismaticJoint_GetSpringHertz(b3JointId $jointId): float {}

function b3PrismaticJoint_SetSpringDampingRatio(b3JointId $jointId, float $dampingRatio): void {}

function b3PrismaticJoint_GetSpringDampingRatio(b3JointId $jointId): float {}

function b3PrismaticJoint_SetTargetTranslation(b3JointId $jointId, float $targetTranslation): void {}

function b3PrismaticJoint_GetTargetTranslation(b3JointId $jointId): float {}

function b3PrismaticJoint_EnableLimit(b3JointId $jointId, bool $enableLimit): void {}

function b3PrismaticJoint_IsLimitEnabled(b3JointId $jointId): bool {}

function b3PrismaticJoint_GetLowerLimit(b3JointId $jointId): float {}

function b3PrismaticJoint_GetUpperLimit(b3JointId $jointId): float {}

function b3PrismaticJoint_SetLimits(b3JointId $jointId, float $lower, float $upper): void {}

function b3PrismaticJoint_EnableMotor(b3JointId $jointId, bool $enableMotor): void {}

function b3PrismaticJoint_IsMotorEnabled(b3JointId $jointId): bool {}

function b3PrismaticJoint_SetMotorSpeed(b3JointId $jointId, float $motorSpeed): void {}

function b3PrismaticJoint_GetMotorSpeed(b3JointId $jointId): float {}

function b3PrismaticJoint_SetMaxMotorForce(b3JointId $jointId, float $force): void {}

function b3PrismaticJoint_GetMaxMotorForce(b3JointId $jointId): float {}

function b3PrismaticJoint_GetMotorForce(b3JointId $jointId): float {}

function b3PrismaticJoint_GetTranslation(b3JointId $jointId): float {}

function b3PrismaticJoint_GetSpeed(b3JointId $jointId): float {}

function b3CreateRevoluteJoint(b3WorldId $worldId, b3RevoluteJointDef $def): b3JointId {}

function b3RevoluteJoint_EnableSpring(b3JointId $jointId, bool $enableSpring): void {}

function b3RevoluteJoint_IsSpringEnabled(b3JointId $jointId): bool {}

function b3RevoluteJoint_SetSpringHertz(b3JointId $jointId, float $hertz): void {}

function b3RevoluteJoint_GetSpringHertz(b3JointId $jointId): float {}

function b3RevoluteJoint_SetSpringDampingRatio(b3JointId $jointId, float $dampingRatio): void {}

function b3RevoluteJoint_GetSpringDampingRatio(b3JointId $jointId): float {}

function b3RevoluteJoint_SetMaxSpringTorque(b3JointId $jointId, float $torque): void {}

function b3RevoluteJoint_GetMaxSpringTorque(b3JointId $jointId): float {}

function b3RevoluteJoint_SetTargetAngle(b3JointId $jointId, float $targetRadians): void {}

function b3RevoluteJoint_GetTargetAngle(b3JointId $jointId): float {}

function b3RevoluteJoint_GetAngle(b3JointId $jointId): float {}

function b3RevoluteJoint_EnableLimit(b3JointId $jointId, bool $enableLimit): void {}

function b3RevoluteJoint_IsLimitEnabled(b3JointId $jointId): bool {}

function b3RevoluteJoint_GetLowerLimit(b3JointId $jointId): float {}

function b3RevoluteJoint_GetUpperLimit(b3JointId $jointId): float {}

function b3RevoluteJoint_SetLimits(b3JointId $jointId, float $lowerLimitRadians, float $upperLimitRadians): void {}

function b3RevoluteJoint_EnableMotor(b3JointId $jointId, bool $enableMotor): void {}

function b3RevoluteJoint_IsMotorEnabled(b3JointId $jointId): bool {}

function b3RevoluteJoint_SetMotorSpeed(b3JointId $jointId, float $motorSpeed): void {}

function b3RevoluteJoint_GetMotorSpeed(b3JointId $jointId): float {}

function b3RevoluteJoint_GetMotorTorque(b3JointId $jointId): float {}

function b3RevoluteJoint_SetMaxMotorTorque(b3JointId $jointId, float $torque): void {}

function b3RevoluteJoint_GetMaxMotorTorque(b3JointId $jointId): float {}

function b3CreateSphericalJoint(b3WorldId $worldId, b3SphericalJointDef $def): b3JointId {}

function b3SphericalJoint_EnableConeLimit(b3JointId $jointId, bool $enableLimit): void {}

function b3SphericalJoint_IsConeLimitEnabled(b3JointId $jointId): bool {}

function b3SphericalJoint_GetConeLimit(b3JointId $jointId): float {}

function b3SphericalJoint_SetConeLimit(b3JointId $jointId, float $angleRadians): void {}

function b3SphericalJoint_GetConeAngle(b3JointId $jointId): float {}

function b3SphericalJoint_EnableTwistLimit(b3JointId $jointId, bool $enableLimit): void {}

function b3SphericalJoint_IsTwistLimitEnabled(b3JointId $jointId): bool {}

function b3SphericalJoint_GetLowerTwistLimit(b3JointId $jointId): float {}

function b3SphericalJoint_GetUpperTwistLimit(b3JointId $jointId): float {}

function b3SphericalJoint_SetTwistLimits(b3JointId $jointId, float $lowerLimitRadians, float $upperLimitRadians): void {}

function b3SphericalJoint_GetTwistAngle(b3JointId $jointId): float {}

function b3SphericalJoint_EnableSpring(b3JointId $jointId, bool $enableSpring): void {}

function b3SphericalJoint_IsSpringEnabled(b3JointId $jointId): bool {}

function b3SphericalJoint_SetSpringHertz(b3JointId $jointId, float $hertz): void {}

function b3SphericalJoint_GetSpringHertz(b3JointId $jointId): float {}

function b3SphericalJoint_SetSpringDampingRatio(b3JointId $jointId, float $dampingRatio): void {}

function b3SphericalJoint_GetSpringDampingRatio(b3JointId $jointId): float {}

function b3SphericalJoint_SetTargetRotation(b3JointId $jointId, b3Quat $targetRotation): void {}

function b3SphericalJoint_GetTargetRotation(b3JointId $jointId): b3Quat {}

function b3SphericalJoint_EnableMotor(b3JointId $jointId, bool $enableMotor): void {}

function b3SphericalJoint_IsMotorEnabled(b3JointId $jointId): bool {}

function b3SphericalJoint_SetMotorVelocity(b3JointId $jointId, b3Vec3 $motorVelocity): void {}

function b3SphericalJoint_GetMotorVelocity(b3JointId $jointId): b3Vec3 {}

function b3SphericalJoint_GetMotorTorque(b3JointId $jointId): b3Vec3 {}

function b3SphericalJoint_SetMaxMotorTorque(b3JointId $jointId, float $torque): void {}

function b3SphericalJoint_GetMaxMotorTorque(b3JointId $jointId): float {}

function b3CreateTireJoint(b3WorldId $worldId, b3TireJointDef $def): b3JointId {}

function b3TireJoint_SetContact(b3JointId $jointId, b3Vec3 $localPointA, b3Vec3 $normal): void {}

function b3TireJoint_GetNormal(b3JointId $jointId): b3Vec3 {}

function b3TireJoint_SetBrakeForce(b3JointId $jointId, float $force): void {}

function b3TireJoint_GetBrakeForce(b3JointId $jointId): float {}

function b3TireJoint_GetSuspensionLength(b3JointId $jointId): float {}

function b3TireJoint_GetNormalForce(b3JointId $jointId): float {}

function b3TireJoint_GetLateralForce(b3JointId $jointId): float {}

function b3TireJoint_GetRollingForce(b3JointId $jointId): float {}

function b3TireJoint_IsSaturated(b3JointId $jointId): bool {}

function b3TireJoint_GetSuspensionImpulse(b3JointId $jointId): float {}

function b3TireJoint_GetStopImpulse(b3JointId $jointId): float {}

function b3TireJoint_GetLateralImpulse(b3JointId $jointId): float {}

function b3TireJoint_GetRollingImpulse(b3JointId $jointId): float {}

function b3CreateWeldJoint(b3WorldId $worldId, b3WeldJointDef $def): b3JointId {}

function b3WeldJoint_SetLinearHertz(b3JointId $jointId, float $hertz): void {}

function b3WeldJoint_GetLinearHertz(b3JointId $jointId): float {}

function b3WeldJoint_SetLinearDampingRatio(b3JointId $jointId, float $dampingRatio): void {}

function b3WeldJoint_GetLinearDampingRatio(b3JointId $jointId): float {}

function b3WeldJoint_SetAngularHertz(b3JointId $jointId, float $hertz): void {}

function b3WeldJoint_GetAngularHertz(b3JointId $jointId): float {}

function b3WeldJoint_SetAngularDampingRatio(b3JointId $jointId, float $dampingRatio): void {}

function b3WeldJoint_GetAngularDampingRatio(b3JointId $jointId): float {}

function b3CreateWheelJoint(b3WorldId $worldId, b3WheelJointDef $def): b3JointId {}

function b3WheelJoint_EnableSuspension(b3JointId $jointId, bool $flag): void {}

function b3WheelJoint_IsSuspensionEnabled(b3JointId $jointId): bool {}

function b3WheelJoint_SetSuspensionHertz(b3JointId $jointId, float $hertz): void {}

function b3WheelJoint_GetSuspensionHertz(b3JointId $jointId): float {}

function b3WheelJoint_SetSuspensionDampingRatio(b3JointId $jointId, float $dampingRatio): void {}

function b3WheelJoint_GetSuspensionDampingRatio(b3JointId $jointId): float {}

function b3WheelJoint_EnableSuspensionLimit(b3JointId $jointId, bool $flag): void {}

function b3WheelJoint_IsSuspensionLimitEnabled(b3JointId $jointId): bool {}

function b3WheelJoint_GetLowerSuspensionLimit(b3JointId $jointId): float {}

function b3WheelJoint_GetUpperSuspensionLimit(b3JointId $jointId): float {}

function b3WheelJoint_SetSuspensionLimits(b3JointId $jointId, float $lower, float $upper): void {}

function b3WheelJoint_EnableSpinMotor(b3JointId $jointId, bool $flag): void {}

function b3WheelJoint_IsSpinMotorEnabled(b3JointId $jointId): bool {}

function b3WheelJoint_SetSpinMotorSpeed(b3JointId $jointId, float $speed): void {}

function b3WheelJoint_GetSpinMotorSpeed(b3JointId $jointId): float {}

function b3WheelJoint_SetMaxSpinTorque(b3JointId $jointId, float $torque): void {}

function b3WheelJoint_GetMaxSpinTorque(b3JointId $jointId): float {}

function b3WheelJoint_GetSpinSpeed(b3JointId $jointId): float {}

function b3WheelJoint_GetSpinTorque(b3JointId $jointId): float {}

function b3WheelJoint_EnableSteering(b3JointId $jointId, bool $flag): void {}

function b3WheelJoint_IsSteeringEnabled(b3JointId $jointId): bool {}

function b3WheelJoint_SetSteeringHertz(b3JointId $jointId, float $hertz): void {}

function b3WheelJoint_GetSteeringHertz(b3JointId $jointId): float {}

function b3WheelJoint_SetSteeringDampingRatio(b3JointId $jointId, float $dampingRatio): void {}

function b3WheelJoint_GetSteeringDampingRatio(b3JointId $jointId): float {}

function b3WheelJoint_SetMaxSteeringTorque(b3JointId $jointId, float $torque): void {}

function b3WheelJoint_GetMaxSteeringTorque(b3JointId $jointId): float {}

function b3WheelJoint_EnableSteeringLimit(b3JointId $jointId, bool $flag): void {}

function b3WheelJoint_IsSteeringLimitEnabled(b3JointId $jointId): bool {}

function b3WheelJoint_GetLowerSteeringLimit(b3JointId $jointId): float {}

function b3WheelJoint_GetUpperSteeringLimit(b3JointId $jointId): float {}

function b3WheelJoint_SetSteeringLimits(b3JointId $jointId, float $lowerRadians, float $upperRadians): void {}

function b3WheelJoint_SetTargetSteeringAngle(b3JointId $jointId, float $radians): void {}

function b3WheelJoint_GetTargetSteeringAngle(b3JointId $jointId): float {}

function b3WheelJoint_GetSteeringAngle(b3JointId $jointId): float {}

function b3WheelJoint_GetSteeringTorque(b3JointId $jointId): float {}

function b3Contact_IsValid(b3ContactId $id): bool {}

function b3Contact_GetData(b3ContactId $contactId): b3ContactData {}

