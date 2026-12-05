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

/** Summary of a recording, read once at open so a viewer can frame and label it. */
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

/** A spatial query recorded during a replayed frame, exposed for inspection. */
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

/** One result of a recorded spatial query. */
final class b3RecQueryHit
{
    public b3ShapeId $shape;

    public b3Vec3 $point;

    public b3Vec3 $normal;

    public float $fraction = 0.0;

    public function __construct(b3ShapeId $shape = new b3ShapeId(), b3Vec3 $point = new b3Vec3(), b3Vec3 $normal = new b3Vec3(), float $fraction = 0.0) {}
}

/** A Box3D recording buffer. */
final class b3Recording
{
    private function __construct() {}
}

/** A Box3D recording player. */
final class b3RecPlayer
{
    private function __construct() {}
}

/**
 * Create a world for rigid body simulation. A world contains bodies, shapes, and constraints. You may create
 * up to 128 worlds. Each world is completely independent and may be simulated in parallel.
 * @return the world id.
 */
function b3CreateWorld(b3WorldDef $def): b3WorldId {}

/** Destroy a world */
function b3DestroyWorld(b3WorldId $worldId): void {}

/** Get the current number of worlds */
function b3GetWorldCount(): int {}

/** Get the maximum number of simultaneous worlds that have been created */
function b3GetMaxWorldCount(): int {}

/** World id validation. Provides validation for up to 64K allocations. */
function b3World_IsValid(b3WorldId $id): bool {}

/**
 * Simulate a world for one time step. This performs collision detection, integration, and constraint solution.
 * @param b3WorldId $worldId The world to simulate
 * @param float $timeStep The amount of time to simulate, this should be a fixed number. Usually 1/60.
 * @param int $subStepCount The number of sub-steps, increasing the sub-step count can increase accuracy. Usually 4.
 */
function b3World_Step(b3WorldId $worldId, float $timeStep, int $subStepCount): void {}

/** Call this to draw shapes and other debug draw data */
function b3World_Draw(b3WorldId $worldId, b3DebugDraw $draw, int $maskBits): void {}

/**
 * Get the world's bounds. This is the bounding box that covers the current simulation. May have a small
 * amount of padding.
 */
function b3World_GetBounds(b3WorldId $worldId): b3AABB {}

/** Get the body events for the current time step. The event data is transient. Do not store a reference to this data. */
function b3World_GetBodyEvents(b3WorldId $worldId): b3BodyEvents {}

/** Get sensor events for the current time step. The event data is transient. Do not store a reference to this data. */
function b3World_GetSensorEvents(b3WorldId $worldId): b3SensorEvents {}

/** Get contact events for this current time step. The event data is transient. Do not store a reference to this data. */
function b3World_GetContactEvents(b3WorldId $worldId): b3ContactEvents {}

/** Get the joint events for the current time step. The event data is transient. Do not store a reference to this data. */
function b3World_GetJointEvents(b3WorldId $worldId): b3JointEvents {}

/**
 * Overlap test for all shapes that *potentially* overlap the provided AABB
 *
 * $fcn is fn(b3ShapeId $shapeId, mixed $context): bool
 */
function b3World_OverlapAABB(b3WorldId $worldId, b3AABB $aabb, b3QueryFilter $filter, callable $fcn, mixed $context): b3TreeStats {}

/**
 * Overlap test for all shapes that overlap the provided shape proxy. The proxy points are relative
 * to the world origin, which lets the query stay precise far from the world origin.
 *
 * $fcn is fn(b3ShapeId $shapeId, mixed $context): bool
 */
function b3World_OverlapShape(b3WorldId $worldId, b3Vec3 $origin, b3ShapeProxy $proxy, b3QueryFilter $filter, callable $fcn, mixed $context): b3TreeStats {}

/**
 * Cast a ray into the world to collect shapes in the path of the ray.
 * Your callback function controls whether you get the closest point, any point, or n-points.
 * @note The callback function may receive shapes in any order
 * @param b3WorldId $worldId The world to cast the ray against
 * @param b3Vec3 $origin The start point of the ray
 * @param b3Vec3 $translation The translation of the ray from the start point to the end point
 * @param b3QueryFilter $filter Contains bit flags to filter unwanted shapes from the results
 * @param callable $fcn A user implemented callback function
 * @param mixed $context A user context that is passed along to the callback function
 * @return traversal performance counters
 *
 * $fcn is fn(b3ShapeId $shapeId, b3Vec3 $point, b3Vec3 $normal, float $fraction, int $userMaterialId, int $triangleIndex, int $childIndex, mixed $context): float
 */
function b3World_CastRay(b3WorldId $worldId, b3Vec3 $origin, b3Vec3 $translation, b3QueryFilter $filter, callable $fcn, mixed $context): b3TreeStats {}

/**
 * Cast a ray into the world to collect the closest hit. This is a convenience function. Ignores initial overlap.
 * This is less general than b3World_CastRay() and does not allow for custom filtering.
 */
function b3World_CastRayClosest(b3WorldId $worldId, b3Vec3 $origin, b3Vec3 $translation, b3QueryFilter $filter): b3RayResult {}

/**
 * Cast a shape through the world. Similar to a cast ray except that a shape is cast instead of a point.
 * The proxy points are relative to the origin and the hit points come back as world positions, so the
 * cast stays precise far from the world origin.
 * @see b3World_CastRay
 *
 * $fcn is fn(b3ShapeId $shapeId, b3Vec3 $point, b3Vec3 $normal, float $fraction, int $userMaterialId, int $triangleIndex, int $childIndex, mixed $context): float
 */
function b3World_CastShape(b3WorldId $worldId, b3Vec3 $origin, b3ShapeProxy $proxy, b3Vec3 $translation, b3QueryFilter $filter, callable $fcn, mixed $context): b3TreeStats {}

/**
 * Cast a capsule mover through the world. This is a special shape cast that handles sliding along other shapes while reducing
 * clipping. This is not a good source of information about what the mover is touching. Instead use the planes returned by
 * b3World_CollideMover.
 * @param b3WorldId $worldId World to cast the mover against
 * @param b3Vec3 $origin World position the mover capsule is relative to
 * @param b3Capsule $mover Capsule mover, relative to the origin
 * @param b3Vec3 $translation Desired mover translation
 * @param b3QueryFilter $filter Contains bit flags to filter unwanted shapes from the results
 * @param callable|null $fcn Optional callback for custom shape filtering
 * @param mixed $context A user context that is passed along to the callback function
 * @return the translation fraction
 *
 * $fcn is fn(b3ShapeId $shapeId, mixed $context): bool; null keeps every shape.
 */
function b3World_CastMover(b3WorldId $worldId, b3Vec3 $origin, b3Capsule $mover, b3Vec3 $translation, b3QueryFilter $filter, ?callable $fcn, mixed $context): float {}

/**
 * Collide a capsule mover with the world, gathering collision planes that can be fed to b3SolvePlanes. Useful for
 * kinematic character movement. The mover and the returned planes are relative to the origin.
 *
 * $fcn is fn(b3ShapeId $shapeId, array $planes, int $planeCount, mixed $context): bool; $planes holds $planeCount b3PlaneResult.
 */
function b3World_CollideMover(b3WorldId $worldId, b3Vec3 $origin, b3Capsule $mover, b3QueryFilter $filter, callable $fcn, mixed $context): void {}

/**
 * Enable/disable sleep. If your application does not need sleeping, you can gain some performance
 * by disabling sleep completely at the world level.
 * @see b3WorldDef
 */
function b3World_EnableSleeping(b3WorldId $worldId, bool $flag): void {}

/** Is body sleeping enabled? */
function b3World_IsSleepingEnabled(b3WorldId $worldId): bool {}

/**
 * Enable/disable continuous collision between dynamic and static bodies. Generally you should keep continuous
 * collision enabled to prevent fast moving objects from going through static objects. The performance gain from
 * disabling continuous collision is minor.
 * @see b3WorldDef
 */
function b3World_EnableContinuous(b3WorldId $worldId, bool $flag): void {}

/** Is continuous collision enabled? */
function b3World_IsContinuousEnabled(b3WorldId $worldId): bool {}

/**
 * Adjust the restitution threshold. It is recommended not to make this value very small
 * because it will prevent bodies from sleeping. Usually in meters per second.
 * @see b3WorldDef
 */
function b3World_SetRestitutionThreshold(b3WorldId $worldId, float $value): void {}

/** Get the restitution speed threshold. Usually in meters per second. */
function b3World_GetRestitutionThreshold(b3WorldId $worldId): float {}

/**
 * Adjust the hit event threshold. This controls the collision speed needed to generate a b3ContactHitEvent.
 * Usually in meters per second.
 * @see b3WorldDef::hitEventThreshold
 */
function b3World_SetHitEventThreshold(b3WorldId $worldId, float $value): void {}

/** Get the hit event speed threshold. Usually in meters per second. */
function b3World_GetHitEventThreshold(b3WorldId $worldId): float {}

/**
 * Register the custom filter callback. This is optional.
 *
 * $fcn is fn(b3ShapeId $shapeIdA, b3ShapeId $shapeIdB, mixed $context): bool; null removes it.
 */
function b3World_SetCustomFilterCallback(b3WorldId $worldId, ?callable $fcn, mixed $context): void {}

/**
 * Register the pre-solve callback. This is optional.
 *
 * $fcn is fn(b3ShapeId $shapeIdA, b3ShapeId $shapeIdB, b3Vec3 $point, b3Vec3 $normal, mixed $context): bool; null removes it.
 */
function b3World_SetPreSolveCallback(b3WorldId $worldId, ?callable $fcn, mixed $context): void {}

/**
 * Set the gravity vector for the entire world. Box3D has no concept of an up direction and this
 * is left as a decision for the application. Usually in m/s^2.
 * @see b3WorldDef
 */
function b3World_SetGravity(b3WorldId $worldId, b3Vec3 $gravity): void {}

/** Get the gravity vector */
function b3World_GetGravity(b3WorldId $worldId): b3Vec3 {}

/**
 * Apply a radial explosion
 * @param b3WorldId $worldId The world id
 * @param b3ExplosionDef $explosionDef The explosion definition
 */
function b3World_Explode(b3WorldId $worldId, b3ExplosionDef $explosionDef): void {}

