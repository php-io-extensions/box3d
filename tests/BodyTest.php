<?php

declare(strict_types=1);

function box3d_ground(b3WorldId $world): b3BodyId
{
    $ground = b3CreateBody($world, b3DefaultBodyDef());
    b3CreateHullShape($ground, b3DefaultShapeDef(), b3MakeOffsetBoxHull(20.0, 0.5, 20.0, new b3Vec3(0.0, -0.5, 0.0)));

    return $ground;
}

it('round-trips the default body definition', function (): void {
    $definition = b3DefaultBodyDef();

    expect($definition->type)->toBe(b3_staticBody)
        ->and([$definition->rotation->v->x, $definition->rotation->s])->toBe([0.0, 1.0])
        ->and($definition->gravityScale)->toBe(1.0)
        ->and($definition->sleepThreshold)->toBe((float) unpack('g', pack('g', 0.05))[1])
        ->and($definition->name)->toBeNull()
        ->and($definition->motionLocks)->toBeInstanceOf(b3MotionLocks::class)
        ->and($definition->enableSleep)->toBeTrue()
        ->and($definition->isAwake)->toBeTrue()
        ->and($definition->isBullet)->toBeFalse()
        ->and($definition->isEnabled)->toBeTrue()
        ->and($definition->allowFastRotation)->toBeFalse()
        ->and($definition->enableContactRecycling)->toBeTrue()
        ->and($definition->internalValue)->toBe(1152023);
});

it('stores each body setter and reads it back', function (string $setter, string $getter, mixed $value): void {
    $world = world();
    $body = dynamicBody($world);
    sphereOn($body);

    $setter($body, $value);

    expect($getter($body))->toBe($value);
    b3DestroyWorld($world);
})->with([
    'type' => ['b3Body_SetType', 'b3Body_GetType', b3_kinematicBody],
    'name' => ['b3Body_SetName', 'b3Body_GetName', 'crate'],
    'user data' => ['b3Body_SetUserData', 'b3Body_GetUserData', 1234],
    'linear damping' => ['b3Body_SetLinearDamping', 'b3Body_GetLinearDamping', 0.5],
    'angular damping' => ['b3Body_SetAngularDamping', 'b3Body_GetAngularDamping', 0.25],
    'gravity scale' => ['b3Body_SetGravityScale', 'b3Body_GetGravityScale', 2.0],
    'awake' => ['b3Body_SetAwake', 'b3Body_IsAwake', false],
    'sleep' => ['b3Body_EnableSleep', 'b3Body_IsSleepEnabled', false],
    'sleep threshold' => ['b3Body_SetSleepThreshold', 'b3Body_GetSleepThreshold', 0.5],
    'bullet' => ['b3Body_SetBullet', 'b3Body_IsBullet', true],
    'contact recycling' => ['b3Body_EnableContactRecycling', 'b3Body_IsContactRecyclingEnabled', false],
]);

it('clears a body name to an empty string with null, as Box3D zeroes it', function (): void {
    $world = world();
    $body = dynamicBody($world);
    b3Body_SetName($body, 'crate');
    b3Body_SetName($body, null);

    expect(b3Body_GetName($body))->toBe('');
    b3DestroyWorld($world);
});

it('moves, spins, and converts points and vectors between body and world', function (): void {
    $world = world();
    $body = dynamicBody($world);
    sphereOn($body);
    $quarter = b3MakeQuatFromAxisAngle(new b3Vec3(0.0, 1.0, 0.0), M_PI / 2);

    b3Body_SetTransform($body, new b3Vec3(1.0, 2.0, 3.0), $quarter);
    b3Body_SetLinearVelocity($body, new b3Vec3(1.0, 0.0, 0.0));
    b3Body_SetAngularVelocity($body, new b3Vec3(0.0, 2.0, 0.0));

    $position = b3Body_GetPosition($body);
    $world_point = b3Body_GetWorldPoint($body, new b3Vec3(1.0, 0.0, 0.0));
    $local_point = b3Body_GetLocalPoint($body, $world_point);
    $world_vector = b3Body_GetWorldVector($body, new b3Vec3(1.0, 0.0, 0.0));
    $local_vector = b3Body_GetLocalVector($body, $world_vector);

    expect([$position->x, $position->y, $position->z])->toBe([1.0, 2.0, 3.0])
        ->and(b3Body_GetRotation($body)->s)->toEqualWithDelta($quarter->s, 1e-6)
        ->and(b3Body_GetTransform($body)->p->y)->toBe(2.0)
        ->and($local_point->x)->toEqualWithDelta(1.0, 1e-5)
        ->and($world_vector->z)->toEqualWithDelta(-1.0, 1e-5)
        ->and($local_vector->x)->toEqualWithDelta(1.0, 1e-5)
        ->and(b3Body_GetLinearVelocity($body)->x)->toBe(1.0)
        ->and(b3Body_GetAngularVelocity($body)->y)->toBe(2.0)
        ->and(b3Body_GetLocalPointVelocity($body, new b3Vec3())->x)->toEqualWithDelta(1.0, 1e-5)
        ->and(b3Body_GetWorldPointVelocity($body, $position)->x)->toEqualWithDelta(1.0, 1e-5);

    b3DestroyWorld($world);
});

