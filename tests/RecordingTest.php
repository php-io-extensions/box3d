<?php

declare(strict_types=1);

/** The bytes of 20 recorded steps of a sphere falling onto a floor, with one ray cast each step. */
function box3d_recorded_with_queries(): string
{
    $world = world();
    $recording = b3CreateRecording(1 << 16);
    b3World_StartRecording($world, $recording);
    $ground = b3CreateBody($world, b3DefaultBodyDef());
    b3CreateHullShape($ground, b3DefaultShapeDef(), b3MakeOffsetBoxHull(5.0, 0.5, 5.0, new b3Vec3(0.0, -0.5, 0.0)));
    sphereOn(dynamicBody($world, new b3Vec3(0.0, 2.0, 0.0)));
    for ($i = 0; $i < 20; $i++) {
        b3World_Step($world, 1 / 60, 4);
        b3World_CastRayClosest($world, new b3Vec3(0.0, 5.0, 0.0), new b3Vec3(0.0, -10.0, 0.0), b3DefaultQueryFilter());
    }
    b3World_StopRecording($world);
    $bytes = b3Recording_GetData($recording);
    $size = b3Recording_GetSize($recording);
    b3DestroyWorld($world);
    b3DestroyRecording($recording);

    expect(strlen($bytes))->toBe($size);

    return $bytes;
}

it('records a world, saves it to a file, loads it back, and validates the replay', function (): void {
    $bytes = box3d_recorded_with_queries();
    $path = sys_get_temp_dir().'/box3d-recording-'.getmypid().'.bin';
    $recording = b3CreateRecording(strlen($bytes));

    $world = world();
    b3World_StartRecording($world, $recording);
    sphereOn(dynamicBody($world));
    b3World_Step($world, 1 / 60, 4);
    b3World_StopRecording($world);
    b3DestroyWorld($world);

    $saved = b3SaveRecordingToFile($recording, $path);
    $loaded = b3LoadRecordingFromFile($path);
    @unlink($path);

    expect($saved)->toBeTrue()
        ->and($loaded)->toBeInstanceOf(b3Recording::class)
        ->and(b3Recording_GetData($loaded))->toBe(b3Recording_GetData($recording))
        ->and(b3ValidateReplay($bytes, strlen($bytes), 0))->toBeTrue()
        ->and(b3LoadRecordingFromFile($path))->toBeNull();

    b3DestroyRecording($recording);
    b3DestroyRecording($loaded);
});

it('replays a recording frame by frame, seeks, restarts, and reports where it is', function (): void {
    $bytes = box3d_recorded_with_queries();
    $player = b3RecPlayer_Create($bytes, strlen($bytes), 0);
    $info = b3RecPlayer_GetInfo($player);

    $frames = 0;
    while (b3RecPlayer_StepFrame($player)) {
        $frames++;
    }

    expect($info->frameCount)->toBe(20)
        ->and(b3RecPlayer_GetFrameCount($player))->toBe(20)
        ->and(b3RecPlayer_IsAtEnd($player))->toBeTrue()
        ->and(b3RecPlayer_GetFrame($player))->toBe(20)
        ->and(b3RecPlayer_HasDiverged($player))->toBeFalse()
        ->and(b3RecPlayer_GetDivergeFrame($player))->toBe(-1)
        ->and(b3RecPlayer_GetBodyCount($player))->toBe(2)
        ->and(b3Body_IsValid(b3RecPlayer_GetBodyId($player, 1)))->toBeTrue()
        ->and(b3World_IsValid(b3RecPlayer_GetWorldId($player)))->toBeTrue();

    b3RecPlayer_SeekFrame($player, 5);
    $sought = b3RecPlayer_GetFrame($player);
    b3RecPlayer_Restart($player);

    expect($sought)->toBe(5)
        ->and(b3RecPlayer_GetFrame($player))->toBe(0);
    b3RecPlayer_Destroy($player);
});

it('sets the player workers and keyframe policy and reads them back', function (): void {
    $bytes = box3d_recorded_with_queries();
    $player = b3RecPlayer_Create($bytes, strlen($bytes), 0);

    b3RecPlayer_SetWorkerCount($player, 2);
    b3RecPlayer_SetKeyframePolicy($player, 1 << 20, 4);
    while (b3RecPlayer_StepFrame($player)) {
    }

    expect(b3RecPlayer_GetKeyframeBudget($player))->toBe(1 << 20)
        ->and(b3RecPlayer_GetKeyframeMinInterval($player))->toBe(4)
        ->and(b3RecPlayer_GetKeyframeInterval($player))->toBeGreaterThanOrEqual(4)
        ->and(b3RecPlayer_GetKeyframeBytes($player))->toBeGreaterThan(0);
    b3RecPlayer_Destroy($player);
});

it('reads and draws the world queries recorded in a frame', function (): void {
    $bytes = box3d_recorded_with_queries();
    $player = b3RecPlayer_Create($bytes, strlen($bytes), 0);
    // Box3D files a query under the step after it: the cast after the first step belongs to frame 2.
    b3RecPlayer_StepFrame($player);
    b3RecPlayer_StepFrame($player);

    $count = b3RecPlayer_GetFrameQueryCount($player);
    $query = b3RecPlayer_GetFrameQuery($player, 0);
    $hit = b3RecPlayer_GetFrameQueryHit($player, 0, 0);
    $drawn = 0;
    $draw = b3DefaultDebugDraw();
    $draw->DrawSegmentFcn = function () use (&$drawn): void {
        $drawn++;
    };
    $draw->DrawPointFcn = function () use (&$drawn): void {
        $drawn++;
    };
    b3RecPlayer_DrawFrameQueries($player, $draw, -1, 0);

    expect($count)->toBe(1)
        ->and($query)->toBeInstanceOf(b3RecQueryInfo::class)
        ->and($query->type)->toBe(b3_recQueryCastRayClosest)
        ->and($query->hitCount)->toBe(1)
        ->and($hit)->toBeInstanceOf(b3RecQueryHit::class)
        ->and($drawn)->toBeGreaterThan(0);
    b3RecPlayer_Destroy($player);
});