/**
 * Adjust contact tuning parameters
 * @param b3WorldId $worldId The world id
 * @param float $hertz The contact stiffness (cycles per second)
 * @param float $dampingRatio The contact bounciness with 1 being critical damping (non-dimensional)
 * @param float $contactSpeed The maximum contact constraint push out speed (meters per second)
 * @note Advanced feature
 */
function b3World_SetContactTuning(b3WorldId $worldId, float $hertz, float $dampingRatio, float $contactSpeed): void {}

/**
 * Set the contact point recycling distance. Setting this to zero disables contact point recycling.
 * Usually in meters.
 */
function b3World_SetContactRecycleDistance(b3WorldId $worldId, float $recycleDistance): void {}

/** Get the contact point recycling distance. Usually in meters. */
function b3World_GetContactRecycleDistance(b3WorldId $worldId): float {}

/** Set the maximum linear speed. Usually in m/s. */
function b3World_SetMaximumLinearSpeed(b3WorldId $worldId, float $maximumLinearSpeed): void {}

/** Get the maximum linear speed. Usually in m/s. */
function b3World_GetMaximumLinearSpeed(b3WorldId $worldId): float {}

/**
 * Enable/disable constraint warm starting. Advanced feature for testing. Disabling
 * warm starting greatly reduces stability and provides no performance gain.
 */
function b3World_EnableWarmStarting(b3WorldId $worldId, bool $flag): void {}

/** Is constraint warm starting enabled? */
function b3World_IsWarmStartingEnabled(b3WorldId $worldId): bool {}

/** Get the number of awake bodies */
function b3World_GetAwakeBodyCount(b3WorldId $worldId): int {}

/** Get the current world performance profile */
function b3World_GetProfile(b3WorldId $worldId): b3Profile {}

/** Get world counters and sizes */
function b3World_GetCounters(b3WorldId $worldId): b3Counters {}

/** Get max capacity. This can be used with b3WorldDef to avoid run-time allocations and copies */
function b3World_GetMaxCapacity(b3WorldId $worldId): b3Capacity {}

/** Set the user data pointer. */
function b3World_SetUserData(b3WorldId $worldId, int $userData): void {}

/** Get the user data pointer. */
function b3World_GetUserData(b3WorldId $worldId): int {}

/**
 * Set the friction callback. Passing NULL resets to default.
 *
 * $callback is fn(float $frictionA, int $userMaterialIdA, float $frictionB, int $userMaterialIdB): float; null restores Box3D's.
 */
function b3World_SetFrictionCallback(b3WorldId $worldId, ?callable $callback): void {}

/**
 * Set the restitution callback. Passing NULL resets to default.
 *
 * $callback is fn(float $restitutionA, int $userMaterialIdA, float $restitutionB, int $userMaterialIdB): float; null restores Box3D's.
 */
function b3World_SetRestitutionCallback(b3WorldId $worldId, ?callable $callback): void {}

/** Set the worker count. Must be in the range [1, B3_MAX_WORKERS] */
function b3World_SetWorkerCount(b3WorldId $worldId, int $count): void {}

/** Get the worker count. */
function b3World_GetWorkerCount(b3WorldId $worldId): int {}

/** Dump memory stats to log. */
function b3World_DumpMemoryStats(b3WorldId $worldId): void {}

/** Dump shape bounds to box3d_bounds.txt */
function b3World_DumpShapeBounds(b3WorldId $worldId, int $type): void {}

/** This is for internal testing */
function b3World_RebuildStaticTree(b3WorldId $worldId): void {}

/** This is for internal testing */
function b3World_EnableSpeculative(b3WorldId $worldId, bool $flag): void {}

/**
 * Dump world to a text file. Saves only awake bodies and associated static bodies.
 * Meshes are saved to binary b3m files.
 */
function b3World_DumpAwake(b3WorldId $worldId): void {}

/** Dump world to a text file. Meshes are saved to binary b3m files. */
function b3World_Dump(b3WorldId $worldId): void {}

/**
 * Create a recording buffer with an optional initial byte capacity.
 * Pass 0 to use the default (64 KiB). The buffer grows on demand.
 * @return a new recording, owned by the caller
 */
function b3CreateRecording(int $byteCapacity): b3Recording {}

/**
 * Destroy a recording and free its buffer.
 * @param b3Recording $recording may be NULL
 */
function b3DestroyRecording(b3Recording $recording): void {}

/**
 * Get a pointer to the raw recording bytes.
 * Valid until the recording buffer is modified or destroyed.
 * @param b3Recording $recording the recording handle
 * @return pointer to the byte buffer, or NULL if no bytes have been written
 *
 * The recording's b3Recording_GetSize() bytes.
 */
function b3Recording_GetData(b3Recording $recording): string {}

/**
 * Get the number of bytes currently in the recording buffer.
 * @param b3Recording $recording the recording handle
 */
function b3Recording_GetSize(b3Recording $recording): int {}

/**
 * Begin recording world mutations into the provided buffer.
 * The buffer is reset on each call so a single b3Recording can be reused for multiple sessions.
 * @param b3WorldId $worldId the world to record
 * @param b3Recording $recording the recording handle to write into
 */
function b3World_StartRecording(b3WorldId $worldId, b3Recording $recording): void {}

/**
 * End the current recording session. Writes the trailing geometry registry and
 * backpatches the header. The buffer remains valid until the recording is destroyed.
 * @param b3WorldId $worldId the world currently being recorded
 */
function b3World_StopRecording(b3WorldId $worldId): void {}

/**
 * Save the recording buffer to a file. Returns true on success.
 * @param b3Recording $recording the recording to save
 * @param string $path file path to write
 */
function b3SaveRecordingToFile(b3Recording $recording, string $path): bool {}

/**
 * Load a recording from a file. Returns NULL on failure (file not found, wrong magic).
 * The caller owns the returned recording and must destroy it with b3DestroyRecording.
 * @param string $path file path to read
 */
function b3LoadRecordingFromFile(string $path): ?b3Recording {}

/**
 * Replay a recording from memory and verify it reproduces the same world-state hashes.
 * Stands up a fresh world, restores the seed snapshot, replays every op, and checks each embedded
 * StateHash record. Returns true if replay completed without id mismatches or hash divergences.
 * @param string $data pointer to recording bytes
 * @param int $size byte count of the recording
 * @param int $workerCount reserved for future multithreaded replay; pass 1 for now
 */
function b3ValidateReplay(string $data, int $size, int $workerCount): bool {}

/**
 * Create a player over a recording. Owns a private copy of the bytes.
 * @param string $data pointer to recording bytes
 * @param int $size byte count of the recording
 * @param int $workerCount worker count for the replay world; pass 1 to match a serial recording.
 * Replaying at a different count re-partitions the constraint graph, so the StateHash check
 * becomes a cross-thread determinism test. Adjustable later with b3RecPlayer_SetWorkerCount.
 * @return a new player, or NULL on bad header or deserialization failure
 */
function b3RecPlayer_Create(string $data, int $size, int $workerCount): ?b3RecPlayer {}

/** Destroy the player and free all memory. Restores the previous global length scale. */
function b3RecPlayer_Destroy(b3RecPlayer $player): void {}

/**
 * Advance one frame: dispatch ops until the next Step completes.
 * @return true when a frame was stepped, false at end-of-recording
 */
function b3RecPlayer_StepFrame(b3RecPlayer $player): bool {}

/** Rewind to frame 0 (in-place restore so the world id stays stable). */
function b3RecPlayer_Restart(b3RecPlayer $player): void {}

/**
 * Seek to a specific frame. Forward seek steps op-by-op; backward seek restores
 * the nearest keyframe then re-steps the remaining gap.
 */
function b3RecPlayer_SeekFrame(b3RecPlayer $player, int $targetFrame): void {}

/** @return the world currently driven by this player */
function b3RecPlayer_GetWorldId(b3RecPlayer $player): b3WorldId {}

/** @return the last fully-stepped frame index (0 before any step) */
function b3RecPlayer_GetFrame(b3RecPlayer $player): int {}

/** @return total number of recorded frames */
function b3RecPlayer_GetFrameCount(b3RecPlayer $player): int {}

/** @return true when the op stream is exhausted */
function b3RecPlayer_IsAtEnd(b3RecPlayer $player): bool {}

/** @return true when any StateHash mismatch has been detected */
function b3RecPlayer_HasDiverged(b3RecPlayer $player): bool {}

/** @return a summary of the recording read at open: frame count, recorded tuning, and bounds */
function b3RecPlayer_GetInfo(b3RecPlayer $player): b3RecPlayerInfo {}

/** @return the first frame at which replay diverged, or -1 if it has not diverged */
function b3RecPlayer_GetDivergeFrame(b3RecPlayer $player): int {}

/**
 * Set the worker count of the replay world. Clamped to [1, B3_MAX_WORKERS]. Applied to the live
 * world at once and reused whenever the player rebuilds its world on Restart or a backward seek.
 * Replaying at a different count than recorded re-partitions the constraint graph, so the StateHash
 * check becomes a cross-thread determinism test.
 */
function b3RecPlayer_SetWorkerCount(b3RecPlayer $player, int $count): void {}

/**
 * Tune the keyframe ring used to speed up backward seeking. A keyframe is a periodic snapshot the
 * player restores from instead of replaying from the start, trading memory for seek speed.
 * @param b3RecPlayer $player the recording player
 * @param int $budgetBytes memory cap for the kept snapshots; the spacing widens to stay under it
 * @param int $minIntervalFrames finest spacing between keyframes, in frames
 * A zero budget or a non-positive interval keeps that value. Clears the existing ring, so call
 * b3RecPlayer_Restart afterward to repopulate it under the new policy.
 */
function b3RecPlayer_SetKeyframePolicy(b3RecPlayer $player, int $budgetBytes, int $minIntervalFrames): void {}

/** @return the keyframe memory budget in bytes */
function b3RecPlayer_GetKeyframeBudget(b3RecPlayer $player): int {}

/** @return the finest keyframe spacing in frames */
function b3RecPlayer_GetKeyframeMinInterval(b3RecPlayer $player): int {}

/**
 * @return the current keyframe spacing in frames; starts at the min interval and doubles as the
 * ring evicts to stay under budget, so it reflects the effective backward-seek granularity now
 */
