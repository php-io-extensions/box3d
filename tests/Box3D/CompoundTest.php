<?php

declare(strict_types=1);

// Box3D v0.1.0 src/test/test_compound.c, CompoundTest. CompoundMover is not here: b3CollideMoverAndCompound
// is declared only in Box3D's private compound.h, which the extension does not bind.

function compoundMaterial(float $friction, int $userId): b3SurfaceMaterial
{
    $material = b3DefaultSurfaceMaterial();
    $material->friction = $friction;
    $material->userMaterialId = $userId;

    return $material;
}

function compoundCapsule(b3Vec3 $center1, b3Vec3 $center2, float $radius, b3SurfaceMaterial $material): b3CompoundCapsuleDef
{
    return new b3CompoundCapsuleDef(new b3Capsule($center1, $center2, $radius), $material);
}

function compoundSphere(b3Vec3 $center, float $radius, b3SurfaceMaterial $material): b3CompoundSphereDef
{
    return new b3CompoundSphereDef(new b3Sphere($center, $radius), $material);
}

function compoundHull(b3HullData $hull, b3Vec3 $position, b3SurfaceMaterial $material, ?b3Quat $rotation = null): b3CompoundHullDef
{
    return new b3CompoundHullDef($hull, new b3Transform($position, $rotation ?? b3Quat_identity()), $material);
}

function compoundMesh(b3MeshData $mesh, b3Vec3 $position, b3SurfaceMaterial $material): b3CompoundMeshDef
{
    return new b3CompoundMeshDef($mesh, new b3Transform($position, b3Quat_identity()), v3(1.0, 1.0, 1.0), [$material], 1);
}

function compoundSerializable(b3MeshData $mesh): b3CompoundData
{
    $material = b3DefaultSurfaceMaterial();

    return b3CreateCompound(new b3CompoundDef(
        capsules: [compoundCapsule(v3(-2.0, 0.0, 0.0), v3(-1.0, 0.0, 0.0), 0.2, $material)],
        capsuleCount: 1,
        hulls: [compoundHull(b3MakeBoxHull(0.5, 0.5, 0.5), v3(5.0, 0.0, 0.0), $material)],
        hullCount: 1,
        meshes: [compoundMesh($mesh, v3(0.0, 0.0, 5.0), $material)],
        meshCount: 1,
        spheres: [compoundSphere(v3(-5.0, 0.0, 0.0), 0.5, $material)],
        sphereCount: 1,
    ));
}

it('CompoundCreateMixed', function (): void {
    $material = b3DefaultSurfaceMaterial();
    $mesh = b3CreateBoxMesh(b3Vec3_zero(), v3(0.5, 0.5, 0.5), false);

    $compound = b3CreateCompound(new b3CompoundDef(
        capsules: [compoundCapsule(v3(-1.0, 0.0, 0.0), v3(1.0, 0.0, 0.0), 0.25, $material)],
        capsuleCount: 1,
        hulls: [compoundHull(b3MakeBoxHull(0.5, 0.5, 0.5), v3(0.0, 0.0, 0.0), $material)],
        hullCount: 1,
        meshes: [compoundMesh($mesh, v3(0.0, 0.0, 0.0), $material)],
        meshCount: 1,
        spheres: [compoundSphere(v3(5.0, 0.0, 0.0), 0.5, $material), compoundSphere(v3(-5.0, 0.0, 0.0), 0.5, $material)],
        sphereCount: 2,
    ));

    expect($compound)->not->toBeNull()
        ->and($compound->version)->toBe(B3_COMPOUND_VERSION)
        ->and($compound->capsuleCount)->toBe(1)
        ->and($compound->hullCount)->toBe(1)
        ->and($compound->meshCount)->toBe(1)
        ->and($compound->sphereCount)->toBe(2)
        ->and($compound->materialCount)->toBe(1)
        ->and($compound->sharedHullCount)->toBe(1)
        ->and($compound->sharedMeshCount)->toBe(1)
        ->and($compound->tree->nodeCount)->toBeGreaterThan(0)
        ->and($compound->tree->nodeCapacity)->toBeGreaterThan(0);

    b3DestroyCompound($compound);
    b3DestroyMesh($mesh);
});

