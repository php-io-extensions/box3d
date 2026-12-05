<?php

declare(strict_types=1);

/** The eight corners of a unit cube centered on the origin. */
function cube_points(): array
{
    $points = [];
    foreach ([-0.5, 0.5] as $x) {
        foreach ([-0.5, 0.5] as $y) {
            foreach ([-0.5, 0.5] as $z) {
                $points[] = new b3Vec3($x, $y, $z);
            }
        }
    }

    return $points;
}

it('builds a hull from points and reads its vertices, points, edges, faces, and planes', function (): void {
    $hull = b3CreateHull(cube_points(), 8, 16);

    $vertices = b3GetHullVertices($hull);
    $points = b3GetHullPoints($hull);
    $edges = b3GetHullEdges($hull);
    $faces = b3GetHullFaces($hull);
    $planes = b3GetHullPlanes($hull);

    expect($hull->vertexCount)->toBe(8)
        ->and($hull->faceCount)->toBe(6)
        ->and($hull->volume)->toEqualWithDelta(1.0, 1e-5)
        ->and($vertices)->toHaveCount(8)
        ->and($vertices[0])->toBeInstanceOf(b3HullVertex::class)
        ->and($points)->toHaveCount(8)
        ->and($points[0])->toBeInstanceOf(b3Vec3::class)
        ->and($edges)->toHaveCount($hull->edgeCount)
        ->and($edges[0])->toBeInstanceOf(b3HullHalfEdge::class)
        ->and($faces)->toHaveCount(6)
        ->and($planes)->toHaveCount(6)
        ->and($planes[0]->offset)->toEqualWithDelta(0.5, 1e-5);

    b3DestroyHull($hull);
    expect(fn () => b3GetHullPoints($hull))->toThrow(Error::class, 'b3HullData no longer holds Box3D data');
});

it('creates a cylinder, a cone, and a rock, and clones a hull with and without a transform', function (): void {
    $cylinder = b3CreateCylinder(2.0, 0.5, 0.0, 12);
    $cone = b3CreateCone(2.0, 0.5, 0.25, 12);
    $rock = b3CreateRock(1.0);
    $clone = b3CloneHull($cylinder);
    $scaled = b3CloneAndTransformHull($cylinder, new b3Transform(new b3Vec3(1.0, 0.0, 0.0), b3Quat_identity()), new b3Vec3(2.0, 1.0, 2.0));

    expect($cylinder->vertexCount)->toBe(24)
        ->and($cone->vertexCount)->toBe(24)
        ->and($rock->vertexCount)->toBeGreaterThan(4)
        ->and($clone->volume)->toBe($cylinder->volume)
        ->and($clone->hash)->toBe($cylinder->hash)
        ->and($scaled->volume)->toEqualWithDelta(4.0 * $cylinder->volume, 1e-3)
        ->and($scaled->center->x)->toEqualWithDelta(1.0, 1e-5);

    foreach ([$cylinder, $cone, $rock, $clone, $scaled] as $hull) {
        b3DestroyHull($hull);
    }
});

it('makes box hulls by half widths, offset, transform, and scale, and scales a box in place', function (): void {
    $turned = new b3Transform(new b3Vec3(0.0, 1.0, 0.0), b3MakeQuatFromAxisAngle(b3Vec3_axisZ(), M_PI / 2));
    $cube = b3MakeCubeHull(0.5);
    $box = b3MakeBoxHull(1.0, 2.0, 3.0);
    $offset = b3MakeOffsetBoxHull(1.0, 1.0, 1.0, new b3Vec3(5.0, 0.0, 0.0));
    $transformed = b3MakeTransformedBoxHull(1.0, 2.0, 1.0, $turned);
    $scaled = b3MakeScaledBoxHull(new b3Vec3(1.0, 1.0, 1.0), b3Transform_identity(), new b3Vec3(2.0, 3.0, 4.0));

    $half_widths = new b3Vec3(1.0, 1.0, 1.0);
    $transform = new b3Transform(new b3Vec3(1.0, 0.0, 0.0), b3Quat_identity());
    b3ScaleBox($half_widths, $transform, new b3Vec3(2.0, 0.0, -1.0), 0.1);

    expect($cube)->toBeInstanceOf(b3HullData::class)
        ->and($cube->volume)->toEqualWithDelta(1.0, 1e-5)
        ->and($box->volume)->toEqualWithDelta(48.0, 1e-4)
        ->and($offset->center->x)->toEqualWithDelta(5.0, 1e-5)
        ->and($transformed->aabb->upperBound->x)->toEqualWithDelta(2.0, 1e-5)
        ->and($scaled->volume)->toEqualWithDelta(192.0, 1e-3)
        ->and(xyz($half_widths))->toBe([2.0, 0.10000000149011612, 1.0])
        ->and(xyz($transform->p))->toBe([2.0, 0.0, 0.0]);
});
