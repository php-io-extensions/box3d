<?php

declare(strict_types=1);

// Box3D v0.1.0 src/test/test_id.c, IdTest.

it('IdTest', function (): void {
    $x = 0x0123456789ABCDEF;

    expect(b3StoreBodyId(b3LoadBodyId($x)))->toBe($x)
        ->and(b3StoreShapeId(b3LoadShapeId($x)))->toBe($x)
        ->and(b3StoreJointId(b3LoadJointId($x)))->toBe($x);
});
