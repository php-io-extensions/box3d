<?php

declare(strict_types=1);

// Box3D main test/test_recording.c, RecordingTest. ScrubBackward and GeometryHashCollision are not
// here: they call b3HashWorldState, b3GetWorldFromId, b3InternGeometry and b3Hash64Blob, which Box3D
// declares only in its private recording.h and physics_world.h. TaggedQuery's keys come from the private
// b3HashQueryTag, so its port tells the two tagged queries apart by their ids and checks that their keys
// are set and distinct.

const RECORDING_STEP = 1.0 / 60.0;

function recordingPath(string $name): string
{
    return sys_get_temp_dir().'/'.$name.'-'.getmypid().'.b3rec';
}

function recordingBody(b3WorldId $world, int $type, b3Vec3 $position, ?string $name = null): b3BodyId
{
    $def = b3DefaultBodyDef();
    $def->type = $type;
    $def->position = $position;
    if ($name !== null) {
        $def->name = $name;
    }

    return b3CreateBody($world, $def);
}

function recordingDensity(float $density): b3ShapeDef
{
    $def = b3DefaultShapeDef();
    $def->density = $density;

    return $def;
}

function recordingGround(b3WorldId $world, float $halfWidth): b3BodyId
{
    $ground = recordingBody($world, b3_staticBody, v3(0.0, 0.0, 0.0));
    b3CreateHullShape($ground, b3DefaultShapeDef(), b3MakeBoxHull($halfWidth, 1.0, $halfWidth));

    return $ground;
}

function recordingCubeHull(float $half): b3HullData
{
    return b3CreateHull([
        v3(-$half, -$half, -$half), v3($half, -$half, -$half), v3($half, $half, -$half), v3(-$half, $half, -$half),
        v3(-$half, -$half, $half), v3($half, -$half, $half), v3($half, $half, $half), v3(-$half, $half, $half),
    ], 8, 8);
}

function recordingSteps(b3WorldId $world, int $count): void
{
    for ($i = 0; $i < $count; $i++) {
        b3World_Step($world, RECORDING_STEP, 4);
    }
}

function recordingValidates(b3Recording $recording, int $workerCount = 1): bool
{
    return b3ValidateReplay(b3Recording_GetData($recording), b3Recording_GetSize($recording), $workerCount);
}

function recordingPlayer(b3Recording $recording): b3RecPlayer
{
    return b3CreatePlayer(b3Recording_GetData($recording), b3Recording_GetSize($recording), 1);
}

/** RecTestDrawWorld: a draw over every shape, which builds the debug shapes the player's callbacks make. */
function recordingDrawWorld(b3WorldId $world): void
{
    b3World_Draw($world, recordingDebugDraw(), B3_DEFAULT_MASK_BITS);
}

function recordingDebugDraw(): b3DebugDraw
{
    $draw = b3DefaultDebugDraw();
    $draw->DrawShapeFcn = fn (mixed $userShape, b3Transform $transform, int $color, mixed $context): bool => true;
    $draw->drawShapes = true;
    $draw->drawingBounds = new b3AABB(v3(-1.0e6, -1.0e6, -1.0e6), v3(1.0e6, 1.0e6, 1.0e6));

    return $draw;
}

/** RecTestCreateDebugShape and RecTestDestroyDebugShape, counting into $counters. */
function recordingCountDebugShapes(b3RecPlayer $player, array &$counters): void
{
    b3RecPlayer_SetDebugShapeCallbacks(
        $player,
        function (b3DebugShape $shape, mixed $context) use (&$counters): int {
            $counters['created']++;

            return 1;
        },
        function (mixed $userShape, mixed $context) use (&$counters): void {
            $counters['destroyed']++;
        },
        null,
    );
}

function recordingOverlap(): Closure
{
    return fn (b3ShapeId $shapeId, mixed $context): bool => true;
}

function recordingCast(): Closure
{
    return fn (b3ShapeId $shapeId, b3Vec3 $point, b3Vec3 $normal, float $fraction, int $userMaterialId, int $triangleIndex, int $childIndex, mixed $context): float => $fraction;
}

function recordingPlane(): Closure
{
    return fn (b3ShapeId $shapeId, array $planes, int $planeCount, mixed $context): bool => true;
}

/** The seven world queries QueryReplay and AllOps issue. */
function recordingQueryAll(b3WorldId $world, b3Vec3 $origin, b3Vec3 $translation, b3AABB $box, b3QueryFilter $filter): void
{
    $proxy = new b3ShapeProxy([v3(0.0, 0.0, 0.0)], 1, 0.5);
    $mover = new b3Capsule(v3(0.0, 0.0, 0.0), v3(0.0, 1.0, 0.0), 0.3);

    b3World_OverlapAABB($world, $box, $filter, recordingOverlap(), null);
    b3World_OverlapShape($world, $origin, $proxy, $filter, recordingOverlap(), null);
    b3World_CastRay($world, $origin, $translation, $filter, recordingCast(), null);
    b3World_CastRayClosest($world, $origin, $translation, $filter);
    b3World_CastShape($world, $origin, $proxy, $translation, $filter, recordingCast(), null);
    b3World_CastMover($world, $origin, $mover, $translation, $filter, recordingOverlap(), null);
    b3World_CollideMover($world, $origin, $mover, $filter, recordingPlane(), null);
}

/**
 * A u64 field of b3RecHeader, read from its byte offset the way test_recording.c's memcpy does,
 * as two little-endian halves: unpack() has no 64-bit code where a PHP int is 32 bits. The fields
 * read here are offsets into the recording, which fit an int wherever the recording fits memory.
 */
function recordingHeaderU64(string $data, int $offset): int
{
    ['low' => $low, 'high' => $high] = unpack('Vlow/Vhigh', substr($data, $offset, 8));
    if (PHP_INT_SIZE === 8) {
        return $high << 32 | $low;
    }
    if ($high !== 0 || $low < 0) {
        throw new OverflowException("The u64 at offset {$offset} does not fit a 32-bit int");
    }

    return $low;
}

