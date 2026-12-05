<?php

declare(strict_types=1);

// Box3D main shared/human.c, CreateHuman: the ragdoll test_determinism.c drops. Colors are left
// out with colorize, which the determinism scene passes as false. Bone count is 12 (spine_02 and
// head are gone). Joint angles in C are already radians; this table stores degrees and converts.

const HUMAN_BONE_COUNT = 12;

function humanTransform(array $p, array $v, float $s): b3Transform
{
    return new b3Transform(new b3Vec3(...$p), new b3Quat(new b3Vec3(...$v), $s));
}

/**
 * CreateHuman. Returns the bones' body ids in BoneId order.
 *
 * @return list<b3BodyId>
 */
function createHuman(b3WorldId $worldId, b3Vec3 $position, float $frictionTorque, float $hertz, float $dampingRatio, int $groupIndex): array
{
    $bodyDef = b3DefaultBodyDef();
    $bodyDef->type = b3_dynamicBody;

    $shapeDef = b3DefaultShapeDef();
    $defaultDensity = $shapeDef->density;

    $bodies = [];
    $parents = [];
    $jointTypes = [];
    $framesA = [];
    $framesB = [];
    $swings = [];
    $twists = [];
    $frictions = array_fill(0, HUMAN_BONE_COUNT, 1.0);

    $add = function (
        string $name,
        int $parent,
        b3Transform $reference,
        array $capsules,
        int $groupSign,
        ?int $jointType,
        ?b3Transform $frameA,
        ?b3Transform $frameB,
        float $swingDeg,
        array $twistDeg,
        float $jointFriction,
        float $friction,
        float $rollingResistance,
    ) use (
        $worldId,
        $position,
        $bodyDef,
        $shapeDef,
        $defaultDensity,
        $groupIndex,
        &$bodies,
        &$parents,
        &$jointTypes,
        &$framesA,
        &$framesB,
        &$swings,
        &$twists,
        &$frictions,
    ): void {
        $bodyDef->name = $name;
        $bodyDef->rotation = $reference->q;
        $bodyDef->position = b3OffsetPos($position, $reference->p);
        $body = b3CreateBody($worldId, $bodyDef);

        $shapeDef->filter->groupIndex = $groupSign * $groupIndex;
        $shapeDef->baseMaterial->friction = $friction;
        $shapeDef->baseMaterial->rollingResistance = $rollingResistance;
        foreach ($capsules as $capsule) {
            [$c1, $c2, $radius, $densityScale] = $capsule;
            $shapeDef->density = $densityScale * $defaultDensity;
            b3CreateCapsuleShape($body, $shapeDef, new b3Capsule(new b3Vec3(...$c1), new b3Vec3(...$c2), $radius));
        }
        $shapeDef->density = $defaultDensity;

        $bodies[] = $body;
        $parents[] = $parent;
        $jointTypes[] = $jointType;
        $framesA[] = $frameA;
        $framesB[] = $frameB;
        $swings[] = $swingDeg;
        $twists[] = $twistDeg;
        $frictions[count($bodies) - 1] = $jointFriction;
    };

    $add(
        'pelvis',
        -1,
        humanTransform([0.000000, 0.996219, -0.023868], [1.000000, 0.000000, 0.000000], 0.000000),
        [[[0.040000, 0.000001, 0.000000], [-0.040000, -0.000001, 0.000000], 0.150000, 1.0]],
        0,
        null,
        null,
        null,
        0.0,
        [0.0, 0.0],
        1.0,
        0.6,
        0.1,
    );
    $add(
        'spine_01',
        0,
        humanTransform([0.000000, 1.017288, -0.024882], [1.000000, 0.000000, 0.000000], 0.000000),
        [[[0.029876, -0.146581, 0.006260], [-0.029876, -0.146574, 0.006260], 0.145663, 1.0]],
        -1,
        b3_sphericalJoint,
        humanTransform([0.000000, -0.021069, 0.001014], [-0.642737, 0.000000, 0.000000], -0.766087),
        humanTransform([0.0, 0.0, 0.0], [-0.707107, 0.000000, 0.000000], -0.707107),
        35.0,
        [-17.5, 17.5],
        1.0,
        0.5,
        0.1,
    );
    $add(
        'spine_03',
        1,
        humanTransform([0.000000, 1.267766, -0.022320], [1.000000, 0.000000, 0.000000], 0.000000),
        [[[0.063996, -0.117434, -0.040199], [-0.063996, -0.117432, -0.040199], 0.165004, 1.0]],
        0,
        b3_sphericalJoint,
        humanTransform([0.000000, -0.250478, -0.002562], [-0.642766, 0.000000, 0.000000], -0.766063),
        humanTransform([0.0, 0.0, 0.0], [-0.707107, 0.000000, 0.000000], -0.707107),
        35.0,
        [-17.5, 17.5],
        1.0,
        0.5,
        0.1,
    );
    $add(
        'neck_01',
        2,
        humanTransform([0.000000, 1.498783, 0.024462], [0.987879, 0.000000, 0.000000], 0.155228),
        [[[0.000000, -0.212340, 0.000000], [0.000000, -0.087340, 0.000000], 0.110000, 1.0]],
        0,
        b3_sphericalJoint,
        humanTransform([0.000000, -0.231017, -0.046781], [-0.516157, -0.000002, 0.000003], -0.856494),
        humanTransform([0.0, 0.0, 0.0], [-0.707108, -0.000002, 0.000002], -0.707106),
        30.0,
        [-17.5, 17.5],
        1.0,
        0.2,
        0.05,
    );
    $add(
        'thigh_l',
        0,
        humanTransform([0.092175, 0.971562, -0.011177], [0.471412, 0.529510, -0.499888], -0.497495),
        [[[-0.047269, 0.000001, 0.000000], [-0.379769, 0.000005, 0.000000], 0.091539, 1.0]],
        -1,
        b3_sphericalJoint,
        humanTransform([0.092175, 0.024656, -0.012691], [-0.460186, -0.365368, -0.637662], 0.498118),
        humanTransform([0.0, 0.0, 0.0], [-0.499997, -0.500003, 0.500002], 0.499998),
        30.0,
        [-10.0, 10.0],
        1.0,
        0.6,
        0.1,
    );
    $add(
        'calf_l',
        4,
        humanTransform([0.118720, 0.534541, -0.035362], [0.521188, 0.480597, -0.546380], -0.445935),
        [
            [[-0.445000, 0.000001, 0.000000], [0.005000, -0.000001, 0.000000], 0.080000, 1.0],
            [[-0.456371, 0.129321, 0.000013], [-0.359977, 0.014394, 0.000013], 0.070000, 0.5],
        ],
        0,
        b3_revoluteJoint,
        humanTransform([-0.438494, -0.000175, 0.000000], [0.344866, -0.938652, 0.000002], -0.000008),
        humanTransform([0.0, 0.0, 0.0], [-0.008182, -0.999967, 0.000001], -0.000007),
        0.0,
        [-30.0, 30.0],
        1.0,
        0.1,
        0.0,
    );
    $add(
        'thigh_r',
        0,
        humanTransform([-0.092175, 0.971562, -0.011177], [-0.497495, 0.499888, 0.529510], -0.471412),
        [[[0.047269, -0.000001, 0.000000], [0.379769, -0.000005, 0.000000], 0.092587, 1.0]],
        -1,
        b3_sphericalJoint,
        humanTransform([-0.092175, 0.024656, -0.012691], [0.380666, 0.491846, 0.488644], -0.611889),
        humanTransform([0.0, 0.0, 0.0], [-0.500002, 0.499998, -0.499998], 0.500002),
        30.0,
        [-10.0, 10.0],
        1.0,
        0.6,
        0.1,
    );
    $add(
        'calf_r',
        6,
        humanTransform([-0.118720, 0.534541, -0.035362], [-0.445935, 0.546380, 0.480597], -0.521188),
        [
            [[0.445000, -0.000002, 0.000003], [-0.005000, 0.000000, 0.000003], 0.080000, 1.0],
            [[0.369113, -0.006830, 0.000017], [0.465507, -0.121757, 0.000017], 0.070000, 0.5],
        ],
        0,
        b3_revoluteJoint,
        humanTransform([0.438494, 0.000175, 0.000000], [0.000007, 0.000005, -0.344860], -0.938654),
        humanTransform([0.0, 0.0, 0.0], [0.000006, 0.000005, 0.008188], -0.999966),
        0.0,
        [-30.0, 30.0],
        1.0,
        0.1,
        0.0,
    );
    $add(
        'upperarm_l',
        2,
        humanTransform([0.185817, 1.443630, 0.031306], [0.560220, -0.307179, 0.366233], -0.676512),
        [[[0.296038, 0.004386, -0.000794], [-0.016086, 0.004384, -0.016127], 0.065000, 1.0]],
        0,
        b3_sphericalJoint,
        humanTransform([0.185817, -0.175865, -0.053625], [-0.559466, -0.213784, -0.670199], 0.438323),
        humanTransform([0.0, 0.0, 0.0], [-0.500953, -0.502617, -0.509318], -0.486844),
        45.0,
        [-20.0, 20.0],
        0.8,
        0.6,
        0.1,
    );
    $add(
        'lowerarm_l',
        8,
        humanTransform([0.347683, 1.193455, 0.029378], [0.406736, -0.493012, 0.089135], -0.763911),
        [[[0.312329, -0.008256, -0.016454], [0.033153, 0.008259, -0.002741], 0.060000, 1.0]],
        0,
        b3_revoluteJoint,
        humanTransform([0.297979, 0.000361, 0.000000], [0.916726, 0.399352, 0.000839], -0.011456),
        humanTransform([0.0, 0.0, 0.0], [0.999922, -0.003857, 0.004659], -0.010908),
        0.0,
        [-35.0, 35.0],
        0.06,
        0.3,
        0.1,
    );
    $add(
        'upperarm_r',
        2,
        humanTransform([-0.185817, 1.443630, 0.031306], [0.676512, 0.366233, 0.307179], 0.560220),
        [[[-0.300237, -0.000001, -0.000319], [0.011887, 0.000001, 0.015013], 0.065000, 1.0]],
        0,
        b3_sphericalJoint,
        humanTransform([-0.185817, -0.175865, -0.053625], [0.213793, 0.559449, 0.438334], -0.670204),
        humanTransform([0.0, 0.0, 0.0], [-0.509319, 0.486843, 0.500954], -0.502617),
        45.0,
        [-20.0, 20.0],
        0.8,
        0.6,
        0.1,
    );
    $add(
        'lowerarm_r',
        10,
        humanTransform([-0.347683, 1.193455, 0.029378], [0.763911, 0.089135, 0.493012], 0.406736),
        [[[-0.312649, -0.000003, 0.016471], [-0.032986, 0.000000, 0.002732], 0.060000, 1.0]],
        0,
        b3_revoluteJoint,
        humanTransform([-0.297979, -0.000361, 0.000000], [-0.405444, 0.914059, 0.010541], 0.000852),
        humanTransform([0.0, 0.0, 0.0], [-0.002794, 0.999936, 0.010042], 0.004364),
        0.0,
        [-35.0, 35.0],
        0.06,
        0.3,
        0.1,
    );

    for ($i = 1; $i < HUMAN_BONE_COUNT; ++$i) {
        $frameA = $framesA[$i];
        $frameB = $framesB[$i];
        $frameA->q = b3NormalizeQuat($frameA->q);
        $frameB->q = b3NormalizeQuat($frameB->q);

        $jointDef = $jointTypes[$i] === b3_revoluteJoint ? b3DefaultRevoluteJointDef() : b3DefaultSphericalJointDef();
        $jointDef->base->bodyIdA = $bodies[$parents[$i]];
        $jointDef->base->bodyIdB = $bodies[$i];
        $jointDef->base->localFrameA = $frameA;
        $jointDef->base->localFrameB = $frameB;
        $jointDef->enableSpring = $hertz > 0.0;
        $jointDef->hertz = $hertz;
        $jointDef->dampingRatio = $dampingRatio;
        $jointDef->enableMotor = true;
        $jointDef->maxMotorTorque = f32($frictions[$i]) * f32($frictionTorque);

        if ($jointTypes[$i] === b3_revoluteJoint) {
            $jointDef->enableLimit = true;
            $jointDef->lowerAngle = $twists[$i][0] * B3_DEG_TO_RAD;
            $jointDef->upperAngle = $twists[$i][1] * B3_DEG_TO_RAD;
            b3CreateRevoluteJoint($worldId, $jointDef);
        } else {
            $jointDef->enableConeLimit = true;
            $jointDef->coneAngle = $swings[$i] * B3_DEG_TO_RAD;
            $jointDef->enableTwistLimit = true;
            $jointDef->lowerTwistAngle = $twists[$i][0] * B3_DEG_TO_RAD;
            $jointDef->upperTwistAngle = $twists[$i][1] * B3_DEG_TO_RAD;
            b3CreateSphericalJoint($worldId, $jointDef);
        }
    }

    $filterDef = b3DefaultFilterJointDef();
    $filterDef->base->bodyIdA = $bodies[4];
    $filterDef->base->bodyIdB = $bodies[6];
    b3CreateFilterJoint($worldId, $filterDef);
    $filterDef->base->bodyIdA = $bodies[3];
    $filterDef->base->bodyIdB = $bodies[8];
    b3CreateFilterJoint($worldId, $filterDef);
    $filterDef->base->bodyIdA = $bodies[3];
    $filterDef->base->bodyIdB = $bodies[10];
    b3CreateFilterJoint($worldId, $filterDef);

    return $bodies;
}