it('CompoundCreateSingleType', function (): void {
    $material = b3DefaultSurfaceMaterial();

    $capsule = b3CreateCompound(new b3CompoundDef(capsules: [compoundCapsule(v3(0.0, 0.0, 0.0), v3(1.0, 0.0, 0.0), 0.5, $material)], capsuleCount: 1));
    expect([$capsule->capsuleCount, $capsule->hullCount, $capsule->meshCount, $capsule->sphereCount])->toBe([1, 0, 0, 0]);
    b3DestroyCompound($capsule);

    $hull = b3CreateCompound(new b3CompoundDef(hulls: [compoundHull(b3MakeBoxHull(1.0, 1.0, 1.0), v3(0.0, 0.0, 0.0), $material)], hullCount: 1));
    expect([$hull->hullCount, $hull->sharedHullCount, $hull->capsuleCount])->toBe([1, 1, 0]);
    b3DestroyCompound($hull);

    $meshData = b3CreateBoxMesh(b3Vec3_zero(), v3(1.0, 1.0, 1.0), false);
    $mesh = b3CreateCompound(new b3CompoundDef(meshes: [compoundMesh($meshData, v3(0.0, 0.0, 0.0), $material)], meshCount: 1));
    expect([$mesh->meshCount, $mesh->sharedMeshCount])->toBe([1, 1]);
    b3DestroyCompound($mesh);
    b3DestroyMesh($meshData);

    $sphere = b3CreateCompound(new b3CompoundDef(spheres: [compoundSphere(v3(0.0, 0.0, 0.0), 1.0, $material)], sphereCount: 1));
    expect($sphere->sphereCount)->toBe(1);
    b3DestroyCompound($sphere);
});

it('CompoundMaterialDedup', function (): void {
    $material = compoundMaterial(0.4, 7);
    $capsules = [];
    for ($i = 0; $i < 3; $i++) {
        $capsules[] = compoundCapsule(v3((float) $i, 0.0, 0.0), v3((float) $i + 1.0, 0.0, 0.0), 0.25, $material);
    }

    $compound = b3CreateCompound(new b3CompoundDef(capsules: $capsules, capsuleCount: 3));

    expect($compound->materialCount)->toBe(1);
    for ($i = 0; $i < 3; $i++) {
        expect(b3GetCompoundCapsule($compound, $i)->materialIndex)->toBe(0);
    }
    b3DestroyCompound($compound);
});

it('CompoundMaterialDistinct', function (): void {
    $capsules = [];
    for ($i = 0; $i < 3; $i++) {
        $capsules[] = compoundCapsule(v3((float) $i, 0.0, 0.0), v3((float) $i + 1.0, 0.0, 0.0), 0.25, compoundMaterial(0.1 * ($i + 1), $i + 1));
    }

    $compound = b3CreateCompound(new b3CompoundDef(capsules: $capsules, capsuleCount: 3));
    $materials = b3GetCompoundMaterials($compound);

    expect($compound->materialCount)->toBe(3)
        ->and($materials)->toHaveCount(3);
    for ($i = 0; $i < 3; $i++) {
        $index = b3GetCompoundCapsule($compound, $i)->materialIndex;
        expect($index)->toBeGreaterThanOrEqual(0)->toBeLessThan(3)
            ->and($materials[$index]->userMaterialId)->toBe($i + 1);
    }
    b3DestroyCompound($compound);
});

it('CompoundMaterialCrossShape', function (): void {
    $material = compoundMaterial(0.5, 99);

    $compound = b3CreateCompound(new b3CompoundDef(
        capsules: [compoundCapsule(v3(0.0, 0.0, 0.0), v3(1.0, 0.0, 0.0), 0.25, $material)],
        capsuleCount: 1,
        hulls: [compoundHull(b3MakeBoxHull(0.5, 0.5, 0.5), v3(0.0, 0.0, 0.0), $material)],
        hullCount: 1,
        spheres: [compoundSphere(v3(5.0, 0.0, 0.0), 0.5, $material)],
        sphereCount: 1,
    ));

    expect($compound->materialCount)->toBe(1)
        ->and(b3GetCompoundCapsule($compound, 0)->materialIndex)->toBe(0)
        ->and(b3GetCompoundHull($compound, 0)->materialIndex)->toBe(0)
        ->and(b3GetCompoundSphere($compound, 0)->materialIndex)->toBe(0);
    b3DestroyCompound($compound);
});