function b3RecPlayer_GetKeyframeInterval(b3RecPlayer $player): int {}

/** @return the memory currently held by keyframe snapshots, in bytes */
function b3RecPlayer_GetKeyframeBytes(b3RecPlayer $player): int {}

/** @return the number of bodies tracked in creation order (including holes for destroyed bodies) */
function b3RecPlayer_GetBodyCount(b3RecPlayer $player): int {}

/**
 * Resolve a creation ordinal to the live body id at the current frame.
 * @return the body id, or a null id if that ordinal is out of range or its body is destroyed
 */
function b3RecPlayer_GetBodyId(b3RecPlayer $player, int $index): b3BodyId {}

/**
 * Wire host debug-shape callbacks into the player's replay world so a renderer can build
 * per-shape draw resources (the 3D sample needs this or the replay world draws nothing).
 * Rebuilds the current world under the new callbacks and rewinds to frame 0, so call it
 * once right after b3RecPlayer_Create and re-read the world id afterward. The callbacks
 * persist across Restart and backward seeks, which recreate the world internally.
 * @param b3RecPlayer $player the player to configure
 * @param callable|null $createDebugShape called when a replayed shape is added; returns a user draw handle
 * @param callable|null $destroyDebugShape called when a replayed shape is removed; may be NULL
 * @param mixed $context user context passed to both callbacks
 *
 * $createDebugShape is fn(b3DebugShape $shape, mixed $context): mixed; $destroyDebugShape is fn(mixed $userShape, mixed $context): void.
 */
function b3RecPlayer_SetDebugShapeCallbacks(b3RecPlayer $player, ?callable $createDebugShape, ?callable $destroyDebugShape, mixed $context): void {}

/**
 * Draw the spatial queries recorded during the most recently replayed frame, layered on top of the
 * world. Call after b3World_Draw. NULL draw function pointers are skipped.
 * @param b3RecPlayer $player a valid player handle
 * @param b3DebugDraw $draw debug draw callbacks
 * @param int $queryIndex index of the frame query to draw, or -1 to draw all of them
 * @param int $selectedIndex index of the query to emphasize (reserved color plus a label), or -1 for none
 */
function b3RecPlayer_DrawFrameQueries(b3RecPlayer $player, b3DebugDraw $draw, int $queryIndex, int $selectedIndex): void {}

/** @return the number of spatial queries recorded for the most recently replayed frame */
function b3RecPlayer_GetFrameQueryCount(b3RecPlayer $player): int {}

/** Get a recorded query from the most recently replayed frame by index. */
function b3RecPlayer_GetFrameQuery(b3RecPlayer $player, int $index): b3RecQueryInfo {}

/** Get one result of a recorded query from the most recently replayed frame. */
function b3RecPlayer_GetFrameQueryHit(b3RecPlayer $player, int $queryIndex, int $hitIndex): b3RecQueryHit {}

/**
 * Create a rigid body given a definition. No reference to the definition is retained. So you can create the definition
 * on the stack and pass it as a pointer.
 * @code{.c}
 * b3BodyDef bodyDef = b3DefaultBodyDef();
 * b3BodyId myBodyId = b3CreateBody(myWorldId, &bodyDef);
 * @endcode
 * @warning This function is locked during callbacks.
 */
function b3CreateBody(b3WorldId $worldId, b3BodyDef $def): b3BodyId {}

/**
 * Destroy a rigid body given an id. This destroys all shapes and joints attached to the body.
 * Do not keep references to the associated shapes and joints.
 */
function b3DestroyBody(b3BodyId $bodyId): void {}

/**
 * Body identifier validation. A valid body exists in a world and is non-null.
 * This can be used to detect orphaned ids. Provides validation for up to 64K allocations.
 */
function b3Body_IsValid(b3BodyId $id): bool {}

/** Get the body type: static, kinematic, or dynamic */
function b3Body_GetType(b3BodyId $bodyId): int {}

/**
 * Change the body type. This is an expensive operation. This automatically updates the mass
 * properties regardless of the automatic mass setting.
 */
function b3Body_SetType(b3BodyId $bodyId, int $type): void {}

/** Set the body name. Up to B3_BODY_NAME_LENGTH characters including null termination. */
function b3Body_SetName(b3BodyId $bodyId, ?string $name): void {}

/** Get the body name. */
function b3Body_GetName(b3BodyId $bodyId): ?string {}

/** Set the user data for a body */
function b3Body_SetUserData(b3BodyId $bodyId, int $userData): void {}

/** Get the user data stored in a body */
function b3Body_GetUserData(b3BodyId $bodyId): int {}

/** Get the world position of a body. This is the location of the body origin. */
function b3Body_GetPosition(b3BodyId $bodyId): b3Vec3 {}

/** Get the world rotation of a body as a quaternion */
function b3Body_GetRotation(b3BodyId $bodyId): b3Quat {}

/** Get the world transform of a body. */
function b3Body_GetTransform(b3BodyId $bodyId): b3Transform {}

/**
 * Set the world transform of a body. This acts as a teleport and is fairly expensive.
 * @note Generally you should create a body with the intended transform.
 * @see b3BodyDef::position and b3BodyDef::rotation
 */
function b3Body_SetTransform(b3BodyId $bodyId, b3Vec3 $position, b3Quat $rotation): void {}

/** Get a local point on a body given a world point */
function b3Body_GetLocalPoint(b3BodyId $bodyId, b3Vec3 $worldPoint): b3Vec3 {}

/** Get a world point on a body given a local point */
function b3Body_GetWorldPoint(b3BodyId $bodyId, b3Vec3 $localPoint): b3Vec3 {}

/** Get a local vector on a body given a world vector */
function b3Body_GetLocalVector(b3BodyId $bodyId, b3Vec3 $worldVector): b3Vec3 {}

/** Get a world vector on a body given a local vector */
function b3Body_GetWorldVector(b3BodyId $bodyId, b3Vec3 $localVector): b3Vec3 {}

/** Get the linear velocity of a body's center of mass. Usually in meters per second. */
function b3Body_GetLinearVelocity(b3BodyId $bodyId): b3Vec3 {}

/** Get the angular velocity of a body in radians per second */
function b3Body_GetAngularVelocity(b3BodyId $bodyId): b3Vec3 {}

/** Set the linear velocity of a body. Usually in meters per second. */
function b3Body_SetLinearVelocity(b3BodyId $bodyId, b3Vec3 $linearVelocity): void {}

/** Set the angular velocity of a body in radians per second */
function b3Body_SetAngularVelocity(b3BodyId $bodyId, b3Vec3 $angularVelocity): void {}

/**
 * Set the velocity to reach the given transform after a given time step.
 * The result will be close but maybe not exact. This is meant for kinematic bodies.
 * The target is not applied if the velocity would be below the sleep threshold.
 * This will optionally wake the body if asleep, but only if the movement is significant.
 */
function b3Body_SetTargetTransform(b3BodyId $bodyId, b3Transform $target, float $timeStep, bool $wake): void {}

/** Get the linear velocity of a local point attached to a body. Usually in meters per second. */
function b3Body_GetLocalPointVelocity(b3BodyId $bodyId, b3Vec3 $localPoint): b3Vec3 {}

/** Get the linear velocity of a world point attached to a body. Usually in meters per second. */
function b3Body_GetWorldPointVelocity(b3BodyId $bodyId, b3Vec3 $worldPoint): b3Vec3 {}

/**
 * Apply a force at a world point. If the force is not applied at the center of mass,
 * it will generate a torque and affect the angular velocity. This optionally wakes up the body.
 * The force is ignored if the body is not awake.
 * @param b3BodyId $bodyId The body id
 * @param b3Vec3 $force The world force vector, usually in newtons (N)
 * @param b3Vec3 $point The world position of the point of application
 * @param bool $wake Option to wake up the body
 */
function b3Body_ApplyForce(b3BodyId $bodyId, b3Vec3 $force, b3Vec3 $point, bool $wake): void {}

/**
 * Apply a force to the center of mass. This optionally wakes up the body.
 * The force is ignored if the body is not awake.
 * @param b3BodyId $bodyId The body id
 * @param b3Vec3 $force the world force vector, usually in newtons (N).
 * @param bool $wake also wake up the body
 */
function b3Body_ApplyForceToCenter(b3BodyId $bodyId, b3Vec3 $force, bool $wake): void {}

/**
 * Apply a torque. This affects the angular velocity without affecting the linear velocity.
 * This optionally wakes the body. The torque is ignored if the body is not awake.
 * @param b3BodyId $bodyId The body id
 * @param b3Vec3 $torque the world torque vector, usually in N*m.
 * @param bool $wake also wake up the body
 */
function b3Body_ApplyTorque(b3BodyId $bodyId, b3Vec3 $torque, bool $wake): void {}

/**
 * Apply an impulse at a point. This immediately modifies the velocity.
 * It also modifies the angular velocity if the point of application
 * is not at the center of mass. This optionally wakes the body.
 * The impulse is ignored if the body is not awake.
 * @param b3BodyId $bodyId The body id
 * @param b3Vec3 $impulse the world impulse vector, usually in N*s or kg*m/s.
 * @param b3Vec3 $point the world position of the point of application.
 * @param bool $wake also wake up the body
 * @warning This should be used for one-shot impulses. If you need a steady force,
 * use a force instead, which will work better with the sub-stepping solver.
 */
function b3Body_ApplyLinearImpulse(b3BodyId $bodyId, b3Vec3 $impulse, b3Vec3 $point, bool $wake): void {}

/**
 * Apply an impulse to the center of mass. This immediately modifies the velocity.
 * The impulse is ignored if the body is not awake. This optionally wakes the body.
 * @param b3BodyId $bodyId The body id
 * @param b3Vec3 $impulse the world impulse vector, usually in N*s or kg*m/s.
 * @param bool $wake also wake up the body
 * @warning This should be used for one-shot impulses. If you need a steady force,
 * use a force instead, which will work better with the sub-stepping solver.
 */
function b3Body_ApplyLinearImpulseToCenter(b3BodyId $bodyId, b3Vec3 $impulse, bool $wake): void {}

