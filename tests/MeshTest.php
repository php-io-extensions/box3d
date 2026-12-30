<?php

declare(strict_types=1);

it('creates each mesh Box3D makes and reads its nodes, vertices, triangles, materials, and flags', function (): void {
    $grid = b3CreateGridMesh(4, 4, 1.0, 2, true);
    $meshes = [
        'wave' => b3CreateWaveMesh(4, 4, 1.0, 0.5, 1.0, 1.0),
        'torus' => b3CreateTorusMesh(8, 6, 2.0, 0.5),
        'box' => b3CreateBoxMesh(new b3Vec3(), new b3Vec3(1.0, 1.0, 1.0), false),
        'hollow box' => b3CreateHollowBoxMesh(new b3Vec3(), new b3Vec3(1.0, 1.0, 1.0)),
        'platform' => b3CreatePlatformMesh(new b3Vec3(), 1.0, 2.0, 4.0),
    ];

    $triangles = b3GetMeshTriangles($grid);

    expect($grid->triangleCount)->toBe(32)
        ->and($grid->vertexCount)->toBe(25)
        ->and(b3GetMeshVertices($grid))->toHaveCount(25)
        ->and($triangles)->toHaveCount(32)
        ->and($triangles[0])->toBeInstanceOf(b3MeshTriangle::class)
        ->and(b3GetMeshNodes($grid))->toHaveCount($grid->nodeCount)
        ->and(strlen(b3GetMeshMaterialIndices($grid)))->toBe(32)
        ->and(strlen(b3GetMeshFlags($grid)))->toBe(32)
        // b3GetHeight counts edges from the root, the builder's treeHeight counts levels.
        ->and(b3GetHeight($grid))->toBe($grid->treeHeight - 1)
        ->and(array_map(fn (b3MeshData $mesh): bool => $mesh->triangleCount > 0, $meshes))->each->toBeTrue()
        ->and($meshes['box']->triangleCount)->toBe(12);

    b3DestroyMesh($grid);
    foreach ($meshes as $mesh) {
        b3DestroyMesh($mesh);
    }
});

it('builds a mesh from vertices and indices and reports its degenerate triangles', function (): void {
    $definition = new b3MeshDef(
        vertices: [new b3Vec3(0.0, 0.0, 0.0), new b3Vec3(1.0, 0.0, 0.0), new b3Vec3(0.0, 0.0, 1.0), new b3Vec3(2.0, 0.0, 0.0)],
        indices: [0, 2, 1, 0, 1, 3],
        materialIndices: [0, 1],
        vertexCount: 4,
        triangleCount: 2,
    );

    $degenerate = null;
    $mesh = b3CreateMesh($definition, $degenerate, 4);

    expect($mesh)->toBeInstanceOf(b3MeshData::class)
        ->and($mesh->triangleCount)->toBe(1)
        ->and($mesh->degenerateCount)->toBe(1)
        ->and($degenerate)->toBe([1])
        ->and(b3GetMeshMaterialIndices($mesh))->toBe("\0");
    b3DestroyMesh($mesh);
});

it('builds a mesh from arrays that lie in memory, read at their addresses', function (): void {
    $corners = pack('g*', 0.0, 0.0, 0.0, 1.0, 0.0, 0.0, 0.0, 0.0, 1.0, 1.0, 0.0, 1.0);
    $triangles = pack('V*', 0, 2, 1, 1, 2, 3);
    $at = array_map(function (string $bytes): int {
        $address = posi_mem_alloc(strlen($bytes));
        posi_mem_write($address, $bytes);

        return $address;
    }, [$corners, $triangles, "\0\1"]);
    $listed = b3CreateMesh(new b3MeshDef(
        vertices: [new b3Vec3(0.0, 0.0, 0.0), new b3Vec3(1.0, 0.0, 0.0), new b3Vec3(0.0, 0.0, 1.0), new b3Vec3(1.0, 0.0, 1.0)],
        indices: [0, 2, 1, 1, 2, 3], materialIndices: [0, 1], vertexCount: 4, triangleCount: 2,
    ), $degenerate, 0);
    $mesh = b3CreateMesh(new b3MeshDef(vertices: $at[0], indices: $at[1], materialIndices: $at[2], vertexCount: 4, triangleCount: 2), $degenerate, 0);
    // Box3D keeps nothing of what it was handed.
    array_map(posi_mem_free(...), $at);

    expect(b3GetMeshVertices($mesh))->toEqual(b3GetMeshVertices($listed))
        ->and(b3GetMeshTriangles($mesh))->toEqual(b3GetMeshTriangles($listed))
        ->and(b3GetMeshMaterialIndices($mesh))->toBe(b3GetMeshMaterialIndices($listed));
    b3DestroyMesh($mesh);
    b3DestroyMesh($listed);
})->skip(! extension_loaded('posi'), 'ext-posi hands out the memory.');

