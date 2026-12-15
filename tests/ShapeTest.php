<?php

declare(strict_types=1);

it('round-trips the default shape definition', function (): void {
    $definition = b3DefaultShapeDef();

    expect($definition->materials)->toBe([])
        ->and($definition->materialCount)->toBe(0)
        ->and($definition->baseMaterial->friction)->toBe((float) unpack('g', pack('g', 0.6))[1])
        ->and($definition->density)->toBe(1000.0)
        ->and($definition->explosionScale)->toBe(1.0)
        ->and([$definition->filter->categoryBits, $definition->filter->maskBits, $definition->filter->groupIndex])->toBe([-1, -1, 0])
        ->and($definition->isSensor)->toBeFalse()
        ->and($definition->invokeContactCreation)->toBeTrue()
        ->and($definition->updateBodyMass)->toBeTrue()
        ->and($definition->internalValue)->toBe(1152023);
});

it('creates each shape kind with the type Box3D reports and reads its geometry back', function (): void {
    $world = world();
    $body = dynamicBody($world);
    $ground = b3CreateBody($world, b3DefaultBodyDef());
    $definition = b3DefaultShapeDef();

    $sphere = b3CreateSphereShape($body, $definition, new b3Sphere(new b3Vec3(0.0, 1.0, 0.0), 0.5));
    $capsule = b3CreateCapsuleShape($body, $definition, new b3Capsule(new b3Vec3(), new b3Vec3(0.0, 1.0, 0.0), 0.25));
    $hull = b3CreateHullShape($body, $definition, b3MakeCubeHull(0.5));
    $transformed = b3CreateTransformedHullShape($body, $definition, b3MakeCubeHull(0.5), new b3Transform(new b3Vec3(2.0, 0.0, 0.0), b3Quat_identity()), new b3Vec3(1.0, 2.0, 1.0));
    $grid = b3CreateGridMesh(4, 4, 1.0, 2, false);
    $mesh_definition = b3DefaultShapeDef();
    $mesh_definition->materials = [b3DefaultSurfaceMaterial(), b3DefaultSurfaceMaterial()];
    $mesh_definition->materialCount = 2;
    $mesh = b3CreateMeshShape($ground, $mesh_definition, $grid, new b3Vec3(1.0, 1.0, 1.0));
    $height_field = b3CreateHeightFieldShape($ground, $definition, b3CreateGrid(4, 4, new b3Vec3(1.0, 1.0, 1.0), false));

    expect(b3Shape_GetType($sphere))->toBe(b3_sphereShape)
        ->and(b3Shape_GetType($capsule))->toBe(b3_capsuleShape)
        ->and(b3Shape_GetType($hull))->toBe(b3_hullShape)
        ->and(b3Shape_GetType($transformed))->toBe(b3_hullShape)
        ->and(b3Shape_GetType($mesh))->toBe(b3_meshShape)
        ->and(b3Shape_GetType($height_field))->toBe(b3_heightShape)
        ->and(b3Shape_GetSphere($sphere)->center->y)->toBe(1.0)
        ->and(b3Shape_GetCapsule($capsule)->radius)->toBe(0.25)
        ->and(b3Shape_GetHull($hull)->vertexCount)->toBe(8)
        ->and(b3Shape_GetMesh($mesh)->data)->toBeInstanceOf(b3MeshData::class)
        ->and(b3Shape_GetHeightField($height_field))->toBeInstanceOf(b3HeightFieldData::class)
        ->and(b3Shape_GetMeshMaterialCount($mesh))->toBe(2)
        ->and(B3_ID_EQUALS(b3Shape_GetBody($sphere), $body))->toBeTrue()
        ->and(b3Shape_GetWorld($sphere)->index1)->toBe($world->index1);

    b3DestroyShape($capsule, true);
    expect(b3Shape_IsValid($capsule))->toBeFalse()
        ->and(b3Shape_IsValid($sphere))->toBeTrue();
    b3DestroyWorld($world);
});

