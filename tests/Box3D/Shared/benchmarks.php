<?php

declare(strict_types=1);

// Box3D v0.1.0 src/shared/benchmarks.c, CreateJunkyard and StepJunkyard, as a release build
// (NDEBUG, BENCHMARK_DEBUG 0) compiles them. StepJunkyard moves the pusher and does not step the world.

final class JunkyardData
{
    public static b3BodyId $pusherId;

    public static float $radius = 0.0;

    public static float $degrees = 0.0;
}

function createJunkyard(b3WorldId $worldId): void
{
    $bodyDef = b3DefaultBodyDef();
    $bodyDef->position->y = -1.0;
    $groundId = b3CreateBody($worldId, $bodyDef);

    $shapeDef = b3DefaultShapeDef();
    b3CreateHullShape($groundId, $shapeDef, b3MakeBoxHull(120.0, 1.0, 120.0));
    b3CreateHullShape($groundId, $shapeDef, b3MakeOffsetBoxHull(1.0, 8.0, 50.0, v3(-50.0, 8.0, 0.0)));
    b3CreateHullShape($groundId, $shapeDef, b3MakeOffsetBoxHull(1.0, 8.0, 50.0, v3(50.0, 8.0, 0.0)));
    b3CreateHullShape($groundId, $shapeDef, b3MakeOffsetBoxHull(50.0, 8.0, 1.0, v3(0.0, 8.0, -50.0)));
    b3CreateHullShape($groundId, $shapeDef, b3MakeOffsetBoxHull(50.0, 8.0, 1.0, v3(0.0, 8.0, 50.0)));

    $rockHull = b3CreateRock(1.5);

    $count = 24;
    $height = 24.0;
    $bodyDef = b3DefaultBodyDef();
    $bodyDef->type = b3_dynamicBody;
    $shapeDef = b3DefaultShapeDef();
    for ($y = 0; $y < $count; ++$y) {
        for ($x = 0; $x <= 20; ++$x) {
            for ($z = 0; $z <= 20; ++$z) {
                $bodyDef->position = v3(-40.0 + 4.0 * $x, 4.0 * $y + $height + 1.0, -40.0 + 4.0 * $z);
                $bodyId = b3CreateBody($worldId, $bodyDef);
                b3CreateHullShape($bodyId, $shapeDef, $rockHull);
            }
        }
    }

    b3DestroyHull($rockHull);

    JunkyardData::$radius = 35.0;
    $hull = b3CreateCylinder(24.0, 4.0, 0.0, 16);
    $bodyDef = b3DefaultBodyDef();
    $bodyDef->type = b3_kinematicBody;
    $bodyDef->position = v3(JunkyardData::$radius, 0.0, 0.0);
    JunkyardData::$pusherId = b3CreateBody($worldId, $bodyDef);
    JunkyardData::$degrees = 0.0;
    b3CreateHullShape(JunkyardData::$pusherId, b3DefaultShapeDef(), $hull);
    b3DestroyHull($hull);
}

function stepJunkyard(b3WorldId $worldId, int $stepCount): void
{
    $timeStep = f32(1.0 / 60.0);
    $omega = -6.0;
    JunkyardData::$degrees = f32(JunkyardData::$degrees + f32($omega * $timeStep));
    $cs = b3ComputeCosSin(f32(f32(JunkyardData::$degrees * B3_PI) / 180.0));
    $r = JunkyardData::$radius;
    $target = new b3Transform(v3($r * $cs->cosine, 0.0, $r * $cs->sine), b3Quat_identity());
    b3Body_SetTargetTransform(JunkyardData::$pusherId, $target, $timeStep, false);
}