/**
 * Apply an angular impulse in world space. The impulse is ignored if the body is not awake.
 * This optionally wakes the body.
 * @param b3BodyId $bodyId The body id
 * @param b3Vec3 $impulse the world angular impulse vector, usually in units of kg*m*m/s
 * @param bool $wake also wake up the body
 * @warning This should be used for one-shot impulses. If you need a steady torque,
 * use a torque instead, which will work better with the sub-stepping solver.
 */
function b3Body_ApplyAngularImpulse(b3BodyId $bodyId, b3Vec3 $impulse, bool $wake): void {}

/** Get the mass of the body, usually in kilograms */
function b3Body_GetMass(b3BodyId $bodyId): float {}

/** Get the rotational inertia of the body in local space, usually in kg*m^2 */
function b3Body_GetLocalRotationalInertia(b3BodyId $bodyId): b3Matrix3 {}

/** Get the inverse mass of the body, usually in 1/kilograms */
function b3Body_GetInverseMass(b3BodyId $bodyId): float {}

/** Get the inverse rotational inertia of the body in world space, usually in 1/kg*m^2 */
function b3Body_GetWorldInverseRotationalInertia(b3BodyId $bodyId): b3Matrix3 {}

/** Get the center of mass position of the body in local space */
function b3Body_GetLocalCenterOfMass(b3BodyId $bodyId): b3Vec3 {}

/** Get the center of mass position of the body in world space */
function b3Body_GetWorldCenterOfMass(b3BodyId $bodyId): b3Vec3 {}

/**
 * Override the body's mass properties. Normally this is computed automatically using the
 * shape geometry and density. This information is lost if a shape is added or removed or if the
 * body type changes.
 */
function b3Body_SetMassData(b3BodyId $bodyId, b3MassData $massData): void {}

/** Get the mass data for a body */
function b3Body_GetMassData(b3BodyId $bodyId): b3MassData {}

/**
 * This updates the mass properties to the sum of the mass properties of the shapes.
 * This normally does not need to be called unless you called SetMassData to override
 * the mass and you later want to reset the mass.
 * You may also use this when automatic mass computation has been disabled.
 * You should call this regardless of body type.
 */
function b3Body_ApplyMassFromShapes(b3BodyId $bodyId): void {}

/** Adjust the linear damping. Normally this is set in b3BodyDef before creation. */
function b3Body_SetLinearDamping(b3BodyId $bodyId, float $linearDamping): void {}

/** Get the current linear damping. */
function b3Body_GetLinearDamping(b3BodyId $bodyId): float {}

/** Adjust the angular damping. Normally this is set in b3BodyDef before creation. */
function b3Body_SetAngularDamping(b3BodyId $bodyId, float $angularDamping): void {}

/** Get the current angular damping. */
function b3Body_GetAngularDamping(b3BodyId $bodyId): float {}

/**
 * Adjust the gravity scale. Normally this is set in b3BodyDef before creation.
 * @see b3BodyDef::gravityScale
 */
function b3Body_SetGravityScale(b3BodyId $bodyId, float $gravityScale): void {}

/** Get the current gravity scale */
function b3Body_GetGravityScale(b3BodyId $bodyId): float {}

/** @return true if this body is awake */
function b3Body_IsAwake(b3BodyId $bodyId): bool {}

/**
 * Wake a body from sleep. This wakes the entire island the body is touching.
 * @warning Putting a body to sleep will put the entire island of bodies touching this body to sleep,
 * which can be expensive and possibly unintuitive.
 */
function b3Body_SetAwake(b3BodyId $bodyId, bool $awake): void {}

/** Enable or disable sleeping for this body. If sleeping is disabled the body will wake. */
function b3Body_EnableSleep(b3BodyId $bodyId, bool $enableSleep): void {}

/** Returns true if sleeping is enabled for this body */
function b3Body_IsSleepEnabled(b3BodyId $bodyId): bool {}

/** Set the sleep threshold, usually in meters per second */
function b3Body_SetSleepThreshold(b3BodyId $bodyId, float $sleepThreshold): void {}

/** Get the sleep threshold, usually in meters per second. */
function b3Body_GetSleepThreshold(b3BodyId $bodyId): float {}

/** Returns true if this body is enabled */
function b3Body_IsEnabled(b3BodyId $bodyId): bool {}

/** Disable a body by removing it completely from the simulation. This is expensive. */
function b3Body_Disable(b3BodyId $bodyId): void {}

/** Enable a body by adding it to the simulation. This is expensive. */
function b3Body_Enable(b3BodyId $bodyId): void {}

/** Set the motion locks on this body. */
function b3Body_SetMotionLocks(b3BodyId $bodyId, b3MotionLocks $locks): void {}

/** Get the motion locks for this body. */
function b3Body_GetMotionLocks(b3BodyId $bodyId): b3MotionLocks {}

/**
 * Set this body to be a bullet. A bullet does continuous collision detection
 * against dynamic bodies (but not other bullets).
 */
function b3Body_SetBullet(b3BodyId $bodyId, bool $flag): void {}

/** Is this body a bullet? */
function b3Body_IsBullet(b3BodyId $bodyId): bool {}

/**
 * Enable or disable contact recycling for this body. Contact recycling is a performance optimization
 * that reuses contact manifolds when bodies move slightly. Disabling it can avoid ghost collisions
 * on characters at the cost of higher per-step work. Existing contacts retain their prior setting;
 * only contacts created after this call see the new value.
 * @see b3BodyDef::enableContactRecycling
 */
function b3Body_EnableContactRecycling(b3BodyId $bodyId, bool $flag): void {}

/** Is contact recycling enabled on this body? */
function b3Body_IsContactRecyclingEnabled(b3BodyId $bodyId): bool {}

/**
 * Enable/disable hit events on all shapes
 * @see b3ShapeDef::enableHitEvents
 */
function b3Body_EnableHitEvents(b3BodyId $bodyId, bool $enableHitEvents): void {}

/** Get the world that owns this body */
function b3Body_GetWorld(b3BodyId $bodyId): b3WorldId {}

/** Get the number of shapes on this body */
function b3Body_GetShapeCount(b3BodyId $bodyId): int {}

/**
 * Get the shape ids for all shapes on this body, up to the provided capacity.
 * @returns the number of shape ids stored in the user array
 */
function b3Body_GetShapes(b3BodyId $bodyId, ?array &$shapeArray, int $capacity): int {}

/** Get the number of joints on this body */
function b3Body_GetJointCount(b3BodyId $bodyId): int {}

/**
 * Get the joint ids for all joints on this body, up to the provided capacity
 * @returns the number of joint ids stored in the user array
 */
function b3Body_GetJoints(b3BodyId $bodyId, ?array &$jointArray, int $capacity): int {}

/** Get the maximum capacity required for retrieving all the touching contacts on a body */
function b3Body_GetContactCapacity(b3BodyId $bodyId): int {}

/** Get the touching contact data for a body */
function b3Body_GetContactData(b3BodyId $bodyId, ?array &$contactData, int $capacity): int {}

/**
 * Get the current world AABB that contains all the attached shapes. Note that this may not encompass the body origin.
 * If there are no shapes attached then the returned AABB is empty and centered on the body origin.
 */
function b3Body_ComputeAABB(b3BodyId $bodyId): b3AABB {}

/** Get the closest point on a body to a world target. */
function b3Body_GetClosestPoint(b3BodyId $bodyId, b3Vec3 $result, b3Vec3 $target): float {}

/** Cast a ray at a specific body using a specified body transform. */
function b3Body_CastRay(b3BodyId $bodyId, b3Vec3 $origin, b3Vec3 $translation, b3QueryFilter $filter, float $maxFraction, b3Transform $bodyTransform): b3BodyCastResult {}

/** Cast a shape at a specific body using a specified body transform. */
function b3Body_CastShape(b3BodyId $bodyId, b3Vec3 $origin, b3ShapeProxy $proxy, b3Vec3 $translation, b3QueryFilter $filter, float $maxFraction, bool $canEncroach, b3Transform $bodyTransform): b3BodyCastResult {}

/** Overlap a shape with a specific body using a specified body transform. */
function b3Body_OverlapShape(b3BodyId $bodyId, b3Vec3 $origin, b3ShapeProxy $proxy, b3QueryFilter $filter, b3Transform $bodyTransform): bool {}

/** Collide a character mover with a specific body using a specified body transform. */
function b3Body_CollideMover(b3BodyId $bodyId, ?array &$bodyPlanes, int $planeCapacity, b3Vec3 $origin, b3Capsule $mover, b3QueryFilter $filter, b3Transform $bodyTransform): int {}

/**
 * Create a circle shape and attach it to a body. The shape definition and geometry are fully cloned.
 * Contacts are not created until the next time step.
 * @return the shape id for accessing the shape
 */
function b3CreateSphereShape(b3BodyId $bodyId, b3ShapeDef $def, b3Sphere $sphere): b3ShapeId {}

/**
 * Create a capsule shape and attach it to a body. The shape definition and geometry are fully cloned.
 * Contacts are not created until the next time step.
 * @return the shape id for accessing the shape
 */
function b3CreateCapsuleShape(b3BodyId $bodyId, b3ShapeDef $def, b3Capsule $capsule): b3ShapeId {}

/**
 * Create a convex hull shape and attach it to a body. The shape definition is fully cloned. Contacts are not created
 * until the next time step.
 * @return the shape id for accessing the shape
 */
function b3CreateHullShape(b3BodyId $bodyId, b3ShapeDef $def, b3HullData $hull): b3ShapeId {}

/**
 * Create a convex hull shape and attach it to a body. The hull is cloned then transformed with scale applied first.
 * Use this for non-uniform or mirrored scale or a baked local transform. The baked result is shared through the
 * world hull database. The shape definition and geometry are fully cloned. Contacts are not created until the next time step.
 * @return the shape id for accessing the shape
 */
function b3CreateTransformedHullShape(b3BodyId $bodyId, b3ShapeDef $def, b3HullData $hull, b3Transform $transform, b3Vec3 $scale): b3ShapeId {}

/**
 * Create a mesh hull shape and attach it to a body. The shape definition is fully cloned but the mesh is not.
 * Contacts are not created until the next time step.
 * Mesh collision only creates contacts on static bodies.
 * @warning this holds reference to the input mesh data which must remain valid for the lifetime of this shape
 * @return the shape id for accessing the shape
 */
