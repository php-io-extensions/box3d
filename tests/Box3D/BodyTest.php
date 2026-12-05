<?php

declare(strict_types=1);

// Box3D v0.1.0 src/test/test_body.c, BodyTest.

/** @param list<b3Vec3> $centers */
function sphereBodyMass(array $centers, float $radius, float $density): b3MassData
{
    $worldId = b3CreateWorld(b3DefaultWorldDef());

    $bodyDef = b3DefaultBodyDef();
    $bodyDef->type = b3_dynamicBody;
    $bodyId = b3CreateBody($worldId, $bodyDef);

    $shapeDef = b3DefaultShapeDef();
    $shapeDef->density = $density;

    foreach ($centers as $center) {
        b3CreateSphereShape($bodyId, $shapeDef, new b3Sphere($center, $radius));
    }

    b3Body_ApplyMassFromShapes($bodyId);
    $massData = b3Body_GetMassData($bodyId);

    b3DestroyWorld($worldId);

    return $massData;
}

it('FarSingleSphereMass', function (): void {
    $radius = 0.5;
    $density = 1.0;
    $center = new b3Vec3(100.0, -50.0, 75.0);
    $md = sphereBodyMass([$center], $radius, $density);

    $mass = $density * (4.0 / 3.0) * B3_PI * $radius * $radius * $radius;
    $central = 0.4 * $mass * $radius * $radius;

    expect($md->mass)->toEqualWithDelta($mass, 1e-4)
        ->and($md->center->x)->toEqualWithDelta($center->x, 1e-3)
        ->and($md->center->y)->toEqualWithDelta($center->y, 1e-3)
        ->and($md->center->z)->toEqualWithDelta($center->z, 1e-3)
        ->and($md->inertia->cx->x)->toEqualWithDelta($central, 1e-3)
        ->and($md->inertia->cy->y)->toEqualWithDelta($central, 1e-3)
        ->and($md->inertia->cz->z)->toEqualWithDelta($central, 1e-3)
        ->and($md->inertia->cy->x)->toEqualWithDelta(0.0, 1e-3)
        ->and($md->inertia->cz->x)->toEqualWithDelta(0.0, 1e-3)
        ->and($md->inertia->cz->y)->toEqualWithDelta(0.0, 1e-3);
});

it('FarCubeSphereMass', function (): void {
    $radius = 0.5;
    $density = 1.0;
    $h = 1.0;
    $p = new b3Vec3(100.0, 100.0, 100.0);

    $centers = [];
    for ($sx = -1; $sx <= 1; $sx += 2) {
        for ($sy = -1; $sy <= 1; $sy += 2) {
            for ($sz = -1; $sz <= 1; $sz += 2) {
                $centers[] = new b3Vec3($p->x + $sx * $h, $p->y + $sy * $h, $p->z + $sz * $h);
            }
        }
    }

    $md = sphereBodyMass($centers, $radius, $density);

    $mass = $density * (4.0 / 3.0) * B3_PI * $radius * $radius * $radius;
    $totalMass = 8.0 * $mass;
    $diag = 8.0 * 0.4 * $mass * $radius * $radius + 16.0 * $mass * $h * $h;

    expect($md->mass)->toEqualWithDelta($totalMass, 1e-3)
        ->and($md->center->x)->toEqualWithDelta($p->x, 1e-2)
        ->and($md->center->y)->toEqualWithDelta($p->y, 1e-2)
        ->and($md->center->z)->toEqualWithDelta($p->z, 1e-2)
        ->and($md->inertia->cx->x)->toEqualWithDelta($diag, 1e-2)
        ->and($md->inertia->cy->y)->toEqualWithDelta($diag, 1e-2)
        ->and($md->inertia->cz->z)->toEqualWithDelta($diag, 1e-2)
        ->and($md->inertia->cy->x)->toEqualWithDelta(0.0, 1e-2)
        ->and($md->inertia->cz->x)->toEqualWithDelta(0.0, 1e-2)
        ->and($md->inertia->cz->y)->toEqualWithDelta(0.0, 1e-2);
});
