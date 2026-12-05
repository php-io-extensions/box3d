<?php

declare(strict_types=1);

// Box3D v0.1.0 src/test/test_math.c, MathTest. Left out: the b3ScalarTripleProduct check and the
// b3Matrix2 block (b3Invert2, b3MulMM2, b3MulMV2, b3Solve2), which call the private
// src/math_internal.h; b3ArbitraryPerp, from the same header; and the RandomFloat round trip, which
// tests C's float to double cast. The BOX3D_DOUBLE_PRECISION block is left out with that macro,
// which this build does not define.

const ATAN_TOL = 0.00004;

// Box3D checks every value in its loops; each loop here keeps the largest error and checks it once
// against the same tolerance.
it('MathTest', function (): void {
    $cosSinError = 0.0;
    $atanError = 0.0;
    $valid = true;
    for ($t = -10.0; $t < 10.0; $t += 0.01) {
        $angle = B3_PI * $t;
        $cs = b3ComputeCosSin($angle);
        $c = cos($angle);
        $s = sin($angle);
        $cosSinError = max($cosSinError, abs($cs->cosine - $c), abs($cs->sine - $s));

        $xn = b3UnwindAngle($angle);
        $a = b3Atan2($s, $c);
        $valid = $valid && b3IsValidFloat($a);

        $diff = abs($a - $xn);
        if ($diff > B3_PI) {
            $diff -= 2.0 * B3_PI;
        }
        $atanError = max($atanError, abs($diff));
    }
    expect($valid)->toBeTrue()
        ->and($cosSinError)->toBeLessThanOrEqual(0.002)
        ->and($atanError)->toBeLessThanOrEqual(ATAN_TOL);

    $atanError = 0.0;
    for ($y = -1.0; $y <= 1.0; $y += 0.01) {
        for ($x = -1.0; $x <= 1.0; $x += 0.01) {
            $a1 = b3Atan2($y, $x);
            $valid = $valid && b3IsValidFloat($a1);
            $atanError = max($atanError, abs($a1 - atan2($y, $x)));
        }
    }
    expect($valid)->toBeTrue()
        ->and($atanError)->toBeLessThanOrEqual(ATAN_TOL);

    foreach ([[1.0, 0.0], [-1.0, 0.0], [0.0, 1.0], [0.0, -1.0], [0.0, 0.0]] as [$y, $x]) {
        $a1 = b3Atan2($y, $x);
        expect(b3IsValidFloat($a1))->toBeTrue()
            ->and($a1)->toEqualWithDelta(atan2($y, $x), ATAN_TOL);
    }

    $zero = v3(0.0, 0.0, 0.0);
    $one = v3(1.0, 1.0, 1.0);
    $two = v3(2.0, 2.0, 2.0);

    $v = b3Add($one, $two);
    expect($v->x === 3.0 && $v->y === 3.0)->toBeTrue();

    $v = b3Sub($zero, $two);
    expect($v->x === -2.0 && $v->y === -2.0)->toBeTrue();

    $v = b3Add($two, $two);
    expect($v->x !== 5.0 && $v->y !== 5.0)->toBeTrue();

    $axis = b3Normalize(v3(-0.75, 0.5, 1.0));
    $transform1 = new b3Transform(v3(-2.0, 3.0, 0.0), b3Quat_identity());
    $transform2 = new b3Transform(v3(1.0, 0.0, 0.0), b3MakeQuatFromAxisAngle($axis, B3_PI));

    $transform = b3MulTransforms($transform2, $transform1);
    $v = b3TransformPoint($transform2, b3TransformPoint($transform1, $two));
    $u = b3TransformPoint($transform, $two);
    expect($u->x)->toEqualWithDelta($v->x, 10.0 * FLT_EPSILON)
        ->and($u->y)->toEqualWithDelta($v->y, 10.0 * FLT_EPSILON);

    $v = b3InvTransformPoint($transform1, b3TransformPoint($transform1, $two));
    expect($v->x)->toEqualWithDelta($two->x, 8.0 * FLT_EPSILON)
        ->and($v->y)->toEqualWithDelta($two->y, 8.0 * FLT_EPSILON);

    $relTransform = b3InvMulTransforms($transform1, $transform2);
    $v = b3InvTransformPoint($transform1, b3TransformPoint($transform2, $two));
    $u = b3TransformPoint($relTransform, $two);
    expect($u->x)->toEqualWithDelta($v->x, 10.0 * FLT_EPSILON)
        ->and($u->y)->toEqualWithDelta($v->y, 10.0 * FLT_EPSILON);

    $q1 = b3MakeQuatFromAxisAngle(v3(0.0, 0.0, 1.0), -0.5 * B3_PI);
    $q2 = b3ComputeQuatBetweenUnitVectors(v3(1.0, 0.0, 0.0), v3(0.0, -1.0, 0.0));
    expect($q1->v->x)->toEqualWithDelta($q2->v->x, FLT_EPSILON)
        ->and($q1->v->y)->toEqualWithDelta($q2->v->y, FLT_EPSILON)
        ->and($q1->v->z)->toEqualWithDelta($q2->v->z, FLT_EPSILON)
        ->and($q1->s)->toEqualWithDelta($q2->s, FLT_EPSILON);

    $q3 = b3NormalizeQuat(new b3Quat(v3(1.0, -2.0, 3.0), 4.0));
    $q5 = b3MulQuat($q3, b3InvMulQuat($q3, $q1));
    expect($q1->v->x)->toEqualWithDelta($q5->v->x, FLT_EPSILON)
        ->and($q1->v->y)->toEqualWithDelta($q5->v->y, FLT_EPSILON)
        ->and($q1->v->z)->toEqualWithDelta($q5->v->z, FLT_EPSILON)
        ->and($q1->s)->toEqualWithDelta($q5->s, FLT_EPSILON);

    $q6 = b3ComputeQuatBetweenUnitVectors(v3(0.0, 1.0, 0.0), v3(0.0, -1.0, 0.0));
    expect($q6->s)->toEqualWithDelta(0.0, FLT_EPSILON);

    $v = b3Normalize(v3(0.2, -0.5, 3.0));
    $rotateError = 0.0;
    $twistInRange = true;
    for ($z = -1.0; $z <= 1.0; $z += 0.02) {
        for ($y = -1.0; $y <= 1.0; $y += 0.02) {
            for ($x = -1.0; $x <= 1.0; $x += 0.02) {
                if ($x === 0.0 && $y === 0.0 && $z === 0.0) {
                    continue;
                }

                $u = b3Normalize(v3($x, $y, $z));
                $r = b3ComputeQuatBetweenUnitVectors($v, $u);
                $valid = $valid && b3IsValidQuat($r);

                $w = b3RotateVector($r, $v);
                $rotateError = max($rotateError, abs($w->x - $u->x), abs($w->y - $u->y), abs($w->z - $u->z));

                $twist = 2.0 * ($r->s < 0.0 ? b3Atan2(-$r->v->z, -$r->s) : b3Atan2($r->v->z, $r->s));
                $twistInRange = $twistInRange && -B3_PI <= $twist && $twist <= B3_PI;
            }
        }
    }
    expect($valid)->toBeTrue()
        ->and($rotateError)->toBeLessThanOrEqual(0.001)
        ->and($twistInRange)->toBeTrue();

    $q = new b3Quat(v3(-0.0558656752, -0.188799798, 0.00689807534), -0.980401039);
    $twist = 2.0 * ($q->s < 0.0 ? b3Atan2(-$q->v->z, -$q->s) : b3Atan2($q->v->z, $q->s));
    expect($twist)->toBeGreaterThanOrEqual(-B3_PI)->toBeLessThanOrEqual(B3_PI);

    $m = new b3Matrix3(v3(3.0, 1.0, -1.0), v3(-1.0, 3.0, 1.0), v3(1.0, -1.0, 3.0));
    $invM = b3InvertMatrix($m);
    $a = b3MulMM($m, $invM);
    expect(rows($a))->toEqualWithDelta([1.0, 0.0, 0.0, 0.0, 1.0, 0.0, 0.0, 0.0, 1.0], FLT_EPSILON);

    $v = v3(1.0, -2.0, 3.0);
    $u = b3MulMV($invM, b3MulMV($m, $v));
    expect(xyz($u))->toEqualWithDelta(xyz($v), FLT_EPSILON);

    expect(xyz(b3Solve3($m, $v)))->toEqualWithDelta(xyz(b3MulMV($invM, $v)), FLT_EPSILON);

    $q1 = b3Quat_identity();
    $q2 = b3MakeQuatFromAxisAngle(b3Vec3_axisZ(), 0.5 * B3_PI);
    $n = 100;
    for ($i = 0; $i <= $n; ++$i) {
        $alpha = $i / $n;
        $angle = b3GetTwistAngle(b3NLerp($q1, $q2, $alpha));
        expect($angle)->toEqualWithDelta($alpha * 0.5 * B3_PI, 1.0 * B3_DEG_TO_RAD);
    }

    // This build is not BOX3D_DOUBLE_PRECISION, so its b3Pos is a b3Vec3.
    expect(b3IsDoublePrecision())->toBeFalse();

    $a = v3(3.0, -5.0, 2.0);
    $b = v3(1.0, 4.0, -6.0);
    $pa = b3ToPos($a);
    $pb = b3ToPos($b);

    $d = b3SubPos($pa, $pb);
    $sub = b3Sub($a, $b);
    expect(xyz($d))->toBe(xyz($sub));

    expect(xyz(b3SubPos(b3OffsetPos($pb, $sub), $pa)))->toBe([0.0, 0.0, 0.0])
        ->and(xyz(b3ToVec3($pa)))->toBe(xyz($a))
        ->and(b3IsValidPosition($pa))->toBeTrue();

    $axis = b3Normalize(v3(0.3, -0.7, 0.5));
    $tA = new b3Transform($a, b3MakeQuatFromAxisAngle($axis, 0.4));
    $tB = new b3Transform($b, b3MakeQuatFromAxisAngle($axis, -1.1));
    $wA = b3MakeWorldTransform($tA);
    $wB = b3MakeWorldTransform($tB);
    expect(b3IsValidWorldTransform($wA))->toBeTrue();

    $relRef = b3InvMulTransforms($tA, $tB);
    $rel = b3InvMulWorldTransforms($wA, $wB);
    expect($rel->p->x)->toEqualWithDelta($relRef->p->x, 1.0e-5)
        ->and($rel->p->y)->toEqualWithDelta($relRef->p->y, 1.0e-5)
        ->and($rel->p->z)->toEqualWithDelta($relRef->p->z, 1.0e-5)
        ->and($rel->q->s)->toEqualWithDelta($relRef->q->s, 1.0e-5);

    $local = v3(0.5, -0.25, 1.5);
    $back2 = b3InvTransformWorldPoint($wA, b3TransformWorldPoint($wA, $local));
    expect(xyz($back2))->toEqualWithDelta(xyz($local), 1.0e-5);

    $relAB = b3InvMulWorldTransforms($wA, b3MulWorldTransforms($wA, $tB));
    expect(xyz($relAB->p))->toEqualWithDelta(xyz($tB->p), 1.0e-5);
});