it('queries the triangles of a mesh in a box', function (): void {
    $mesh = new b3Mesh(b3CreateGridMesh(4, 4, 1.0, 1, false), new b3Vec3(1.0, 1.0, 1.0));

    $found = [];
    b3QueryMesh($mesh, new b3AABB(new b3Vec3(-0.1, -1.0, -0.1), new b3Vec3(0.1, 1.0, 0.1)), function (b3Vec3 $a, b3Vec3 $b, b3Vec3 $c, int $triangle, mixed $context) use (&$found): bool {
        $found[] = $triangle;

        return true;
    }, null);

    expect($found)->not->toBeEmpty();
});

it('creates height fields from heights, a grid, and a wave, and reads their heights, materials, and flags', function (): void {
    $definition = new b3HeightFieldDef(
        heights: array_fill(0, 9, 0.5),
        materialIndices: array_fill(0, 4, 2),
        scale: new b3Vec3(1.0, 1.0, 1.0),
        countX: 3,
        countZ: 3,
        globalMinimumHeight: 0.0,
        globalMaximumHeight: 1.0,
    );
    $field = b3CreateHeightField($definition);
    $grid = b3CreateGrid(4, 4, new b3Vec3(1.0, 1.0, 1.0), true);
    $wave = b3CreateWave(4, 4, new b3Vec3(1.0, 1.0, 1.0), 1.0, 1.0, false);

    expect($field->rowCount)->toBe(3)
        ->and($field->columnCount)->toBe(3)
        ->and(b3GetHeightFieldCompressedHeights($field))->toHaveCount(9)
        ->and(b3GetHeightFieldMaterialIndices($field))->toBe(str_repeat("\2", 4))
        ->and(strlen(b3GetHeightFieldFlags($field)))->toBe(8)
        ->and($grid)->toBeInstanceOf(b3HeightFieldData::class)
        ->and($wave->maxHeight)->toBeGreaterThan($wave->minHeight);

    foreach ([$field, $grid, $wave] as $data) {
        b3DestroyHeightField($data);
    }
});

it('queries the triangles of a height field in a box', function (): void {
    $field = b3CreateGrid(4, 4, new b3Vec3(1.0, 1.0, 1.0), false);

    $found = 0;
    b3QueryHeightField($field, new b3AABB(new b3Vec3(0.5, -1.0, 0.5), new b3Vec3(1.5, 1.0, 1.5)), function (b3Vec3 $a, b3Vec3 $b, b3Vec3 $c, int $triangle, mixed $context) use (&$found): bool {
        $found++;

        return true;
    }, null);

    expect($found)->toBeGreaterThan(0);
    b3DestroyHeightField($field);
});

it('dumps a height field definition to a file and loads it back', function (): void {
    $path = sys_get_temp_dir().'/box3d-height-'.getmypid().'.bin';
    $definition = new b3HeightFieldDef(
        heights: [0.0, 1.0, 0.0, 1.0],
        materialIndices: [0],
        scale: new b3Vec3(1.0, 1.0, 1.0),
        countX: 2,
        countZ: 2,
        globalMinimumHeight: 0.0,
        globalMaximumHeight: 1.0,
    );

    b3DumpHeightData($definition, $path);
    $loaded = b3LoadHeightField($path);
    @unlink($path);

    expect($loaded)->toBeInstanceOf(b3HeightFieldData::class)
        ->and($loaded->rowCount)->toBe(2)
        ->and($loaded->maxHeight)->toEqualWithDelta(1.0, 1e-3);
    b3DestroyHeightField($loaded);
});