it('changes a shape to another geometry in place', function (): void {
    $world = world();
    $body = dynamicBody($world);
    $ground = b3CreateBody($world, b3DefaultBodyDef());
    $shape = sphereOn($body);
    $surface = b3CreateMeshShape($ground, b3DefaultShapeDef(), b3CreateGridMesh(2, 2, 1.0, 1, false), new b3Vec3(1.0, 1.0, 1.0));

    b3Shape_SetSphere($shape, new b3Sphere(new b3Vec3(), 0.75));
    $sphere_radius = b3Shape_GetSphere($shape)->radius;
    b3Shape_SetCapsule($shape, new b3Capsule(new b3Vec3(), new b3Vec3(1.0, 0.0, 0.0), 0.3));
    $capsule_type = b3Shape_GetType($shape);
    b3Shape_SetHull($shape, b3MakeCubeHull(0.25));
    $hull_type = b3Shape_GetType($shape);
    b3Shape_SetMesh($surface, b3CreateGridMesh(3, 3, 1.0, 1, false), new b3Vec3(2.0, 1.0, 2.0));

    expect($sphere_radius)->toBe(0.75)
        ->and($capsule_type)->toBe(b3_capsuleShape)
        ->and($hull_type)->toBe(b3_hullShape)
        ->and(b3Shape_GetMesh($surface)->scale->x)->toBe(2.0);
    b3DestroyWorld($world);
});

it('stores each shape setter and reads it back', function (string $setter, string $getter, mixed $value): void {
    $world = world();
    $shape = sphereOn(dynamicBody($world));

    $setter($shape, $value);

    expect($getter($shape))->toBe($value);
    b3DestroyWorld($world);
})->with([
    'user data' => ['b3Shape_SetUserData', 'b3Shape_GetUserData', 99],
    'friction' => ['b3Shape_SetFriction', 'b3Shape_GetFriction', 0.25],
    'restitution' => ['b3Shape_SetRestitution', 'b3Shape_GetRestitution', 0.5],
    'sensor events' => ['b3Shape_EnableSensorEvents', 'b3Shape_AreSensorEventsEnabled', true],
    'contact events' => ['b3Shape_EnableContactEvents', 'b3Shape_AreContactEventsEnabled', true],
    'pre-solve events' => ['b3Shape_EnablePreSolveEvents', 'b3Shape_ArePreSolveEventsEnabled', true],
    'hit events' => ['b3Shape_EnableHitEvents', 'b3Shape_AreHitEventsEnabled', true],
]);

it('sets the density, the surface material, the mesh materials, and the filter of a shape', function (): void {
    $world = world();
    $body = dynamicBody($world);
    $shape = sphereOn($body);
    $ground = b3CreateBody($world, b3DefaultBodyDef());
    $mesh_definition = b3DefaultShapeDef();
    $mesh_definition->materials = [b3DefaultSurfaceMaterial(), b3DefaultSurfaceMaterial()];
    $mesh_definition->materialCount = 2;
    $mesh = b3CreateMeshShape($ground, $mesh_definition, b3CreateGridMesh(2, 2, 1.0, 2, false), new b3Vec3(1.0, 1.0, 1.0));
    $before = b3Body_GetMass($body);

    b3Shape_SetDensity($shape, 2000.0, true);
    $material = b3DefaultSurfaceMaterial();
    $material->friction = 0.125;
    $material->userMaterialId = 7;
    b3Shape_SetSurfaceMaterial($shape, $material);
    b3Shape_SetMeshMaterial($mesh, $material, 1);
    b3Shape_SetFilter($shape, new b3Filter(2, 4, -1), true);
    $filter = b3Shape_GetFilter($shape);

    expect(b3Shape_GetDensity($shape))->toBe(2000.0)
        ->and(b3Body_GetMass($body))->toEqualWithDelta(2.0 * $before, 1e-3)
        ->and(b3Shape_GetSurfaceMaterial($shape)->userMaterialId)->toBe(7)
        ->and(b3Shape_GetMeshSurfaceMaterial($mesh, 1)->friction)->toBe(0.125)
        ->and([$filter->categoryBits, $filter->maskBits, $filter->groupIndex])->toBe([2, 4, -1]);
    b3DestroyWorld($world);
});

