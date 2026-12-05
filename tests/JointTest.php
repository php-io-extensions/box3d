<?php

declare(strict_types=1);

/**
 * A world with two dynamic spheres two meters apart on x and a joint of $type between them.
 *
 * @return array{b3WorldId, b3JointId, b3BodyId, b3BodyId}
 */
function box3d_joint(string $type): array
{
    $world = world();
    b3World_SetGravity($world, new b3Vec3());
    $a = dynamicBody($world, new b3Vec3(-1.0, 0.0, 0.0));
    $b = dynamicBody($world, new b3Vec3(1.0, 0.0, 0.0));
    sphereOn($a);
    sphereOn($b);

    [$default, $create] = [
        'Distance' => ['b3DefaultDistanceJointDef', 'b3CreateDistanceJoint'],
        'Filter' => ['b3DefaultFilterJointDef', 'b3CreateFilterJoint'],
        'Motor' => ['b3DefaultMotorJointDef', 'b3CreateMotorJoint'],
        'Parallel' => ['b3DefaultParallelJointDef', 'b3CreateParallelJoint'],
        'Prismatic' => ['b3DefaultPrismaticJointDef', 'b3CreatePrismaticJoint'],
        'Revolute' => ['b3DefaultRevoluteJointDef', 'b3CreateRevoluteJoint'],
        'Spherical' => ['b3DefaultSphericalJointDef', 'b3CreateSphericalJoint'],
        'Weld' => ['b3DefaultWeldJointDef', 'b3CreateWeldJoint'],
        'Wheel' => ['b3DefaultWheelJointDef', 'b3CreateWheelJoint'],
    ][$type];
    $definition = $default();
    $definition->base->bodyIdA = $a;
    $definition->base->bodyIdB = $b;
    $definition->base->localFrameA = new b3Transform(new b3Vec3(1.0, 0.0, 0.0), b3Quat_identity());
    $definition->base->localFrameB = new b3Transform(new b3Vec3(-1.0, 0.0, 0.0), b3Quat_identity());
    $joint = $create($world, $definition);

    return [$world, $joint, $a, $b];
}

it('creates each joint type with the type Box3D reports', function (string $type, int $expected): void {
    [$world, $joint, $a, $b] = box3d_joint($type);

    expect(b3Joint_IsValid($joint))->toBeTrue()
        ->and(b3Joint_GetType($joint))->toBe($expected)
        ->and(B3_ID_EQUALS(b3Joint_GetBodyA($joint), $a))->toBeTrue()
        ->and(B3_ID_EQUALS(b3Joint_GetBodyB($joint), $b))->toBeTrue()
        ->and(b3Joint_GetWorld($joint)->index1)->toBe($world->index1);

    b3DestroyJoint($joint, true);
    expect(b3Joint_IsValid($joint))->toBeFalse();
    b3DestroyWorld($world);
})->with([
    'distance' => ['Distance', b3_distanceJoint],
    'filter' => ['Filter', b3_filterJoint],
    'motor' => ['Motor', b3_motorJoint],
    'parallel' => ['Parallel', b3_parallelJoint],
    'prismatic' => ['Prismatic', b3_prismaticJoint],
    'revolute' => ['Revolute', b3_revoluteJoint],
    'spherical' => ['Spherical', b3_sphericalJoint],
    'weld' => ['Weld', b3_weldJoint],
    'wheel' => ['Wheel', b3_wheelJoint],
]);

it('stores the joint setters every type shares and reads them back', function (): void {
    [$world, $joint] = box3d_joint('Revolute');
    $frame = new b3Transform(new b3Vec3(0.5, 0.0, 0.0), b3Quat_identity());

    b3Joint_SetLocalFrameA($joint, $frame);
    b3Joint_SetLocalFrameB($joint, $frame);
    b3Joint_SetCollideConnected($joint, true);
    b3Joint_SetUserData($joint, 42);
    b3Joint_SetConstraintTuning($joint, 45.0, 3.0);
    b3Joint_SetForceThreshold($joint, 500.0);
    b3Joint_SetTorqueThreshold($joint, 250.0);
    b3Joint_WakeBodies($joint);
    $hertz = 0.0;
    $damping = 0.0;
    b3Joint_GetConstraintTuning($joint, $hertz, $damping);

    expect(b3Joint_GetLocalFrameA($joint)->p->x)->toBe(0.5)
        ->and(b3Joint_GetLocalFrameB($joint)->p->x)->toBe(0.5)
        ->and(b3Joint_GetCollideConnected($joint))->toBeTrue()
        ->and(b3Joint_GetUserData($joint))->toBe(42)
        ->and([$hertz, $damping])->toBe([45.0, 3.0])
        ->and(b3Joint_GetForceThreshold($joint))->toBe(500.0)
        ->and(b3Joint_GetTorqueThreshold($joint))->toBe(250.0);

    b3DestroyWorld($world);
});