it('SphereRoundTrip', function (): void {
    $recording = b3CreateRecording(0);
    $world = b3CreateWorld(b3DefaultWorldDef());
    b3World_StartRecording($world, $recording);
    b3World_SetGravity($world, v3(0.0, -10.0, 0.0));

    recordingGround($world, 50.0);
    $body = recordingBody($world, b3_dynamicBody, v3(0.0, 5.0, 0.0));
    b3CreateSphereShape($body, recordingDensity(1.0), new b3Sphere(v3(0.0, 0.0, 0.0), 0.5));

    recordingSteps($world, 30);
    b3World_StopRecording($world);
    b3DestroyWorld($world);

    expect(recordingValidates($recording))->toBeTrue();
    b3DestroyRecording($recording);
});

it('HullDedup', function (): void {
    $hull = recordingCubeHull(1.0);
    expect($hull)->not->toBeNull();

    $recording = b3CreateRecording(0);
    $world = b3CreateWorld(b3DefaultWorldDef());
    b3World_StartRecording($world, $recording);

    $shapeDef = recordingDensity(1.0);
    for ($i = 0; $i < 3; $i++) {
        b3CreateHullShape(recordingBody($world, b3_dynamicBody, v3((float) ($i * 3), 5.0, 0.0)), $shapeDef, $hull);
    }

    recordingSteps($world, 5);
    b3World_StopRecording($world);
    b3DestroyWorld($world);
    b3DestroyHull($hull);

    expect(recordingValidates($recording))->toBeTrue();

    $bytes = b3Recording_GetData($recording);
    $size = b3Recording_GetSize($recording);
    expect($size)->toBeGreaterThanOrEqual(48);

    $registryOffset = recordingHeaderU64($bytes, 32);
    expect($registryOffset)->not->toBe(0)
        ->and($registryOffset + 4)->toBeLessThanOrEqual($size)
        ->and(unpack('V', substr($bytes, $registryOffset, 4))[1])->toBe(1);

    b3DestroyRecording($recording);
});

it('MidStreamNoContacts', function (): void {
    $world = b3CreateWorld(b3DefaultWorldDef());
    b3World_SetGravity($world, v3(0.0, -10.0, 0.0));

    $shapeDef = recordingDensity(1.0);
    for ($i = 0; $i < 4; $i++) {
        b3CreateSphereShape(recordingBody($world, b3_dynamicBody, v3((float) ($i * 10), 50.0, 0.0)), $shapeDef, new b3Sphere(v3(0.0, 0.0, 0.0), 0.5));
    }
    recordingSteps($world, 10);

    $recording = b3CreateRecording(0);
    b3World_StartRecording($world, $recording);
    recordingSteps($world, 30);
    b3World_StopRecording($world);
    b3DestroyWorld($world);

    expect(recordingValidates($recording))->toBeTrue();
    b3DestroyRecording($recording);
});

it('MidStreamContacts', function (): void {
    $world = b3CreateWorld(b3DefaultWorldDef());
    b3World_SetGravity($world, v3(0.0, -10.0, 0.0));
    recordingGround($world, 50.0);

    $shapeDef = recordingDensity(1.0);
    for ($i = 0; $i < 3; $i++) {
        b3CreateHullShape(recordingBody($world, b3_dynamicBody, v3((float) ($i * 2) - 2.0, 5.0, 0.0)), $shapeDef, b3MakeBoxHull(0.5, 0.5, 0.5));
    }
    recordingSteps($world, 60);

    $recording = b3CreateRecording(0);
    b3World_StartRecording($world, $recording);
    recordingSteps($world, 30);
    b3World_StopRecording($world);
    b3DestroyWorld($world);

    expect(recordingValidates($recording))->toBeTrue();
    b3DestroyRecording($recording);
});

it('SeekWithHull', function (): void {
    $hull = recordingCubeHull(1.0);
    $recording = b3CreateRecording(0);
    $world = b3CreateWorld(b3DefaultWorldDef());
    b3World_SetGravity($world, v3(0.0, -10.0, 0.0));
    b3World_StartRecording($world, $recording);

    recordingGround($world, 20.0);
    $shapeDef = recordingDensity(1.0);
    for ($i = 0; $i < 3; $i++) {
        b3CreateHullShape(recordingBody($world, b3_dynamicBody, v3((float) ($i * 4) - 4.0, 5.0, 0.0)), $shapeDef, $hull);
    }

    $totalFrames = 40;
    recordingSteps($world, $totalFrames);
    b3World_StopRecording($world);
    b3DestroyWorld($world);
    b3DestroyHull($hull);

    $player = recordingPlayer($recording);
    expect($player)->not->toBeNull();

    while (! b3RecPlayer_IsAtEnd($player)) {
        b3RecPlayer_StepFrame($player);
    }
    expect(b3RecPlayer_HasDiverged($player))->toBeFalse();

    b3RecPlayer_SeekFrame($player, intdiv($totalFrames, 2));
    expect(b3RecPlayer_GetFrame($player))->toBe(intdiv($totalFrames, 2))
        ->and(b3RecPlayer_HasDiverged($player))->toBeFalse();

    b3RecPlayer_SeekFrame($player, 0);
    expect(b3RecPlayer_GetFrame($player))->toBe(0);

    b3DestroyPlayer($player);
    b3DestroyRecording($recording);
});

it('DebugShapeCallbacks', function (): void {
    $recording = b3CreateRecording(0);
    $world = b3CreateWorld(b3DefaultWorldDef());
    b3World_StartRecording($world, $recording);
    b3World_SetGravity($world, v3(0.0, -10.0, 0.0));

    recordingGround($world, 20.0);
    $box = b3MakeBoxHull(0.5, 0.5, 0.5);
    $boxShape = recordingDensity(1.0);
    for ($i = 0; $i < 4; $i++) {
        b3CreateHullShape(recordingBody($world, b3_dynamicBody, v3(0.0, 1.0 + 1.1 * $i, 0.0)), $boxShape, $box);
    }

    $totalFrames = 30;
    recordingSteps($world, $totalFrames);
    b3World_StopRecording($world);
    b3DestroyWorld($world);

    $path = recordingPath('replay_test');
    expect(b3SaveRecordingToFile($recording, $path))->toBeTrue();
    $loaded = b3LoadRecordingFromFile($path);
    expect($loaded)->not->toBeNull();

    $player = recordingPlayer($loaded);
    expect($player)->not->toBeNull();

    $counters = ['created' => 0, 'destroyed' => 0];
    recordingCountDebugShapes($player, $counters);
    expect(b3RecPlayer_GetFrame($player))->toBe(0);

    while (! b3RecPlayer_IsAtEnd($player)) {
        b3RecPlayer_StepFrame($player);
    }
    recordingDrawWorld(b3RecPlayer_GetWorldId($player));
    expect($counters['created'])->toBeGreaterThanOrEqual(5)
        ->and(b3RecPlayer_HasDiverged($player))->toBeFalse();

    $createdBefore = $counters['created'];
    b3RecPlayer_SeekFrame($player, 0);
    b3RecPlayer_SeekFrame($player, $totalFrames);
    recordingDrawWorld(b3RecPlayer_GetWorldId($player));
    expect($counters['created'])->toBeGreaterThan($createdBefore);

    b3DestroyPlayer($player);
    expect($counters['created'])->toBe($counters['destroyed']);

    b3DestroyRecording($loaded);
    b3DestroyRecording($recording);
    unlink($path);
});

