<?php

declare(strict_types=1);

// Box3D main test/test_joint.c, JointTest. Box3D's user data is a pointer; ext-box3d carries it
// as an int, so the round trip uses one.

/** @return array{0: b3WorldId, 1: b3BodyId, 2: b3BodyId} world, ground, body */
function createJointFixture(): array
{
    $worldDef = b3DefaultWorldDef();
    $worldDef->gravity = b3Vec3_zero();
    $worldId = b3CreateWorld($worldDef);

    $groundId = b3CreateBody($worldId, b3DefaultBodyDef());

    $bodyDef = b3DefaultBodyDef();
    $bodyDef->type = b3_dynamicBody;
    $bodyDef->position = v3(0.0, 4.0, 0.0);
    $bodyId = b3CreateBody($worldId, $bodyDef);

    $shapeDef = b3DefaultShapeDef();
    $shapeDef->density = 1.0;
    b3CreateHullShape($bodyId, $shapeDef, b3MakeCubeHull(0.5));

    return [$worldId, $groundId, $bodyId];
}

function setCommonFrames(b3JointDef $base, b3BodyId $groundId, b3BodyId $bodyId): void
{
    $base->bodyIdA = $groundId;
    $base->bodyIdB = $bodyId;
    $base->localFrameA->p = v3(0.0, 4.0, 0.0);
    $base->localFrameB->p = v3(0.0, 0.0, 0.0);
}

function finishJoint(b3JointId $jointId, b3WorldId $worldId): void
{
    for ($i = 0; $i < 8; ++$i) {
        b3World_Step($worldId, 1.0 / 60.0, 4);
    }

    b3DestroyJoint($jointId, true);
    expect(b3Joint_IsValid($jointId))->toBeFalse();

    b3DestroyWorld($worldId);
}

function exerciseJointBase(b3JointId $jointId, b3WorldId $worldId, b3BodyId $bodyIdA, b3BodyId $bodyIdB, int $expectedType): void
{
    expect(b3Joint_IsValid($jointId))->toBeTrue()
        ->and(b3Joint_GetType($jointId))->toBe($expectedType)
        ->and(B3_ID_EQUALS(b3Joint_GetBodyA($jointId), $bodyIdA))->toBeTrue()
        ->and(B3_ID_EQUALS(b3Joint_GetBodyB($jointId), $bodyIdB))->toBeTrue();

    $gotWorld = b3Joint_GetWorld($jointId);
    expect($gotWorld->index1)->toBe($worldId->index1)
        ->and($gotWorld->generation)->toBe($worldId->generation);

    $originalA = b3Joint_GetLocalFrameA($jointId);
    $originalB = b3Joint_GetLocalFrameB($jointId);

    $frameA = new b3Transform(v3(0.1, 0.2, 0.3), b3Quat_identity());
    b3Joint_SetLocalFrameA($jointId, $frameA);
    expect(xyz(b3Joint_GetLocalFrameA($jointId)->p))->toBe(array_map(f32(...), xyz($frameA->p)));

    $frameB = new b3Transform(v3(-0.4, 0.5, -0.6), b3Quat_identity());
    b3Joint_SetLocalFrameB($jointId, $frameB);
    expect(xyz(b3Joint_GetLocalFrameB($jointId)->p))->toBe(array_map(f32(...), xyz($frameB->p)));

    b3Joint_SetCollideConnected($jointId, true);
    expect(b3Joint_GetCollideConnected($jointId))->toBeTrue();
    b3Joint_SetCollideConnected($jointId, false);
    expect(b3Joint_GetCollideConnected($jointId))->toBeFalse();

    b3Joint_SetUserData($jointId, 0x5EED);
    expect(b3Joint_GetUserData($jointId))->toBe(0x5EED);

    b3Joint_SetConstraintTuning($jointId, 90.0, 3.0);
    $hertz = 0.0;
    $dampingRatio = 0.0;
    b3Joint_GetConstraintTuning($jointId, $hertz, $dampingRatio);
    expect($hertz)->toBe(90.0)
        ->and($dampingRatio)->toBe(3.0);

    b3Joint_SetForceThreshold($jointId, 100.0);
    expect(b3Joint_GetForceThreshold($jointId))->toBe(100.0);

    b3Joint_SetTorqueThreshold($jointId, 200.0);
    expect(b3Joint_GetTorqueThreshold($jointId))->toBe(200.0);

    b3Joint_WakeBodies($jointId);

    b3Joint_GetConstraintForce($jointId);
    b3Joint_GetConstraintTorque($jointId);
    b3Joint_GetLinearSeparation($jointId);

    // Box3D asserts in the wheel joint's angular separation, which joint.c leaves unimplemented.
    if ($expectedType !== b3_wheelJoint) {
        b3Joint_GetAngularSeparation($jointId);
    }

    b3Joint_SetLocalFrameA($jointId, $originalA);
    b3Joint_SetLocalFrameB($jointId, $originalB);
}