it('stores each joint setter and reads it back', function (string $type, string $setter, string $getter, mixed $value): void {
    [$world, $joint] = box3d_joint($type);

    $setter($joint, $value);
    $read = $getter($joint);

    if ($value instanceof b3Vec3) {
        expect([$read->x, $read->y, $read->z])->toBe([$value->x, $value->y, $value->z]);
    } elseif ($value instanceof b3Quat) {
        expect([$read->v->x, $read->v->y, $read->v->z, $read->s])->toBe([$value->v->x, $value->v->y, $value->v->z, $value->s]);
    } else {
        expect($read)->toBe($value);
    }
    b3DestroyWorld($world);
})->with([
    ['Parallel', 'b3ParallelJoint_SetSpringHertz', 'b3ParallelJoint_GetSpringHertz', 4.0],
    ['Parallel', 'b3ParallelJoint_SetSpringDampingRatio', 'b3ParallelJoint_GetSpringDampingRatio', 0.5],
    ['Parallel', 'b3ParallelJoint_SetMaxTorque', 'b3ParallelJoint_GetMaxTorque', 20.0],
    ['Distance', 'b3DistanceJoint_SetLength', 'b3DistanceJoint_GetLength', 1.5],
    ['Distance', 'b3DistanceJoint_EnableSpring', 'b3DistanceJoint_IsSpringEnabled', true],
    ['Distance', 'b3DistanceJoint_SetSpringHertz', 'b3DistanceJoint_GetSpringHertz', 4.0],
    ['Distance', 'b3DistanceJoint_SetSpringDampingRatio', 'b3DistanceJoint_GetSpringDampingRatio', 0.5],
    ['Distance', 'b3DistanceJoint_EnableLimit', 'b3DistanceJoint_IsLimitEnabled', true],
    ['Distance', 'b3DistanceJoint_EnableMotor', 'b3DistanceJoint_IsMotorEnabled', true],
    ['Distance', 'b3DistanceJoint_SetMotorSpeed', 'b3DistanceJoint_GetMotorSpeed', 2.0],
    ['Distance', 'b3DistanceJoint_SetMaxMotorForce', 'b3DistanceJoint_GetMaxMotorForce', 30.0],
    ['Motor', 'b3MotorJoint_SetLinearVelocity', 'b3MotorJoint_GetLinearVelocity', new b3Vec3(1.0, 2.0, 3.0)],
    ['Motor', 'b3MotorJoint_SetAngularVelocity', 'b3MotorJoint_GetAngularVelocity', new b3Vec3(0.0, 1.0, 0.0)],
    ['Motor', 'b3MotorJoint_SetMaxVelocityForce', 'b3MotorJoint_GetMaxVelocityForce', 10.0],
    ['Motor', 'b3MotorJoint_SetMaxVelocityTorque', 'b3MotorJoint_GetMaxVelocityTorque', 11.0],
    ['Motor', 'b3MotorJoint_SetLinearHertz', 'b3MotorJoint_GetLinearHertz', 4.0],
    ['Motor', 'b3MotorJoint_SetLinearDampingRatio', 'b3MotorJoint_GetLinearDampingRatio', 0.5],
    ['Motor', 'b3MotorJoint_SetAngularHertz', 'b3MotorJoint_GetAngularHertz', 5.0],
    ['Motor', 'b3MotorJoint_SetAngularDampingRatio', 'b3MotorJoint_GetAngularDampingRatio', 0.25],
    ['Motor', 'b3MotorJoint_SetMaxSpringForce', 'b3MotorJoint_GetMaxSpringForce', 12.0],
    ['Motor', 'b3MotorJoint_SetMaxSpringTorque', 'b3MotorJoint_GetMaxSpringTorque', 13.0],
    ['Prismatic', 'b3PrismaticJoint_EnableSpring', 'b3PrismaticJoint_IsSpringEnabled', true],
    ['Prismatic', 'b3PrismaticJoint_SetSpringHertz', 'b3PrismaticJoint_GetSpringHertz', 4.0],
    ['Prismatic', 'b3PrismaticJoint_SetSpringDampingRatio', 'b3PrismaticJoint_GetSpringDampingRatio', 0.5],
    ['Prismatic', 'b3PrismaticJoint_SetTargetTranslation', 'b3PrismaticJoint_GetTargetTranslation', 0.25],
    ['Prismatic', 'b3PrismaticJoint_EnableLimit', 'b3PrismaticJoint_IsLimitEnabled', true],
    ['Prismatic', 'b3PrismaticJoint_EnableMotor', 'b3PrismaticJoint_IsMotorEnabled', true],
    ['Prismatic', 'b3PrismaticJoint_SetMotorSpeed', 'b3PrismaticJoint_GetMotorSpeed', 2.0],
    ['Prismatic', 'b3PrismaticJoint_SetMaxMotorForce', 'b3PrismaticJoint_GetMaxMotorForce', 30.0],
    ['Revolute', 'b3RevoluteJoint_EnableSpring', 'b3RevoluteJoint_IsSpringEnabled', true],
    ['Revolute', 'b3RevoluteJoint_SetSpringHertz', 'b3RevoluteJoint_GetSpringHertz', 4.0],
    ['Revolute', 'b3RevoluteJoint_SetSpringDampingRatio', 'b3RevoluteJoint_GetSpringDampingRatio', 0.5],
    ['Revolute', 'b3RevoluteJoint_SetTargetAngle', 'b3RevoluteJoint_GetTargetAngle', 0.5],
    ['Revolute', 'b3RevoluteJoint_EnableLimit', 'b3RevoluteJoint_IsLimitEnabled', true],
    ['Revolute', 'b3RevoluteJoint_EnableMotor', 'b3RevoluteJoint_IsMotorEnabled', true],
    ['Revolute', 'b3RevoluteJoint_SetMotorSpeed', 'b3RevoluteJoint_GetMotorSpeed', 2.0],
    ['Revolute', 'b3RevoluteJoint_SetMaxMotorTorque', 'b3RevoluteJoint_GetMaxMotorTorque', 30.0],
    ['Spherical', 'b3SphericalJoint_EnableConeLimit', 'b3SphericalJoint_IsConeLimitEnabled', true],
    ['Spherical', 'b3SphericalJoint_SetConeLimit', 'b3SphericalJoint_GetConeLimit', 0.5],
    ['Spherical', 'b3SphericalJoint_EnableTwistLimit', 'b3SphericalJoint_IsTwistLimitEnabled', true],
    ['Spherical', 'b3SphericalJoint_EnableSpring', 'b3SphericalJoint_IsSpringEnabled', true],
    ['Spherical', 'b3SphericalJoint_SetSpringHertz', 'b3SphericalJoint_GetSpringHertz', 4.0],
    ['Spherical', 'b3SphericalJoint_SetSpringDampingRatio', 'b3SphericalJoint_GetSpringDampingRatio', 0.5],
    ['Spherical', 'b3SphericalJoint_SetTargetRotation', 'b3SphericalJoint_GetTargetRotation', new b3Quat(new b3Vec3(0.0, 0.0, 0.0), 1.0)],
    ['Spherical', 'b3SphericalJoint_EnableMotor', 'b3SphericalJoint_IsMotorEnabled', true],
    ['Spherical', 'b3SphericalJoint_SetMotorVelocity', 'b3SphericalJoint_GetMotorVelocity', new b3Vec3(0.0, 1.0, 0.0)],
    ['Spherical', 'b3SphericalJoint_SetMaxMotorTorque', 'b3SphericalJoint_GetMaxMotorTorque', 30.0],
    ['Weld', 'b3WeldJoint_SetLinearHertz', 'b3WeldJoint_GetLinearHertz', 4.0],
    ['Weld', 'b3WeldJoint_SetLinearDampingRatio', 'b3WeldJoint_GetLinearDampingRatio', 0.5],
    ['Weld', 'b3WeldJoint_SetAngularHertz', 'b3WeldJoint_GetAngularHertz', 5.0],
    ['Weld', 'b3WeldJoint_SetAngularDampingRatio', 'b3WeldJoint_GetAngularDampingRatio', 0.25],
    ['Wheel', 'b3WheelJoint_EnableSuspension', 'b3WheelJoint_IsSuspensionEnabled', false],
    ['Wheel', 'b3WheelJoint_SetSuspensionHertz', 'b3WheelJoint_GetSuspensionHertz', 4.0],
    ['Wheel', 'b3WheelJoint_SetSuspensionDampingRatio', 'b3WheelJoint_GetSuspensionDampingRatio', 0.5],
    ['Wheel', 'b3WheelJoint_EnableSuspensionLimit', 'b3WheelJoint_IsSuspensionLimitEnabled', true],
    ['Wheel', 'b3WheelJoint_EnableSpinMotor', 'b3WheelJoint_IsSpinMotorEnabled', true],
    ['Wheel', 'b3WheelJoint_SetSpinMotorSpeed', 'b3WheelJoint_GetSpinMotorSpeed', 2.0],
    ['Wheel', 'b3WheelJoint_SetMaxSpinTorque', 'b3WheelJoint_GetMaxSpinTorque', 30.0],
    ['Wheel', 'b3WheelJoint_EnableSteering', 'b3WheelJoint_IsSteeringEnabled', true],
    ['Wheel', 'b3WheelJoint_SetSteeringHertz', 'b3WheelJoint_GetSteeringHertz', 4.0],
    ['Wheel', 'b3WheelJoint_SetSteeringDampingRatio', 'b3WheelJoint_GetSteeringDampingRatio', 0.5],
    ['Wheel', 'b3WheelJoint_SetMaxSteeringTorque', 'b3WheelJoint_GetMaxSteeringTorque', 30.0],
    ['Wheel', 'b3WheelJoint_EnableSteeringLimit', 'b3WheelJoint_IsSteeringLimitEnabled', true],
    ['Wheel', 'b3WheelJoint_SetTargetSteeringAngle', 'b3WheelJoint_GetTargetSteeringAngle', 0.25],
]);

