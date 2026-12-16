<?php

declare(strict_types=1);

// Box3D main test/test_world.c, WorldTest. Box3D's user data is a pointer; ext-box3d carries
// it as an int. Where Box3D compares hull pointers, the port compares handle objects: every shape
// holding one copy of hull data hands back the same object.

require_once __DIR__.'/Shared/benchmarks.php';
require_once __DIR__.'/Shared/overflow_color.php';
require_once __DIR__.'/Shared/stability.php';

it('HelloWorld', function (): void {
    $worldDef = b3DefaultWorldDef();
    $worldDef->gravity = v3(0.0, -10.0, 0.0);
    $worldId = b3CreateWorld($worldDef);
    expect(b3World_IsValid($worldId))->toBeTrue();

    $groundBodyDef = b3DefaultBodyDef();
    $groundBodyDef->position = v3(0.0, -10.0, 0.0);
    $groundId = b3CreateBody($worldId, $groundBodyDef);
    expect(b3Body_IsValid($groundId))->toBeTrue();
    b3CreateHullShape($groundId, b3DefaultShapeDef(), b3MakeBoxHull(50.0, 10.0, 50.0));

    $bodyDef = b3DefaultBodyDef();
    $bodyDef->type = b3_dynamicBody;
    $bodyDef->position = v3(0.0, 4.0, 0.0);
    $bodyId = b3CreateBody($worldId, $bodyDef);

    $shapeDef = b3DefaultShapeDef();
    $shapeDef->density = 1.0;
    $shapeDef->baseMaterial->friction = 0.3;
    b3CreateHullShape($bodyId, $shapeDef, b3MakeCubeHull(1.0));

    $position = b3Body_GetPosition($bodyId);
    $rotation = b3Body_GetRotation($bodyId);
    for ($i = 0; $i < 90; ++$i) {
        b3World_Step($worldId, 1.0 / 60.0, 4);
        $position = b3Body_GetPosition($bodyId);
        $rotation = b3Body_GetRotation($bodyId);
    }

    b3DestroyWorld($worldId);

    expect($position->y)->toEqualWithDelta(1.0, 0.01)
        ->and($rotation->v->x)->toEqualWithDelta(0.0, 0.01)
        ->and($rotation->v->z)->toEqualWithDelta(0.0, 0.01);
});

it('EmptyWorld', function (): void {
    $worldId = b3CreateWorld(b3DefaultWorldDef());
    expect(b3World_IsValid($worldId))->toBeTrue();

    for ($i = 0; $i < 60; ++$i) {
        b3World_Step($worldId, 1.0 / 60.0, 1);
    }

    b3DestroyWorld($worldId);

    expect(b3World_IsValid($worldId))->toBeFalse();
});

it('DestroyAllBodiesWorld', function (): void {
    $bodyCount = 10;
    $worldId = b3CreateWorld(b3DefaultWorldDef());
    expect(b3World_IsValid($worldId))->toBeTrue();

    $count = 0;
    $creating = true;
    $bodyIds = [];
    $bodyDef = b3DefaultBodyDef();
    $bodyDef->type = b3_dynamicBody;
    $cube = b3MakeCubeHull(0.5);

    for ($i = 0; $i < 2 * $bodyCount + 10; ++$i) {
        if ($creating) {
            if ($count < $bodyCount) {
                $bodyIds[$count] = b3CreateBody($worldId, $bodyDef);
                b3CreateHullShape($bodyIds[$count], b3DefaultShapeDef(), $cube);
                ++$count;
            } else {
                $creating = false;
            }
        } elseif ($count > 0) {
            b3DestroyBody($bodyIds[$count - 1]);
            unset($bodyIds[$count - 1]);
            --$count;
        }

        b3World_Step($worldId, 1.0 / 60.0, 3);
    }

    expect(b3World_GetCounters($worldId)->bodyCount)->toBe(0);

    b3DestroyWorld($worldId);

    expect(b3World_IsValid($worldId))->toBeFalse();
});