it('PlayerAccessors', function (): void {
    $world = b3CreateWorld(b3DefaultWorldDef());
    b3World_SetGravity($world, v3(0.0, -10.0, 0.0));
    recordingGround($world, 20.0);

    $dynamicCount = 4;
    $boxShape = recordingDensity(1.0);
    for ($i = 0; $i < $dynamicCount; $i++) {
        b3CreateHullShape(recordingBody($world, b3_dynamicBody, v3(0.0, 2.0 + $i * 1.5, 0.0)), $boxShape, b3MakeBoxHull(0.5, 0.5, 0.5));
    }
    recordingSteps($world, 10);

    $recording = b3CreateRecording(0);
    b3World_StartRecording($world, $recording);
    $totalFrames = 80;
    recordingSteps($world, $totalFrames);
    b3World_StopRecording($world);
    b3DestroyWorld($world);

    $player = recordingPlayer($recording);
    expect($player)->not->toBeNull();

    $info = b3RecPlayer_GetInfo($player);
    $extent = b3Sub($info->bounds->upperBound, $info->bounds->lowerBound);
    expect($info->frameCount)->toBe($totalFrames)
        ->and($info->subStepCount)->toBe(4)
        ->and($info->timeStep)->toBeGreaterThan(0.0)
        ->and($extent->x)->toBeGreaterThan(0.0)
        ->and($extent->y)->toBeGreaterThan(0.0)
        ->and($extent->z)->toBeGreaterThan(0.0);

    expect(b3RecPlayer_GetBodyCount($player))->toBe(1 + $dynamicCount);
    $ground = b3RecPlayer_GetBodyId($player, 0);
    expect(b3Body_IsValid($ground))->toBeTrue()
        ->and(b3Body_GetType($ground))->toBe(b3_staticBody);
    for ($i = 1; $i <= $dynamicCount; $i++) {
        $id = b3RecPlayer_GetBodyId($player, $i);
        expect(b3Body_IsValid($id))->toBeTrue()
            ->and(b3Body_GetType($id))->toBe(b3_dynamicBody);
    }
    expect(B3_IS_NULL(b3RecPlayer_GetBodyId($player, 1 + $dynamicCount)))->toBeTrue();

    b3RecPlayer_SeekFrame($player, $totalFrames);
    expect(b3RecPlayer_HasDiverged($player))->toBeFalse()
        ->and(b3RecPlayer_GetDivergeFrame($player))->toBe(-1);

    $before = b3RecPlayer_GetBodyId($player, 2);
    b3RecPlayer_SeekFrame($player, intdiv($totalFrames, 2));
    b3RecPlayer_SeekFrame($player, $totalFrames);
    expect(B3_ID_EQUALS($before, b3RecPlayer_GetBodyId($player, 2)))->toBeTrue();

    expect(b3RecPlayer_GetKeyframeMinInterval($player))->toBe(16);
    b3RecPlayer_SetKeyframePolicy($player, 256 * 1024 * 1024, 8);
    expect(b3RecPlayer_GetKeyframeMinInterval($player))->toBe(8)
        ->and(b3RecPlayer_GetKeyframeInterval($player))->toBe(8)
        ->and(b3RecPlayer_GetKeyframeBudget($player))->toBe(256 * 1024 * 1024)
        ->and(b3RecPlayer_GetKeyframeBytes($player))->toBe(0);

    b3DestroyPlayer($player);
    b3DestroyRecording($recording);
});

it('KeyframeHandleReuse', function (): void {
    $world = b3CreateWorld(b3DefaultWorldDef());
    b3World_SetGravity($world, v3(0.0, -10.0, 0.0));
    recordingGround($world, 20.0);

    $dynamicCount = 5;
    $box = b3MakeBoxHull(0.5, 0.5, 0.5);
    $boxShape = recordingDensity(1.0);
    for ($i = 0; $i < $dynamicCount; $i++) {
        b3CreateHullShape(recordingBody($world, b3_dynamicBody, v3(0.0, 1.0 + 1.1 * $i, 0.0)), $boxShape, $box);
    }
    $shapeCount = 1 + $dynamicCount;
    recordingSteps($world, 10);

    $recording = b3CreateRecording(0);
    b3World_StartRecording($world, $recording);
    $totalFrames = 80;
    recordingSteps($world, $totalFrames);
    b3World_StopRecording($world);
    b3DestroyWorld($world);

    $player = recordingPlayer($recording);
    expect($player)->not->toBeNull();

    $counters = ['created' => 0, 'destroyed' => 0];
    recordingCountDebugShapes($player, $counters);

    b3RecPlayer_SeekFrame($player, $totalFrames);
    recordingDrawWorld(b3RecPlayer_GetWorldId($player));
    expect(b3RecPlayer_HasDiverged($player))->toBeFalse()
        ->and($counters['created'])->toBe($shapeCount);

    $createdAfterFirstDraw = $counters['created'];
    foreach ([40, 70, 20, 60, 8, 75] as $target) {
        b3RecPlayer_SeekFrame($player, $target);
        recordingDrawWorld(b3RecPlayer_GetWorldId($player));
    }
    expect($counters['created'])->toBe($createdAfterFirstDraw);

    b3DestroyPlayer($player);
    expect($counters['created'])->toBe($counters['destroyed']);

    b3DestroyRecording($recording);
});

