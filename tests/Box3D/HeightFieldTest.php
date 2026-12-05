<?php

declare(strict_types=1);

// Box3D v0.1.0 src/test/test_height_field.c, HeightFieldTest. HeightFieldTriangleIndex, HeightFieldWinding,
// ShapeCastBruteForce and RayCastBruteForce are not here: they call b3GetHeightFieldTriangle, and the ray
// cast b3IntersectRayTriangle, which Box3D declares only in its private shape.h and simd.h.

function heightFieldDef(array $heights, array $materials, b3Vec3 $scale, int $count, bool $clockwise): b3HeightFieldDef
{
    return new b3HeightFieldDef($heights, $materials, $scale, $count, $count, -1.0, 1.0, $clockwise);
}

function heightFieldDrop(b3HeightFieldData $field, b3Vec3 $center, float $radius): b3CastOutput
{
    return b3ShapeCastHeightField($field, new b3ShapeCastInput(new b3ShapeProxy([$center], 1, $radius), v3(0.0, -20.0, 0.0), 1.0, false));
}

it('HeightFieldCreate', function (): void {
    $field = b3CreateGrid(4, 4, v3(1.0, 1.0, 1.0), false);

    expect($field->rowCount)->toBe(4)
        ->and($field->columnCount)->toBe(4)
        ->and($field->clockwise)->toBeFalse()
        ->and($field->version)->toBe(B3_HEIGHT_FIELD_VERSION)
        ->and(abs($field->aabb->lowerBound->x))->toBeLessThanOrEqual(FLT_EPSILON)
        ->and(abs($field->aabb->lowerBound->y))->toBeLessThanOrEqual(FLT_EPSILON)
        ->and(abs($field->aabb->lowerBound->z))->toBeLessThanOrEqual(FLT_EPSILON)
        ->and(abs($field->aabb->upperBound->x - 3.0))->toBeLessThanOrEqual(FLT_EPSILON)
        ->and(abs($field->aabb->upperBound->y))->toBeLessThanOrEqual(FLT_EPSILON)
        ->and(abs($field->aabb->upperBound->z - 3.0))->toBeLessThanOrEqual(FLT_EPSILON);

    b3DestroyHeightField($field);
});

it('RayCastFlatField', function (): void {
    $field = b3CreateHeightField(heightFieldDef(array_fill(0, 16, 0.0), array_fill(0, 9, 0), v3(1.0, 1.0, 1.0), 4, false));

    $out = b3RayCastHeightField($field, new b3RayCastInput(v3(1.25, 10.0, 1.25), v3(0.0, -20.0, 0.0), 1.0));

    expect($out->hit)->toBeTrue()
        ->and(abs($out->fraction - 0.5))->toBeLessThanOrEqual(1e-5)
        ->and(abs($out->normal->x))->toBeLessThanOrEqual(1e-5)
        ->and(abs($out->normal->y - 1.0))->toBeLessThanOrEqual(1e-5)
        ->and(abs($out->normal->z))->toBeLessThanOrEqual(1e-5);

    b3DestroyHeightField($field);
});

it('OverlapAtSurface', function (): void {
    $field = b3CreateGrid(4, 4, v3(1.0, 1.0, 1.0), false);

    expect(b3OverlapHeightField($field, b3Transform_identity(), new b3ShapeProxy([v3(1.5, 1.0, 1.5)], 1, 0.5)))->toBeFalse()
        ->and(b3OverlapHeightField($field, b3Transform_identity(), new b3ShapeProxy([v3(1.5, 0.0, 1.5)], 1, 0.5)))->toBeTrue();

    b3DestroyHeightField($field);
});

it('FileRoundtrip', function (): void {
    $heights = [0.0, 0.5, -0.3, 0.1, 0.0, 0.0, 0.0, 0.2, 0.0];
    $materials = [0, B3_HEIGHT_FIELD_HOLE, 1, 2];
    $def = heightFieldDef($heights, $materials, v3(1.5, 2.0, 0.75), 3, true);

    $path = sys_get_temp_dir().'/test_height_field_roundtrip-'.getmypid().'.dat';
    b3DumpHeightData($def, $path);
    $loaded = b3LoadHeightField($path);
    unlink($path);

    expect($loaded)->not->toBeNull()
        ->and($loaded->rowCount)->toBe($def->countZ)
        ->and($loaded->columnCount)->toBe($def->countX)
        ->and($loaded->clockwise)->toBe($def->clockwiseWinding)
        ->and(abs($loaded->scale->x - $def->scale->x))->toBeLessThanOrEqual(FLT_EPSILON)
        ->and(abs($loaded->scale->y - $def->scale->y))->toBeLessThanOrEqual(FLT_EPSILON)
        ->and(abs($loaded->scale->z - $def->scale->z))->toBeLessThanOrEqual(FLT_EPSILON)
        ->and(abs($loaded->minHeight - $def->globalMinimumHeight))->toBeLessThanOrEqual(FLT_EPSILON)
        ->and(abs($loaded->maxHeight - $def->globalMaximumHeight))->toBeLessThanOrEqual(FLT_EPSILON);

    $loadedMaterials = b3GetHeightFieldMaterialIndices($loaded);
    for ($i = 0; $i < 4; $i++) {
        expect(ord($loadedMaterials[$i]))->toBe($materials[$i]);
    }

    $quantum = ($def->globalMaximumHeight - $def->globalMinimumHeight) / 65535.0;
    $compressed = b3GetHeightFieldCompressedHeights($loaded);
    for ($i = 0; $i < 9; $i++) {
        $recovered = $loaded->minHeight + $loaded->heightScale * $compressed[$i];
        expect(abs($recovered - $heights[$i]))->toBeLessThanOrEqual(2.0 * $quantum);
    }

    b3DestroyHeightField($loaded);
});

it('ShapeCastVerticalStraddle', function (): void {
    $hole = B3_HEIGHT_FIELD_HOLE;
    $field = b3CreateHeightField(heightFieldDef(array_fill(0, 9, 0.0), [0, $hole, $hole, $hole], v3(1.0, 1.0, 1.0), 3, false));
    $radius = 0.3;

    $xEdge = heightFieldDrop($field, v3(1.05, 10.0, 0.5), $radius);
    expect($xEdge->hit)->toBeTrue()
        ->and(abs($xEdge->fraction - 0.4852098))->toBeLessThanOrEqual(2e-3);

    $zEdge = heightFieldDrop($field, v3(0.5, 10.0, 1.05), $radius);
    expect($zEdge->hit)->toBeTrue()
        ->and(abs($zEdge->fraction - 0.4852098))->toBeLessThanOrEqual(2e-3);

    $corner = heightFieldDrop($field, v3(1.05, 10.0, 1.05), $radius);
    expect($corner->hit)->toBeTrue()
        ->and(abs($corner->fraction - 0.4854226))->toBeLessThanOrEqual(2e-3);

    b3DestroyHeightField($field);
});