it('TestIsValid', function (): void {
    $worldId = b3CreateWorld(b3DefaultWorldDef());
    expect(b3World_IsValid($worldId))->toBeTrue();

    $bodyDef = b3DefaultBodyDef();
    $bodyId1 = b3CreateBody($worldId, $bodyDef);
    expect(b3Body_IsValid($bodyId1))->toBeTrue();
    $bodyId2 = b3CreateBody($worldId, $bodyDef);
    expect(b3Body_IsValid($bodyId2))->toBeTrue();

    b3DestroyBody($bodyId1);
    expect(b3Body_IsValid($bodyId1))->toBeFalse();
    b3DestroyBody($bodyId2);
    expect(b3Body_IsValid($bodyId2))->toBeFalse();

    b3DestroyWorld($worldId);

    expect(b3World_IsValid($worldId))->toBeFalse()
        ->and(b3Body_IsValid($bodyId2))->toBeFalse()
        ->and(b3Body_IsValid($bodyId1))->toBeFalse();
});

it('TestWorldRecycle', function (): void {
    $worldCount = intdiv(B3_MAX_WORLDS, 2);
    expect($worldCount)->toBeGreaterThan(0);

    for ($i = 0; $i < 100; ++$i) {
        $worldDef = b3DefaultWorldDef();
        $worldIds = [];
        for ($j = 0; $j < $worldCount; ++$j) {
            $worldIds[$j] = b3CreateWorld($worldDef);
            expect(b3World_IsValid($worldIds[$j]))->toBeTrue();
            b3CreateBody($worldIds[$j], b3DefaultBodyDef());
        }

        foreach ($worldIds as $worldId) {
            for ($k = 0; $k < 10; ++$k) {
                b3World_Step($worldId, 1.0 / 60.0, 1);
            }
        }

        for ($j = $worldCount - 1; $j >= 0; --$j) {
            b3DestroyWorld($worldIds[$j]);
            expect(b3World_IsValid($worldIds[$j]))->toBeFalse();
        }
    }
});

it('TestWorldCoverage', function (): void {
    $worldId = b3CreateWorld(b3DefaultWorldDef());
    expect(b3World_IsValid($worldId))->toBeTrue();

    b3World_EnableSleeping($worldId, true);
    b3World_EnableSleeping($worldId, false);
    expect(b3World_IsSleepingEnabled($worldId))->toBeFalse();

    b3World_EnableContinuous($worldId, false);
    b3World_EnableContinuous($worldId, true);
    expect(b3World_IsContinuousEnabled($worldId))->toBeTrue();

    b3World_SetRestitutionThreshold($worldId, 0.0);
    b3World_SetRestitutionThreshold($worldId, 2.0);
    expect(b3World_GetRestitutionThreshold($worldId))->toBe(2.0);

    b3World_SetHitEventThreshold($worldId, 0.0);
    b3World_SetHitEventThreshold($worldId, 100.0);
    expect(b3World_GetHitEventThreshold($worldId))->toBe(100.0);

    $contexts = [];
    b3World_SetCustomFilterCallback($worldId, function (b3ShapeId $shapeIdA, b3ShapeId $shapeIdB, mixed $context) use (&$contexts): bool {
        $contexts[] = $context;

        return true;
    }, null);
    b3World_SetPreSolveCallback($worldId, function (b3ShapeId $shapeIdA, b3ShapeId $shapeIdB, b3Vec3 $point, b3Vec3 $normal, mixed $context) use (&$contexts): bool {
        $contexts[] = $context;

        return false;
    }, null);

    $g = v3(1.0, 2.0, 0.0);
    b3World_SetGravity($worldId, $g);
    $v = b3World_GetGravity($worldId);
    expect($v->x)->toBe($g->x)
        ->and($v->y)->toBe($g->y);

    b3World_Explode($worldId, b3DefaultExplosionDef());

    b3World_SetContactTuning($worldId, 10.0, 2.0, 4.0);

    b3World_SetMaximumLinearSpeed($worldId, 10.0);
    expect(b3World_GetMaximumLinearSpeed($worldId))->toBe(10.0);

    b3World_EnableWarmStarting($worldId, true);
    expect(b3World_IsWarmStartingEnabled($worldId))->toBeTrue()
        ->and(b3World_GetAwakeBodyCount($worldId))->toBe(0);

    b3World_SetUserData($worldId, 0x1234);
    expect(b3World_GetUserData($worldId))->toBe(0x1234);

    b3World_Step($worldId, 1.0, 1);

    b3DestroyWorld($worldId);

    expect($contexts)->each->toBeNull();
});

