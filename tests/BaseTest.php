<?php

declare(strict_types=1);

it('counts the bytes Box3D has allocated and reports single precision', function (): void {
    $before = b3GetByteCount();
    $world = world();
    $during = b3GetByteCount();
    b3DestroyWorld($world);

    expect($during)->toBeGreaterThan($before)
        ->and(b3GetByteCount())->toBe($before)
        ->and(b3IsDoublePrecision())->toBeFalse();
});

it('measures ticks and milliseconds, yields, and sleeps', function (): void {
    $start = b3GetTicks();
    b3Sleep(5);
    b3Yield();
    $elapsed = b3GetMilliseconds($start);
    $ticks = $start;
    $reset = b3GetMillisecondsAndReset($ticks);

    expect($elapsed)->toBeGreaterThanOrEqual(4.0)
        ->and($reset)->toBeGreaterThanOrEqual($elapsed)
        ->and($ticks)->toBeGreaterThan($start);
});

it('hashes the prefix of a string', function (): void {
    expect(b3Hash(0, 'box3d', 5))->toBe(b3Hash(0, 'box3d-extra', 5))
        ->and(b3Hash(0, 'box3d', 5))->not->toBe(b3Hash(0, 'box3e', 5))
        ->and(b3Hash(7, '', 0))->toBe(7);
});

it('writes a binary file and reads it back through a prefix', function (): void {
    $dir = sys_get_temp_dir().'/';
    $name = 'box3d-binary-'.getmypid().'.bin';

    b3WriteBinaryFile("box3d\0bytes", 8, $dir.$name);
    $size = -1;
    $read = b3ReadBinaryFile($dir, $name, $size);
    @unlink($dir.$name);
    $missing_size = -1;
    $missing = b3ReadBinaryFile($dir, $name, $missing_size);

    expect($read)->toBe("box3d\0by")
        ->and($size)->toBe(8)
        ->and($missing)->toBeNull()
        ->and($missing_size)->toBe(0);
});

it('throws b3AssertionError from b3InternalAssert with the condition, file, and line', function (): void {
    expect(fn () => b3InternalAssert('count > 0', 'world.c', 42))
        ->toThrow(b3AssertionError::class, 'count > 0 at world.c:42');
});

it('turns a Box3D assertion inside a call into a b3AssertionError and keeps the world', function (): void {
    $world = world();

    expect(fn () => b3CreateGrid(1, 1, new b3Vec3(1.0, 1.0, 1.0), false))
        ->toThrow(b3AssertionError::class, 'heightCount >= 4');
    expect(b3World_IsValid($world))->toBeTrue();
    b3DestroyWorld($world);
});

it('returns the default filter, the empty distance cache, and the debug colors', function (): void {
    $filter = b3DefaultFilter();
    $cache = b3_emptyDistanceCache();

    expect([$filter->categoryBits, $filter->maskBits, $filter->groupIndex])->toBe([-1, -1, 0])
        ->and($cache->count)->toBe(0)
        ->and(b3MakeDebugColor(0xff0000, 3))->toBeInt()
        ->and(b3MakeDebugColor(0xff0000, 3))->not->toBe(b3MakeDebugColor(0xff0000, 4))
        ->and(b3GetGraphColor(0))->toBeInt();
});
