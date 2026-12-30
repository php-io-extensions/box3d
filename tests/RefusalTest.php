<?php

declare(strict_types=1);

// Every kept refusal, called with the input it refuses. Box3D checks these preconditions only with
// B3_ASSERT, so a release build would go on to read, write or free memory it does not own.

function refusalBody(b3WorldId $world): b3BodyId
{
    $def = b3DefaultBodyDef();
    $def->type = b3_dynamicBody;

    return b3CreateBody($world, $def);
}

function refusalTetrahedron(): b3HullData
{
    return b3CreateHull([v3(0.0, 0.0, 0.0), v3(1.0, 0.0, 0.0), v3(0.0, 1.0, 0.0), v3(0.0, 0.0, 1.0)], 4, 16);
}

/** A recording of one dynamic sphere and the player that replays it. */
function refusalPlayer(): b3RecPlayer
{
    $world = b3CreateWorld(b3DefaultWorldDef());
    $recording = b3CreateRecording(1 << 16);
    b3World_StartRecording($world, $recording);
    b3CreateSphereShape(refusalBody($world), b3DefaultShapeDef(), new b3Sphere(v3(0.0, 0.0, 0.0), 0.5));
    b3World_Step($world, 1.0 / 60.0, 4);
    b3World_StopRecording($world);
    b3DestroyWorld($world);

    $data = b3Recording_GetData($recording);
    b3DestroyRecording($recording);

    return b3CreatePlayer($data, strlen($data), 0);
}

it('refuses an id whose index is past its world (box3d-id-live)', function (): void {
    $world = b3CreateWorld(b3DefaultWorldDef());
    $body = refusalBody($world);

    expect(fn () => b3Body_GetPosition(new b3BodyId(0x7fffffff, $body->world0, 1)))
        ->toThrow(ValueError::class, 'b3BodyId is not a live id');
    b3DestroyWorld($world);
});

it('refuses a def whose count is past its list (box3d-prop-list-count)', function (): void {
    expect(fn () => b3CreateCompound(new b3CompoundDef(spheres: [], sphereCount: 100000)))
        ->toThrow(ValueError::class, 'b3CompoundDef::$spheres holds 0 elements, its count says 100000');
});

it('refuses the address 0 as a list with a count (box3d-prop-list-count)', function (): void {
    $of = fn (array|int $vertices, array|int $indices): Closure => fn () => b3CreateMesh(
        new b3MeshDef(vertices: $vertices, indices: $indices, vertexCount: 3, triangleCount: 1), $degenerate, 0,
    );

    expect($of(0, [0, 1, 2]))->toThrow(ValueError::class, 'b3MeshDef::$vertices holds 0 elements, its count says 3')
        ->and($of([v3(0.0, 0.0, 0.0), v3(1.0, 0.0, 0.0), v3(0.0, 0.0, 1.0)], 0))->toThrow(ValueError::class, 'b3MeshDef::$indices holds 0 elements, its count says 3');
});

it('refuses an argument count past its list (box3d-arg-list-count)', function (): void {
    expect(fn () => b3CreateHull([v3(0.0, 0.0, 0.0), v3(1.0, 0.0, 0.0), v3(0.0, 1.0, 0.0), v3(0.0, 0.0, 1.0)], 5, 16))
        ->toThrow(ValueError::class, 'b3CreateHull(): Argument #1 ($points) holds 4 elements, its count is 5');
});

it('refuses an index past what it indexes (box3d-index-range)', function (): void {
    $world = b3CreateWorld(b3DefaultWorldDef());
    $mesh = b3CreateGridMesh(4, 4, 1.0, 1, false);
    $shape = b3CreateMeshShape(b3CreateBody($world, b3DefaultBodyDef()), b3DefaultShapeDef(), $mesh, v3(1.0, 1.0, 1.0));

    expect(fn () => b3Shape_GetMeshSurfaceMaterial($shape, 1))
        ->toThrow(ValueError::class, 'b3Shape_GetMeshSurfaceMaterial(): Argument #2 ($index) must be an index below 1, 1 given');
    b3DestroyWorld($world);
    b3DestroyMesh($mesh);
});