it('QueryReplay', function (): void {
    $recording = b3CreateRecording(0);
    $world = b3CreateWorld(b3DefaultWorldDef());
    b3World_SetGravity($world, v3(0.0, -10.0, 0.0));
    recordingGround($world, 20.0);

    for ($i = 0; $i < 4; $i++) {
        b3CreateSphereShape(recordingBody($world, b3_dynamicBody, v3((float) $i - 1.5, 3.0, 0.0)), recordingDensity(1.0), new b3Sphere(v3(0.0, 0.0, 0.0), 0.5));
    }

    b3World_StartRecording($world, $recording);
    $filter = b3DefaultQueryFilter();
    for ($i = 0; $i < 30; $i++) {
        recordingQueryAll($world, v3(0.0, 6.0, 0.0), v3(0.0, -8.0, 0.0), new b3AABB(v3(-5.0, -1.0, -5.0), v3(5.0, 6.0, 5.0)), $filter);
        b3World_Step($world, RECORDING_STEP, 4);
    }
    b3World_StopRecording($world);
    b3DestroyWorld($world);

    expect(recordingValidates($recording))->toBeTrue();

    $player = recordingPlayer($recording);
    expect($player)->not->toBeNull();

    b3RecPlayer_SeekFrame($player, 15);
    expect(b3RecPlayer_HasDiverged($player))->toBeFalse()
        ->and(b3RecPlayer_GetFrameQueryCount($player))->toBe(7)
        ->and(b3RecPlayer_GetFrameQuery($player, 0)->type)->toBe(b3_recQueryOverlapAABB);

    $sawCastRay = false;
    for ($index = 0; $index < b3RecPlayer_GetFrameQueryCount($player); $index++) {
        $info = b3RecPlayer_GetFrameQuery($player, $index);
        if ($info->type === b3_recQueryCastRay) {
            $sawCastRay = true;
            expect($info->hitCount)->toBeGreaterThan(0);
        }
    }
    expect($sawCastRay)->toBeTrue();

    b3DestroyPlayer($player);
    b3DestroyRecording($recording);
});

it('TaggedQuery', function (): void {
    $recording = b3CreateRecording(0);
    $world = b3CreateWorld(b3DefaultWorldDef());
    recordingGround($world, 20.0);
    b3World_StartRecording($world, $recording);

    $bullet53 = b3DefaultQueryFilter();
    $bullet53->id = 53;
    $bullet53->name = 'bullet';
    $bullet54 = b3DefaultQueryFilter();
    $bullet54->id = 54;
    $bullet54->name = 'bullet';
    $untagged = b3DefaultQueryFilter();

    for ($i = 0; $i < 10; $i++) {
        b3World_CastRay($world, v3(0.0, 6.0, 0.0), v3(0.0, -8.0, 0.0), $bullet53, recordingCast(), null);
        b3World_CastRay($world, v3(0.0, 6.0, 0.0), v3(0.0, -8.0, 0.0), $bullet54, recordingCast(), null);
        b3World_OverlapAABB($world, new b3AABB(v3(-5.0, -1.0, -5.0), v3(5.0, 6.0, 5.0)), $untagged, recordingOverlap(), null);
        b3World_Step($world, RECORDING_STEP, 4);
    }
    b3World_StopRecording($world);
    b3DestroyWorld($world);

    expect(recordingValidates($recording))->toBeTrue();

    $path = recordingPath('tagged_query_test');
    expect(b3SaveRecordingToFile($recording, $path))->toBeTrue();
    $loaded = b3LoadRecordingFromFile($path);
    expect($loaded)->not->toBeNull();

    $player = recordingPlayer($loaded);
    b3RecPlayer_SeekFrame($player, 5);
    expect(b3RecPlayer_HasDiverged($player))->toBeFalse()
        ->and(b3RecPlayer_GetFrameQueryCount($player))->toBe(3);

    $keys = [];
    $sawUntagged = false;
    for ($index = 0; $index < 3; $index++) {
        $info = b3RecPlayer_GetFrameQuery($player, $index);
        if ($info->id === 53 || $info->id === 54) {
            expect($info->key)->not->toBe(0)
                ->and($info->name)->toBe('bullet');
            $keys[$info->id] = $info->key;
        } else {
            $sawUntagged = true;
            expect($info->key)->toBe(0)
                ->and($info->id)->toBe(0)
                ->and($info->name)->toBeNull();
        }
    }
    expect(array_keys($keys))->toEqualCanonicalizing([53, 54])
        ->and($keys[53])->not->toBe($keys[54])
        ->and($sawUntagged)->toBeTrue();

    b3DestroyPlayer($player);
    b3DestroyRecording($loaded);
    b3DestroyRecording($recording);
    unlink($path);
});

it('EmptyWorldRoundTrip', function (): void {
    $recording = b3CreateRecording(0);
    $world = b3CreateWorld(b3DefaultWorldDef());
    b3World_StartRecording($world, $recording);
    b3World_SetGravity($world, v3(0.0, -10.0, 0.0));
    recordingSteps($world, 10);
    b3World_StopRecording($world);
    b3DestroyWorld($world);

    $data = b3Recording_GetData($recording);
    $size = b3Recording_GetSize($recording);

    expect(recordingHeaderU64($data, 24))->toBeGreaterThan(0)
        ->and(b3ValidateReplay($data, $size, 1))->toBeTrue();

    $player = b3CreatePlayer($data, $size, 1);
    expect($player)->not->toBeNull();

    $worldKey = b3StoreWorldId(b3RecPlayer_GetWorldId($player));
    while (! b3RecPlayer_IsAtEnd($player)) {
        b3RecPlayer_StepFrame($player);
    }
    b3RecPlayer_Restart($player);
    expect(b3StoreWorldId(b3RecPlayer_GetWorldId($player)))->toBe($worldKey)
        ->and(b3RecPlayer_GetFrame($player))->toBe(0)
        ->and(b3RecPlayer_HasDiverged($player))->toBeFalse();

    b3DestroyPlayer($player);
    b3DestroyRecording($recording);
});

