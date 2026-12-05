<?php

declare(strict_types=1);

function cube(float $x, float $half = 0.5): b3AABB
{
    return new b3AABB(new b3Vec3($x - $half, -$half, -$half), new b3Vec3($x + $half, $half, $half));
}

it('creates, moves, enlarges, recategorizes, and destroys proxies', function (): void {
    $tree = b3DynamicTree_Create(16);
    $a = b3DynamicTree_CreateProxy($tree, cube(0.0), 1, 100);
    $b = b3DynamicTree_CreateProxy($tree, cube(5.0), 2, 200);

    b3DynamicTree_MoveProxy($tree, $a, cube(1.0));
    b3DynamicTree_EnlargeProxy($tree, $b, cube(5.0, 1.0));
    b3DynamicTree_SetCategoryBits($tree, $b, 4);
    b3DynamicTree_Validate($tree);

    expect(b3DynamicTree_GetProxyCount($tree))->toBe(2)
        ->and(b3DynamicTree_GetUserData($tree, $a))->toBe(100)
        ->and(b3DynamicTree_GetAABB($tree, $a)->lowerBound->x)->toBe(0.5)
        ->and(b3DynamicTree_GetAABB($tree, $b)->upperBound->x)->toBe(6.0)
        ->and(b3DynamicTree_GetCategoryBits($tree, $b))->toBe(4)
        ->and(b3DynamicTree_GetHeight($tree))->toBe(1)
        // The ratio sums the internal nodes below the root: two leaves under the root have none.
        ->and(b3DynamicTree_GetAreaRatio($tree))->toBe(0.0)
        ->and(b3DynamicTree_GetRootBounds($tree)->upperBound->x)->toBe(6.0)
        ->and(b3DynamicTree_GetByteCount($tree))->toBeGreaterThan(0);

    b3DynamicTree_DestroyProxy($tree, $a);
    expect(b3DynamicTree_GetProxyCount($tree))->toBe(1);
    b3DynamicTree_Destroy($tree);
});

it('rebuilds a tree and validates it has no enlarged nodes left', function (): void {
    $tree = b3DynamicTree_Create(16);
    for ($i = 0; $i < 8; $i++) {
        b3DynamicTree_CreateProxy($tree, cube((float) $i), 1, $i);
    }
    b3DynamicTree_EnlargeProxy($tree, 0, cube(0.0, 2.0));

    $sorted = b3DynamicTree_Rebuild($tree, true);
    b3DynamicTree_ValidateNoEnlarged($tree);

    expect($sorted)->toBeGreaterThan(0);
    b3DynamicTree_Destroy($tree);
});

it('queries, finds the closest, ray casts, and box casts proxies with their callbacks', function (): void {
    $tree = b3DynamicTree_Create(16);
    $near = b3DynamicTree_CreateProxy($tree, cube(2.0), 1, 20);
    $far = b3DynamicTree_CreateProxy($tree, cube(6.0), 2, 60);

    $found = [];
    $stats = b3DynamicTree_Query($tree, cube(2.0, 1.0), -1, false, function (int $proxy, int $data, mixed $context) use (&$found): bool {
        $found[] = [$proxy, $data, $context];

        return true;
    }, 'ctx');
    $masked = [];
    b3DynamicTree_Query($tree, cube(4.0, 10.0), 2, true, function (int $proxy, int $data, mixed $context) use (&$masked): bool {
        $masked[] = $proxy;

        return true;
    }, null);
    $closest = [];
    $min = INF;
    b3DynamicTree_QueryClosest($tree, new b3Vec3(), -1, false, function (float $min, int $proxy, int $data, mixed $context) use (&$closest): float {
        $closest[] = $proxy;

        return $data === 20 ? 2.25 : $min;
    }, null, $min);
    $rays = [];
    b3DynamicTree_RayCast($tree, new b3RayCastInput(new b3Vec3(-1.0, 0.0, 0.0), new b3Vec3(10.0, 0.0, 0.0), 1.0), -1, false, function (b3RayCastInput $input, int $proxy, int $data, mixed $context) use (&$rays): float {
        $rays[] = $proxy;

        return $input->maxFraction;
    }, null);
    $boxes = [];
    b3DynamicTree_BoxCast($tree, new b3BoxCastInput(cube(-1.0, 0.25), new b3Vec3(10.0, 0.0, 0.0), 1.0), -1, false, function (b3BoxCastInput $input, int $proxy, int $data, mixed $context) use (&$boxes): float {
        $boxes[] = $proxy;

        return 0.0;
    }, null);

    expect($found)->toBe([[$near, 20, 'ctx']])
        ->and($stats->leafVisits)->toBeGreaterThanOrEqual(1)
        ->and($masked)->toBe([$far])
        ->and($closest)->toContain($near)
        ->and($min)->toBe(2.25)
        ->and($rays)->toEqualCanonicalizing([$near, $far])
        ->and($boxes)->toBe([$near]);
    b3DynamicTree_Destroy($tree);
});

it('saves a tree to a file and loads it back at a scale', function (): void {
    $path = sys_get_temp_dir().'/box3d-tree-'.getmypid().'.bin';
    $tree = b3DynamicTree_Create(16);
    b3DynamicTree_CreateProxy($tree, cube(2.0), 1, 20);
    b3DynamicTree_CreateProxy($tree, cube(4.0), 1, 40);

    b3DynamicTree_Save($tree, $path);
    $loaded = b3DynamicTree_Load($path, 2.0);
    @unlink($path);

    expect(b3DynamicTree_GetProxyCount($loaded))->toBe(2)
        ->and(b3DynamicTree_GetRootBounds($loaded)->upperBound->x)->toBe(9.0);
    b3DynamicTree_Destroy($tree);
    b3DynamicTree_Destroy($loaded);
});

it('frees a tree that leaves scope without an explicit destroy', function (): void {
    $before = b3GetByteCount();
    $tree = b3DynamicTree_Create(64);
    b3DynamicTree_CreateProxy($tree, cube(0.0), 1, 0);
    $during = b3GetByteCount();
    unset($tree);

    expect($during)->toBeGreaterThan($before)
        ->and(b3GetByteCount())->toBe($before);
});

it('rethrows a query callback exception and rejects a cast callback that returns no float', function (): void {
    $tree = b3DynamicTree_Create(16);
    b3DynamicTree_CreateProxy($tree, cube(0.0), 1, 0);

    expect(fn () => b3DynamicTree_Query($tree, cube(0.0), -1, false, function (): bool {
        throw new RuntimeException('query stopped');
    }, null))->toThrow(RuntimeException::class, 'query stopped');
    expect(fn () => b3DynamicTree_RayCast($tree, new b3RayCastInput(new b3Vec3(-1.0, 0.0, 0.0), new b3Vec3(2.0, 0.0, 0.0), 1.0), -1, false, fn () => 'far', null))
        ->toThrow(TypeError::class, 'callback must return float, string returned');
    b3DynamicTree_Destroy($tree);
});