/** @return array{0: b3Vec3, 1: b3Vec3} linear and angular velocity */
function runWorldExplosion(b3Vec3 $base): array
{
    $worldDef = b3DefaultWorldDef();
    $worldDef->gravity = b3Vec3_zero();
    $worldId = b3CreateWorld($worldDef);

    $bodyDef = b3DefaultBodyDef();
    $bodyDef->type = b3_dynamicBody;
    $bodyDef->position = $base;
    $bodyId = b3CreateBody($worldId, $bodyDef);
    b3CreateSphereShape($bodyId, b3DefaultShapeDef(), new b3Sphere(b3Vec3_zero(), 1.0));

    // The blast sits 3 units along +x, so the body is pushed back along -x.
    $explosionDef = b3DefaultExplosionDef();
    $explosionDef->position = b3OffsetPos($base, v3(3.0, 0.0, 0.0));
    $explosionDef->radius = 5.0;
    $explosionDef->falloff = 0.0;
    $explosionDef->impulsePerArea = 10.0;
    b3World_Explode($worldId, $explosionDef);

    $result = [b3Body_GetLinearVelocity($bodyId), b3Body_GetAngularVelocity($bodyId)];

    b3DestroyWorld($worldId);

    return $result;
}

it('TestExplosion', function (): void {
    [$linear, $angular] = runWorldExplosion(b3Vec3_zero());

    expect($linear->x)->toBeLessThan(-1.0e-4)
        ->and($linear->y)->toEqualWithDelta(0.0, 1.0e-6)
        ->and($linear->z)->toEqualWithDelta(0.0, 1.0e-6)
        ->and(b3Length($angular))->toBeLessThanOrEqual(1.0e-6);

    [$farLinear] = runWorldExplosion(v3(1.0e7, 1.0e7, 1.0e7));
    expect(xyz($farLinear))->toEqualWithDelta(xyz($linear), 1.0e-5);
});

it('TestSensor', function (): void {
    $worldId = b3CreateWorld(b3DefaultWorldDef());

    // Wall from x = 1 to x = 2.
    $bodyDef = b3DefaultBodyDef();
    $bodyDef->type = b3_staticBody;
    $bodyDef->position = v3(1.5, 11.0, 0.0);
    $wallId = b3CreateBody($worldId, $bodyDef);
    $shapeDef = b3DefaultShapeDef();
    $shapeDef->enableSensorEvents = true;
    b3CreateHullShape($wallId, $shapeDef, b3MakeBoxHull(0.5, 10.0, 1.0));

    // Bullet fired towards the wall.
    $bodyDef = b3DefaultBodyDef();
    $bodyDef->type = b3_dynamicBody;
    $bodyDef->isBullet = true;
    $bodyDef->gravityScale = 0.0;
    $bodyDef->position = v3(7.39814, 4.0, 0.0);
    $bodyDef->linearVelocity = v3(-20.0, 0.0, 0.0);
    $bulletId = b3CreateBody($worldId, $bodyDef);
    $shapeDef = b3DefaultShapeDef();
    $shapeDef->isSensor = true;
    $shapeDef->enableSensorEvents = true;
    b3CreateSphereShape($bulletId, $shapeDef, new b3Sphere(v3(0.0, 0.0, 0.0), 0.1));

    $beginCount = 0;
    $endCount = 0;
    while (true) {
        b3World_Step($worldId, 1.0 / 60.0, 4);

        $bulletPos = b3Body_GetPosition($bulletId);
        $events = b3World_GetSensorEvents($worldId);
        if ($events->beginCount > 0) {
            ++$beginCount;
        }
        if ($events->endCount > 0) {
            ++$endCount;
        }
        if ($bulletPos->x < -1.0) {
            break;
        }
    }

    b3DestroyWorld($worldId);

    expect($beginCount)->toBe(1)
        ->and($endCount)->toBe(1);
});