it('CompoundMaterialMeshShared', function (): void {
    $material = compoundMaterial(0.3, 11);
    $mesh = b3CreateBoxMesh(b3Vec3_zero(), v3(1.0, 1.0, 1.0), false);
    expect($mesh->materialCount)->toBe(1);

    $compound = b3CreateCompound(new b3CompoundDef(
        meshes: [compoundMesh($mesh, v3(0.0, 0.0, 0.0), $material)],
        meshCount: 1,
        spheres: [compoundSphere(v3(5.0, 0.0, 0.0), 0.5, $material)],
        sphereCount: 1,
    ));

    expect($compound->materialCount)->toBe(1);
    b3DestroyCompound($compound);
    b3DestroyMesh($mesh);
});

it('CompoundHullSharingPointer', function (): void {
    $material = b3DefaultSurfaceMaterial();
    $box = b3MakeBoxHull(1.0, 1.0, 1.0);
    $hulls = [];
    for ($i = 0; $i < 3; $i++) {
        $hulls[] = compoundHull($box, v3((float) (4 * $i), 0.0, 0.0), $material);
    }

    $compound = b3CreateCompound(new b3CompoundDef(hulls: $hulls, hullCount: 3));

    expect($compound->hullCount)->toBe(3)
        ->and($compound->sharedHullCount)->toBe(1);
    b3DestroyCompound($compound);
});

it('CompoundHullSharingContent', function (): void {
    $material = b3DefaultSurfaceMaterial();
    $boxA = b3MakeBoxHull(1.0, 1.0, 1.0);
    $boxB = b3MakeBoxHull(1.0, 1.0, 1.0);
    expect($boxA)->not->toBe($boxB);

    $compound = b3CreateCompound(new b3CompoundDef(hulls: [
        compoundHull($boxA, v3(0.0, 0.0, 0.0), $material),
        compoundHull($boxB, v3(5.0, 0.0, 0.0), $material),
    ], hullCount: 2));

    expect($compound->sharedHullCount)->toBe(1);
    b3DestroyCompound($compound);
});

it('CompoundHullDistinct', function (): void {
    $material = b3DefaultSurfaceMaterial();

    $compound = b3CreateCompound(new b3CompoundDef(hulls: [
        compoundHull(b3MakeBoxHull(1.0, 1.0, 1.0), v3(0.0, 0.0, 0.0), $material),
        compoundHull(b3MakeBoxHull(2.0, 1.0, 1.0), v3(5.0, 0.0, 0.0), $material),
    ], hullCount: 2));

    expect($compound->sharedHullCount)->toBe(2);
    b3DestroyCompound($compound);
});

it('CompoundMeshSharingPointer', function (): void {
    $material = b3DefaultSurfaceMaterial();
    $mesh = b3CreateBoxMesh(b3Vec3_zero(), v3(1.0, 1.0, 1.0), false);
    $meshes = [];
    for ($i = 0; $i < 3; $i++) {
        $meshes[] = compoundMesh($mesh, v3((float) (4 * $i), 0.0, 0.0), $material);
    }

    $compound = b3CreateCompound(new b3CompoundDef(meshes: $meshes, meshCount: 3));

    expect($compound->meshCount)->toBe(3)
        ->and($compound->sharedMeshCount)->toBe(1);
    b3DestroyCompound($compound);
    b3DestroyMesh($mesh);
});

it('CompoundMeshSharingContent', function (): void {
    $material = b3DefaultSurfaceMaterial();
    $meshA = b3CreateBoxMesh(b3Vec3_zero(), v3(1.0, 1.0, 1.0), false);
    $meshB = b3CreateBoxMesh(b3Vec3_zero(), v3(1.0, 1.0, 1.0), false);
    expect($meshA)->not->toBe($meshB);

    $compound = b3CreateCompound(new b3CompoundDef(meshes: [
        compoundMesh($meshA, v3(0.0, 0.0, 0.0), $material),
        compoundMesh($meshB, v3(5.0, 0.0, 0.0), $material),
    ], meshCount: 2));

    expect($compound->sharedMeshCount)->toBe(1);
    b3DestroyCompound($compound);
    b3DestroyMesh($meshA);
    b3DestroyMesh($meshB);
});

it('CompoundMeshDistinct', function (): void {
    $material = b3DefaultSurfaceMaterial();
    $meshA = b3CreateBoxMesh(b3Vec3_zero(), v3(1.0, 1.0, 1.0), false);
    $meshB = b3CreateBoxMesh(b3Vec3_zero(), v3(2.0, 1.0, 1.0), false);

    $compound = b3CreateCompound(new b3CompoundDef(meshes: [
        compoundMesh($meshA, v3(0.0, 0.0, 0.0), $material),
        compoundMesh($meshB, v3(5.0, 0.0, 0.0), $material),
    ], meshCount: 2));

    expect($compound->sharedMeshCount)->toBe(2);
    b3DestroyCompound($compound);
    b3DestroyMesh($meshA);
    b3DestroyMesh($meshB);
});