it('stores each two-value range and reads both ends back', function (): void {
    [$world, $distance] = box3d_joint('Distance');
    b3DistanceJoint_SetSpringForceRange($distance, -5.0, 6.0);
    b3DistanceJoint_SetLengthRange($distance, 1.0, 3.0);
    $lower = 0.0;
    $upper = 0.0;
    b3DistanceJoint_GetSpringForceRange($distance, $lower, $upper);

    expect([$lower, $upper])->toBe([-5.0, 6.0])
        ->and([b3DistanceJoint_GetMinLength($distance), b3DistanceJoint_GetMaxLength($distance)])->toBe([1.0, 3.0]);
    b3DestroyWorld($world);

    [$world, $prismatic] = box3d_joint('Prismatic');
    b3PrismaticJoint_SetLimits($prismatic, -0.5, 0.75);
    expect([b3PrismaticJoint_GetLowerLimit($prismatic), b3PrismaticJoint_GetUpperLimit($prismatic)])->toBe([-0.5, 0.75]);
    b3DestroyWorld($world);

    [$world, $revolute] = box3d_joint('Revolute');
    b3RevoluteJoint_SetLimits($revolute, -0.5, 0.75);
    expect([b3RevoluteJoint_GetLowerLimit($revolute), b3RevoluteJoint_GetUpperLimit($revolute)])->toBe([-0.5, 0.75]);
    b3DestroyWorld($world);

    [$world, $spherical] = box3d_joint('Spherical');
    b3SphericalJoint_SetTwistLimits($spherical, -0.5, 0.75);
    expect([b3SphericalJoint_GetLowerTwistLimit($spherical), b3SphericalJoint_GetUpperTwistLimit($spherical)])->toBe([-0.5, 0.75]);
    b3DestroyWorld($world);

    [$world, $wheel] = box3d_joint('Wheel');
    b3WheelJoint_SetSuspensionLimits($wheel, -0.5, 0.75);
    b3WheelJoint_SetSteeringLimits($wheel, -0.25, 0.5);
    expect([b3WheelJoint_GetLowerSuspensionLimit($wheel), b3WheelJoint_GetUpperSuspensionLimit($wheel)])->toBe([-0.5, 0.75])
        ->and([b3WheelJoint_GetLowerSteeringLimit($wheel), b3WheelJoint_GetUpperSteeringLimit($wheel)])->toBe([-0.25, 0.5]);
    b3DestroyWorld($world);
});