it('TestContactEvents', function (): void {
    $worldId = b3CreateWorld(b3DefaultWorldDef());

    $bodyDef = b3DefaultBodyDef();
    $bodyDef->type = b3_staticBody;
    $bodyDef->position = v3(0.0, -0.5, 0.0);
    $groundId = b3CreateBody($worldId, $bodyDef);
    $groundShapeId = b3CreateHullShape($groundId, b3DefaultShapeDef(), b3MakeBoxHull(10.0, 0.5, 10.0));

    // Restitution makes the sphere bounce, so the contact also ends.
    $bodyDef = b3DefaultBodyDef();
    $bodyDef->type = b3_dynamicBody;
    $bodyDef->position = v3(0.0, 5.0, 0.0);
    $sphereBodyId = b3CreateBody($worldId, $bodyDef);
    $shapeDef = b3DefaultShapeDef();
    $shapeDef->density = 1.0;
    $shapeDef->enableContactEvents = true;
    $shapeDef->baseMaterial->restitution = 0.6;
    $sphereShapeId = b3CreateSphereShape($sphereBodyId, $shapeDef, new b3Sphere(v3(0.0, 0.0, 0.0), 0.5));

    $beginCount = 0;
    $endCount = 0;
    $idsChecked = false;

    for ($i = 0; $i < 120; ++$i) {
        b3World_Step($worldId, 1.0 / 60.0, 4);

        $events = b3World_GetContactEvents($worldId);
        if ($events->beginCount > 0 && ! $idsChecked) {
            $be = $events->beginEvents[0];
            $aIsSphere = B3_ID_EQUALS($be->shapeIdA, $sphereShapeId);
            $bIsSphere = B3_ID_EQUALS($be->shapeIdB, $sphereShapeId);
            $aIsGround = B3_ID_EQUALS($be->shapeIdA, $groundShapeId);
            $bIsGround = B3_ID_EQUALS($be->shapeIdB, $groundShapeId);
            expect(($aIsSphere && $bIsGround) || ($aIsGround && $bIsSphere))->toBeTrue()
                ->and(b3Contact_IsValid($be->contactId))->toBeTrue();
            $idsChecked = true;
        }

        $beginCount += $events->beginCount;
        $endCount += $events->endCount;
    }

    b3DestroyWorld($worldId);

    expect($idsChecked)->toBeTrue()
        ->and($beginCount)->toBeGreaterThanOrEqual(1)
        ->and($endCount)->toBeGreaterThanOrEqual(1);
});

it('TestHitEvents', function (): void {
    $worldDef = b3DefaultWorldDef();
    $worldDef->hitEventThreshold = 1.0;
    $worldId = b3CreateWorld($worldDef);

    $bodyDef = b3DefaultBodyDef();
    $bodyDef->type = b3_staticBody;
    $bodyDef->position = v3(0.0, -0.5, 0.0);
    $groundId = b3CreateBody($worldId, $bodyDef);
    b3CreateHullShape($groundId, b3DefaultShapeDef(), b3MakeBoxHull(10.0, 0.5, 10.0));

    // Driven into the ground fast enough to clear the hit threshold.
    $bodyDef = b3DefaultBodyDef();
    $bodyDef->type = b3_dynamicBody;
    $bodyDef->gravityScale = 0.0;
    $bodyDef->position = v3(0.0, 2.0, 0.0);
    $bodyDef->linearVelocity = v3(0.0, -30.0, 0.0);
    $bodyDef->angularVelocity = v3(0.0, 0.0, 5.0);
    $sphereBodyId = b3CreateBody($worldId, $bodyDef);
    $shapeDef = b3DefaultShapeDef();
    $shapeDef->density = 1.0;
    $shapeDef->enableHitEvents = true;
    $shapeDef->baseMaterial->userMaterialId = 7;
    b3CreateSphereShape($sphereBodyId, $shapeDef, new b3Sphere(v3(0.0, 0.0, 0.0), 0.5));

    $hitCount = 0;
    $hit = null;
    $sphereLinearVelocity = null;
    $sphereAngularVelocity = null;
    $groundLinearVelocity = null;
    for ($i = 0; $i < 30; ++$i) {
        b3World_Step($worldId, 1.0 / 60.0, 4);

        $events = b3World_GetContactEvents($worldId);
        if ($events->hitCount > 0 && $hitCount === 0) {
            $hit = $events->hitEvents[0];
            if (B3_ID_EQUALS(b3Shape_GetBody($hit->shapeIdA), $sphereBodyId)) {
                $sphereLinearVelocity = $hit->linearVelocityA;
                $sphereAngularVelocity = $hit->angularVelocityA;
                $groundLinearVelocity = $hit->linearVelocityB;
            } else {
                $sphereLinearVelocity = $hit->linearVelocityB;
                $sphereAngularVelocity = $hit->angularVelocityB;
                $groundLinearVelocity = $hit->linearVelocityA;
            }
        }
        $hitCount += $events->hitCount;
    }

    b3DestroyWorld($worldId);

    expect($hitCount)->toBeGreaterThanOrEqual(1)
        ->and($hit->approachSpeed)->toBeGreaterThan(1.0)
        // Head-on vertical impact: the normal lies along Y.
        ->and($hit->normal->x)->toEqualWithDelta(0.0, 0.01)
        ->and($hit->normal->z)->toEqualWithDelta(0.0, 0.01)
        ->and(in_array(7, [$hit->userMaterialIdA, $hit->userMaterialIdB], true))->toBeTrue()
        ->and($sphereLinearVelocity->y + 30.0)->toEqualWithDelta(0.0, 0.01)
        ->and($sphereAngularVelocity->z - 5.0)->toEqualWithDelta(0.0, 0.01)
        ->and(b3Length($groundLinearVelocity))->toEqualWithDelta(0.0, 0.01);
});

