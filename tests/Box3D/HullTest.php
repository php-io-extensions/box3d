<?php

declare(strict_types=1);

// Box3D v0.1.0 src/test/test_hull.c, HullTest.

/** @return list<b3Vec3> */
function hullCubeCorners(): array
{
    return [
        v3(1.0, 1.0, 1.0), v3(-1.0, 1.0, 1.0), v3(-1.0, -1.0, 1.0), v3(1.0, -1.0, 1.0),
        v3(1.0, 1.0, -1.0), v3(-1.0, 1.0, -1.0), v3(-1.0, -1.0, -1.0), v3(1.0, -1.0, -1.0),
    ];
}

/** Box3D's memcmp of two hulls, through what a b3HullData exposes: its header and every array. */
function hullContents(b3HullData $hull): array
{
    $header = [];
    foreach ((new ReflectionClass(b3HullData::class))->getProperties() as $property) {
        $header[$property->getName()] = $property->getValue($hull);
    }

    return [
        $header,
        b3GetHullVertices($hull),
        b3GetHullPoints($hull),
        b3GetHullEdges($hull),
        b3GetHullFaces($hull),
        b3GetHullPlanes($hull),
    ];
}

/** test_hull.c's XorShift32 step, on 32 bits. */
function hullXorShift(int &$seed): float
{
    $seed ^= ($seed << 13) & 0xFFFFFFFF;
    $seed ^= $seed >> 17;
    $seed ^= ($seed << 5) & 0xFFFFFFFF;

    return ($seed & 32767) / 32767;
}

/** @return list<b3Vec3> */
function hullSphereSample(int $count, int $seed): array
{
    $points = [];
    for ($i = 0; $i < $count; ++$i) {
        $u1 = hullXorShift($seed);
        $u2 = 2.0 * B3_PI * hullXorShift($seed);
        $u3 = 2.0 * B3_PI * hullXorShift($seed);
        $points[] = v3(sqrt(1.0 - $u1) * sin($u2), sqrt(1.0 - $u1) * cos($u2), sqrt($u1) * sin($u3));
    }

    return $points;
}

/** @return list<b3Vec3> */
function hullCubeSample(int $count, int $seed): array
{
    $points = [];
    for ($i = 0; $i < $count; ++$i) {
        $x = 2.0 * hullXorShift($seed) - 1.0;
        $y = 2.0 * hullXorShift($seed) - 1.0;
        $z = 2.0 * hullXorShift($seed) - 1.0;
        $points[] = v3($x, $y, $z);
    }

    return $points;
}

function expectHullMatchesBox(b3HullData $hull, b3BoxHull $ref): void
{
    expect($hull->volume)->toEqualWithDelta($ref->volume, 1e-4)
        ->and($hull->surfaceArea)->toEqualWithDelta($ref->surfaceArea, 1e-4)
        ->and($hull->innerRadius)->toEqualWithDelta($ref->innerRadius, FLT_EPSILON)
        ->and($hull->center->x)->toEqualWithDelta($ref->center->x, 1e-5)
        ->and($hull->center->y)->toEqualWithDelta($ref->center->y, 1e-5)
        ->and($hull->center->z)->toEqualWithDelta($ref->center->z, 1e-5)
        ->and($hull->aabb->lowerBound->x)->toEqualWithDelta(-1.0, FLT_EPSILON)
        ->and($hull->aabb->lowerBound->y)->toEqualWithDelta(-1.0, FLT_EPSILON)
        ->and($hull->aabb->lowerBound->z)->toEqualWithDelta(-1.0, FLT_EPSILON)
        ->and($hull->aabb->upperBound->x)->toEqualWithDelta(1.0, FLT_EPSILON)
        ->and($hull->aabb->upperBound->y)->toEqualWithDelta(1.0, FLT_EPSILON)
        ->and($hull->aabb->upperBound->z)->toEqualWithDelta(1.0, FLT_EPSILON);
}