function b3CreateMeshShape(b3BodyId $bodyId, b3ShapeDef $def, b3MeshData $mesh, b3Vec3 $scale): b3ShapeId {}

/**
 * Create a height-field shape and attach it to a body. The shape definition is fully cloned but the height field is not.
 * Contacts are not created until the next time step.
 * Height field is only allowed on static bodies.
 * @warning this holds reference to the input height field which must remain valid for the lifetime of this shape
 * @return the shape id for accessing the shape
 */
function b3CreateHeightFieldShape(b3BodyId $bodyId, b3ShapeDef $def, b3HeightFieldData $heightField): b3ShapeId {}

/** Compound shapes are only allowed on static bodies. */
function b3CreateCompoundShape(b3BodyId $bodyId, b3ShapeDef $def, b3CompoundData $compound): b3ShapeId {}

/**
 * Destroy a shape. You may defer the body mass update which can improve performance if several shapes on a
 * body are destroyed at once.
 * @see b3Body_ApplyMassFromShapes
 */
function b3DestroyShape(b3ShapeId $shapeId, bool $updateBodyMass): void {}

/** Shape identifier validation. Provides validation for up to 64K allocations. */
function b3Shape_IsValid(b3ShapeId $id): bool {}

/** Get the type of a shape */
function b3Shape_GetType(b3ShapeId $shapeId): int {}

/** Get the id of the body that a shape is attached to */
function b3Shape_GetBody(b3ShapeId $shapeId): b3BodyId {}

/** Get the world that owns this shape */
function b3Shape_GetWorld(b3ShapeId $shapeId): b3WorldId {}

/** Returns true if the shape is a sensor */
function b3Shape_IsSensor(b3ShapeId $shapeId): bool {}

/** Set the user data for a shape */
function b3Shape_SetUserData(b3ShapeId $shapeId, int $userData): void {}

/**
 * Get the user data for a shape. This is useful when you get a shape id
 * from an event or query.
 */
function b3Shape_GetUserData(b3ShapeId $shapeId): int {}

/**
 * Set the mass density of a shape, usually in kg/m^3.
 * This will optionally update the mass properties on the parent body.
 * @see b3ShapeDef::density, b3Body_ApplyMassFromShapes
 */
function b3Shape_SetDensity(b3ShapeId $shapeId, float $density, bool $updateBodyMass): void {}

/** Get the density of a shape, usually in kg/m^3 */
function b3Shape_GetDensity(b3ShapeId $shapeId): float {}

/** Set the friction on a shape */
function b3Shape_SetFriction(b3ShapeId $shapeId, float $friction): void {}

/** Get the friction of a shape */
function b3Shape_GetFriction(b3ShapeId $shapeId): float {}

/** Set the shape restitution (bounciness) */
function b3Shape_SetRestitution(b3ShapeId $shapeId, float $restitution): void {}

/** Get the shape restitution */
function b3Shape_GetRestitution(b3ShapeId $shapeId): float {}

/** Set the shape base surface material. Does not change per triangle materials. */
function b3Shape_SetSurfaceMaterial(b3ShapeId $shapeId, b3SurfaceMaterial $surfaceMaterial): void {}

/** Get the base shape surface material. */
function b3Shape_GetSurfaceMaterial(b3ShapeId $shapeId): b3SurfaceMaterial {}

/** Get the number of mesh surface materials. */
function b3Shape_GetMeshMaterialCount(b3ShapeId $shapeId): int {}

/** Set a surface material for a mesh shape. */
function b3Shape_SetMeshMaterial(b3ShapeId $shapeId, b3SurfaceMaterial $surfaceMaterial, int $index): void {}

/** Get a surface material for a mesh shape */
function b3Shape_GetMeshSurfaceMaterial(b3ShapeId $shapeId, int $index): b3SurfaceMaterial {}

/** Get the shape filter */
function b3Shape_GetFilter(b3ShapeId $shapeId): b3Filter {}

/**
 * Set the current filter. This is almost as expensive as recreating the shape.
 * @see b3ShapeDef::filter
 * @param b3ShapeId $shapeId the shape
 * @param b3Filter $filter the new filter
 * @param bool $invokeContacts if true then the shape will have all contacts recomputed the next time step (expensive)
 */
function b3Shape_SetFilter(b3ShapeId $shapeId, b3Filter $filter, bool $invokeContacts): void {}

/**
 * Enable sensor events for this shape. Only applies to kinematic and dynamic bodies. Ignored for sensors.
 * @see b3ShapeDef::isSensor
 */
function b3Shape_EnableSensorEvents(b3ShapeId $shapeId, bool $flag): void {}

/** Returns true if sensor events are enabled */
function b3Shape_AreSensorEventsEnabled(b3ShapeId $shapeId): bool {}

/**
 * Enable contact events for this shape. Only applies to kinematic and dynamic bodies. Ignored for sensors.
 * @see b3ShapeDef::enableContactEvents
 */
function b3Shape_EnableContactEvents(b3ShapeId $shapeId, bool $flag): void {}

/** Returns true if contact events are enabled */
function b3Shape_AreContactEventsEnabled(b3ShapeId $shapeId): bool {}

/**
 * Enable pre-solve contact events for this shape. Only applies to dynamic bodies. These are expensive
 * and must be carefully handled due to multithreading. Ignored for sensors.
 * @see b3PreSolveFcn
 */
function b3Shape_EnablePreSolveEvents(b3ShapeId $shapeId, bool $flag): void {}

/** Returns true if pre-solve events are enabled */
function b3Shape_ArePreSolveEventsEnabled(b3ShapeId $shapeId): bool {}

/**
 * Enable contact hit events for this shape. Ignored for sensors.
 * @see b3WorldDef.hitEventThreshold
 */
function b3Shape_EnableHitEvents(b3ShapeId $shapeId, bool $flag): void {}

/** Returns true if hit events are enabled */
function b3Shape_AreHitEventsEnabled(b3ShapeId $shapeId): bool {}

/**
 * Ray cast a shape directly. The ray runs from origin to origin + translation and the hit point
 * comes back as a world position, so the cast stays precise far from the world origin.
 */
function b3Shape_RayCast(b3ShapeId $shapeId, b3Vec3 $origin, b3Vec3 $translation): b3CastOutput {}

/** Get a copy of the shape's sphere. Asserts the type is correct. */
function b3Shape_GetSphere(b3ShapeId $shapeId): b3Sphere {}

/** Get a copy of the shape's capsule. Asserts the type is correct. */
function b3Shape_GetCapsule(b3ShapeId $shapeId): b3Capsule {}

/** Get the shape's convex hull. Asserts the type is correct. */
function b3Shape_GetHull(b3ShapeId $shapeId): ?b3HullData {}

/** Get the shape's mesh. Asserts the type is correct. */
function b3Shape_GetMesh(b3ShapeId $shapeId): b3Mesh {}

/** Get the shape's height field. Asserts the type is correct. */
function b3Shape_GetHeightField(b3ShapeId $shapeId): ?b3HeightFieldData {}

/**
 * Allows you to change a shape to be a sphere or update the current sphere.
 * This does not modify the mass properties.
 * @see b3Body_ApplyMassFromShapes
 */
function b3Shape_SetSphere(b3ShapeId $shapeId, b3Sphere $sphere): void {}

/**
 * Allows you to change a shape to be a capsule or update the current capsule.
 * This does not modify the mass properties.
 * @see b3Body_ApplyMassFromShapes
 */
function b3Shape_SetCapsule(b3ShapeId $shapeId, b3Capsule $capsule): void {}

/**
 * Allows you to change a shape to be a hull or update the current hull.
 * This does not modify the mass properties.
 * @see b3Body_ApplyMassFromShapes
 */
function b3Shape_SetHull(b3ShapeId $shapeId, b3HullData $hull): void {}

/**
 * Allows you to change a shape to be a mesh or update the current mesh.
 * This does not modify the mass properties.
 * @see b3Body_ApplyMassFromShapes
 */
function b3Shape_SetMesh(b3ShapeId $shapeId, b3MeshData $meshData, b3Vec3 $scale): void {}

/** Get the maximum capacity required for retrieving all the touching contacts on a shape */
function b3Shape_GetContactCapacity(b3ShapeId $shapeId): int {}

/**
 * Get the touching contact data for a shape. The provided shapeId will be either shapeIdA or shapeIdB on the contact data.
 * @note Box3D uses speculative collision so some contact points may be separated.
 * @returns the number of elements filled in the provided array
 * @warning do not ignore the return value, it specifies the valid number of elements
 */
function b3Shape_GetContactData(b3ShapeId $shapeId, ?array &$contactData, int $capacity): int {}

/**
 * Get the maximum capacity required for retrieving all the overlapped shapes on a sensor shape.
 * This returns 0 if the provided shape is not a sensor.
 * @param b3ShapeId $shapeId the id of a sensor shape
 * @returns the required capacity to get all the overlaps in b3Shape_GetSensorOverlaps
 */
function b3Shape_GetSensorCapacity(b3ShapeId $shapeId): int {}

/**
 * Get the overlap data for a sensor shape.
 * @param b3ShapeId $shapeId the id of a sensor shape
 * @param array|null $visitorIds a user allocated array that is filled with the overlapping shapes (visitors)
 * @param int $capacity the capacity of overlappedShapes
 * @returns the number of elements filled in the provided array
 * @warning do not ignore the return value, it specifies the valid number of elements
 * @warning overlaps may contain destroyed shapes so use b3Shape_IsValid to confirm each overlap
 */
function b3Shape_GetSensorData(b3ShapeId $shapeId, ?array &$visitorIds, int $capacity): int {}

/** Get the current world AABB */
function b3Shape_GetAABB(b3ShapeId $shapeId): b3AABB {}

/** Compute the mass data for a shape */
function b3Shape_ComputeMassData(b3ShapeId $shapeId): b3MassData {}

/** Get the closest point on a shape to a target point. Target and result are in world space. */
function b3Shape_GetClosestPoint(b3ShapeId $shapeId, b3Vec3 $target): b3Vec3 {}