it('CompoundChildDispatch', function (): void {
    $material = b3DefaultSurfaceMaterial();
    $mesh = b3CreateBoxMesh(b3Vec3_zero(), v3(0.5, 0.5, 0.5), false);

    $compound = b3CreateCompound(new b3CompoundDef(
        capsules: [
            compoundCapsule(v3(0.0, 0.0, 0.0), v3(1.0, 0.0, 0.0), 0.2, $material),
            compoundCapsule(v3(0.0, 2.0, 0.0), v3(1.0, 2.0, 0.0), 0.2, $material),
        ],
        capsuleCount: 2,
        hulls: [compoundHull(b3MakeBoxHull(0.5, 0.5, 0.5), v3(5.0, 0.0, 0.0), $material)],
        hullCount: 1,
        meshes: [compoundMesh($mesh, v3(0.0, 0.0, 5.0), $material)],
        meshCount: 1,
        spheres: [compoundSphere(v3(-5.0, 0.0, 0.0), 0.5, $material)],
        sphereCount: 1,
    ));

    $types = [];
    for ($i = 0; $i < 5; $i++) {
        $types[] = b3GetCompoundChild($compound, $i)->type;
    }
    expect($types)->toBe([b3_capsuleShape, b3_capsuleShape, b3_hullShape, b3_meshShape, b3_sphereShape]);

    $capsule = b3GetCompoundChild($compound, 0);
    expect(abs($capsule->transform->p->x))->toBeLessThanOrEqual(FLT_EPSILON)
        ->and(abs($capsule->transform->p->y))->toBeLessThanOrEqual(FLT_EPSILON)
        ->and(abs($capsule->transform->p->z))->toBeLessThanOrEqual(FLT_EPSILON)
        ->and(abs($capsule->capsule->center2->x - 1.0))->toBeLessThanOrEqual(FLT_EPSILON);

    $sphere = b3GetCompoundChild($compound, 4);
    expect(abs($sphere->transform->p->x))->toBeLessThanOrEqual(FLT_EPSILON)
        ->and(abs($sphere->sphere->center->x + 5.0))->toBeLessThanOrEqual(FLT_EPSILON);

    expect(abs(b3GetCompoundChild($compound, 2)->transform->p->x - 5.0))->toBeLessThanOrEqual(FLT_EPSILON);

    $meshChild = b3GetCompoundChild($compound, 3);
    expect(abs($meshChild->transform->p->z - 5.0))->toBeLessThanOrEqual(FLT_EPSILON)
        ->and($meshChild->mesh->data)->not->toBeNull();

    b3DestroyCompound($compound);
    b3DestroyMesh($mesh);
});

it('CompoundAABBContainsChildren', function (): void {
    $material = b3DefaultSurfaceMaterial();
    $compound = b3CreateCompound(new b3CompoundDef(spheres: [
        compoundSphere(v3(-3.0, 0.0, 0.0), 1.0, $material),
        compoundSphere(v3(4.0, 0.0, 0.0), 0.5, $material),
    ], sphereCount: 2));

    $local = b3ComputeCompoundAABB($compound, b3Transform_identity());
    expect($local->lowerBound->x)->toBeLessThanOrEqual(-4.0 + 1e-5)
        ->and($local->upperBound->x)->toBeGreaterThanOrEqual(4.5 - 1e-5)
        ->and($local->lowerBound->y)->toBeLessThanOrEqual(-1.0 + 1e-5)
        ->and($local->upperBound->y)->toBeGreaterThanOrEqual(1.0 - 1e-5);

    $world = b3ComputeCompoundAABB($compound, new b3Transform(v3(10.0, 20.0, 30.0), b3Quat_identity()));
    expect(abs($world->lowerBound->x - ($local->lowerBound->x + 10.0)))->toBeLessThanOrEqual(1e-4)
        ->and(abs($world->upperBound->y - ($local->upperBound->y + 20.0)))->toBeLessThanOrEqual(1e-4)
        ->and(abs($world->lowerBound->z - ($local->lowerBound->z + 30.0)))->toBeLessThanOrEqual(1e-4);

    b3DestroyCompound($compound);
});