it('refuses a negative row count (box3d-index-min)', function (Closure $call, string $message): void {
    expect($call)->toThrow(ValueError::class, $message);
})->with([
    'grid' => [fn () => b3CreateGrid(-5, 3, v3(1.0, 1.0, 1.0), false), 'b3CreateGrid(): Argument #1 ($rowCount) must be greater than or equal to 0'],
    'wave' => [fn () => b3CreateWave(-5, 3, v3(1.0, 1.0, 1.0), 1.0, 1.0, false), 'b3CreateWave(): Argument #1 ($rowCount) must be greater than or equal to 0'],
]);

it('refuses a proxy id the tree never made (box3d-tree-proxy)', function (): void {
    $tree = b3DynamicTree_Create(16);

    expect(fn () => b3DynamicTree_DestroyProxy($tree, 3))
        ->toThrow(ValueError::class, 'b3DynamicTree_DestroyProxy(): Argument #2 ($proxyId) is not a proxy of the tree');
    b3DynamicTree_Destroy($tree);
});

it('refuses a released hull (box3d-handle-released)', function (): void {
    $hull = refusalTetrahedron();
    b3DestroyHull($hull);
    $world = b3CreateWorld(b3DefaultWorldDef());

    expect(fn () => b3CreateHullShape(refusalBody($world), b3DefaultShapeDef(), $hull))
        ->toThrow(Error::class, 'b3HullData no longer holds Box3D data');
    b3DestroyWorld($world);
});

it('refuses a destroyed tree (box3d-tree-released)', function (): void {
    $tree = b3DynamicTree_Create(16);
    b3DynamicTree_Destroy($tree);

    expect(fn () => b3DynamicTree_Destroy($tree))->toThrow(Error::class, 'b3DynamicTree no longer holds Box3D data');
});

it('refuses to destroy mesh data a live shape uses (box3d-handle-in-use)', function (): void {
    $world = b3CreateWorld(b3DefaultWorldDef());
    $mesh = b3CreateGridMesh(8, 8, 1.0, 1, false);
    b3CreateMeshShape(b3CreateBody($world, b3DefaultBodyDef()), b3DefaultShapeDef(), $mesh, v3(1.0, 1.0, 1.0));

    expect(fn () => b3DestroyMesh($mesh))->toThrow(Error::class, 'b3MeshData is still used by a live shape');
    b3DestroyWorld($world);
    b3DestroyMesh($mesh);
});

it('refuses to destroy a hull borrowed from a shape (box3d-destroy-borrowed)', function (): void {
    $world = b3CreateWorld(b3DefaultWorldDef());
    $hull = refusalTetrahedron();
    $shape = b3CreateHullShape(refusalBody($world), b3DefaultShapeDef(), $hull);

    expect(fn () => b3DestroyHull(b3Shape_GetHull($shape)))->toThrow(Error::class, 'b3HullData belongs to the data it was read from');
    b3DestroyWorld($world);
    b3DestroyHull($hull);
});

it('refuses to destroy a compound borrowed from a shape (box3d-destroy-borrowed)', function (): void {
    $world = b3CreateWorld(b3DefaultWorldDef());
    $compound = b3CreateCompound(new b3CompoundDef(spheres: [new b3CompoundSphereDef(new b3Sphere(v3(0.0, 0.0, 0.0), 1.0))], sphereCount: 1));
    $shape = b3CreateBakedCompoundShape(b3CreateBody($world, b3DefaultBodyDef()), b3DefaultShapeDef(), $compound);

    expect(fn () => b3DestroyCompound(b3Shape_GetCompound($shape)))->toThrow(Error::class, 'b3CompoundData is still used by a live shape');
    b3DestroyWorld($world);
    b3DestroyCompound($compound);
});