it('reads the measured state of each joint after a step', function (string $type, array $getters): void {
    [$world, $joint] = box3d_joint($type);
    b3World_Step($world, 1.0 / 60.0, 4);

    $types = [];
    foreach ($getters as $getter) {
        $types[$getter] = get_debug_type($getter($joint));
    }

    expect($types)->each->toBeIn(['float', b3Vec3::class]);
    b3DestroyWorld($world);
})->with([
    'joint' => ['Weld', ['b3Joint_GetConstraintForce', 'b3Joint_GetConstraintTorque', 'b3Joint_GetLinearSeparation', 'b3Joint_GetAngularSeparation']],
    'distance' => ['Distance', ['b3DistanceJoint_GetCurrentLength', 'b3DistanceJoint_GetMotorForce']],
    'prismatic' => ['Prismatic', ['b3PrismaticJoint_GetMotorForce', 'b3PrismaticJoint_GetTranslation', 'b3PrismaticJoint_GetSpeed']],
    'revolute' => ['Revolute', ['b3RevoluteJoint_GetAngle', 'b3RevoluteJoint_GetMotorTorque']],
    'spherical' => ['Spherical', ['b3SphericalJoint_GetConeAngle', 'b3SphericalJoint_GetTwistAngle', 'b3SphericalJoint_GetMotorTorque']],
    'wheel' => ['Wheel', ['b3WheelJoint_GetSpinSpeed', 'b3WheelJoint_GetSpinTorque', 'b3WheelJoint_GetSteeringAngle', 'b3WheelJoint_GetSteeringTorque']],
]);