it('AllOps', function (): void {
    $recording = b3CreateRecording(0);
    $worldDef = b3DefaultWorldDef();
    $worldDef->workerCount = 1;
    $world = b3CreateWorld($worldDef);
    expect(b3World_IsValid($world))->toBeTrue();

    b3World_StartRecording($world, $recording);

    $ground = recordingBody($world, b3_staticBody, v3(0.0, 0.0, 0.0));
    expect(b3Body_IsValid($ground))->toBeTrue()
        ->and(b3Shape_IsValid(b3CreateHullShape($ground, b3DefaultShapeDef(), b3MakeBoxHull(50.0, 1.0, 50.0))))->toBeTrue();

    $body = recordingBody($world, b3_dynamicBody, v3(0.0, 5.0, 0.0), 'testBodyWithVeryLongNameThatExceedsTheNameLength');
    expect(b3Body_IsValid($body))->toBeTrue();
    $sphereShapeDef = recordingDensity(1.0);
    $sphereShape = b3CreateSphereShape($body, $sphereShapeDef, new b3Sphere(v3(0.0, 0.0, 0.0), 0.5));
    expect(b3Shape_IsValid($sphereShape))->toBeTrue();

    $capsuleBody = recordingBody($world, b3_dynamicBody, v3(3.0, 5.0, 0.0));
    expect(b3Body_IsValid($capsuleBody))->toBeTrue();
    $capsuleShapeDef = recordingDensity(1.0);
    $capsuleShape = b3CreateCapsuleShape($capsuleBody, $capsuleShapeDef, new b3Capsule(v3(0.0, -0.4, 0.0), v3(0.0, 0.4, 0.0), 0.25));
    expect(b3Shape_IsValid($capsuleShape))->toBeTrue();

    $customHull = recordingCubeHull(0.5);
    expect($customHull)->not->toBeNull();
    $hullBody = recordingBody($world, b3_dynamicBody, v3(-3.0, 5.0, 0.0));
    expect(b3Body_IsValid($hullBody))->toBeTrue()
        ->and(b3Shape_IsValid(b3CreateHullShape($hullBody, recordingDensity(1.0), $customHull)))->toBeTrue();

    $boxBody = recordingBody($world, b3_dynamicBody, v3(6.0, 5.0, 0.0));
    expect(b3Body_IsValid($boxBody))->toBeTrue();
    $boxShape = b3CreateHullShape($boxBody, recordingDensity(2.0), b3MakeBoxHull(0.5, 0.5, 0.5));
    expect(b3Shape_IsValid($boxShape))->toBeTrue();

    $transformedBody = recordingBody($world, b3_dynamicBody, v3(12.0, 5.0, 0.0));
    expect(b3Body_IsValid($transformedBody))->toBeTrue();
    $transform = new b3Transform(v3(0.1, 0.2, -0.1), b3MakeQuatFromAxisAngle(v3(0.0, 1.0, 0.0), 0.4));
    expect(b3Shape_IsValid(b3CreateTransformedHullShape($transformedBody, recordingDensity(1.0), $customHull, $transform, v3(1.25, 0.75, 1.5))))->toBeTrue();

    $meshData = b3CreateGridMesh(3, 3, 2.0, 0, false);
    expect($meshData)->not->toBeNull();
    b3CreateMeshShape(recordingBody($world, b3_staticBody, v3(20.0, 0.0, 0.0)), b3DefaultShapeDef(), $meshData, v3(1.0, 1.0, 1.0));

    $heightField = b3CreateGrid(4, 4, v3(2.0, 1.0, 2.0), false);
    expect($heightField)->not->toBeNull();
    b3CreateHeightFieldShape(recordingBody($world, b3_staticBody, v3(-20.0, 0.0, 0.0)), b3DefaultShapeDef(), $heightField);

    $compound = b3CreateCompound(new b3CompoundDef(
        spheres: [new b3CompoundSphereDef(new b3Sphere(v3(0.0, 0.0, 0.0), 1.0), b3DefaultSurfaceMaterial())],
        sphereCount: 1,
    ));
    expect($compound)->not->toBeNull();
    b3CreateBakedCompoundShape(recordingBody($world, b3_staticBody, v3(30.0, 0.0, 0.0)), b3DefaultShapeDef(), $compound);

    b3DestroyShape(b3CreateSphereShape($capsuleBody, $capsuleShapeDef, new b3Sphere(v3(0.0, 0.0, 0.0), 0.1)), true);

    b3Shape_SetFriction($boxShape, 0.3);
    b3Shape_SetRestitution($capsuleShape, 0.5);
    b3Shape_SetDensity($boxShape, 3.0, true);
    $surface = b3DefaultSurfaceMaterial();
    $surface->friction = 0.7;
    $surface->restitution = 0.1;
    b3Shape_SetSurfaceMaterial($capsuleShape, $surface);
    $shapeFilter = b3DefaultFilter();
    $shapeFilter->categoryBits = 0x2;
    b3Shape_SetFilter($boxShape, $shapeFilter, false);
    b3Shape_EnableSensorEvents($capsuleShape, true);
    b3Shape_EnableContactEvents($capsuleShape, true);
    b3Shape_EnableHitEvents($boxShape, true);
    b3Shape_EnablePreSolveEvents($boxShape, true);
    b3Shape_ApplyWind($capsuleShape, v3(1.0, 0.0, 0.0), 0.1, 0.0, 10.0, true);
    b3Shape_SetSphere($sphereShape, new b3Sphere(v3(0.0, 0.0, 0.0), 0.45));
    b3Shape_SetCapsule($capsuleShape, new b3Capsule(v3(0.0, -0.3, 0.0), v3(0.0, 0.3, 0.0), 0.3));

    b3Body_SetTransform($body, v3(1.0, 6.0, 0.0), b3Quat_identity());
    b3Body_SetLinearVelocity($body, v3(0.5, 0.0, 0.0));
    b3Body_SetAngularVelocity($body, v3(0.0, 0.25, 0.0));
    b3Body_SetName($body, 'renamedBody');
    b3Body_SetLinearDamping($body, 0.1);
    b3Body_SetAngularDamping($body, 0.05);
    b3Body_SetGravityScale($body, 0.9);
    b3Body_SetSleepThreshold($body, 0.02);
    b3Body_EnableSleep($body, false);
    b3Body_SetBullet($body, true);
    b3Body_EnableContactRecycling($body, false);
    b3Body_EnableHitEvents($body, true);
    $motionLockDef = b3DefaultMotionLockJointDef();
    $motionLockDef->base->bodyIdA = $ground;
    $motionLockDef->base->bodyIdB = $body;
    $motionLockDef->lockLinearZ = true;
    $motionLockDef->lockAngularXY = true;
    $motionLockId = b3CreateMotionLockJoint($world, $motionLockDef);
    b3MotionLockJoint_EnableLinearLock($motionLockId, 0, true);
    b3MotionLockJoint_EnableAngularLock($motionLockId, false);
    b3MotionLockJoint_EnableAngularLock($motionLockId, true);
    b3Body_SetMassData($body, new b3MassData(2.0, v3(0.0, 0.0, 0.0), b3Mat3_identity()));
    b3Body_ApplyMassFromShapes($body);
    b3Body_SetType($capsuleBody, b3_kinematicBody);
    b3Body_SetType($capsuleBody, b3_dynamicBody);
    b3Body_SetAwake($body, true);

    $kinematic = recordingBody($world, b3_kinematicBody, v3(-6.0, 5.0, 0.0));
    b3CreateHullShape($kinematic, b3DefaultShapeDef(), b3MakeBoxHull(0.4, 0.4, 0.4));
    b3Body_SetTargetTransform($kinematic, new b3Transform(v3(-5.0, 5.0, 0.0), b3Quat_identity()), RECORDING_STEP, true);

    $disabled = recordingBody($world, b3_dynamicBody, v3(9.0, 5.0, 0.0));
    b3CreateSphereShape($disabled, $sphereShapeDef, new b3Sphere(v3(0.0, 0.0, 0.0), 0.3));
    b3Body_Disable($disabled);
    b3Body_Enable($disabled);

    b3Body_ApplyForce($body, v3(0.0, 50.0, 0.0), v3(1.0, 6.0, 0.0), true);
    b3Body_ApplyForceToCenter($body, v3(5.0, 0.0, 0.0), true);
    b3Body_ApplyTorque($body, v3(0.0, 1.0, 0.0), true);
    b3Body_ApplyLinearImpulse($body, v3(0.1, 0.0, 0.0), v3(1.0, 6.0, 0.0), true);
    b3Body_ApplyLinearImpulseToCenter($body, v3(0.0, 0.1, 0.0), true);
    b3Body_ApplyAngularImpulse($body, v3(0.0, 0.05, 0.0), true);

    $jb = [];
    for ($i = 0; $i < 9; $i++) {
        $jb[$i] = recordingBody($world, b3_dynamicBody, v3(-8.0 + $i * 2.0, 10.0, 0.0));
        b3CreateSphereShape($jb[$i], recordingDensity(1.0), new b3Sphere(v3(0.0, 0.0, 0.0), 0.25));
    }

    $revoluteDef = b3DefaultRevoluteJointDef();
    $revoluteDef->base->bodyIdA = $jb[0];
    $revoluteDef->base->bodyIdB = $jb[1];
    $revoluteDef->base->localFrameA->p = v3(1.0, 0.0, 0.0);
    $revoluteDef->base->localFrameB->p = v3(-1.0, 0.0, 0.0);
    $revolute = b3CreateRevoluteJoint($world, $revoluteDef);
    expect(b3Joint_IsValid($revolute))->toBeTrue();
    b3RevoluteJoint_EnableLimit($revolute, true);
    b3RevoluteJoint_SetLimits($revolute, -1.0, 1.0);
    b3RevoluteJoint_EnableMotor($revolute, true);
    b3RevoluteJoint_SetMotorSpeed($revolute, 0.5);
    b3RevoluteJoint_SetMaxMotorTorque($revolute, 10.0);
    b3RevoluteJoint_EnableSpring($revolute, true);
    b3RevoluteJoint_SetSpringHertz($revolute, 2.0);
    b3RevoluteJoint_SetSpringDampingRatio($revolute, 0.5);
    b3RevoluteJoint_SetTargetAngle($revolute, 0.25);
    b3Joint_SetLocalFrameA($revolute, new b3Transform(v3(1.0, 0.0, 0.0), b3Quat_identity()));
    b3Joint_SetLocalFrameB($revolute, new b3Transform(v3(-1.0, 0.0, 0.0), b3Quat_identity()));
    b3Joint_SetConstraintTuning($revolute, 60.0, 2.0);
    b3Joint_SetForceThreshold($revolute, 100.0);
    b3Joint_SetTorqueThreshold($revolute, 50.0);
    b3Joint_SetCollideConnected($revolute, false);
    b3Joint_WakeBodies($revolute);

    $distanceDef = b3DefaultDistanceJointDef();
    $distanceDef->base->bodyIdA = $jb[1];
    $distanceDef->base->bodyIdB = $jb[2];
    $distanceDef->length = 2.0;
    $distance = b3CreateDistanceJoint($world, $distanceDef);
    b3DistanceJoint_SetLength($distance, 2.2);
    b3DistanceJoint_EnableSpring($distance, true);
    b3DistanceJoint_SetSpringHertz($distance, 3.0);
    b3DistanceJoint_SetSpringDampingRatio($distance, 0.4);
    b3DistanceJoint_SetSpringForceRange($distance, -50.0, 50.0);
    b3DistanceJoint_EnableLimit($distance, true);
    b3DistanceJoint_SetLengthRange($distance, 1.0, 4.0);
    b3DistanceJoint_EnableMotor($distance, true);
    b3DistanceJoint_SetMotorSpeed($distance, 0.3);
    b3DistanceJoint_SetMaxMotorForce($distance, 5.0);

    $filterDef = b3DefaultFilterJointDef();
    $filterDef->base->bodyIdA = $jb[2];
    $filterDef->base->bodyIdB = $jb[3];
    expect(b3Joint_IsValid(b3CreateFilterJoint($world, $filterDef)))->toBeTrue();

    $throwawayDef = b3DefaultDistanceJointDef();
    $throwawayDef->base->bodyIdA = $jb[0];
    $throwawayDef->base->bodyIdB = $jb[8];
    $throwawayDef->length = 5.0;
    b3DestroyJoint(b3CreateDistanceJoint($world, $throwawayDef), true);

    $motorDef = b3DefaultMotorJointDef();
    $motorDef->base->bodyIdA = $jb[3];
    $motorDef->base->bodyIdB = $jb[4];
    $motor = b3CreateMotorJoint($world, $motorDef);
    b3MotorJoint_SetLinearVelocity($motor, v3(0.1, 0.0, 0.0));
    b3MotorJoint_SetAngularVelocity($motor, v3(0.0, 0.2, 0.0));
    b3MotorJoint_SetMaxVelocityForce($motor, 10.0);
    b3MotorJoint_SetMaxVelocityTorque($motor, 10.0);
    b3MotorJoint_SetLinearHertz($motor, 2.0);
    b3MotorJoint_SetLinearDampingRatio($motor, 0.5);
    b3MotorJoint_SetAngularHertz($motor, 2.0);
    b3MotorJoint_SetAngularDampingRatio($motor, 0.5);
    b3MotorJoint_SetMaxSpringForce($motor, 20.0);
    b3MotorJoint_SetMaxSpringTorque($motor, 20.0);

    $prismaticDef = b3DefaultPrismaticJointDef();
    $prismaticDef->base->bodyIdA = $jb[4];
    $prismaticDef->base->bodyIdB = $jb[5];
    $prismatic = b3CreatePrismaticJoint($world, $prismaticDef);
    b3PrismaticJoint_EnableSpring($prismatic, true);
    b3PrismaticJoint_SetSpringHertz($prismatic, 2.0);
    b3PrismaticJoint_SetSpringDampingRatio($prismatic, 0.5);
    b3PrismaticJoint_SetTargetTranslation($prismatic, 0.1);
    b3PrismaticJoint_EnableLimit($prismatic, true);
    b3PrismaticJoint_SetLimits($prismatic, -1.0, 1.0);
    b3PrismaticJoint_EnableMotor($prismatic, true);
    b3PrismaticJoint_SetMotorSpeed($prismatic, 0.2);
    b3PrismaticJoint_SetMaxMotorForce($prismatic, 8.0);

    $sphericalDef = b3DefaultSphericalJointDef();
    $sphericalDef->base->bodyIdA = $jb[5];
    $sphericalDef->base->bodyIdB = $jb[6];
    $spherical = b3CreateSphericalJoint($world, $sphericalDef);
    b3SphericalJoint_EnableConeLimit($spherical, true);
    b3SphericalJoint_SetConeLimit($spherical, 0.5);
    b3SphericalJoint_EnableTwistLimit($spherical, true);
    b3SphericalJoint_SetTwistLimits($spherical, -0.3, 0.3);
    b3SphericalJoint_EnableSpring($spherical, true);
    b3SphericalJoint_SetSpringHertz($spherical, 3.0);
    b3SphericalJoint_SetSpringDampingRatio($spherical, 0.5);
    b3SphericalJoint_SetTargetRotation($spherical, b3Quat_identity());
    b3SphericalJoint_EnableMotor($spherical, true);
    b3SphericalJoint_SetMotorVelocity($spherical, v3(0.0, 0.1, 0.0));
    b3SphericalJoint_SetMaxMotorTorque($spherical, 5.0);

    $weldDef = b3DefaultWeldJointDef();
    $weldDef->base->bodyIdA = $jb[6];
    $weldDef->base->bodyIdB = $jb[7];
    $weld = b3CreateWeldJoint($world, $weldDef);
    b3WeldJoint_SetLinearHertz($weld, 5.0);
    b3WeldJoint_SetLinearDampingRatio($weld, 0.6);
    b3WeldJoint_SetAngularHertz($weld, 5.0);
    b3WeldJoint_SetAngularDampingRatio($weld, 0.6);

    $wheelDef = b3DefaultWheelJointDef();
    $wheelDef->base->bodyIdA = $jb[7];
    $wheelDef->base->bodyIdB = $jb[8];
    $wheel = b3CreateWheelJoint($world, $wheelDef);
    b3WheelJoint_EnableSuspension($wheel, true);
    b3WheelJoint_SetSuspensionHertz($wheel, 4.0);
    b3WheelJoint_SetSuspensionDampingRatio($wheel, 0.7);
    b3WheelJoint_EnableSuspensionLimit($wheel, true);
    b3WheelJoint_SetSuspensionLimits($wheel, -0.5, 0.5);
    b3WheelJoint_EnableSpinMotor($wheel, true);
    b3WheelJoint_SetSpinMotorSpeed($wheel, 1.0);
    b3WheelJoint_SetMaxSpinTorque($wheel, 6.0);
    b3WheelJoint_EnableSteering($wheel, true);
    b3WheelJoint_SetSteeringHertz($wheel, 2.0);
    b3WheelJoint_SetSteeringDampingRatio($wheel, 0.5);
    b3WheelJoint_SetMaxSteeringTorque($wheel, 3.0);
    b3WheelJoint_EnableSteeringLimit($wheel, true);
    b3WheelJoint_SetSteeringLimits($wheel, -0.5, 0.5);
    b3WheelJoint_SetTargetSteeringAngle($wheel, 0.1);

    $parallelDef = b3DefaultParallelJointDef();
    $parallelDef->base->bodyIdA = $ground;
    $parallelDef->base->bodyIdB = $body;
    $parallel = b3CreateParallelJoint($world, $parallelDef);
    b3ParallelJoint_SetSpringHertz($parallel, 2.0);
    b3ParallelJoint_SetSpringDampingRatio($parallel, 0.5);
    b3ParallelJoint_SetMaxTorque($parallel, 20.0);

    b3World_SetGravity($world, v3(0.0, -9.8, 0.0));
    b3World_EnableSleeping($world, true);
    b3World_EnableContinuous($world, false);
    b3World_EnableWarmStarting($world, true);
    b3World_EnableSpeculative($world, true);
    b3World_SetRestitutionThreshold($world, 1.5);
    b3World_SetHitEventThreshold($world, 2.0);
    b3World_SetContactTuning($world, 30.0, 10.0, 3.0);
    b3World_SetContactRecycleDistance($world, 0.05);
    b3World_SetMaximumLinearSpeed($world, 100.0);
    b3World_SetRestitutionIterations($world, 3);
    b3World_EnableRestitutionPropagation($world, true);
    b3World_SetIsotropicInertiaTolerance($world, 1.0);
    $rodDef = b3DefaultBodyDef();
    $rodDef->type = b3_dynamicBody;
    $rodDef->position = v3(40.0, 10.0, 0.0);
    $rodDef->gravityScale = 0.0;
    $rodDef->angularVelocity = v3(1.0, 5.0, 0.5);
    $rod = b3CreateBody($world, $rodDef);
    b3CreateHullShape($rod, b3DefaultShapeDef(), b3MakeBoxHull(0.1, 1.0, 0.1));

    $explosion = b3DefaultExplosionDef();
    $explosion->position = v3(0.0, 5.0, 0.0);
    $explosion->radius = 3.0;
    $explosion->falloff = 1.0;
    $explosion->impulsePerArea = 2.0;
    b3World_Explode($world, $explosion);

    $filter = b3DefaultQueryFilter();
    $box = new b3AABB(v3(-10.0, -5.0, -10.0), v3(10.0, 15.0, 10.0));
    $origin = v3(0.0, 15.0, 0.0);
    $translation = v3(0.0, -20.0, 0.0);
    recordingQueryAll($world, $origin, $translation, $box, $filter);

    for ($i = 0; $i < 12; $i++) {
        if ($i === 6) {
            b3Body_ApplyLinearImpulseToCenter($capsuleBody, v3(2.0, 0.0, 0.0), true);
            b3Body_SetGravityScale($body, 1.0);
        }
        if ($i === 3) {
            b3World_OverlapAABB($world, $box, $filter, recordingOverlap(), null);
            b3World_CastRay($world, $origin, $translation, $filter, recordingCast(), null);
        }
        b3World_Step($world, RECORDING_STEP, 4);
    }

    b3World_StopRecording($world);
    b3DestroyWorld($world);
    b3DestroyHull($customHull);
    b3DestroyMesh($meshData);
    b3DestroyHeightField($heightField);
    b3DestroyCompound($compound);

    $data = b3Recording_GetData($recording);
    $size = b3Recording_GetSize($recording);
    expect($size)->toBeGreaterThan(0)
        ->and(b3ValidateReplay($data, $size, 1))->toBeTrue()
        ->and(b3ValidateReplay($data, $size, 4))->toBeTrue();

    $path = recordingPath('recording_allops_test');
    expect(b3SaveRecordingToFile($recording, $path))->toBeTrue();
    $loaded = b3LoadRecordingFromFile($path);
    expect($loaded)->not->toBeNull()
        ->and(recordingValidates($loaded))->toBeTrue();
    b3DestroyRecording($loaded);

    $player = b3CreatePlayer($data, $size, 1);
    expect($player)->not->toBeNull();

    $info = b3RecPlayer_GetInfo($player);
    $extents = b3Sub($info->bounds->upperBound, $info->bounds->lowerBound);
    expect($extents->x)->toBeGreaterThan(0.0)
        ->and($extents->y)->toBeGreaterThan(0.0);

    $draw = recordingDebugDraw();
    $frames = 0;
    while (b3RecPlayer_StepFrame($player)) {
        if ($frames % 2 === 0) {
            b3RecPlayer_DrawFrameQueries($player, $draw, -1, -1);
        }
        $frames++;
    }
    expect($frames)->toBe(12)
        ->and(b3RecPlayer_GetFrame($player))->toBe(12)
        ->and(b3RecPlayer_IsAtEnd($player))->toBeTrue()
        ->and(b3RecPlayer_HasDiverged($player))->toBeFalse()
        ->and(b3World_IsValid(b3RecPlayer_GetWorldId($player)))->toBeTrue();

    b3RecPlayer_Restart($player);
    expect(b3RecPlayer_GetFrame($player))->toBe(0)
        ->and(b3RecPlayer_IsAtEnd($player))->toBeFalse();

    $frames = 0;
    while (b3RecPlayer_StepFrame($player)) {
        $frames++;
    }
    expect($frames)->toBe(12)
        ->and(b3RecPlayer_HasDiverged($player))->toBeFalse();

    b3DestroyPlayer($player);
    b3DestroyRecording($recording);
    unlink($path);
});