/**
 * Each [setter, setter arguments, getter, expected] pair a test sets and reads back.
 *
 * @param  list<array{0: string, 1: list<mixed>, 2: string, 3: mixed}>  $pairs
 */
function expectRoundTrips(b3JointId $jointId, array $pairs): void
{
    foreach ($pairs as [$setter, $args, $getter, $expected]) {
        $setter($jointId, ...$args);
        expect($getter($jointId))->toBe($expected, "$setter / $getter");
    }
}

it('TestParallelJoint', function (): void {
    [$worldId, $groundId, $bodyId] = createJointFixture();

    $def = b3DefaultParallelJointDef();
    setCommonFrames($def->base, $groundId, $bodyId);
    $def->hertz = 2.0;
    $def->dampingRatio = 0.5;
    $def->maxTorque = 100.0;
    $jointId = b3CreateParallelJoint($worldId, $def);

    exerciseJointBase($jointId, $worldId, $groundId, $bodyId, b3_parallelJoint);

    expectRoundTrips($jointId, [
        ['b3ParallelJoint_SetSpringHertz', [5.0], 'b3ParallelJoint_GetSpringHertz', 5.0],
        ['b3ParallelJoint_SetSpringDampingRatio', [0.7], 'b3ParallelJoint_GetSpringDampingRatio', f32(0.7)],
        ['b3ParallelJoint_SetMaxTorque', [250.0], 'b3ParallelJoint_GetMaxTorque', 250.0],
    ]);

    finishJoint($jointId, $worldId);
});

it('TestDistanceJoint', function (): void {
    [$worldId, $groundId, $bodyId] = createJointFixture();

    $def = b3DefaultDistanceJointDef();
    setCommonFrames($def->base, $groundId, $bodyId);
    $def->length = 2.0;
    $jointId = b3CreateDistanceJoint($worldId, $def);

    exerciseJointBase($jointId, $worldId, $groundId, $bodyId, b3_distanceJoint);

    expectRoundTrips($jointId, [
        ['b3DistanceJoint_SetLength', [3.0], 'b3DistanceJoint_GetLength', 3.0],
        ['b3DistanceJoint_EnableSpring', [true], 'b3DistanceJoint_IsSpringEnabled', true],
    ]);

    b3DistanceJoint_SetSpringForceRange($jointId, -50.0, 75.0);
    $lowerForce = 0.0;
    $upperForce = 0.0;
    b3DistanceJoint_GetSpringForceRange($jointId, $lowerForce, $upperForce);
    expect([$lowerForce, $upperForce])->toBe([-50.0, 75.0]);

    expectRoundTrips($jointId, [
        ['b3DistanceJoint_SetSpringHertz', [4.0], 'b3DistanceJoint_GetSpringHertz', 4.0],
        ['b3DistanceJoint_SetSpringDampingRatio', [0.6], 'b3DistanceJoint_GetSpringDampingRatio', f32(0.6)],
        ['b3DistanceJoint_EnableLimit', [true], 'b3DistanceJoint_IsLimitEnabled', true],
    ]);

    b3DistanceJoint_SetLengthRange($jointId, 1.0, 5.0);
    expect(b3DistanceJoint_GetMinLength($jointId))->toBe(1.0)
        ->and(b3DistanceJoint_GetMaxLength($jointId))->toBe(5.0);

    b3DistanceJoint_GetCurrentLength($jointId);

    expectRoundTrips($jointId, [
        ['b3DistanceJoint_EnableMotor', [true], 'b3DistanceJoint_IsMotorEnabled', true],
        ['b3DistanceJoint_SetMotorSpeed', [1.5], 'b3DistanceJoint_GetMotorSpeed', 1.5],
        ['b3DistanceJoint_SetMaxMotorForce', [25.0], 'b3DistanceJoint_GetMaxMotorForce', 25.0],
    ]);

    b3DistanceJoint_GetMotorForce($jointId);

    finishJoint($jointId, $worldId);
});

