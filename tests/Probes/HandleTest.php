<?php

declare(strict_types=1);

// Sites box3d-handle-released, box3d-handle-in-use and box3d-destroy-borrowed (outcome 1): Box3D uses
// memory that was freed, which faults for certain under the guard-page allocator. Sites
// box3d-compound-bytes-borrowed and box3d-query-mesh-data (outcome 1): Box3D reads through a null
// pointer. Every kept refusal is asserted without a probe build in tests/RefusalTest.php.

beforeEach(fn () => requireProbeBuild());

it('refuses a released hull, which Box3D reads after it was freed (SIGSEGV) without the refusal', function (): void {
    requireGuardPages();
    $code = <<<'PHP'
        $hull = b3CreateHull([new b3Vec3(0, 0, 0), new b3Vec3(1, 0, 0), new b3Vec3(0, 1, 0), new b3Vec3(0, 0, 1)], 4, 16);
        b3DestroyHull($hull);
        $world = b3CreateWorld(b3DefaultWorldDef());
        $def = b3DefaultBodyDef();
        $def->type = b3_dynamicBody;
        b3CreateHullShape(b3CreateBody($world, $def), b3DefaultShapeDef(), $hull);
        PHP;

    $kept = box3dProbe($code, null, freedFaults: true);
    $off = box3dProbe($code, 'box3d-handle-released', freedFaults: true);

    expect($kept['signal'])->toBeNull()
        ->and($kept['stdout'])->toContain('REFUSED Error: b3HullData no longer holds Box3D data')
        ->and($off['signal'])->toBeIn([PROBE_SIGSEGV, PROBE_SIGBUS]);
});

it('refuses to destroy mesh data a live shape uses, which the step reads after it was freed (SIGSEGV) without the refusal', function (): void {
    requireGuardPages();
    $code = <<<'PHP'
        $world = b3CreateWorld(b3DefaultWorldDef());
        $ground = b3CreateBody($world, b3DefaultBodyDef());
        $mesh = b3CreateGridMesh(8, 8, 1.0, 1, false);
        b3CreateMeshShape($ground, b3DefaultShapeDef(), $mesh, new b3Vec3(1, 1, 1));
        b3DestroyMesh($mesh);
        $def = b3DefaultBodyDef();
        $def->type = b3_dynamicBody;
        $def->position = new b3Vec3(0, 1, 0);
        b3CreateSphereShape(b3CreateBody($world, $def), b3DefaultShapeDef(), new b3Sphere(new b3Vec3(), 0.5));
        for ($i = 0; $i < 120; $i++) {
            b3World_Step($world, 1 / 60, 4);
        }
        PHP;

    $kept = box3dProbe($code, null, freedFaults: true);
    $off = box3dProbe($code, 'box3d-handle-in-use', freedFaults: true);

    expect($kept['signal'])->toBeNull()
        ->and($kept['stdout'])->toContain('REFUSED Error: b3MeshData is still used by a live shape')
        ->and($off['signal'])->toBeIn([PROBE_SIGSEGV, PROBE_SIGBUS]);
});

it('refuses to destroy a hull borrowed from a shape, which frees memory the shape still holds (SIGSEGV) without the refusal', function (): void {
    requireGuardPages();
    $code = <<<'PHP'
        $world = b3CreateWorld(b3DefaultWorldDef());
        $def = b3DefaultBodyDef();
        $def->type = b3_dynamicBody;
        $body = b3CreateBody($world, $def);
        $hull = b3CreateHull([new b3Vec3(0, 0, 0), new b3Vec3(1, 0, 0), new b3Vec3(0, 1, 0), new b3Vec3(0, 0, 1)], 4, 16);
        $shape = b3CreateHullShape($body, b3DefaultShapeDef(), $hull);
        b3DestroyHull(b3Shape_GetHull($shape));
        b3World_Step($world, 1 / 60, 4);
        b3DestroyWorld($world);
        PHP;

    $kept = box3dProbe($code, null, freedFaults: true);
    $off = box3dProbe($code, 'box3d-destroy-borrowed', freedFaults: true);

    expect($kept['signal'])->toBeNull()
        ->and($kept['stdout'])->toContain('REFUSED Error: b3HullData belongs to the data it was read from')
        ->and($off['signal'])->toBeIn([PROBE_SIGSEGV, PROBE_SIGBUS]);
});

it('refuses to convert a borrowed compound to bytes, which nulls pointers its world still follows (SIGSEGV) without the refusal', function (): void {
    $code = <<<'PHP'
        $world = b3CreateWorld(b3DefaultWorldDef());
        $recording = b3CreateRecording(1 << 16);
        b3World_StartRecording($world, $recording);
        $compound = b3CreateCompound(new b3CompoundDef(spheres: [
            new b3CompoundSphereDef(new b3Sphere(new b3Vec3(), 1.0)),
            new b3CompoundSphereDef(new b3Sphere(new b3Vec3(2, 0, 0), 1.0)),
        ], sphereCount: 2));
        b3CreateCompoundShape(b3CreateBody($world, b3DefaultBodyDef()), b3DefaultShapeDef(), $compound);
        for ($i = 0; $i < 5; $i++) {
            b3World_Step($world, 1 / 60, 4);
        }
        b3World_StopRecording($world);
        $data = b3Recording_GetData($recording);
        $player = b3RecPlayer_Create($data, strlen($data), 0);
        $borrowed = null;
        b3RecPlayer_SetDebugShapeCallbacks($player, function (b3DebugShape $shape, mixed $context) use (&$borrowed): int {
            $borrowed ??= $shape->compound;

            return 1;
        }, fn (int $id, mixed $context) => null, null);
        b3RecPlayer_StepFrame($player);
        $draw = b3DefaultDebugDraw();
        $draw->drawShapes = true;
        $draw->drawingBounds = new b3AABB(new b3Vec3(-100, -100, -100), new b3Vec3(100, 100, 100));
        b3World_Draw(b3RecPlayer_GetWorldId($player), $draw, -1);
        b3ConvertCompoundToBytes($borrowed);
        while (b3RecPlayer_StepFrame($player)) {
        }
        b3World_CastRay(b3RecPlayer_GetWorldId($player), new b3Vec3(-10, 0, 0), new b3Vec3(20, 0, 0), b3DefaultQueryFilter(), fn () => 1.0, null);
        PHP;

    $kept = box3dProbe($code, null);
    $off = box3dProbe($code, 'box3d-compound-bytes-borrowed');

    expect($kept['signal'])->toBeNull()
        ->and($kept['stdout'])->toContain('REFUSED Error: b3CompoundData belongs to the data it was read from')
        ->and($off['signal'])->toBeIn([PROBE_SIGSEGV, PROBE_SIGBUS]);
});

it('refuses a b3Mesh with no mesh data, which Box3D reads through a null pointer (SIGSEGV) without the refusal', function (): void {
    $code = 'b3QueryMesh(new b3Mesh(), new b3AABB(new b3Vec3(-1, -1, -1), new b3Vec3(1, 1, 1)), fn () => true, null);';

    $kept = box3dProbe($code, null);
    $off = box3dProbe($code, 'box3d-query-mesh-data');

    expect($kept['signal'])->toBeNull()
        ->and($kept['stdout'])->toContain('REFUSED ValueError: b3QueryMesh(): Argument #1 ($mesh) must hold a b3MeshData')
        ->and($off['signal'])->toBeIn([PROBE_SIGSEGV, PROBE_SIGBUS]);
});