it('CreateHullCubeTest', function (): void {
    $hull = b3CreateHull(hullCubeCorners(), 8, 8);
    expect($hull)->not->toBeNull()
        ->and($hull->vertexCount)->toBe(8)
        ->and($hull->edgeCount)->toBe(24)
        ->and($hull->faceCount)->toBe(6)
        ->and($hull->vertexCount - intdiv($hull->edgeCount, 2) + $hull->faceCount)->toBe(2);

    $ref = b3MakeBoxHull(1.0, 1.0, 1.0);
    expectHullMatchesBox($hull, $ref);

    $d = b3SubMM($hull->centralInertia, $ref->centralInertia);
    foreach ([$d->cx->x, $d->cy->y, $d->cz->z, $d->cx->y, $d->cx->z, $d->cy->z, $d->cy->x, $d->cz->x, $d->cz->y] as $term) {
        expect($term)->toEqualWithDelta(0.0, 1e-4);
    }

    b3DestroyHull($hull);
});

it('CreateHullTetrahedronTest', function (): void {
    $hull = b3CreateHull([v3(0.0, 0.0, 0.0), v3(1.0, 0.0, 0.0), v3(0.0, 1.0, 0.0), v3(0.0, 0.0, 1.0)], 4, 4);
    expect($hull)->not->toBeNull()
        ->and($hull->vertexCount)->toBe(4)
        ->and($hull->edgeCount)->toBe(12)
        ->and($hull->faceCount)->toBe(4)
        ->and($hull->vertexCount - intdiv($hull->edgeCount, 2) + $hull->faceCount)->toBe(2);

    expect($hull->volume)->toEqualWithDelta(1.0 / 6.0, 1e-5)
        ->and($hull->surfaceArea)->toEqualWithDelta(1.5 + 0.5 * sqrt(3.0), 1e-5)
        ->and($hull->innerRadius)->toEqualWithDelta(0.25 / sqrt(3.0), 1e-5)
        ->and($hull->center->x)->toEqualWithDelta(0.25, 1e-5)
        ->and($hull->center->y)->toEqualWithDelta(0.25, 1e-5)
        ->and($hull->center->z)->toEqualWithDelta(0.25, 1e-5)
        ->and($hull->aabb->lowerBound->x)->toEqualWithDelta(0.0, FLT_EPSILON)
        ->and($hull->aabb->lowerBound->y)->toEqualWithDelta(0.0, FLT_EPSILON)
        ->and($hull->aabb->lowerBound->z)->toEqualWithDelta(0.0, FLT_EPSILON)
        ->and($hull->aabb->upperBound->x)->toEqualWithDelta(1.0, FLT_EPSILON)
        ->and($hull->aabb->upperBound->y)->toEqualWithDelta(1.0, FLT_EPSILON)
        ->and($hull->aabb->upperBound->z)->toEqualWithDelta(1.0, FLT_EPSILON);

    b3DestroyHull($hull);
});

it('CreateHullDeterminismTest', function (): void {
    $h1 = b3CreateHull(hullCubeCorners(), 8, 8);
    $h2 = b3CreateHull(hullCubeCorners(), 8, 8);
    expect($h1)->not->toBeNull()
        ->and($h2)->not->toBeNull()
        ->and($h1->byteCount)->toBe($h2->byteCount)
        ->and($h1->hash)->not->toBe(0)
        ->and($h1->hash)->toBe($h2->hash)
        ->and(hullContents($h1))->toEqual(hullContents($h2));

    b3DestroyHull($h1);
    b3DestroyHull($h2);
});