it('TestFilterJoint', function (): void {
    [$worldId, $groundId, $bodyId] = createJointFixture();

    $def = b3DefaultFilterJointDef();
    $def->base->bodyIdA = $groundId;
    $def->base->bodyIdB = $bodyId;
    $jointId = b3CreateFilterJoint($worldId, $def);

    exerciseJointBase($jointId, $worldId, $groundId, $bodyId, b3_filterJoint);

    finishJoint($jointId, $worldId);
});

it('TestMotorJoint', function (): void {
    [$worldId, $groundId, $bodyId] = createJointFixture();

    $def = b3DefaultMotorJointDef();
    setCommonFrames($def->base, $groundId, $bodyId);
    $jointId = b3CreateMotorJoint($worldId, $def);

    exerciseJointBase($jointId, $worldId, $groundId, $bodyId, b3_motorJoint);

    b3MotorJoint_SetLinearVelocity($jointId, v3(1.0, 2.0, 3.0));
    expect(xyz(b3MotorJoint_GetLinearVelocity($jointId)))->toBe([1.0, 2.0, 3.0]);

    b3MotorJoint_SetAngularVelocity($jointId, v3(0.1, 0.2, 0.3));
    expect(xyz(b3MotorJoint_GetAngularVelocity($jointId)))->toBe([f32(0.1), f32(0.2), f32(0.3)]);

    expectRoundTrips($jointId, [
        ['b3MotorJoint_SetMaxVelocityForce', [500.0], 'b3MotorJoint_GetMaxVelocityForce', 500.0],
        ['b3MotorJoint_SetMaxVelocityTorque', [600.0], 'b3MotorJoint_GetMaxVelocityTorque', 600.0],
        ['b3MotorJoint_SetLinearHertz', [3.0], 'b3MotorJoint_GetLinearHertz', 3.0],
        ['b3MotorJoint_SetLinearDampingRatio', [0.8], 'b3MotorJoint_GetLinearDampingRatio', f32(0.8)],
        ['b3MotorJoint_SetAngularHertz', [4.0], 'b3MotorJoint_GetAngularHertz', 4.0],
        ['b3MotorJoint_SetAngularDampingRatio', [0.9], 'b3MotorJoint_GetAngularDampingRatio', f32(0.9)],
        ['b3MotorJoint_SetMaxSpringForce', [700.0], 'b3MotorJoint_GetMaxSpringForce', 700.0],
        ['b3MotorJoint_SetMaxSpringTorque', [800.0], 'b3MotorJoint_GetMaxSpringTorque', 800.0],
    ]);

    finishJoint($jointId, $worldId);
});

it('TestPrismaticJoint', function (): void {
    [$worldId, $groundId, $bodyId] = createJointFixture();

    $def = b3DefaultPrismaticJointDef();
    setCommonFrames($def->base, $groundId, $bodyId);
    $jointId = b3CreatePrismaticJoint($worldId, $def);

    exerciseJointBase($jointId, $worldId, $groundId, $bodyId, b3_prismaticJoint);

    expectRoundTrips($jointId, [
        ['b3PrismaticJoint_EnableSpring', [true], 'b3PrismaticJoint_IsSpringEnabled', true],
        ['b3PrismaticJoint_SetSpringHertz', [5.0], 'b3PrismaticJoint_GetSpringHertz', 5.0],
        ['b3PrismaticJoint_SetSpringDampingRatio', [0.5], 'b3PrismaticJoint_GetSpringDampingRatio', 0.5],
        ['b3PrismaticJoint_SetTargetTranslation', [1.0], 'b3PrismaticJoint_GetTargetTranslation', 1.0],
        ['b3PrismaticJoint_EnableLimit', [true], 'b3PrismaticJoint_IsLimitEnabled', true],
    ]);

    b3PrismaticJoint_SetLimits($jointId, -2.0, 2.0);
    expect(b3PrismaticJoint_GetLowerLimit($jointId))->toBe(-2.0)
        ->and(b3PrismaticJoint_GetUpperLimit($jointId))->toBe(2.0);

    expectRoundTrips($jointId, [
        ['b3PrismaticJoint_EnableMotor', [true], 'b3PrismaticJoint_IsMotorEnabled', true],
        ['b3PrismaticJoint_SetMotorSpeed', [1.5], 'b3PrismaticJoint_GetMotorSpeed', 1.5],
        ['b3PrismaticJoint_SetMaxMotorForce', [30.0], 'b3PrismaticJoint_GetMaxMotorForce', 30.0],
    ]);

    b3PrismaticJoint_GetMotorForce($jointId);
    b3PrismaticJoint_GetTranslation($jointId);
    b3PrismaticJoint_GetSpeed($jointId);

    finishJoint($jointId, $worldId);
});