it('TransformedHullRoundTrip', function (): void {
    $hull = recordingCubeHull(1.0);
    expect($hull)->not->toBeNull();

    $recording = b3CreateRecording(0);
    $world = b3CreateWorld(b3DefaultWorldDef());
    b3World_StartRecording($world, $recording);

    $shapeDef = recordingDensity(1.0);
    $transform = new b3Transform(v3(0.25, 0.0, -0.5), b3MakeQuatFromAxisAngle(v3(0.0, 0.0, 1.0), 0.3));
    for ($i = 0; $i < 3; $i++) {
        $shape = b3CreateTransformedHullShape(recordingBody($world, b3_dynamicBody, v3((float) ($i * 3), 5.0, 0.0)), $shapeDef, $hull, $transform, v3(1.5, 0.5, 2.0));
        expect(b3Shape_IsValid($shape))->toBeTrue();
    }
    expect(b3Shape_IsValid(b3CreateHullShape(recordingBody($world, b3_dynamicBody, v3(0.0, 10.0, 0.0)), $shapeDef, $hull)))->toBeTrue();

    recordingSteps($world, 20);
    b3World_StopRecording($world);
    b3DestroyWorld($world);
    b3DestroyHull($hull);

    expect(recordingValidates($recording, 1))->toBeTrue()
        ->and(recordingValidates($recording, 4))->toBeTrue();
    b3DestroyRecording($recording);
});