it('TestCompoundHitEvents', function (): void {
    $hullMaterialA = 11;
    $hullMaterialB = 22;
    $sphereMaterial = 99;
    $hullCenterX = 3.0;

    for ($side = 0; $side < 2; ++$side) {
        $expectedHullMaterial = $side === 0 ? $hullMaterialA : $hullMaterialB;
        $spawnX = $side === 0 ? -$hullCenterX : $hullCenterX;

        $worldDef = b3DefaultWorldDef();
        $worldDef->hitEventThreshold = 1.0;
        $worldId = b3CreateWorld($worldDef);

        $matA = b3DefaultSurfaceMaterial();
        $matA->userMaterialId = $hullMaterialA;
        $matB = b3DefaultSurfaceMaterial();
        $matB->userMaterialId = $hullMaterialB;

        $compound = b3CreateCompound(new b3CompoundDef(
            hulls: [
                new b3CompoundHullDef(b3MakeBoxHull(1.0, 1.0, 1.0), new b3Transform(v3(-$hullCenterX, 0.0, 0.0), b3Quat_identity()), $matA),
                new b3CompoundHullDef(b3MakeBoxHull(1.0, 1.0, 1.0), new b3Transform(v3($hullCenterX, 0.0, 0.0), b3Quat_identity()), $matB),
            ],
            hullCount: 2,
        ));
        expect($compound)->not->toBeNull();

        $bodyDef = b3DefaultBodyDef();
        $bodyDef->type = b3_staticBody;
        $compoundBodyId = b3CreateBody($worldId, $bodyDef);
        b3CreateBakedCompoundShape($compoundBodyId, b3DefaultShapeDef(), $compound);

        // Sphere driven straight down onto the chosen child.
        $bodyDef = b3DefaultBodyDef();
        $bodyDef->type = b3_dynamicBody;
        $bodyDef->gravityScale = 0.0;
        $bodyDef->position = v3($spawnX, 3.0, 0.0);
        $bodyDef->linearVelocity = v3(0.0, -30.0, 0.0);
        $sphereBodyId = b3CreateBody($worldId, $bodyDef);
        $sphereShapeDef = b3DefaultShapeDef();
        $sphereShapeDef->density = 1.0;
        $sphereShapeDef->enableHitEvents = true;
        $sphereShapeDef->baseMaterial->userMaterialId = $sphereMaterial;
        b3CreateSphereShape($sphereBodyId, $sphereShapeDef, new b3Sphere(v3(0.0, 0.0, 0.0), 0.5));

        $hitCount = 0;
        $materials = [];
        for ($i = 0; $i < 30; ++$i) {
            b3World_Step($worldId, 1.0 / 60.0, 4);

            $events = b3World_GetContactEvents($worldId);
            if ($events->hitCount > 0 && $hitCount === 0) {
                $materials = [$events->hitEvents[0]->userMaterialIdA, $events->hitEvents[0]->userMaterialIdB];
            }
            $hitCount += $events->hitCount;
        }

        b3DestroyWorld($worldId);
        b3DestroyCompound($compound);

        expect($hitCount)->toBeGreaterThanOrEqual(1)
            ->and($materials)->toContain($sphereMaterial)
            ->and($materials)->toContain($expectedHullMaterial);
    }
});