it('applies forces, torques, and impulses that change the velocity after a step', function (string $call): void {
    $world = world();
    b3World_SetGravity($world, new b3Vec3());
    $body = dynamicBody($world);
    sphereOn($body);
    $at = b3Body_GetWorldCenterOfMass($body);
    $push = new b3Vec3(100.0, 0.0, 0.0);
    $twist = new b3Vec3(0.0, 100.0, 0.0);

    match ($call) {
        'b3Body_ApplyForce' => b3Body_ApplyForce($body, $push, $at, true),
        'b3Body_ApplyForceToCenter' => b3Body_ApplyForceToCenter($body, $push, true),
        'b3Body_ApplyLinearImpulse' => b3Body_ApplyLinearImpulse($body, $push, $at, true),
        'b3Body_ApplyLinearImpulseToCenter' => b3Body_ApplyLinearImpulseToCenter($body, $push, true),
        'b3Body_ApplyTorque' => b3Body_ApplyTorque($body, $twist, true),
        'b3Body_ApplyAngularImpulse' => b3Body_ApplyAngularImpulse($body, $twist, true),
    };
    b3World_Step($world, 1.0 / 60.0, 4);

    $moved = b3Length(b3Body_GetLinearVelocity($body)) + b3Length(b3Body_GetAngularVelocity($body));
    expect($moved)->toBeGreaterThan(0.0);
    b3DestroyWorld($world);
})->with(['b3Body_ApplyForce', 'b3Body_ApplyForceToCenter', 'b3Body_ApplyLinearImpulse', 'b3Body_ApplyLinearImpulseToCenter', 'b3Body_ApplyTorque', 'b3Body_ApplyAngularImpulse']);

it('drives a kinematic body to its target transform', function (): void {
    $world = world();
    $definition = b3DefaultBodyDef();
    $definition->type = b3_kinematicBody;
    $body = b3CreateBody($world, $definition);
    sphereOn($body);

    b3Body_SetTargetTransform($body, new b3Transform(new b3Vec3(1.0, 0.0, 0.0), b3Quat_identity()), 1.0 / 60.0, true);

    expect(b3Body_GetLinearVelocity($body)->x)->toEqualWithDelta(60.0, 1e-3);
    b3DestroyWorld($world);
});

it('reads the mass and inertia of a sphere and sets them by hand', function (): void {
    $world = world();
    $body = dynamicBody($world);
    sphereOn($body);
    $mass = b3Body_GetMass($body);

    expect($mass)->toBeGreaterThan(0.0)
        ->and(b3Body_GetInverseMass($body))->toEqualWithDelta(1.0 / $mass, 1e-6)
        ->and(b3Body_GetLocalRotationalInertia($body)->cx->x)->toBeGreaterThan(0.0)
        ->and(b3Body_GetWorldInverseRotationalInertia($body)->cx->x)->toBeGreaterThan(0.0)
        ->and(b3Body_GetLocalCenterOfMass($body)->x)->toBe(0.0)
        ->and(b3Body_GetMassData($body)->mass)->toBe($mass);

    $data = b3Body_GetMassData($body);
    $data->mass = 3.0;
    $data->center = new b3Vec3(0.5, 0.0, 0.0);
    b3Body_SetMassData($body, $data);

    expect(b3Body_GetMass($body))->toBe(3.0)
        ->and(b3Body_GetWorldCenterOfMass($body)->x)->toBe(0.5);

    b3Body_ApplyMassFromShapes($body);
    expect(b3Body_GetMass($body))->toBe($mass);
    b3DestroyWorld($world);
});

