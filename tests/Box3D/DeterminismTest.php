<?php

declare(strict_types=1);

// Box3D main test/test_determinism.c, DeterminismTest, with its float build's expectations:
// this build does not define BOX3D_DOUBLE_PRECISION.

require_once __DIR__.'/Shared/determinism.php';

const EXPECTED_SLEEP_STEP = 306;
define('EXPECTED_HASH', u32(0xACFD, 0x7F3B));

function singleMultithreadingTest(int $workerCount): FallingRagdollData
{
    $worldDef = b3DefaultWorldDef();
    $worldDef->workerCount = $workerCount;
    $worldId = b3CreateWorld($worldDef);

    $data = createFallingRagdolls($worldId);

    for ($i = 0; $i < 500; ++$i) {
        b3World_Step($worldId, 1.0 / 60.0, 4);
        if (updateFallingRagdolls($worldId, $data)) {
            break;
        }
    }

    b3DestroyWorld($worldId);
    destroyFallingRagdolls($data);

    return $data;
}

it('MultithreadingTest', function (): void {
    for ($workerCount = 1; $workerCount < 6; ++$workerCount) {
        $data = singleMultithreadingTest($workerCount);

        expect($data->sleepStep)->toBe(EXPECTED_SLEEP_STEP, "workers=$workerCount")
            ->and($data->hash)->toBe(EXPECTED_HASH, sprintf('workers=%d hash=0x%08X', $workerCount, $data->hash));
    }
});

it('CrossPlatformTest', function (): void {
    $worldId = b3CreateWorld(b3DefaultWorldDef());
    $data = createFallingRagdolls($worldId);

    $stepLimit = 500;
    for ($i = 0; $i < $stepLimit; ++$i) {
        b3World_Step($worldId, 1.0 / 60.0, 4);
        if (updateFallingRagdolls($worldId, $data)) {
            break;
        }
    }

    expect($data->sleepStep)->toBe(EXPECTED_SLEEP_STEP)
        ->and($data->hash)->toBe(EXPECTED_HASH, sprintf('hash=0x%08X', $data->hash));

    // test_determinism.c destroys the meshes first here. box3d.h says a mesh "must remain valid for
    // the lifetime of this shape", which ext-box3d refuses to break, so the world goes first, as in
    // MultithreadingTest.
    b3DestroyWorld($worldId);
    destroyFallingRagdolls($data);
});