it('TestMeshDrop', function (): void {
    $worldDef = b3DefaultWorldDef();
    $worldDef->workerCount = 4;
    $worldId = b3CreateWorld($worldDef);

    $mesh = createMeshDrop($worldId, b3Pos_zero());

    $stepIndex = 0;
    $stepLimit = 400;
    while ($stepIndex < $stepLimit) {
        b3World_Step($worldId, 1.0 / 60.0, 4);

        // Every body is sleeping.
        if (b3World_GetBodyEvents($worldId)->moveCount === 0) {
            break;
        }

        ++$stepIndex;
    }

    // Box3D frees the mesh first. b3CreateMeshShape requires the mesh to outlive its shape, and
    // ext-box3d refuses b3DestroyMesh while one still holds it, so the world goes first here.
    b3DestroyWorld($worldId);
    destroyMeshDrop($mesh);

    expect($stepIndex)->toBeLessThan($stepLimit);
});

it('TestOverflowColorPile', function (): void {
    $worldDef = b3DefaultWorldDef();
    $worldDef->workerCount = 1;
    $worldId = b3CreateWorld($worldDef);

    createOverflowColorPile($worldId);

    for ($i = 0; $i < 10; ++$i) {
        b3World_Step($worldId, 1.0 / 60.0, 4);
    }

    // The scene really populated the overflow color.
    $overflowContacts = b3World_GetCounters($worldId)->colorCounts[B3_GRAPH_COLOR_COUNT - 1];

    b3DestroyWorld($worldId);

    expect($overflowContacts)->toBeGreaterThan(0);
});

it('SetBulletDriftTest', function (): void {
    $worldId = b3CreateWorld(b3DefaultWorldDef());

    foreach ([false, true] as $created) {
        $bodyDef = b3DefaultBodyDef();
        $bodyDef->type = b3_dynamicBody;
        $bodyDef->isBullet = $created;
        $bodyId = b3CreateBody($worldId, $bodyDef);

        expect(b3Body_IsBullet($bodyId))->toBe($created);

        b3Body_SetBullet($bodyId, ! $created);
        expect(b3Body_IsBullet($bodyId))->toBe(! $created);

        b3Body_SetFixedRotation($bodyId, true);
        expect(b3Body_IsBullet($bodyId))->toBe(! $created);
    }

    b3DestroyWorld($worldId);
});

it('EnableSleepFlagSyncTest', function (): void {
    $worldId = b3CreateWorld(b3DefaultWorldDef());

    $bodyDef = b3DefaultBodyDef();
    $bodyDef->type = b3_dynamicBody;
    $bodyDef->enableSleep = false;
    $bodyId = b3CreateBody($worldId, $bodyDef);

    expect(b3Body_IsSleepEnabled($bodyId))->toBeFalse();

    b3Body_EnableSleep($bodyId, true);
    expect(b3Body_IsSleepEnabled($bodyId))->toBeTrue();

    b3World_Step($worldId, 1.0 / 60.0, 4);

    b3DestroyWorld($worldId);
});

it('EnableSleepNoopUnlockTest', function (): void {
    $worldId = b3CreateWorld(b3DefaultWorldDef());

    $bodyDef = b3DefaultBodyDef();
    $bodyDef->type = b3_dynamicBody;
    $bodyDef->enableSleep = true;
    $bodyId = b3CreateBody($worldId, $bodyDef);

    // A no-op: sleep is already enabled. It must not leave the world locked.
    b3Body_EnableSleep($bodyId, true);

    b3Body_EnableSleep($bodyId, false);
    expect(b3Body_IsSleepEnabled($bodyId))->toBeFalse();

    b3DestroyWorld($worldId);
});