it('CreateHullMaxVertexTest', function (): void {
    $n = 6;
    $points = [];
    for ($i = 0; $i < $n; ++$i) {
        $theta = B3_PI * $i / ($n - 1);
        for ($j = 0; $j < $n; ++$j) {
            $phi = 2.0 * B3_PI * $j / $n;
            $points[] = v3(sin($theta) * cos($phi), sin($theta) * sin($phi), cos($theta));
        }
    }
    $count = $n * $n;

    $h1 = b3CreateHull($points, $count, 8);
    expect($h1)->not->toBeNull()
        ->and($h1->vertexCount)->toBeLessThanOrEqual(8);
    b3DestroyHull($h1);

    $h2 = b3CreateHull($points, $count, 1);
    expect($h2)->not->toBeNull()
        ->and($h2->vertexCount)->toBeGreaterThanOrEqual(4)->toBeLessThanOrEqual(255);
    b3DestroyHull($h2);

    $h3 = b3CreateHull($points, $count, 1000);
    expect($h3)->not->toBeNull()
        ->and($h3->vertexCount)->toBeGreaterThanOrEqual(4)->toBeLessThanOrEqual(255);
    b3DestroyHull($h3);
});

it('CreateHullRedundantInputTest', function (): void {
    $points = [
        ...hullCubeCorners(),
        v3(1.0, 1.0, 1.0), v3(1.0, 1.0, 1.0),
        v3(0.0, 0.0, 0.0), v3(0.5, 0.0, 0.0), v3(0.0, 0.5, 0.0), v3(0.0, 0.0, 0.5),
        v3(-0.5, 0.0, 0.0), v3(0.0, -0.5, 0.0), v3(0.0, 0.0, -0.5),
        v3(0.25, 0.25, 0.25), v3(-0.25, -0.25, -0.25), v3(0.5, 0.5, 0.5),
    ];

    $hull = b3CreateHull($points, 20, 8);
    expect($hull)->not->toBeNull()
        ->and($hull->vertexCount)->toBe(8)
        ->and($hull->edgeCount)->toBe(24)
        ->and($hull->faceCount)->toBe(6);

    expectHullMatchesBox($hull, b3MakeBoxHull(1.0, 1.0, 1.0));

    b3DestroyHull($hull);
});

it('CreateHullCloneTest', function (): void {
    $original = b3CreateHull(hullCubeCorners(), 8, 8);
    expect($original)->not->toBeNull();

    $clone = b3CloneHull($original);
    expect($clone)->not->toBeNull()
        ->and($clone->byteCount)->toBe($original->byteCount)
        ->and(hullContents($clone))->toEqual(hullContents($original));

    b3DestroyHull($clone);
    b3DestroyHull($original);
});

it('CreateHullCylinderTest', function (): void {
    $height = 2.0;
    $radius = 1.0;
    $sides = 8;
    $yOffset = 0.0;

    $hull = b3CreateCylinder($height, $radius, $yOffset, $sides);
    expect($hull)->not->toBeNull()
        ->and($hull->vertexCount)->toBe(2 * $sides)
        ->and($hull->edgeCount)->toBe(6 * $sides)
        ->and($hull->faceCount)->toBe($sides + 2);

    $halfAngle = B3_PI / $sides;
    $capArea = $sides * 0.5 * $radius * $radius * sin(2.0 * $halfAngle);
    $chordLen = 2.0 * $radius * sin($halfAngle);
    $lateralArea = $sides * $chordLen * $height;

    $expectedVolume = $capArea * $height;
    $expectedSurfaceArea = 2.0 * $capArea + $lateralArea;
    $expectedInnerRadius = $radius * cos($halfAngle);

    expect(($hull->volume - $expectedVolume) / $expectedVolume)->toEqualWithDelta(0.0, 1e-4)
        ->and(($hull->surfaceArea - $expectedSurfaceArea) / $expectedSurfaceArea)->toEqualWithDelta(0.0, 1e-4)
        ->and($hull->innerRadius)->toEqualWithDelta($expectedInnerRadius, 1e-5)
        ->and($hull->center->x)->toEqualWithDelta(0.0, 1e-5)
        ->and($hull->center->y)->toEqualWithDelta($yOffset + 0.5 * $height, 1e-5)
        ->and($hull->center->z)->toEqualWithDelta(0.0, 1e-5)
        ->and($hull->aabb->lowerBound->x)->toEqualWithDelta(-$radius, FLT_EPSILON)
        ->and($hull->aabb->lowerBound->y)->toEqualWithDelta($yOffset, FLT_EPSILON)
        ->and($hull->aabb->lowerBound->z)->toEqualWithDelta(-$radius, FLT_EPSILON)
        ->and($hull->aabb->upperBound->x)->toEqualWithDelta($radius, FLT_EPSILON)
        ->and($hull->aabb->upperBound->y)->toEqualWithDelta($yOffset + $height, FLT_EPSILON)
        ->and($hull->aabb->upperBound->z)->toEqualWithDelta($radius, FLT_EPSILON);

    b3DestroyHull($hull);
});