it('refuses a b3Mesh with no mesh data (box3d-query-mesh-data)', function (): void {
    expect(fn () => b3QueryMesh(new b3Mesh(), new b3AABB(v3(-1.0, -1.0, -1.0), v3(1.0, 1.0, 1.0)), fn () => true, null))
        ->toThrow(ValueError::class, 'b3QueryMesh(): Argument #1 ($mesh) must hold a b3MeshData');
});

it('refuses a byte count past its string', function (Closure $call, string $message): void {
    expect($call)->toThrow(ValueError::class, $message);
})->with([
    'box3d-compound-bytes-length' => [
        fn () => b3ValidateCompound(str_repeat("\0", 8), 9),
        'b3ValidateCompound(): Argument #2 ($byteCount) must be between 0 and the length of argument #1 ($bytes)',
    ],
    'box3d-hash-length' => [
        fn () => b3Hash(0, 'ab', 3),
        'b3Hash(): Argument #3 ($count) must be between 0 and the length of argument #2 ($data)',
    ],
    'box3d-replay-length' => [
        fn () => b3CreatePlayer('ab', 3, 0),
        'b3CreatePlayer(): Argument #2 ($size) must be between 0 and the length of argument #1 ($data)',
    ],
]);

it('refuses a call that changes the world a player replays into', function (Closure $call): void {
    $player = refusalPlayer();
    $replayed = b3RecPlayer_GetWorldId($player);

    expect(fn () => $call($replayed))->toThrow(Error::class, 'the world belongs to a b3RecPlayer')
        ->and(b3RecPlayer_StepFrame($player))->toBeBool();
    b3DestroyPlayer($player);
})->with([
    'box3d-destroy-player-world' => [fn (b3WorldId $world) => b3DestroyWorld($world)],
    'box3d-callback-player-world' => [fn (b3WorldId $world) => b3World_SetCustomFilterCallback($world, fn () => true, null)],
    'box3d-record-player-world' => [fn (b3WorldId $world) => b3World_StartRecording($world, b3CreateRecording(1 << 16))],
]);

it('refuses a task called with a context it was not handed out with, or after its world is destroyed', function (): void {
    $world = b3CreateWorld(b3DefaultWorldDef());
    b3CreateHullShape(b3CreateBody($world, b3DefaultBodyDef()), b3DefaultShapeDef(), b3MakeBoxHull(20.0, 0.5, 20.0));
    sphereOn(dynamicBody($world, new b3Vec3(0.0, 4.0, 0.0)));
    $batch = b3World_BeginStep($world, 1.0 / 60.0, 4);
    $first = [...$batch->joinTasks, ...$batch->tasks][0];

    expect(fn () => ($first->fcn)(0))
        ->toThrow(Error::class, 'the context is not the one this task was handed out with');      // box3d-task-context
    expect(fn () => ($first->fcn)('context'))
        ->toThrow(Error::class, 'the context is not the one this task was handed out with');

    $stages = 0;
    while ($stages++ < 1024 && ($batch->count > 0 || $batch->joinCount > 0)) {
        foreach ([...$batch->joinTasks, ...$batch->tasks] as $task) {
            ($task->fcn)($task->context);
        }
        $batch = b3World_ContinueStep($world);
    }
    b3DestroyWorld($world);

    expect(fn () => ($first->fcn)($first->context))
        ->toThrow(Error::class, 'the world this task steps is gone');      // box3d-task-world
});

it('refuses to destroy a recording a world still writes (box3d-recording-in-use)', function (): void {
    $world = b3CreateWorld(b3DefaultWorldDef());
    $recording = b3CreateRecording(1 << 16);
    b3World_StartRecording($world, $recording);

    expect(fn () => b3DestroyRecording($recording))->toThrow(Error::class, 'b3Recording is still written by a recording world');
    b3World_StopRecording($world);
    b3DestroyWorld($world);
    b3DestroyRecording($recording);
});