/**
 * Apply a wind force to the body for this shape using the density of air. This considers
 * the projected area of the shape in the wind direction. This also considers
 * the relative velocity of the shape.
 * @param b3ShapeId $shapeId the shape id
 * @param b3Vec3 $wind the wind velocity in world space
 * @param float $drag the drag coefficient, the force that opposes the relative velocity
 * @param float $lift the lift coefficient, the force that is perpendicular to the relative velocity
 * @param float $maxSpeed the maximum relative speed. Speed cap is necessary for stability. Typically 10m/s or less.
 * @param bool $wake should this wake the body
 */
function b3Shape_ApplyWind(b3ShapeId $shapeId, b3Vec3 $wind, float $drag, float $lift, float $maxSpeed, bool $wake): void {}

/** Destroy a joint */
function b3DestroyJoint(b3JointId $jointId, bool $wakeAttached): void {}

/** Joint identifier validation. Provides validation for up to 64K allocations. */
function b3Joint_IsValid(b3JointId $id): bool {}

/** Get the joint type */
function b3Joint_GetType(b3JointId $jointId): int {}

/** Get body A id on a joint */
function b3Joint_GetBodyA(b3JointId $jointId): b3BodyId {}

/** Get body B id on a joint */
function b3Joint_GetBodyB(b3JointId $jointId): b3BodyId {}

/** Get the world that owns this joint */
function b3Joint_GetWorld(b3JointId $jointId): b3WorldId {}

/** Set the local frame on bodyA */
function b3Joint_SetLocalFrameA(b3JointId $jointId, b3Transform $localFrame): void {}

/** Get the local frame on bodyA */
function b3Joint_GetLocalFrameA(b3JointId $jointId): b3Transform {}

/** Set the local frame on bodyB */
function b3Joint_SetLocalFrameB(b3JointId $jointId, b3Transform $localFrame): void {}

/** Get the local frame on bodyB */
function b3Joint_GetLocalFrameB(b3JointId $jointId): b3Transform {}

/** Toggle collision between connected bodies */
function b3Joint_SetCollideConnected(b3JointId $jointId, bool $shouldCollide): void {}

/** Is collision allowed between connected bodies? */
function b3Joint_GetCollideConnected(b3JointId $jointId): bool {}

/** Set the user data on a joint */
function b3Joint_SetUserData(b3JointId $jointId, int $userData): void {}

/** Get the user data on a joint */
function b3Joint_GetUserData(b3JointId $jointId): int {}

/** Wake the bodies connect to this joint */
function b3Joint_WakeBodies(b3JointId $jointId): void {}

/** Get the current constraint force for this joint */
function b3Joint_GetConstraintForce(b3JointId $jointId): b3Vec3 {}

/** Get the current constraint torque for this joint */
function b3Joint_GetConstraintTorque(b3JointId $jointId): b3Vec3 {}

/** Get the current linear separation error for this joint. Does not consider admissible movement. Usually in meters. */
function b3Joint_GetLinearSeparation(b3JointId $jointId): float {}

/** Get the current angular separation error for this joint. Does not consider admissible movement. Usually in radians. */
function b3Joint_GetAngularSeparation(b3JointId $jointId): float {}

/**
 * Set the joint constraint tuning. Advanced feature.
 * @param b3JointId $jointId the joint
 * @param float $hertz the stiffness in Hertz (cycles per second)
 * @param float $dampingRatio the non-dimensional damping ratio (one for critical damping)
 */
function b3Joint_SetConstraintTuning(b3JointId $jointId, float $hertz, float $dampingRatio): void {}

/** Get the joint constraint tuning. Advanced feature. */
function b3Joint_GetConstraintTuning(b3JointId $jointId, float &$hertz, float &$dampingRatio): void {}

/** Set the force threshold for joint events (Newtons) */
function b3Joint_SetForceThreshold(b3JointId $jointId, float $threshold): void {}

/** Get the force threshold for joint events (Newtons) */
function b3Joint_GetForceThreshold(b3JointId $jointId): float {}

/** Set the torque threshold for joint events (N-m) */
function b3Joint_SetTorqueThreshold(b3JointId $jointId, float $threshold): void {}

/** Get the torque threshold for joint events (N-m) */
function b3Joint_GetTorqueThreshold(b3JointId $jointId): float {}

/**
 * Create a parallel joint
 * @see b3ParallelJointDef for details
 */
function b3CreateParallelJoint(b3WorldId $worldId, b3ParallelJointDef $def): b3JointId {}

/** Set the spring stiffness in Hertz */
function b3ParallelJoint_SetSpringHertz(b3JointId $jointId, float $hertz): void {}

/** Set the spring damping ratio, non-dimensional */
function b3ParallelJoint_SetSpringDampingRatio(b3JointId $jointId, float $dampingRatio): void {}

/** Get the spring Hertz */
function b3ParallelJoint_GetSpringHertz(b3JointId $jointId): float {}

/** Get the spring damping ratio */
function b3ParallelJoint_GetSpringDampingRatio(b3JointId $jointId): float {}

/** Set the maximum spring torque, usually in newton-meters */
function b3ParallelJoint_SetMaxTorque(b3JointId $jointId, float $force): void {}

/** Get the maximum spring torque, usually in newton-meters */
function b3ParallelJoint_GetMaxTorque(b3JointId $jointId): float {}

/**
 * Create a distance joint
 * @see b3DistanceJointDef for details
 */
function b3CreateDistanceJoint(b3WorldId $worldId, b3DistanceJointDef $def): b3JointId {}

/**
 * Set the rest length of a distance joint
 * @param b3JointId $jointId The id for a distance joint
 * @param float $length The new distance joint length
 */
function b3DistanceJoint_SetLength(b3JointId $jointId, float $length): void {}

/** Get the rest length of a distance joint */
function b3DistanceJoint_GetLength(b3JointId $jointId): float {}

/** Enable/disable the distance joint spring. When disabled the distance joint is rigid. */
function b3DistanceJoint_EnableSpring(b3JointId $jointId, bool $enableSpring): void {}

/** Is the distance joint spring enabled? */
function b3DistanceJoint_IsSpringEnabled(b3JointId $jointId): bool {}

/** Set the force range for the spring. */
function b3DistanceJoint_SetSpringForceRange(b3JointId $jointId, float $lowerForce, float $upperForce): void {}

/** Get the force range for the spring. */
function b3DistanceJoint_GetSpringForceRange(b3JointId $jointId, float &$lowerForce, float &$upperForce): void {}

/** Set the spring stiffness in Hertz */
function b3DistanceJoint_SetSpringHertz(b3JointId $jointId, float $hertz): void {}

/** Set the spring damping ratio, non-dimensional */
function b3DistanceJoint_SetSpringDampingRatio(b3JointId $jointId, float $dampingRatio): void {}

/** Get the spring Hertz */
function b3DistanceJoint_GetSpringHertz(b3JointId $jointId): float {}

/** Get the spring damping ratio */
function b3DistanceJoint_GetSpringDampingRatio(b3JointId $jointId): float {}

/**
 * Enable joint limit. The limit only works if the joint spring is enabled. Otherwise the joint is rigid
 * and the limit has no effect.
 */
function b3DistanceJoint_EnableLimit(b3JointId $jointId, bool $enableLimit): void {}

/** Is the distance joint limit enabled? */
function b3DistanceJoint_IsLimitEnabled(b3JointId $jointId): bool {}

/** Set the minimum and maximum length parameters of a distance joint */
function b3DistanceJoint_SetLengthRange(b3JointId $jointId, float $minLength, float $maxLength): void {}

/** Get the distance joint minimum length */
function b3DistanceJoint_GetMinLength(b3JointId $jointId): float {}

/** Get the distance joint maximum length */
function b3DistanceJoint_GetMaxLength(b3JointId $jointId): float {}

/** Get the current length of a distance joint */
function b3DistanceJoint_GetCurrentLength(b3JointId $jointId): float {}

/** Enable/disable the distance joint motor */
function b3DistanceJoint_EnableMotor(b3JointId $jointId, bool $enableMotor): void {}

/** Is the distance joint motor enabled? */
function b3DistanceJoint_IsMotorEnabled(b3JointId $jointId): bool {}

/** Set the distance joint motor speed, usually in meters per second */
function b3DistanceJoint_SetMotorSpeed(b3JointId $jointId, float $motorSpeed): void {}

/** Get the distance joint motor speed, usually in meters per second */
function b3DistanceJoint_GetMotorSpeed(b3JointId $jointId): float {}

/** Set the distance joint maximum motor force, usually in newtons */
function b3DistanceJoint_SetMaxMotorForce(b3JointId $jointId, float $force): void {}

/** Get the distance joint maximum motor force, usually in newtons */
function b3DistanceJoint_GetMaxMotorForce(b3JointId $jointId): float {}

/** Get the distance joint current motor force, usually in newtons */
function b3DistanceJoint_GetMotorForce(b3JointId $jointId): float {}

/**
 * Create a motor joint
 * @see b3MotorJointDef for details
 */
function b3CreateMotorJoint(b3WorldId $worldId, b3MotorJointDef $def): b3JointId {}

/** Set the desired relative linear velocity in meters per second */
function b3MotorJoint_SetLinearVelocity(b3JointId $jointId, b3Vec3 $velocity): void {}

/** Get the desired relative linear velocity in meters per second */
function b3MotorJoint_GetLinearVelocity(b3JointId $jointId): b3Vec3 {}

/** Set the desired relative angular velocity in radians per second */
function b3MotorJoint_SetAngularVelocity(b3JointId $jointId, b3Vec3 $velocity): void {}

/** Get the desired relative angular velocity in radians per second */
function b3MotorJoint_GetAngularVelocity(b3JointId $jointId): b3Vec3 {}

/** Set the motor joint maximum force, usually in newtons */
function b3MotorJoint_SetMaxVelocityForce(b3JointId $jointId, float $maxForce): void {}

/** Get the motor joint maximum force, usually in newtons */
function b3MotorJoint_GetMaxVelocityForce(b3JointId $jointId): float {}

/** Set the motor joint maximum torque, usually in newton-meters */
function b3MotorJoint_SetMaxVelocityTorque(b3JointId $jointId, float $maxTorque): void {}

/** Get the motor joint maximum torque, usually in newton-meters */
function b3MotorJoint_GetMaxVelocityTorque(b3JointId $jointId): float {}

