<?php

declare(strict_types=1);

// Box3D main shared/utils.h: the XorShift32 generator Box3D's samples and tests use in place of
// rand(), for the same sequence on every platform. Float steps round with f32() as C's float does.

const RAND_LIMIT = 32767;

final class RandomSeed
{
    public static int $value = 12345;
}

function randomInt(): int
{
    $x = xorShift32(RandomSeed::$value);
    RandomSeed::$value = $x;

    // RAND_LIMIT + 1 is a power of two, so the mask is C's x % (RAND_LIMIT + 1) on the uint32.
    return $x & RAND_LIMIT;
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
