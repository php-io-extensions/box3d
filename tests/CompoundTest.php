<?php

declare(strict_types=1);

/** A compound of one capsule, one hull, one mesh, and one sphere, with two materials on the mesh. */
function box3d_compound(): b3CompoundData
{
    $red = b3DefaultSurfaceMaterial();
    $red->userMaterialId = 1;
    $blue = b3DefaultSurfaceMaterial();
    $blue->userMaterialId = 2;

    return b3CreateCompound(new b3CompoundDef(
        capsules: [new b3CompoundCapsuleDef(new b3Capsule(new b3Vec3(), new b3Vec3(0.0, 1.0, 0.0), 0.25), $red)],
        capsuleCount: 1,
        hulls: [new b3CompoundHullDef(b3MakeCubeHull(0.5), new b3Transform(new b3Vec3(3.0, 0.0, 0.0), b3Quat_identity()), $blue)],
        hullCount: 1,
        meshes: [new b3CompoundMeshDef(b3CreateGridMesh(2, 2, 1.0, 2, false), new b3Transform(new b3Vec3(0.0, -2.0, 0.0), b3Quat_identity()), new b3Vec3(1.0, 1.0, 1.0), [$red, $blue], 2)],
        meshCount: 1,
        spheres: [new b3CompoundSphereDef(new b3Sphere(new b3Vec3(-3.0, 0.0, 0.0), 0.5), $blue)],
        sphereCount: 1,
    ));
}

it('creates a compound and reads each child, its parts, and its materials', function (): void {
    $compound = box3d_compound();

    $children = [];
    for ($i = 0; $i < 4; $i++) {
        $children[] = b3GetCompoundChild($compound, $i)->type;
    }
    $materials = b3GetCompoundMaterials($compound);

    expect([$compound->capsuleCount, $compound->hullCount, $compound->meshCount, $compound->sphereCount])->toBe([1, 1, 1, 1])
        ->and($children)->toEqualCanonicalizing([b3_capsuleShape, b3_hullShape, b3_meshShape, b3_sphereShape])
        ->and(b3GetCompoundCapsule($compound, 0)->capsule->radius)->toBe(0.25)
        ->and(b3GetCompoundHull($compound, 0)->transform->p->x)->toBe(3.0)
        ->and(b3GetCompoundMesh($compound, 0)->transform->p->y)->toBe(-2.0)
        ->and(b3GetCompoundSphere($compound, 0)->sphere->center->x)->toBe(-3.0)
        ->and(array_map(fn (b3SurfaceMaterial $m): int => $m->userMaterialId, $materials))->toEqualCanonicalizing(array_unique(array_map(fn (b3SurfaceMaterial $m): int => $m->userMaterialId, $materials)))
        ->and($compound->materialCount)->toBe(count($materials));

    b3DestroyCompound($compound);
});

it('queries the children of a compound in a box', function (): void {
    $compound = box3d_compound();

    $found = [];
    b3QueryCompound($compound, new b3AABB(new b3Vec3(2.0, -1.0, -1.0), new b3Vec3(4.0, 1.0, 1.0)), function (b3CompoundData $data, int $child, mixed $context) use (&$found): bool {
        $found[] = b3GetCompoundChild($data, $child)->type;

        return true;
    }, null);

    expect($found)->toBe([b3_hullShape]);
    b3DestroyCompound($compound);
});

it('converts a compound to bytes and back into a compound that holds the same children', function (): void {
    $compound = box3d_compound();
    $count = $compound->sphereCount;

    $bytes = b3ConvertCompoundToBytes($compound);
    $restored = b3ConvertBytesToCompound($bytes, strlen($bytes));

    expect(strlen($bytes))->toBe($restored->byteCount)
        ->and($restored->sphereCount)->toBe($count)
        ->and(b3GetCompoundSphere($restored, 0)->sphere->center->x)->toBe(-3.0);
    b3DestroyCompound($restored);
});

it('queries the tree a compound holds and refuses a change to it', function (): void {
    $compound = box3d_compound();
    $tree = $compound->tree;
    $box = new b3AABB(new b3Vec3(-10.0, -10.0, -10.0), new b3Vec3(10.0, 10.0, 10.0));

    $hits = 0;
    b3DynamicTree_Query($tree, $box, -1, false, function (int $proxyId, int $userData, mixed $context) use (&$hits): bool {
        $hits++;

        return true;
    }, null);

    expect($hits)->toBe(4)
        ->and($tree->proxyCount)->toBe(4)
        ->and(fn () => b3DynamicTree_CreateProxy($tree, $box, 1, 1))
        ->toThrow(Error::class, 'b3DynamicTree belongs to the data it was read from');
    b3DestroyCompound($compound);
});
