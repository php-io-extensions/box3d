<?php

declare(strict_types=1);

// Box3D v0.1.0 src/shared/overflow_color.c: a heavy hub ringed by more dynamic neighbors than
// B3_DYNAMIC_COLOR_COUNT, so some of its contacts land in the overflow color.

const OVERFLOW_PILE_RING_COUNT = 5;
const OVERFLOW_PILE_PER_RING = 5;

function createOverflowColorPile(b3WorldId $worldId): void
{
    // Static ground, top surface at y = 0.
    $bodyDef = b3DefaultBodyDef();
    $bodyDef->position = v3(0.0, -1.0, 0.0);
    $groundId = b3CreateBody($worldId, $bodyDef);
    b3CreateHullShape($groundId, b3DefaultShapeDef(), b3MakeBoxHull(20.0, 1.0, 20.0));

    // Tall, heavy hub.
    $hubHalfX = 0.5;
    $hubHalfY = 2.5;
    $hubHalfZ = 0.5;
    $bodyDef = b3DefaultBodyDef();
    $bodyDef->type = b3_dynamicBody;
    $bodyDef->position = v3(0.0, $hubHalfY, 0.0);
    $hubId = b3CreateBody($worldId, $bodyDef);
    $shapeDef = b3DefaultShapeDef();
    $shapeDef->density = 50.0;
    b3CreateHullShape($hubId, $shapeDef, b3MakeBoxHull($hubHalfX, $hubHalfY, $hubHalfZ));

    // Vertical rings around the hub, each box slightly overlapping it so a contact exists on the first step.
    $neighborHalf = 0.2;
    $ringRadius = f32(f32($hubHalfX + f32($neighborHalf)) - f32(0.03));

    $neighborBox = b3MakeBoxHull($neighborHalf, $neighborHalf, $neighborHalf);
    $neighborShape = b3DefaultShapeDef();

    $ringSpacing = 0.5;
    $baseY = f32(f32($neighborHalf) + f32(0.05));

    for ($ring = 0; $ring < OVERFLOW_PILE_RING_COUNT; ++$ring) {
        $y = f32($baseY + $ringSpacing * $ring);

        // Alternate rings sit half a slot apart.
        $thetaOffset = ($ring & 1) !== 0 ? f32(B3_PI / OVERFLOW_PILE_PER_RING) : 0.0;

        for ($slot = 0; $slot < OVERFLOW_PILE_PER_RING; ++$slot) {
            $theta = f32($thetaOffset + f32(f32(2.0 * B3_PI) * $slot) / OVERFLOW_PILE_PER_RING);

            $bodyDef = b3DefaultBodyDef();
            $bodyDef->type = b3_dynamicBody;
            $bodyDef->position = v3($ringRadius * cos($theta), $y, $ringRadius * sin($theta));
            $bodyId = b3CreateBody($worldId, $bodyDef);

            b3CreateHullShape($bodyId, $neighborShape, $neighborBox);
        }
    }
}