it('casts a ray at a shape, bounds it, measures its mass, and finds its closest point', function (): void {
    $world = world();
    $shape = sphereOn(dynamicBody($world), 1.0);

    $cast = b3Shape_RayCast($shape, new b3Vec3(-5.0, 0.0, 0.0), new b3Vec3(10.0, 0.0, 0.0));
    $bounds = b3Shape_GetAABB($shape);
    $mass = b3Shape_ComputeMassData($shape);
    $closest = b3Shape_GetClosestPoint($shape, new b3Vec3(3.0, 0.0, 0.0));

    expect($cast->hit)->toBeTrue()
        ->and($cast->fraction)->toEqualWithDelta(0.4, 1e-5)
        ->and($bounds->upperBound->x)->toBeGreaterThanOrEqual(1.0)
        ->and($mass->mass)->toEqualWithDelta(1000.0 * 4.0 / 3.0 * M_PI, 1.0)
        ->and($closest->x)->toEqualWithDelta(1.0, 1e-4);
    b3DestroyWorld($world);
});

it('reports the contacts and the sensor visitors of a shape after a step', function (): void {
    $world = world();
    $ground = b3CreateBody($world, b3DefaultBodyDef());
    $floor = b3CreateHullShape($ground, b3DefaultShapeDef(), b3MakeOffsetBoxHull(5.0, 0.5, 5.0, new b3Vec3(0.0, -0.5, 0.0)));
    $sensor_definition = b3DefaultShapeDef();
    $sensor_definition->isSensor = true;
    $sensor_definition->enableSensorEvents = true;
    $sensor = b3CreateSphereShape($ground, $sensor_definition, new b3Sphere(new b3Vec3(0.0, 0.5, 0.0), 2.0));
    $visitor_definition = b3DefaultShapeDef();
    $visitor_definition->enableSensorEvents = true;
    $ball = dynamicBody($world, new b3Vec3(0.0, 0.45, 0.0));
    $visitor = b3CreateSphereShape($ball, $visitor_definition, new b3Sphere(new b3Vec3(), 0.5));
    b3World_Step($world, 1.0 / 60.0, 4);
    b3World_Step($world, 1.0 / 60.0, 4);

    $contacts = null;
    $visitors = null;
    $contact_count = b3Shape_GetContactData($floor, $contacts, b3Shape_GetContactCapacity($floor));
    $visitor_count = b3Shape_GetSensorData($sensor, $visitors, b3Shape_GetSensorCapacity($sensor));

    expect(b3Shape_IsSensor($sensor))->toBeTrue()
        ->and($contact_count)->toBe(1)
        ->and(b3Contact_IsValid($contacts[0]->contactId))->toBeTrue()
        ->and(b3Contact_GetData($contacts[0]->contactId)->manifoldCount)->toBe($contacts[0]->manifoldCount)
        ->and($visitor_count)->toBe(1)
        ->and(B3_ID_EQUALS($visitors[0], $visitor))->toBeTrue();
    b3DestroyWorld($world);
});

it('pushes a shape downwind', function (): void {
    $world = world();
    b3World_SetGravity($world, new b3Vec3());
    $body = dynamicBody($world);
    $shape = sphereOn($body);

    b3World_Step($world, 1.0 / 60.0, 4);
    b3Shape_ApplyWind($shape, new b3Vec3(20.0, 0.0, 0.0), 1.0, 0.0, true);
    b3World_Step($world, 1.0 / 60.0, 4);

    expect(b3Body_GetLinearVelocity($body)->x)->toBeGreaterThan(0.0);
    b3DestroyWorld($world);
});