it('CreateHullSphereReductionTest', function (): void {
    $hull = b3CreateHull(hullSphereSample(64, 12345), 64, 20);
    expect($hull)->not->toBeNull()
        ->and($hull->vertexCount)->toBeGreaterThanOrEqual(4)->toBeLessThanOrEqual(20)
        ->and($hull->vertexCount - intdiv($hull->edgeCount, 2) + $hull->faceCount)->toBe(2);
    b3DestroyHull($hull);
});

it('CreateHullSphereStressTest', function (): void {
    foreach ([12345, 1, 0xdeadbeef, 0xcafef00d] as $seed) {
        $points = hullSphereSample(512, $seed);

        foreach ([16, 24, 32, 40] as $m) {
            $hull = b3CreateHull($points, 512, $m);
            expect($hull)->not->toBeNull()
                ->and($hull->vertexCount)->toBeGreaterThanOrEqual(4)->toBeLessThanOrEqual($m)
                ->and($hull->vertexCount - intdiv($hull->edgeCount, 2) + $hull->faceCount)->toBe(2)
                ->and($hull->faceCount)->toBeGreaterThanOrEqual(4);
            b3DestroyHull($hull);
        }
    }
});

it('CreateHullMergeChurnStressTest', function (): void {
    $n = 4096;

    foreach ([12345, 0xdeadbeef] as $seed) {
        $points = hullCubeSample($n, $seed);

        for ($c = 0; $c < 8; ++$c) {
            $points[$n - 8 + $c] = v3(($c & 1) ? 1.0 : -1.0, ($c & 2) ? 1.0 : -1.0, ($c & 4) ? 1.0 : -1.0);
        }

        $hull = b3CreateHull($points, $n, 64);
        expect($hull)->not->toBeNull()
            ->and($hull->vertexCount)->toBe(8)
            ->and($hull->edgeCount)->toBe(24)
            ->and($hull->faceCount)->toBe(6);
        b3DestroyHull($hull);
    }
});

it('CreateHullDegenerateTest', function (): void {
    $collinear = [];
    for ($i = 0; $i < 8; ++$i) {
        $collinear[] = v3((float) $i, 0.0, 0.0);
    }

    $coincident = array_fill(0, 8, v3(1.0, 2.0, 3.0));

    $coplanar = [
        v3(0.0, 0.0, 0.0), v3(1.0, 0.0, 0.0), v3(0.0, 1.0, 0.0),
        v3(1.0, 1.0, 0.0), v3(2.0, 0.5, 0.0), v3(0.5, 2.0, 0.0),
    ];

    expect(b3CreateHull($collinear, 0, 8))->toBeNull()
        ->and(b3CreateHull($collinear, 3, 8))->toBeNull()
        ->and(b3CreateHull($coincident, 8, 8))->toBeNull()
        ->and(b3CreateHull($collinear, 8, 8))->toBeNull()
        ->and(b3CreateHull($coplanar, 6, 8))->toBeNull();
});