it('EnableContactRecyclingTest', function (): void {
    $worldId = b3CreateWorld(b3DefaultWorldDef());

    $bodyDef = b3DefaultBodyDef();
    $bodyDef->type = b3_dynamicBody;

    $bodyA = b3CreateBody($worldId, $bodyDef);
    expect(b3Body_IsContactRecyclingEnabled($bodyA))->toBeTrue();

    b3Body_EnableContactRecycling($bodyA, false);
    expect(b3Body_IsContactRecyclingEnabled($bodyA))->toBeFalse();

    b3Body_EnableContactRecycling($bodyA, true);
    expect(b3Body_IsContactRecyclingEnabled($bodyA))->toBeTrue();

    $bodyDef->enableContactRecycling = false;
    $bodyB = b3CreateBody($worldId, $bodyDef);
    expect(b3Body_IsContactRecyclingEnabled($bodyB))->toBeFalse();

    b3World_Step($worldId, 1.0 / 60.0, 4);

    b3DestroyWorld($worldId);
});

it('TestSetWorkerCount', function (): void {
    $worldDef = b3DefaultWorldDef();
    $worldDef->workerCount = 1;
    $worldId = b3CreateWorld($worldDef);
    expect(b3World_IsValid($worldId))->toBeTrue()
        ->and(b3World_GetWorkerCount($worldId))->toBe(1);

    createJunkyard($worldId);
    stepJunkyard($worldId, 1);

    foreach ([[4, 4, 2], [4, 4, 3], [0, 1, 4], [-5, 1, 5], [B3_MAX_WORKERS + 10, B3_MAX_WORKERS, 2]] as [$set, $expected, $steps]) {
        b3World_SetWorkerCount($worldId, $set);
        expect(b3World_GetWorkerCount($worldId))->toBe($expected);
        stepJunkyard($worldId, $steps);
    }

    b3DestroyWorld($worldId);
});

it('TestHullDatabase', function (): void {
    $worldId = b3CreateWorld(b3DefaultWorldDef());

    $box = b3MakeBoxHull(0.5, 0.5, 0.5);

    $bodyDef = b3DefaultBodyDef();
    $bodyDef->type = b3_dynamicBody;
    $bodyA = b3CreateBody($worldId, $bodyDef);
    $bodyB = b3CreateBody($worldId, $bodyDef);

    $shapeDef = b3DefaultShapeDef();

    // Two shapes built from identical data share one owned copy in the world database.
    $shapeA = b3CreateHullShape($bodyA, $shapeDef, $box);
    $shapeB = b3CreateHullShape($bodyB, $shapeDef, $box);

    $gotA = b3Shape_GetHull($shapeA);
    $gotB = b3Shape_GetHull($shapeB);

    // Both shapes hold the single shared copy, which the world owns, not the caller's hull.
    expect($gotA)->toBe($gotB)
        ->and($gotA)->not->toBe($box);

    // A box built separately de-duplicates to the same shared copy.
    $bodyC = b3CreateBody($worldId, $bodyDef);
    $shapeC = b3CreateHullShape($bodyC, $shapeDef, b3MakeBoxHull(0.5, 0.5, 0.5));
    expect(b3Shape_GetHull($shapeC))->toBe($gotA);
    b3DestroyShape($shapeC, true);

    // Setting a shape's hull to its own sole shared copy must not free it mid update.
    $bodyD = b3CreateBody($worldId, $bodyDef);
    $shapeD = b3CreateHullShape($bodyD, $shapeDef, b3MakeBoxHull(0.3, 0.3, 0.3));
    $gotD = b3Shape_GetHull($shapeD);
    b3Shape_SetHull($shapeD, $gotD);
    expect(b3Shape_GetHull($shapeD))->toBe($gotD);
    b3DestroyShape($shapeD, true);

    // Releasing one reference keeps the other alive.
    b3DestroyShape($shapeA, true);
    expect(b3Shape_GetHull($shapeB))->toBe($gotB);

    b3DestroyShape($shapeB, true);

    b3DestroyWorld($worldId);
});