it('TestRevoluteJoint', function (): void {
    [$worldId, $groundId, $bodyId] = createJointFixture();

    $def = b3DefaultRevoluteJointDef();
    setCommonFrames($def->base, $groundId, $bodyId);
    $jointId = b3CreateRevoluteJoint($worldId, $def);

    exerciseJointBase($jointId, $worldId, $groundId, $bodyId, b3_revoluteJoint);

    expectRoundTrips($jointId, [
        ['b3RevoluteJoint_EnableSpring', [true], 'b3RevoluteJoint_IsSpringEnabled', true],
        ['b3RevoluteJoint_SetSpringHertz', [5.0], 'b3RevoluteJoint_GetSpringHertz', 5.0],
        ['b3RevoluteJoint_SetSpringDampingRatio', [0.5], 'b3RevoluteJoint_GetSpringDampingRatio', 0.5],
        ['b3RevoluteJoint_SetTargetAngle', [0.5], 'b3RevoluteJoint_GetTargetAngle', 0.5],
    ]);

    b3RevoluteJoint_GetAngle($jointId);

    b3RevoluteJoint_EnableLimit($jointId, true);
    expect(b3RevoluteJoint_IsLimitEnabled($jointId))->toBeTrue();

    b3RevoluteJoint_SetLimits($jointId, -1.0, 1.0);
    expect(b3RevoluteJoint_GetLowerLimit($jointId))->toBe(-1.0)
        ->and(b3RevoluteJoint_GetUpperLimit($jointId))->toBe(1.0);

    expectRoundTrips($jointId, [
        ['b3RevoluteJoint_EnableMotor', [true], 'b3RevoluteJoint_IsMotorEnabled', true],
        ['b3RevoluteJoint_SetMotorSpeed', [2.0], 'b3RevoluteJoint_GetMotorSpeed', 2.0],
        ['b3RevoluteJoint_SetMaxMotorTorque', [40.0], 'b3RevoluteJoint_GetMaxMotorTorque', 40.0],
    ]);

    b3RevoluteJoint_GetMotorTorque($jointId);

    finishJoint($jointId, $worldId);
});