it('holds two bodies at a distance joint length under a pull', function (): void {
    [$world, $joint, $a, $b] = box3d_joint('Distance');
    b3DistanceJoint_SetLength($joint, 2.0);
    b3Body_SetLinearVelocity($b, new b3Vec3(5.0, 0.0, 0.0));

    for ($step = 0; $step < 60; $step++) {
        b3World_Step($world, 1.0 / 60.0, 4);
    }

    // The length is between the anchors, one meter inside each body's center.
    $anchor_a = b3Body_GetWorldPoint($a, new b3Vec3(1.0, 0.0, 0.0));
    $anchor_b = b3Body_GetWorldPoint($b, new b3Vec3(-1.0, 0.0, 0.0));
    expect(b3DistanceJoint_GetCurrentLength($joint))->toEqualWithDelta(2.0, 0.01)
        ->and(b3Distance($anchor_a, $anchor_b))->toEqualWithDelta(2.0, 0.01);
    b3DestroyWorld($world);
});

it('keeps a welded pair at its relative pose under a push', function (): void {
    [$world, , $a, $b] = box3d_joint('Weld');
    b3Body_ApplyLinearImpulseToCenter($b, new b3Vec3(0.0, 5.0, 0.0), true);

    for ($step = 0; $step < 60; $step++) {
        b3World_Step($world, 1.0 / 60.0, 4);
    }

    $offset = b3Sub(b3Body_GetPosition($b), b3Body_GetPosition($a));
    expect($offset->x)->toEqualWithDelta(2.0, 0.01)
        ->and($offset->y)->toEqualWithDelta(0.0, 0.01);
    b3DestroyWorld($world);
});

it('turns a revolute motor at its speed', function (): void {
    [$world, $joint] = box3d_joint('Revolute');
    b3RevoluteJoint_EnableMotor($joint, true);
    b3RevoluteJoint_SetMaxMotorTorque($joint, 1000.0);
    b3RevoluteJoint_SetMotorSpeed($joint, 1.0);

    for ($step = 0; $step < 30; $step++) {
        b3World_Step($world, 1.0 / 60.0, 4);
    }

    expect(b3RevoluteJoint_GetAngle($joint))->toEqualWithDelta(0.5, 0.05);
    b3DestroyWorld($world);
});

it('stops two bodies a filter joint connects from colliding', function (): void {
    $world = world();
    b3World_SetGravity($world, new b3Vec3());
    $a = dynamicBody($world, new b3Vec3(-0.6, 0.0, 0.0));
    $b = dynamicBody($world, new b3Vec3(0.6, 0.0, 0.0));
    sphereOn($a);
    sphereOn($b);
    $definition = b3DefaultFilterJointDef();
    $definition->base->bodyIdA = $a;
    $definition->base->bodyIdB = $b;
    b3CreateFilterJoint($world, $definition);
    b3Body_SetLinearVelocity($a, new b3Vec3(1.0, 0.0, 0.0));
    b3Body_SetLinearVelocity($b, new b3Vec3(-1.0, 0.0, 0.0));

    for ($step = 0; $step < 60; $step++) {
        b3World_Step($world, 1.0 / 60.0, 4);
    }

    expect(b3Body_GetPosition($a)->x)->toBeGreaterThan(0.0)
        ->and(b3Body_GetPosition($b)->x)->toBeLessThan(0.0);
    b3DestroyWorld($world);
});