/** Set the spring linear hertz stiffness */
function b3MotorJoint_SetLinearHertz(b3JointId $jointId, float $hertz): void {}

/** Get the spring linear hertz stiffness */
function b3MotorJoint_GetLinearHertz(b3JointId $jointId): float {}

/** Set the spring linear damping ratio. Use 1.0 for critical damping. */
function b3MotorJoint_SetLinearDampingRatio(b3JointId $jointId, float $damping): void {}

/** Get the spring linear damping ratio. */
function b3MotorJoint_GetLinearDampingRatio(b3JointId $jointId): float {}

/** Set the spring angular hertz stiffness */
function b3MotorJoint_SetAngularHertz(b3JointId $jointId, float $hertz): void {}

/** Get the spring angular hertz stiffness */
function b3MotorJoint_GetAngularHertz(b3JointId $jointId): float {}

/** Set the spring angular damping ratio. Use 1.0 for critical damping. */
function b3MotorJoint_SetAngularDampingRatio(b3JointId $jointId, float $damping): void {}

/** Get the spring angular damping ratio. */
function b3MotorJoint_GetAngularDampingRatio(b3JointId $jointId): float {}

/** Set the maximum spring force in newtons. */
function b3MotorJoint_SetMaxSpringForce(b3JointId $jointId, float $maxForce): void {}

/** Get the maximum spring force in newtons. */
function b3MotorJoint_GetMaxSpringForce(b3JointId $jointId): float {}

/** Set the maximum spring torque in newtons * meters */
function b3MotorJoint_SetMaxSpringTorque(b3JointId $jointId, float $maxTorque): void {}

/** Get the maximum spring torque in newtons * meters */
function b3MotorJoint_GetMaxSpringTorque(b3JointId $jointId): float {}

/**
 * Create a filter joint.
 * @see b3FilterJointDef for details
 */
function b3CreateFilterJoint(b3WorldId $worldId, b3FilterJointDef $def): b3JointId {}

/**
 * Create a prismatic (slider) joint.
 * @see b3PrismaticJointDef for details
 */
function b3CreatePrismaticJoint(b3WorldId $worldId, b3PrismaticJointDef $def): b3JointId {}

/** Enable/disable the joint spring. */
function b3PrismaticJoint_EnableSpring(b3JointId $jointId, bool $enableSpring): void {}

/** Is the prismatic joint spring enabled or not? */
function b3PrismaticJoint_IsSpringEnabled(b3JointId $jointId): bool {}

/**
 * Set the prismatic joint stiffness in Hertz.
 * This should usually be less than a quarter of the simulation rate. For example, if the simulation
 * runs at 60Hz then the joint stiffness should be 15Hz or less.
 */
function b3PrismaticJoint_SetSpringHertz(b3JointId $jointId, float $hertz): void {}

/** Get the prismatic joint stiffness in Hertz */
function b3PrismaticJoint_GetSpringHertz(b3JointId $jointId): float {}

/** Set the prismatic joint damping ratio (non-dimensional) */
function b3PrismaticJoint_SetSpringDampingRatio(b3JointId $jointId, float $dampingRatio): void {}

/** Get the prismatic spring damping ratio (non-dimensional) */
function b3PrismaticJoint_GetSpringDampingRatio(b3JointId $jointId): float {}

/** Set the prismatic joint target translation. Usually in meters. */
function b3PrismaticJoint_SetTargetTranslation(b3JointId $jointId, float $targetTranslation): void {}

/** Get the prismatic joint target translation. Usually in meters. */
function b3PrismaticJoint_GetTargetTranslation(b3JointId $jointId): float {}

/** Enable/disable a prismatic joint limit */
function b3PrismaticJoint_EnableLimit(b3JointId $jointId, bool $enableLimit): void {}

/** Is the prismatic joint limit enabled? */
function b3PrismaticJoint_IsLimitEnabled(b3JointId $jointId): bool {}

/** Get the prismatic joint lower limit */
function b3PrismaticJoint_GetLowerLimit(b3JointId $jointId): float {}

/** Get the prismatic joint upper limit */
function b3PrismaticJoint_GetUpperLimit(b3JointId $jointId): float {}

/** Set the prismatic joint limits */
function b3PrismaticJoint_SetLimits(b3JointId $jointId, float $lower, float $upper): void {}

/** Enable/disable a prismatic joint motor */
function b3PrismaticJoint_EnableMotor(b3JointId $jointId, bool $enableMotor): void {}

/** Is the prismatic joint motor enabled? */
function b3PrismaticJoint_IsMotorEnabled(b3JointId $jointId): bool {}

/** Set the prismatic joint motor speed, usually in meters per second */
function b3PrismaticJoint_SetMotorSpeed(b3JointId $jointId, float $motorSpeed): void {}

/** Get the prismatic joint motor speed, usually in meters per second */
function b3PrismaticJoint_GetMotorSpeed(b3JointId $jointId): float {}

/** Set the prismatic joint maximum motor force, usually in newtons */
function b3PrismaticJoint_SetMaxMotorForce(b3JointId $jointId, float $force): void {}

/** Get the prismatic joint maximum motor force, usually in newtons */
function b3PrismaticJoint_GetMaxMotorForce(b3JointId $jointId): float {}

/** Get the prismatic joint current motor force, usually in newtons */
function b3PrismaticJoint_GetMotorForce(b3JointId $jointId): float {}

/** Get the current joint translation, usually in meters. */
function b3PrismaticJoint_GetTranslation(b3JointId $jointId): float {}

/** Get the current joint translation speed, usually in meters per second. */
function b3PrismaticJoint_GetSpeed(b3JointId $jointId): float {}

/**
 * Create a revolute joint
 * @see b3RevoluteJointDef for details
 */
function b3CreateRevoluteJoint(b3WorldId $worldId, b3RevoluteJointDef $def): b3JointId {}

/** Enable/disable the revolute joint spring */
function b3RevoluteJoint_EnableSpring(b3JointId $jointId, bool $enableSpring): void {}

/** Is the revolute angular spring enabled? */
function b3RevoluteJoint_IsSpringEnabled(b3JointId $jointId): bool {}

/** Set the revolute joint spring stiffness in Hertz */
function b3RevoluteJoint_SetSpringHertz(b3JointId $jointId, float $hertz): void {}

/** Get the revolute joint spring stiffness in Hertz */
function b3RevoluteJoint_GetSpringHertz(b3JointId $jointId): float {}

/** Set the revolute joint spring damping ratio, non-dimensional */
function b3RevoluteJoint_SetSpringDampingRatio(b3JointId $jointId, float $dampingRatio): void {}

/** Get the revolute joint spring damping ratio, non-dimensional */
function b3RevoluteJoint_GetSpringDampingRatio(b3JointId $jointId): float {}

/** Set the revolute joint target angle in radians */
function b3RevoluteJoint_SetTargetAngle(b3JointId $jointId, float $targetRadians): void {}

/** Get the revolute joint target angle in radians */
function b3RevoluteJoint_GetTargetAngle(b3JointId $jointId): float {}

/**
 * Get the revolute joint current angle in radians relative to the reference angle
 * @see b3RevoluteJointDef::referenceAngle
 */
function b3RevoluteJoint_GetAngle(b3JointId $jointId): float {}

/** Enable/disable the revolute joint limit */
function b3RevoluteJoint_EnableLimit(b3JointId $jointId, bool $enableLimit): void {}

/** Is the revolute joint limit enabled? */
function b3RevoluteJoint_IsLimitEnabled(b3JointId $jointId): bool {}

/** Get the revolute joint lower limit in radians */
function b3RevoluteJoint_GetLowerLimit(b3JointId $jointId): float {}

/** Get the revolute joint upper limit in radians */
function b3RevoluteJoint_GetUpperLimit(b3JointId $jointId): float {}

/** Set the revolute joint limits in radians */
function b3RevoluteJoint_SetLimits(b3JointId $jointId, float $lowerLimitRadians, float $upperLimitRadians): void {}

/** Enable/disable a revolute joint motor */
function b3RevoluteJoint_EnableMotor(b3JointId $jointId, bool $enableMotor): void {}

/** Is the revolute joint motor enabled? */
function b3RevoluteJoint_IsMotorEnabled(b3JointId $jointId): bool {}

/** Set the revolute joint motor speed in radians per second */
function b3RevoluteJoint_SetMotorSpeed(b3JointId $jointId, float $motorSpeed): void {}

/** Get the revolute joint motor speed in radians per second */
function b3RevoluteJoint_GetMotorSpeed(b3JointId $jointId): float {}

/** Get the revolute joint current motor torque, usually in newton-meters */
function b3RevoluteJoint_GetMotorTorque(b3JointId $jointId): float {}

/** Set the revolute joint maximum motor torque, usually in newton-meters */
function b3RevoluteJoint_SetMaxMotorTorque(b3JointId $jointId, float $torque): void {}

/** Get the revolute joint maximum motor torque, usually in newton-meters */
function b3RevoluteJoint_GetMaxMotorTorque(b3JointId $jointId): float {}

/**
 * Create a spherical joint
 * @see b3SphericalJointDef for details
 */
function b3CreateSphericalJoint(b3WorldId $worldId, b3SphericalJointDef $def): b3JointId {}

/** Enable/disable the spherical joint cone limit */
function b3SphericalJoint_EnableConeLimit(b3JointId $jointId, bool $enableLimit): void {}

/** Is the spherical joint cone limit enabled? */
function b3SphericalJoint_IsConeLimitEnabled(b3JointId $jointId): bool {}

/** Get the spherical joint cone limit in radians */
function b3SphericalJoint_GetConeLimit(b3JointId $jointId): float {}

/** Set the spherical joint limits in radians */
function b3SphericalJoint_SetConeLimit(b3JointId $jointId, float $angleRadians): void {}

/** Get the spherical joint current cone angle in radians. */
function b3SphericalJoint_GetConeAngle(b3JointId $jointId): float {}

/** Enable/disable the spherical joint limit */
function b3SphericalJoint_EnableTwistLimit(b3JointId $jointId, bool $enableLimit): void {}

/** Is the spherical joint limit enabled? */
function b3SphericalJoint_IsTwistLimitEnabled(b3JointId $jointId): bool {}