it('TestSphericalJoint', function (): void {
    [$worldId, $groundId, $bodyId] = createJointFixture();

    $def = b3DefaultSphericalJointDef();
    setCommonFrames($def->base, $groundId, $bodyId);
    $jointId = b3CreateSphericalJoint($worldId, $def);

    exerciseJointBase($jointId, $worldId, $groundId, $bodyId, b3_sphericalJoint);

    expectRoundTrips($jointId, [
        ['b3SphericalJoint_EnableConeLimit', [true], 'b3SphericalJoint_IsConeLimitEnabled', true],
        ['b3SphericalJoint_SetConeLimit', [0.5], 'b3SphericalJoint_GetConeLimit', 0.5],
    ]);

    b3SphericalJoint_GetConeAngle($jointId);

    b3SphericalJoint_EnableTwistLimit($jointId, true);
    expect(b3SphericalJoint_IsTwistLimitEnabled($jointId))->toBeTrue();

    b3SphericalJoint_SetTwistLimits($jointId, -0.5, 0.5);
    expect(b3SphericalJoint_GetLowerTwistLimit($jointId))->toBe(-0.5)
        ->and(b3SphericalJoint_GetUpperTwistLimit($jointId))->toBe(0.5);

    b3SphericalJoint_GetTwistAngle($jointId);

    expectRoundTrips($jointId, [
        ['b3SphericalJoint_EnableSpring', [true], 'b3SphericalJoint_IsSpringEnabled', true],
        ['b3SphericalJoint_SetSpringHertz', [5.0], 'b3SphericalJoint_GetSpringHertz', 5.0],
        ['b3SphericalJoint_SetSpringDampingRatio', [0.5], 'b3SphericalJoint_GetSpringDampingRatio', 0.5],
    ]);

    $targetRotation = new b3Quat(v3(0.0, 0.0, 0.7071068), 0.7071068);
    b3SphericalJoint_SetTargetRotation($jointId, $targetRotation);
    $gotRotation = b3SphericalJoint_GetTargetRotation($jointId);
    expect([...xyz($gotRotation->v), $gotRotation->s])->toEqualWithDelta([0.0, 0.0, 0.7071068, 0.7071068], 1.0e-5);

    b3SphericalJoint_EnableMotor($jointId, true);
    expect(b3SphericalJoint_IsMotorEnabled($jointId))->toBeTrue();

    b3SphericalJoint_SetMotorVelocity($jointId, v3(0.1, 0.2, 0.3));
    expect(xyz(b3SphericalJoint_GetMotorVelocity($jointId)))->toBe([f32(0.1), f32(0.2), f32(0.3)]);

    b3SphericalJoint_SetMaxMotorTorque($jointId, 50.0);
    expect(b3SphericalJoint_GetMaxMotorTorque($jointId))->toBe(50.0);

    b3SphericalJoint_GetMotorTorque($jointId);

    finishJoint($jointId, $worldId);
});

it('TestWeldJoint', function (): void {
    [$worldId, $groundId, $bodyId] = createJointFixture();

    $def = b3DefaultWeldJointDef();
    setCommonFrames($def->base, $groundId, $bodyId);
    $jointId = b3CreateWeldJoint($worldId, $def);

    exerciseJointBase($jointId, $worldId, $groundId, $bodyId, b3_weldJoint);

    expectRoundTrips($jointId, [
        ['b3WeldJoint_SetLinearHertz', [3.0], 'b3WeldJoint_GetLinearHertz', 3.0],
        ['b3WeldJoint_SetLinearDampingRatio', [0.5], 'b3WeldJoint_GetLinearDampingRatio', 0.5],
        ['b3WeldJoint_SetAngularHertz', [4.0], 'b3WeldJoint_GetAngularHertz', 4.0],
        ['b3WeldJoint_SetAngularDampingRatio', [0.7], 'b3WeldJoint_GetAngularDampingRatio', f32(0.7)],
    ]);

    finishJoint($jointId, $worldId);
});