it('CompoundRayCastMiss', function (): void {
    $compound = b3CreateCompound(new b3CompoundDef(spheres: [compoundSphere(v3(0.0, 0.0, 0.0), 0.5, b3DefaultSurfaceMaterial())], sphereCount: 1));

    $out = b3RayCastCompound($compound, new b3RayCastInput(v3(-5.0, 5.0, 0.0), v3(10.0, 0.0, 0.0), 1.0));

    expect($out->hit)->toBeFalse();
    b3DestroyCompound($compound);
});

it('CompoundRayCastClosest', function (): void {
    $compound = b3CreateCompound(new b3CompoundDef(spheres: [
        compoundSphere(v3(5.0, 0.0, 0.0), 1.0, compoundMaterial(0.4, 100)),
        compoundSphere(v3(10.0, 0.0, 0.0), 1.0, compoundMaterial(0.4, 200)),
    ], sphereCount: 2));

    $out = b3RayCastCompound($compound, new b3RayCastInput(v3(0.0, 0.0, 0.0), v3(20.0, 0.0, 0.0), 1.0));

    expect($out->hit)->toBeTrue()
        ->and(abs($out->fraction - 0.2))->toBeLessThanOrEqual(1e-4)
        ->and(abs($out->normal->x + 1.0))->toBeLessThanOrEqual(1e-4)
        ->and($out->childIndex)->toBe(0)
        ->and(b3GetCompoundMaterials($compound)[$out->materialIndex]->userMaterialId)->toBe(100);
    b3DestroyCompound($compound);
});

it('CompoundRayCastHullNormalRotation', function (): void {
    $rotation = b3MakeQuatFromAxisAngle(b3Vec3_axisZ(), 0.5 * B3_PI);
    $compound = b3CreateCompound(new b3CompoundDef(
        hulls: [compoundHull(b3MakeBoxHull(1.0, 1.0, 1.0), v3(5.0, 0.0, 0.0), b3DefaultSurfaceMaterial(), $rotation)],
        hullCount: 1,
    ));

    $out = b3RayCastCompound($compound, new b3RayCastInput(v3(0.0, 0.0, 0.0), v3(20.0, 0.0, 0.0), 1.0));

    expect($out->hit)->toBeTrue()
        ->and(abs($out->fraction - 0.2))->toBeLessThanOrEqual(1e-4)
        ->and(abs($out->normal->x + 1.0))->toBeLessThanOrEqual(1e-3)
        ->and(abs($out->normal->y))->toBeLessThanOrEqual(1e-3)
        ->and(abs($out->normal->z))->toBeLessThanOrEqual(1e-3);
    b3DestroyCompound($compound);
});

it('CompoundShapeCastClosest', function (): void {
    $material = b3DefaultSurfaceMaterial();
    $compound = b3CreateCompound(new b3CompoundDef(spheres: [
        compoundSphere(v3(5.0, 0.0, 0.0), 1.0, $material),
        compoundSphere(v3(10.0, 0.0, 0.0), 1.0, $material),
    ], sphereCount: 2));

    $out = b3ShapeCastCompound($compound, new b3ShapeCastInput(
        new b3ShapeProxy([v3(0.0, 0.0, 0.0)], 1, 0.25),
        v3(20.0, 0.0, 0.0),
        1.0,
        false,
    ));

    expect($out->hit)->toBeTrue()
        ->and(abs($out->fraction - 3.75 / 20.0))->toBeLessThanOrEqual(1e-3)
        ->and($out->childIndex)->toBe(0);
    b3DestroyCompound($compound);
});

it('CompoundOverlap', function (): void {
    $material = b3DefaultSurfaceMaterial();
    $compound = b3CreateCompound(new b3CompoundDef(spheres: [
        compoundSphere(v3(-3.0, 0.0, 0.0), 0.5, $material),
        compoundSphere(v3(3.0, 0.0, 0.0), 0.5, $material),
    ], sphereCount: 2));

    expect(b3OverlapCompound($compound, b3Transform_identity(), new b3ShapeProxy([v3(0.0, 0.0, 0.0)], 1, 0.25)))->toBeFalse()
        ->and(b3OverlapCompound($compound, b3Transform_identity(), new b3ShapeProxy([v3(3.0, 0.0, 0.0)], 1, 0.1)))->toBeTrue();
    b3DestroyCompound($compound);
});