it('disables, enables, locks, and turns on hit events for a body', function (): void {
    $world = world();
    $body = dynamicBody($world);
    sphereOn($body);

    b3Body_Disable($body);
    $disabled = b3Body_IsEnabled($body);
    b3Body_Enable($body);
    b3Body_SetMotionLocks($body, new b3MotionLocks(linearX: true, angularZ: true));
    b3Body_EnableHitEvents($body, true);
    $locks = b3Body_GetMotionLocks($body);

    expect($disabled)->toBeFalse()
        ->and(b3Body_IsEnabled($body))->toBeTrue()
        ->and([$locks->linearX, $locks->linearY, $locks->angularZ])->toBe([true, false, true])
        ->and(b3Body_GetWorld($body)->index1)->toBe($world->index1);

    b3DestroyWorld($world);
});

it('returns the shapes, joints, and contacts attached to a body', function (): void {
    $world = world();
    box3d_ground($world);
    $body = dynamicBody($world, new b3Vec3(0.0, 0.45, 0.0));
    $shape = sphereOn($body);
    $other = dynamicBody($world, new b3Vec3(3.0, 0.45, 0.0));
    sphereOn($other);
    $definition = b3DefaultDistanceJointDef();
    $definition->base->bodyIdA = $body;
    $definition->base->bodyIdB = $other;
    $joint = b3CreateDistanceJoint($world, $definition);
    b3World_Step($world, 1.0 / 60.0, 4);

    $shapes = null;
    $joints = null;
    $contacts = null;
    $shape_count = b3Body_GetShapes($body, $shapes, b3Body_GetShapeCount($body));
    $joint_count = b3Body_GetJoints($body, $joints, b3Body_GetJointCount($body));
    $contact_count = b3Body_GetContactData($body, $contacts, b3Body_GetContactCapacity($body));

    expect($shape_count)->toBe(1)
        ->and(B3_ID_EQUALS($shapes[0], $shape))->toBeTrue()
        ->and($joint_count)->toBe(1)
        ->and(B3_ID_EQUALS($joints[0], $joint))->toBeTrue()
        ->and($contact_count)->toBe(1)
        ->and($contacts[0])->toBeInstanceOf(b3ContactData::class);

    b3DestroyBody($other);
    expect(b3Body_IsValid($other))->toBeFalse()
        ->and(b3Body_GetJointCount($body))->toBe(0);
    b3DestroyWorld($world);
});

it('measures, casts against, overlaps, and collides a mover with one body', function (): void {
    $world = world();
    $body = dynamicBody($world);
    sphereOn($body, 1.0);
    $transform = b3Body_GetTransform($body);
    $filter = b3DefaultQueryFilter();
    $probe = new b3ShapeProxy([new b3Vec3()], 1, 0.25);

    $bounds = b3Body_ComputeAABB($body);
    $closest = new b3Vec3();
    $distance = b3Body_GetClosestPoint($body, $closest, new b3Vec3(3.0, 0.0, 0.0));
    $ray = b3Body_CastRay($body, new b3Vec3(-5.0, 0.0, 0.0), new b3Vec3(10.0, 0.0, 0.0), $filter, 1.0, $transform);
    $cast = b3Body_CastShape($body, new b3Vec3(-5.0, 0.0, 0.0), $probe, new b3Vec3(10.0, 0.0, 0.0), $filter, 1.0, false, $transform);
    $overlaps = b3Body_OverlapShape($body, new b3Vec3(0.5, 0.0, 0.0), $probe, $filter, $transform);
    $planes = null;
    $plane_count = b3Body_CollideMover($body, $planes, 8, new b3Vec3(), new b3Capsule(new b3Vec3(0.5, 0.0, 0.0), new b3Vec3(0.5, 1.0, 0.0), 0.25), $filter, $transform);

    // A shape's bounds carry Box3D's speculative distance of 0.02 meters past the sphere.
    expect($bounds->upperBound->x)->toEqualWithDelta(1.02, 1e-5)
        // b3Body_GetClosestPoint measures without radii: a sphere is its center.
        ->and($distance)->toEqualWithDelta(3.0, 1e-5)
        ->and($closest->x)->toEqualWithDelta(0.0, 1e-5)
        ->and($ray->hit)->toBeTrue()
        ->and($ray->fraction)->toEqualWithDelta(0.4, 1e-5)
        ->and($cast->hit)->toBeTrue()
        ->and($overlaps)->toBeTrue()
        ->and($plane_count)->toBeGreaterThan(0)
        ->and($planes[0])->toBeInstanceOf(b3BodyPlaneResult::class);

    b3DestroyWorld($world);
});