it('TestWheelJoint', function (): void {
    [$worldId, $groundId, $bodyId] = createJointFixture();

    $def = b3DefaultWheelJointDef();
    setCommonFrames($def->base, $groundId, $bodyId);
    $jointId = b3CreateWheelJoint($worldId, $def);

    exerciseJointBase($jointId, $worldId, $groundId, $bodyId, b3_wheelJoint);

    expectRoundTrips($jointId, [
        ['b3WheelJoint_EnableSuspension', [true], 'b3WheelJoint_IsSuspensionEnabled', true],
        ['b3WheelJoint_SetSuspensionHertz', [5.0], 'b3WheelJoint_GetSuspensionHertz', 5.0],
        ['b3WheelJoint_SetSuspensionDampingRatio', [0.5], 'b3WheelJoint_GetSuspensionDampingRatio', 0.5],
        ['b3WheelJoint_EnableSuspensionLimit', [true], 'b3WheelJoint_IsSuspensionLimitEnabled', true],
    ]);

    b3WheelJoint_SetSuspensionLimits($jointId, -1.0, 1.0);
    expect(b3WheelJoint_GetLowerSuspensionLimit($jointId))->toBe(-1.0)
        ->and(b3WheelJoint_GetUpperSuspensionLimit($jointId))->toBe(1.0);

    expectRoundTrips($jointId, [
        ['b3WheelJoint_EnableSpinMotor', [true], 'b3WheelJoint_IsSpinMotorEnabled', true],
        ['b3WheelJoint_SetSpinMotorSpeed', [6.0], 'b3WheelJoint_GetSpinMotorSpeed', 6.0],
        ['b3WheelJoint_SetMaxSpinTorque', [35.0], 'b3WheelJoint_GetMaxSpinTorque', 35.0],
    ]);

    b3WheelJoint_GetSpinSpeed($jointId);
    b3WheelJoint_GetSpinTorque($jointId);

    expectRoundTrips($jointId, [
        ['b3WheelJoint_EnableSteering', [true], 'b3WheelJoint_IsSteeringEnabled', true],
        ['b3WheelJoint_SetSteeringHertz', [7.0], 'b3WheelJoint_GetSteeringHertz', 7.0],
        ['b3WheelJoint_SetSteeringDampingRatio', [0.8], 'b3WheelJoint_GetSteeringDampingRatio', f32(0.8)],
        ['b3WheelJoint_SetMaxSteeringTorque', [45.0], 'b3WheelJoint_GetMaxSteeringTorque', 45.0],
        ['b3WheelJoint_EnableSteeringLimit', [true], 'b3WheelJoint_IsSteeringLimitEnabled', true],
    ]);

    b3WheelJoint_SetSteeringLimits($jointId, -0.6, 0.6);
    expect(b3WheelJoint_GetLowerSteeringLimit($jointId))->toBe(f32(-0.6))
        ->and(b3WheelJoint_GetUpperSteeringLimit($jointId))->toBe(f32(0.6));

    b3WheelJoint_SetTargetSteeringAngle($jointId, 0.25);
    expect(b3WheelJoint_GetTargetSteeringAngle($jointId))->toBe(0.25);

    b3WheelJoint_GetSteeringAngle($jointId);
    b3WheelJoint_GetSteeringTorque($jointId);

    finishJoint($jointId, $worldId);
});

it('TestMotionLockJoint', function (): void {
    [$worldId, $groundId, $bodyId] = createJointFixture();

    $def = b3DefaultMotionLockJointDef();
    setCommonFrames($def->base, $groundId, $bodyId);
    $def->lockLinearY = true;
    $def->lockAngularXY = true;
    $jointId = b3CreateMotionLockJoint($worldId, $def);

    exerciseJointBase($jointId, $worldId, $groundId, $bodyId, b3_motionLockJoint);

    expect(b3MotionLockJoint_IsLinearLockEnabled($jointId, 0))->toBeFalse()
        ->and(b3MotionLockJoint_IsLinearLockEnabled($jointId, 1))->toBeTrue()
        ->and(b3MotionLockJoint_IsLinearLockEnabled($jointId, 2))->toBeFalse()
        ->and(b3MotionLockJoint_IsAngularLockEnabled($jointId))->toBeTrue();

    b3MotionLockJoint_EnableLinearLock($jointId, 0, true);
    b3MotionLockJoint_EnableLinearLock($jointId, 2, true);
    expect(b3MotionLockJoint_IsLinearLockEnabled($jointId, 0))->toBeTrue()
        ->and(b3MotionLockJoint_IsLinearLockEnabled($jointId, 2))->toBeTrue();

    b3MotionLockJoint_EnableAngularLock($jointId, false);
    expect(b3MotionLockJoint_IsAngularLockEnabled($jointId))->toBeFalse();

    finishJoint($jointId, $worldId);
});

it('TestMoverJoint', function (): void {
    [$worldId, $groundId, $bodyId] = createJointFixture();

    $def = b3DefaultMoverJointDef();
    setCommonFrames($def->base, $groundId, $bodyId);
    $def->linearVelocity = v3(1.0, 0.0, 0.0);
    $def->maxForce = 10.0;
    $jointId = b3CreateMoverJoint($worldId, $def);

    exerciseJointBase($jointId, $worldId, $groundId, $bodyId, b3_moverJoint);
    finishJoint($jointId, $worldId);
});

it('TestPogoJoint', function (): void {
    [$worldId, $groundId, $bodyId] = createJointFixture();

    $def = b3DefaultPogoJointDef();
    setCommonFrames($def->base, $groundId, $bodyId);
    $jointId = b3CreatePogoJoint($worldId, $def);

    exerciseJointBase($jointId, $worldId, $groundId, $bodyId, b3_pogoJoint);
    finishJoint($jointId, $worldId);
});