it('ReservedHeaderBytes', function (): void {
    $recording = b3CreateRecording(0);
    $world = b3CreateWorld(b3DefaultWorldDef());
    b3World_StartRecording($world, $recording);
    b3World_SetGravity($world, v3(0.0, -10.0, 0.0));

    b3CreateSphereShape(recordingBody($world, b3_dynamicBody, v3(0.0, 5.0, 0.0)), recordingDensity(1.0), new b3Sphere(v3(0.0, 0.0, 0.0), 0.5));
    recordingSteps($world, 10);
    b3World_StopRecording($world);
    b3DestroyWorld($world);

    $patched = b3Recording_GetData($recording);
    $size = b3Recording_GetSize($recording);
    expect($size)->toBeGreaterThanOrEqual(48);

    // reserved at byte 11, reserved2 at bytes 16-19, reserved3 at bytes 20-23.
    foreach ([11 => 0xAB, 16 => 0xCD, 17 => 0xEF, 18 => 0x12, 19 => 0x34, 20 => 0x56, 21 => 0x78, 22 => 0x9A, 23 => 0xBC] as $offset => $byte) {
        $patched[$offset] = chr($byte);
    }

    expect(b3ValidateReplay($patched, $size, 1))->toBeTrue();
    b3DestroyRecording($recording);
});