/** Get the spherical joint lower limit in radians */
function b3SphericalJoint_GetLowerTwistLimit(b3JointId $jointId): float {}

/** Get the spherical joint upper limit in radians */
function b3SphericalJoint_GetUpperTwistLimit(b3JointId $jointId): float {}

/** Set the spherical joint limits in radians */
function b3SphericalJoint_SetTwistLimits(b3JointId $jointId, float $lowerLimitRadians, float $upperLimitRadians): void {}

/** Get the spherical joint current twist angle in radians. */
function b3SphericalJoint_GetTwistAngle(b3JointId $jointId): float {}

/** Enable/disable the spherical joint spring */
function b3SphericalJoint_EnableSpring(b3JointId $jointId, bool $enableSpring): void {}

/** Is the spherical angular spring enabled? */
function b3SphericalJoint_IsSpringEnabled(b3JointId $jointId): bool {}

/** Set the spherical joint spring stiffness in Hertz */
function b3SphericalJoint_SetSpringHertz(b3JointId $jointId, float $hertz): void {}

/** Get the spherical joint spring stiffness in Hertz */
function b3SphericalJoint_GetSpringHertz(b3JointId $jointId): float {}

/** Set the spherical joint spring damping ratio, non-dimensional */
function b3SphericalJoint_SetSpringDampingRatio(b3JointId $jointId, float $dampingRatio): void {}

/** Get the spherical joint spring damping ratio, non-dimensional */
function b3SphericalJoint_GetSpringDampingRatio(b3JointId $jointId): float {}

/** Set the spherical joint spring target rotation */
function b3SphericalJoint_SetTargetRotation(b3JointId $jointId, b3Quat $targetRotation): void {}

/** Get the spherical joint spring target rotation */
function b3SphericalJoint_GetTargetRotation(b3JointId $jointId): b3Quat {}

/** Enable/disable a spherical joint motor */
function b3SphericalJoint_EnableMotor(b3JointId $jointId, bool $enableMotor): void {}

/** Is the spherical joint motor enabled? */
function b3SphericalJoint_IsMotorEnabled(b3JointId $jointId): bool {}

/** Set the spherical joint motor velocity in radians per second */
function b3SphericalJoint_SetMotorVelocity(b3JointId $jointId, b3Vec3 $motorVelocity): void {}

/** Get the spherical joint motor velocity in radians per second */
function b3SphericalJoint_GetMotorVelocity(b3JointId $jointId): b3Vec3 {}

/** Get the spherical joint current motor torque, usually in newton-meters */
function b3SphericalJoint_GetMotorTorque(b3JointId $jointId): b3Vec3 {}

/** Set the spherical joint maximum motor torque, usually in newton-meters */
function b3SphericalJoint_SetMaxMotorTorque(b3JointId $jointId, float $torque): void {}

/** Get the spherical joint maximum motor torque, usually in newton-meters */
function b3SphericalJoint_GetMaxMotorTorque(b3JointId $jointId): float {}

/**
 * Create a weld joint
 * @see b3WeldJointDef for details
 */
function b3CreateWeldJoint(b3WorldId $worldId, b3WeldJointDef $def): b3JointId {}

/** Set the weld joint linear stiffness in Hertz. 0 is rigid. */
function b3WeldJoint_SetLinearHertz(b3JointId $jointId, float $hertz): void {}

/** Get the weld joint linear stiffness in Hertz */
function b3WeldJoint_GetLinearHertz(b3JointId $jointId): float {}

/** Set the weld joint linear damping ratio (non-dimensional) */
function b3WeldJoint_SetLinearDampingRatio(b3JointId $jointId, float $dampingRatio): void {}

/** Get the weld joint linear damping ratio (non-dimensional) */
function b3WeldJoint_GetLinearDampingRatio(b3JointId $jointId): float {}

/** Set the weld joint angular stiffness in Hertz. 0 is rigid. */
function b3WeldJoint_SetAngularHertz(b3JointId $jointId, float $hertz): void {}

/** Get the weld joint angular stiffness in Hertz */
function b3WeldJoint_GetAngularHertz(b3JointId $jointId): float {}

/** Set weld joint angular damping ratio, non-dimensional */
function b3WeldJoint_SetAngularDampingRatio(b3JointId $jointId, float $dampingRatio): void {}

/** Get the weld joint angular damping ratio, non-dimensional */
function b3WeldJoint_GetAngularDampingRatio(b3JointId $jointId): float {}

/**
 * Create a wheel joint.
 * @see b3WheelJointDef for details.
 */
function b3CreateWheelJoint(b3WorldId $worldId, b3WheelJointDef $def): b3JointId {}

/** Enable/disable the wheel joint spring. */
function b3WheelJoint_EnableSuspension(b3JointId $jointId, bool $flag): void {}

/** Is the wheel joint spring enabled? */
function b3WheelJoint_IsSuspensionEnabled(b3JointId $jointId): bool {}

/** Set the wheel joint stiffness in Hertz. */
function b3WheelJoint_SetSuspensionHertz(b3JointId $jointId, float $hertz): void {}

/** Get the wheel joint stiffness in Hertz. */
function b3WheelJoint_GetSuspensionHertz(b3JointId $jointId): float {}

/** Set the wheel joint damping ratio, non-dimensional. */
function b3WheelJoint_SetSuspensionDampingRatio(b3JointId $jointId, float $dampingRatio): void {}

/** Get the wheel joint damping ratio, non-dimensional. */
function b3WheelJoint_GetSuspensionDampingRatio(b3JointId $jointId): float {}

/** Enable/disable the wheel joint limit. */
function b3WheelJoint_EnableSuspensionLimit(b3JointId $jointId, bool $flag): void {}

/** Is the wheel joint limit enabled? */
function b3WheelJoint_IsSuspensionLimitEnabled(b3JointId $jointId): bool {}

/** Get the wheel joint lower limit. */
function b3WheelJoint_GetLowerSuspensionLimit(b3JointId $jointId): float {}

/** Get the wheel joint upper limit. */
function b3WheelJoint_GetUpperSuspensionLimit(b3JointId $jointId): float {}

/** Set the wheel joint limits. */
function b3WheelJoint_SetSuspensionLimits(b3JointId $jointId, float $lower, float $upper): void {}

/** Enable/disable the wheel joint motor. */
function b3WheelJoint_EnableSpinMotor(b3JointId $jointId, bool $flag): void {}

/** Is the wheel joint motor enabled? */
function b3WheelJoint_IsSpinMotorEnabled(b3JointId $jointId): bool {}

/** Set the wheel joint motor speed in radians per second. */
function b3WheelJoint_SetSpinMotorSpeed(b3JointId $jointId, float $speed): void {}

/** Get the wheel joint motor speed in radians per second. */
function b3WheelJoint_GetSpinMotorSpeed(b3JointId $jointId): float {}

/** Set the wheel joint maximum motor torque, usually in newton-meters. */
function b3WheelJoint_SetMaxSpinTorque(b3JointId $jointId, float $torque): void {}

/** Get the wheel joint maximum motor torque, usually in newton-meters. */
function b3WheelJoint_GetMaxSpinTorque(b3JointId $jointId): float {}

/** Get the current spin speed in radians per second. */
function b3WheelJoint_GetSpinSpeed(b3JointId $jointId): float {}

/** Get the wheel joint current motor torque, usually in newton-meters. */
function b3WheelJoint_GetSpinTorque(b3JointId $jointId): float {}

/** Enable/disable wheel steering. Steering allows the wheel to rotate about the suspension axis. */
function b3WheelJoint_EnableSteering(b3JointId $jointId, bool $flag): void {}

/** Can the wheel steer? */
function b3WheelJoint_IsSteeringEnabled(b3JointId $jointId): bool {}

/** Set the wheel joint steering stiffness in Hertz. */
function b3WheelJoint_SetSteeringHertz(b3JointId $jointId, float $hertz): void {}

/** Get the wheel joint steering stiffness in Hertz. */
function b3WheelJoint_GetSteeringHertz(b3JointId $jointId): float {}

/** Set the wheel joint steering damping ratio, non-dimensional. */
function b3WheelJoint_SetSteeringDampingRatio(b3JointId $jointId, float $dampingRatio): void {}

/** Get the wheel joint steering damping ratio, non-dimensional. */
function b3WheelJoint_GetSteeringDampingRatio(b3JointId $jointId): float {}

/** Set the wheel joint maximum steering torque in N*m. */
function b3WheelJoint_SetMaxSteeringTorque(b3JointId $jointId, float $torque): void {}

/** Get the wheel joint maximum steering torque in N*m. */
function b3WheelJoint_GetMaxSteeringTorque(b3JointId $jointId): float {}

/** Enable/disable the wheel joint steering limit. */
function b3WheelJoint_EnableSteeringLimit(b3JointId $jointId, bool $flag): void {}

/** Is the wheel joint steering limit enabled? */
function b3WheelJoint_IsSteeringLimitEnabled(b3JointId $jointId): bool {}

/** Get the wheel joint lower steering limit in radians. */
function b3WheelJoint_GetLowerSteeringLimit(b3JointId $jointId): float {}

/** Get the wheel joint upper steering limit in radians. */
function b3WheelJoint_GetUpperSteeringLimit(b3JointId $jointId): float {}

/** Set the wheel joint steering limits in radians. */
function b3WheelJoint_SetSteeringLimits(b3JointId $jointId, float $lowerRadians, float $upperRadians): void {}

/** Set the wheel joint target steering angle in radians. */
function b3WheelJoint_SetTargetSteeringAngle(b3JointId $jointId, float $radians): void {}

/** Get the wheel joint target steering angle in radians. */
function b3WheelJoint_GetTargetSteeringAngle(b3JointId $jointId): float {}

/** Get the current steering angle in radians. */
function b3WheelJoint_GetSteeringAngle(b3JointId $jointId): float {}

/** Get the current steering torque in N*m. */
function b3WheelJoint_GetSteeringTorque(b3JointId $jointId): float {}

/** Contact identifier validation. Provides validation for up to 2^32 allocations. */
function b3Contact_IsValid(b3ContactId $id): bool {}

/** Get the manifolds for a contact. The manifold may have no points if the contact is not touching. */
function b3Contact_GetData(b3ContactId $contactId): b3ContactData {}
