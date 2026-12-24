<?php

declare(strict_types=1);

// Box3D main shared/stability.c, CreateMeshDrop: thin boxes thrown onto a wave mesh.

require_once __DIR__.'/utils.php';

const MESH_DROP_GRID_COUNT = 32;

function createMeshDrop(b3WorldId $worldId, b3Vec3 $origin): b3MeshData
{
    $bodyDef = b3DefaultBodyDef();
    $bodyDef->position = $origin;
    $groundId = b3CreateBody($worldId, $bodyDef);

    $mesh = b3CreateWaveMesh(40, 40, 1.0, 0.5, 0.1, 0.2);
    $shapeDef = b3DefaultShapeDef();
    $shapeDef->filter->categoryBits = 1;
    b3CreateMeshShape($groundId, $shapeDef, $mesh, b3Vec3_one());

    $box = b3MakeBoxHull(0.02, 0.2, 0.04);

    $bodyDef = b3DefaultBodyDef();
    $bodyDef->type = b3_dynamicBody;

    $shapeDef = b3DefaultShapeDef();
    $shapeDef->baseMaterial->rollingResistance = 0.1;

    // Don't allow shapes to collide with each other.
    $shapeDef->filter->categoryBits = 2;
    $shapeDef->filter->maskBits = 1;

    RandomSeed::$value = u32(0xEC40, 0x4465);      // 3963634789

    $gridCount = MESH_DROP_GRID_COUNT;
    for ($i = 0; $i < $gridCount; ++$i) {
        for ($j = 0; $j < $gridCount; ++$j) {
            $linearVelocity = randomVec3Uniform(-1.0, 1.0);
            $angularVelocity = randomVec3Uniform(-5.0, 5.0);

            $bodyDef->position = b3OffsetPos($origin, v3(0.5 * ($i - 0.5 * $gridCount), 5.0, 0.5 * ($j - 0.5 * $gridCount)));
            $bodyDef->linearVelocity = $linearVelocity;
            $bodyDef->angularVelocity = $angularVelocity;
            $bodyId = b3CreateBody($worldId, $bodyDef);

            b3CreateHullShape($bodyId, $shapeDef, $box);
        }
    }

    return $mesh;
}

function destroyMeshDrop(b3MeshData $mesh): void
{
    b3DestroyMesh($mesh);
}