it('CompoundQuery', function (): void {
    $material = b3DefaultSurfaceMaterial();
    $compound = b3CreateCompound(new b3CompoundDef(spheres: [
        compoundSphere(v3(-10.0, 0.0, 0.0), 0.5, $material),
        compoundSphere(v3(0.0, 0.0, 0.0), 0.5, $material),
        compoundSphere(v3(10.0, 0.0, 0.0), 0.5, $material),
    ], sphereCount: 3));

    $query = function (b3AABB $box, int $stopAfter) use ($compound): array {
        $children = [];
        b3QueryCompound($compound, $box, function (b3CompoundData $data, int $childIndex, mixed $context) use (&$children, $stopAfter): bool {
            if (count($children) < 8) {
                $children[] = $childIndex;
            }

            return ! ($stopAfter >= 0 && count($children) >= $stopAfter);
        }, null);

        return $children;
    };

    $wide = new b3AABB(v3(-20.0, -1.0, -1.0), v3(20.0, 1.0, 1.0));

    expect($query(new b3AABB(v3(-1.0, -1.0, -1.0), v3(1.0, 1.0, 1.0)), -1))->toBe([1])
        ->and($query($wide, 1))->toHaveCount(1)
        ->and($query($wide, -1))->toHaveCount(3);
    b3DestroyCompound($compound);
});

it('CompoundSerializeRoundtrip', function (): void {
    $mesh = b3CreateBoxMesh(b3Vec3_zero(), v3(0.5, 0.5, 0.5), false);
    $a = compoundSerializable($mesh);

    $boundsA = b3ComputeCompoundAABB($a, b3Transform_identity());
    $ray = new b3RayCastInput(v3(0.0, 0.0, 0.0), v3(20.0, 0.0, 0.0), 1.0);
    $rayA = b3RayCastCompound($a, $ray);
    expect($rayA->hit)->toBeTrue();

    $byteCount = $a->byteCount;
    $buffer = b3ConvertCompoundToBytes($a);
    b3DestroyCompound($a);

    $b = b3ConvertBytesToCompound($buffer, $byteCount);
    expect($b)->not->toBeNull()
        ->and($b->byteCount)->toBe($byteCount)
        ->and($b->capsuleCount)->toBe(1)
        ->and($b->hullCount)->toBe(1)
        ->and($b->meshCount)->toBe(1)
        ->and($b->sphereCount)->toBe(1)
        ->and($b->tree->nodeCapacity)->toBeGreaterThan(0);

    $boundsB = b3ComputeCompoundAABB($b, b3Transform_identity());
    expect(abs($boundsA->lowerBound->x - $boundsB->lowerBound->x))->toBeLessThanOrEqual(1e-5)
        ->and(abs($boundsA->upperBound->z - $boundsB->upperBound->z))->toBeLessThanOrEqual(1e-5);

    $rayB = b3RayCastCompound($b, $ray);
    expect($rayB->hit)->toBe($rayA->hit)
        ->and(abs($rayB->fraction - $rayA->fraction))->toBeLessThanOrEqual(1e-5)
        ->and($rayB->childIndex)->toBe($rayA->childIndex);

    b3DestroyCompound($b);
    b3DestroyMesh($mesh);
});

it('CompoundSerializeBadVersion', function (): void {
    $mesh = b3CreateBoxMesh(b3Vec3_zero(), v3(0.5, 0.5, 0.5), false);
    $a = compoundSerializable($mesh);
    $byteCount = $a->byteCount;
    $buffer = b3ConvertCompoundToBytes($a);
    b3DestroyCompound($a);

    // The version is the first 8 bytes, little-endian on every target CI builds: flip its lowest bit.
    $buffer[0] = chr(ord($buffer[0]) ^ 0x1);

    expect(b3ConvertBytesToCompound($buffer, $byteCount))->toBeNull();
    b3DestroyMesh($mesh);
});

it('CompoundSerializeWrongByteCount', function (): void {
    $mesh = b3CreateBoxMesh(b3Vec3_zero(), v3(0.5, 0.5, 0.5), false);
    $a = compoundSerializable($mesh);
    $byteCount = $a->byteCount;
    $buffer = b3ConvertCompoundToBytes($a);
    b3DestroyCompound($a);

    // Box3D's buffer holds byteCount bytes and is declared one longer; the string carries that byte too,
    // so Box3D's own length check is what decides.
    expect(b3ConvertBytesToCompound($buffer."\0", $byteCount + 1))->toBeNull();
    b3DestroyMesh($mesh);
});
