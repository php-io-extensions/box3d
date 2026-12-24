<?php

declare(strict_types=1);

// Box3D main test/test_id.c, IdTest.

it('IdTest', function (): void {
    // A stored id is a uint64_t: a PHP int where it has 64 bits, its decimal string where it has 32.
    $x = PHP_INT_SIZE === 4 ? '81985529216486895' : 0x0123456789ABCDEF;

    expect(b3StoreBodyId(b3LoadBodyId($x)))->toBe($x)
        ->and(b3StoreShapeId(b3LoadShapeId($x)))->toBe($x)
        ->and(b3StoreJointId(b3LoadJointId($x)))->toBe($x);
});
