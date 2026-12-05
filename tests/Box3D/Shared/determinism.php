<?php

declare(strict_types=1);

// Box3D v0.1.0 src/shared/determinism.c: falling ragdolls on a grid of meshes, hashed once every
// body sleeps.

require_once __DIR__.'/human.php';

const RAGDOLL_GROUP_SIZE = 2;
const RAGDOLL_GRID_COUNT = 2;
const GRID_SIZE = 15.0;

final class FallingRagdollData
{
    /** @var list<list<list<b3BodyId>>> each group's humans, each human's bones */
    public array $groups = [];

    public ?b3MeshData $gridMesh = null;

    public ?b3MeshData $torusMesh = null;

    public int $stepCount = 0;

    public int $sleepStep = 0;

    public int $hash = 0;
}

function createGroup(FallingRagdollData $data, b3WorldId $worldId, int $rowIndex, int $columnIndex): void
{
    $groupIndex = $rowIndex * RAGDOLL_GRID_COUNT + $columnIndex;

    $span = RAGDOLL_GRID_COUNT * GRID_SIZE;
    $groupDistance = 1.0 * $span / RAGDOLL_GRID_COUNT;

    $position = new b3Vec3(
        -0.5 * $span + $groupDistance * ($columnIndex + 0.5),
        15.0,
        -0.5 * $span + $groupDistance * ($rowIndex + 0.5),
    );

    for ($i = 0; $i < RAGDOLL_GROUP_SIZE; ++$i) {
        $data->groups[$groupIndex][$i] = createHuman($worldId, $position, 5.0, 1.0, 0.7, $groupIndex);
        $position->x += 0.75;
    }
}

function createFallingRagdolls(b3WorldId $worldId): FallingRagdollData
{
    $data = new FallingRagdollData();

    $halfMeshGridRows = 4;
    $meshGridCellWidth = GRID_SIZE / (2.0 * $halfMeshGridRows);
    $data->gridMesh = b3CreateGridMesh(2 * $halfMeshGridRows, 2 * $halfMeshGridRows, $meshGridCellWidth, 0, true);
    $data->torusMesh = b3CreateTorusMesh(16, 16, 0.25 * GRID_SIZE, 1.0);

    $span = GRID_SIZE * RAGDOLL_GRID_COUNT;
    $bodyDef = b3DefaultBodyDef();
    $shapeDef = b3DefaultShapeDef();

    $bodyDef->position->x = -0.5 * $span + 0.5 * GRID_SIZE;
    for ($i = 0; $i < RAGDOLL_GRID_COUNT; ++$i) {
        $bodyDef->position->z = -0.5 * $span + 0.5 * GRID_SIZE;
        for ($j = 0; $j < RAGDOLL_GRID_COUNT; ++$j) {
            $body = b3CreateBody($worldId, $bodyDef);
            b3CreateMeshShape($body, $shapeDef, $data->gridMesh, b3Vec3_one());
            b3CreateMeshShape($body, $shapeDef, $data->torusMesh, b3Vec3_one());

            createGroup($data, $worldId, $i, $j);

            $bodyDef->position->z += GRID_SIZE;
        }

        $bodyDef->position->x += GRID_SIZE;
    }

    return $data;
}

function updateFallingRagdolls(b3WorldId $worldId, FallingRagdollData $data): bool
{
    if ($data->hash === 0 && b3World_GetBodyEvents($worldId)->moveCount === 0) {
        expect(b3World_GetAwakeBodyCount($worldId))->toBe(0);

        $data->hash = B3_HASH_INIT;
        foreach ($data->groups as $humans) {
            foreach ($humans as $bones) {
                foreach ($bones as $bodyId) {
                    // The b3WorldTransform's bytes: p then q's v and s, seven floats.
                    $xf = b3Body_GetTransform($bodyId);
                    $bytes = pack('g7', $xf->p->x, $xf->p->y, $xf->p->z, $xf->q->v->x, $xf->q->v->y, $xf->q->v->z, $xf->q->s);
                    $data->hash = b3Hash($data->hash, $bytes, 28);
                }
            }
        }

        $data->sleepStep = $data->stepCount;
    }

    $data->stepCount += 1;

    return $data->hash !== 0;
}

function destroyFallingRagdolls(FallingRagdollData $data): void
{
    b3DestroyMesh($data->gridMesh);
    b3DestroyMesh($data->torusMesh);

    $data->gridMesh = null;
    $data->torusMesh = null;
}
