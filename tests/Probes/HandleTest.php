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

it('refuses to destroy a compound a live shape uses, which the step reads after it was freed (SIGSEGV) without the refusal', function (): void {
    requireGuardPages();
    $code = <<<'PHP'
        $world = b3CreateWorld(b3DefaultWorldDef());
        $compound = b3CreateCompound(new b3CompoundDef(spheres: [
            new b3CompoundSphereDef(new b3Sphere(new b3Vec3(), 1.0)),
        ], sphereCount: 1));
        $shape = b3CreateBakedCompoundShape(b3CreateBody($world, b3DefaultBodyDef()), b3DefaultShapeDef(), $compound);
        b3DestroyCompound(b3Shape_GetCompound($shape));
        b3World_Step($world, 1 / 60, 4);
        b3DestroyWorld($world);
        PHP;

    $kept = box3dProbe($code, null, freedFaults: true);
    $off = box3dProbe($code, 'box3d-handle-in-use', freedFaults: true);

    expect($kept['signal'])->toBeNull()
        ->and($kept['stdout'])->toContain('REFUSED Error: b3CompoundData is still used by a live shape')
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
