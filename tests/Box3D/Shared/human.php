<?php

declare(strict_types=1);

// Box3D v0.1.0 src/shared/human.c, CreateHuman: the ragdoll test_determinism.c drops. Colors are left
// out with colorize, which the determinism scene passes as false.

const HUMAN_BONE_COUNT = 14;

/**
 * @param  list<float>  $p
 * @param  list<float>  $v
 */
function humanTransform(array $p, array $v, float $s): b3Transform
{
    return new b3Transform(new b3Vec3(...$p), new b3Quat(new b3Vec3(...$v), $s));
}

/**
 * Each bone in BoneId order: [name, parent, reference frame, capsule, group index sign, joint type,
 * local frame A, local frame B, swing limit, twist limit, joint friction]. Angles are in degrees.
 *
 * @return list<array<int, mixed>>
 */
function humanBones(): array
{
    $none = null;

    return [
        ['pelvis', -1, humanTransform([0.0, 0.932087, -0.051708], [0.739169, 0.0, 0.0], 0.673520),
            [[0.07, 0.0, -0.08], [-0.07, 0.0, -0.08], 0.13], 0, $none, $none, $none, 0.0, [0.0, 0.0], 1.0],
        ['spine_01', 0, humanTransform([0.0, 1.113505, -0.03481], [0.739973, 0.0, 0.0], 0.672637),
            [[0.06, -0.0, -0.052264], [-0.06, 0.0, -0.052264], 0.12], -1, b3_sphericalJoint,
            humanTransform([0.0, 0.0, -0.182204], [-0.999999, 0.0, -0.0], 0.001194),
            humanTransform([0.0, 0.0, -0.007736], [-1.0, 0.0, -0.0], 0.0), 25.0, [-15.0, 15.0], 1.0],
        // human.c comments out spine_02's bodyDef.name, so the reused def keeps "spine_01".
        ['spine_01', 1, humanTransform([0.0, 1.194336, -0.027087], [0.703611, 0.0, 0.0], 0.710586),
            [[0.08, -0.015133, -0.091801], [-0.08, -0.015133, -0.091801], 0.10], 0, b3_sphericalJoint,
            humanTransform([0.0, -0.0, -0.088935], [-0.998619, -0.0, 0.0], -0.052540),
            humanTransform([-0.0, 0.0, -0.008199], [-1.0, 0.0, -0.0], 0.0), 25.0, [-15.0, 15.0], 1.0],
        ['spine_03', 2, humanTransform([-0.0, 1.31043, -0.028232], [0.669856, 0.000001, -0.000001], 0.742491),
            [[0.11, -0.039753, -0.13], [-0.11, -0.039753, -0.13], 0.145], 0, b3_sphericalJoint,
            humanTransform([-0.0, 0.0, -0.124298], [-0.998921, 0.000001, -0.000001], -0.046434),
            humanTransform([0.0, 0.0, 0.0], [-1.0, 0.0, -0.000001], 0.0), 15.0, [-10.0, 10.0], 1.0],
        ['neck', 3, humanTransform([0.0, 1.575582, -0.055837], [0.879922, 0.0, 0.0], 0.475118),
            [[-0.000001, -0.0, -0.02], [0.0, -0.005, -0.08], 0.07], 0, b3_sphericalJoint,
            humanTransform([0.000001, -0.000259, -0.266585], [-0.942192, -0.000001, 0.0], 0.335074),
            humanTransform([0.0, 0.0, 0.0], [-1.0, 0.0, -0.000001], 0.0), 45.0, [-15.0, 15.0], 0.8],
        ['head', 4, humanTransform([0.0, 1.653348, -0.003241], [0.750288, 0.0, 0.0], 0.661111),
            [[-0.000001, 0.016892, -0.05869], [0.0, -0.003629, -0.115072], 0.0975], 0, b3_sphericalJoint,
            humanTransform([0.0, 0.001321, -0.093873], [-0.974301, -0.0, -0.0], -0.225251),
            humanTransform([0.0, 0.001268, -0.005104], [-1.0, 0.0, -0.0], 0.0), 15.0, [-15.0, 15.0], 0.4],
        ['thigh_l', 0, humanTransform([0.090416, 0.986104, -0.035090], [-0.703287, -0.070715, 0.053866], 0.705327),
            [[0.023719, 0.006008, -0.039068], [-0.064492, -0.004664, -0.424718], 0.09], -1, b3_sphericalJoint,
            humanTransform([0.05, 0.011537, -0.055325], [-0.714896, -0.022305, -0.698361], -0.026790),
            humanTransform([0.0, 0.0, 0.0], [-0.002064, 0.758987, 0.017046], 0.650880), 10.0, [-60.0, 40.0], 1.0],
        ['calf_l', 6, humanTransform([0.101198, 0.527027, -0.037374], [-0.653328, -0.066860, 0.058582], 0.751838),
            [[0.001778, 0.0, 0.009841], [-0.078577, 0.014707, -0.41816], 0.075], 0, b3_revoluteJoint,
            humanTransform([-0.069989, 0.000253, -0.453844], [-0.000677, 0.760087, 0.105674], 0.641171),
            humanTransform([0.0, 0.0, 0.0], [-0.044589, 0.765540, 0.053368], 0.639619), 0.0, [-5.0, 45.0], 1.0],
        ['thigh_r', 0, humanTransform([-0.090416, 0.986104, -0.03509], [-0.703287, 0.070715, -0.053865], 0.705326),
            [[-0.023719, 0.006008, -0.039068], [0.064492, -0.004664, -0.424718], 0.09], -1, b3_sphericalJoint,
            humanTransform([-0.05, 0.011537, -0.055326], [-0.039089, -0.714094, 0.043177], 0.697623),
            humanTransform([0.0, 0.0, 0.0], [0.758805, -0.019886, -0.651012], -0.001759), 10.0, [-30.0, 60.0], 1.0],
        ['calf_r', 8, humanTransform([-0.101198, 0.527027, -0.037373], [-0.653327, 0.06686, -0.058582], 0.751839),
            [[-0.001820, 0.0, 0.010071], [0.077883, 0.014825, -0.418047], 0.075], 0, b3_revoluteJoint,
            humanTransform([0.069988, 0.000253, -0.453844], [0.760086, -0.000675, -0.641171], -0.105676),
            humanTransform([0.0, 0.0, 0.0], [0.765540, -0.044589, -0.639619], -0.053368), 0.0, [-45.0, 5.0], 1.0],
        ['upper_arm_l', 3, humanTransform([0.20378, 1.484275, -0.115897], [0.143082, 0.695980, -0.690130], 0.13733),
            [[0.0, 0.0, 0.0], [-0.091118, 0.037775, 0.229719], 0.075], 0, b3_sphericalJoint,
            humanTransform([0.203780, -0.069369, -0.181921], [-0.278486, 0.445600, -0.097014], 0.845266),
            humanTransform([0.0, 0.0, 0.0], [-0.201396, -0.001586, 0.901850], 0.382234), 60.0, [-5.0, 5.0], 1.0],
        ['lower_arm_l', 10, humanTransform([0.305614, 1.242908, -0.117599], [0.165048, 0.563437, -0.802002], 0.109959),
            [[0.0, 0.0, 0.0], [-0.142406, 0.039392, 0.261092], 0.05], 0, b3_revoluteJoint,
            humanTransform([-0.095482, 0.039584, 0.240723], [0.512487, -0.180629, 0.839474], 0.003742),
            humanTransform([0.0, 0.0, 0.0], [0.503803, -0.029831, 0.858168], 0.094017), 0.0, [-5.0, 60.0], 1.0],
        ['upper_arm_r', 3, humanTransform([-0.20378, 1.484276, -0.115899], [0.143083, -0.695978, 0.690132], 0.137329),
            [[0.0, 0.0, 0.0], [0.091118, 0.037775, 0.229718], 0.075], 0, b3_sphericalJoint,
            humanTransform([-0.203779, -0.069371, -0.181922], [-0.253621, -0.414842, 0.106962], 0.867261),
            humanTransform([0.0, 0.0, 0.0], [-0.201397, 0.001587, -0.901850], 0.382233), 60.0, [-5.0, 5.0], 1.0],
        ['lower_arm_r', 12, humanTransform([-0.305614, 1.242907, -0.117599], [0.165048, -0.563437, 0.802002], 0.109959),
            [[0.0, 0.0, 0.0], [0.142406, 0.039392, 0.261092], 0.05], 0, b3_revoluteJoint,
            humanTransform([0.095484, 0.039585, 0.240723], [-0.180627, 0.512487, -0.003744], -0.839474),
            humanTransform([0.0, 0.0, 0.0], [-0.029831, 0.503803, -0.094017], -0.858169), 0.0, [-60.0, 5.0], 1.0],
    ];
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
    $shapeDef->baseMaterial->rollingResistance = 0.2;

    $bones = humanBones();
    $bodies = [];
    foreach ($bones as [$name, , $reference, $capsule, $groupSign]) {
        $bodyDef->name = $name;
        $bodyDef->rotation = $reference->q;
        $bodyDef->position = b3OffsetPos($position, $reference->p);
        $body = b3CreateBody($worldId, $bodyDef);

        $shapeDef->filter->groupIndex = $groupSign * $groupIndex;
        b3CreateCapsuleShape($body, $shapeDef, new b3Capsule(new b3Vec3(...$capsule[0]), new b3Vec3(...$capsule[1]), $capsule[2]));

        $bodies[] = $body;
    }

    for ($i = 1; $i < HUMAN_BONE_COUNT; ++$i) {
        [, $parent, , , , $jointType, $frameA, $frameB, $swing, $twist, $jointFriction] = $bones[$i];
        $frameA->q = b3NormalizeQuat($frameA->q);
        $frameB->q = b3NormalizeQuat($frameB->q);

        $jointDef = $jointType === b3_revoluteJoint ? b3DefaultRevoluteJointDef() : b3DefaultSphericalJointDef();
        $jointDef->base->bodyIdA = $bodies[$parent];
        $jointDef->base->bodyIdB = $bodies[$i];
        $jointDef->base->localFrameA = $frameA;
        $jointDef->base->localFrameB = $frameB;
        $jointDef->enableSpring = $hertz > 0.0;
        $jointDef->hertz = $hertz;
        $jointDef->dampingRatio = $dampingRatio;
        $jointDef->enableMotor = true;
        $jointDef->maxMotorTorque = f32($jointFriction) * f32($frictionTorque);

        if ($jointType === b3_revoluteJoint) {
            $jointDef->enableLimit = true;
            $jointDef->lowerAngle = $twist[0] * B3_DEG_TO_RAD;
            $jointDef->upperAngle = $twist[1] * B3_DEG_TO_RAD;
            b3CreateRevoluteJoint($worldId, $jointDef);
        } else {
            $jointDef->enableConeLimit = true;
            $jointDef->coneAngle = $swing * B3_DEG_TO_RAD;
            $jointDef->enableTwistLimit = true;
            $jointDef->lowerTwistAngle = $twist[0] * B3_DEG_TO_RAD;
            $jointDef->upperTwistAngle = $twist[1] * B3_DEG_TO_RAD;
            b3CreateSphericalJoint($worldId, $jointDef);
        }
    }

    $filterDef = b3DefaultFilterJointDef();
    $filterDef->base->bodyIdA = $bodies[6];
    $filterDef->base->bodyIdB = $bodies[8];
    b3CreateFilterJoint($worldId, $filterDef);

    return $bodies;
}
