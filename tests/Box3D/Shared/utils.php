<?php

declare(strict_types=1);

// Box3D v0.1.0 src/shared/utils.h: the XorShift32 generator Box3D's samples and tests use in place of
// rand(), for the same sequence on every platform. Float steps round with f32() as C's float does.

const RAND_LIMIT = 32767;

final class RandomSeed
{
    public static int $value = 12345;
}

function randomInt(): int
{
    $x = RandomSeed::$value;
    $x ^= ($x << 13) & 0xFFFFFFFF;
    $x ^= $x >> 17;
    $x ^= ($x << 5) & 0xFFFFFFFF;
    RandomSeed::$value = $x;

    return $x % (RAND_LIMIT + 1);
}

function randomFloatRange(float $lo, float $hi): float
{
    $r = (float) (randomInt() & RAND_LIMIT);
    $r = f32($r / RAND_LIMIT);

    return f32(f32(f32($hi - $lo) * $r) + $lo);
}

function randomVec3Uniform(float $lo, float $hi): b3Vec3
{
    $x = randomFloatRange($lo, $hi);
    $y = randomFloatRange($lo, $hi);
    $z = randomFloatRange($lo, $hi);

    return v3($x, $y, $z);
}
