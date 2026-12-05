<?php

/** @generate-class-entries */

/**
 * @var int
 * @cvalue b3_hull2DKeepCollinear
 */
const b3_hull2DKeepCollinear = UNKNOWN;

/**
 * @var int
 * @cvalue b3_hull2DExactMerge
 */
const b3_hull2DExactMerge = UNKNOWN;

/**
 * @var int
 * @cvalue b3_hull2DIndexOrder
 */
const b3_hull2DIndexOrder = UNKNOWN;

final class b3Point2D
{
    public b3Vec2 $p;

    public float $separation = 0.0;

    public int $originalIndex = 0;

    public function __construct(b3Vec2 $p = new b3Vec2(), float $separation = 0.0, int $originalIndex = 0) {}
}

function b3DynamicTree_Create(int $proxyCapacity): ?b3DynamicTree {}

function b3DynamicTree_Destroy(b3DynamicTree $tree): void {}

function b3DynamicTree_CreateProxy(b3DynamicTree $tree, b3AABB $aabb, int $categoryBits, int $userData): int {}

function b3DynamicTree_DestroyProxy(b3DynamicTree $tree, int $proxyId): void {}

function b3DynamicTree_MoveProxy(b3DynamicTree $tree, int $proxyId, b3AABB $aabb): void {}

function b3DynamicTree_EnlargeProxy(b3DynamicTree $tree, int $proxyId, b3AABB $aabb): void {}

function b3DynamicTree_SetCategoryBits(b3DynamicTree $tree, int $proxyId, int $categoryBits): void {}

function b3DynamicTree_GetCategoryBits(b3DynamicTree $tree, int $proxyId): int {}

function b3DynamicTree_Query(b3DynamicTree $tree, b3AABB $aabb, int $maskBits, bool $requireAllBits, callable $callback, mixed $context): b3TreeStats {}

function b3DynamicTree_QueryClosest(b3DynamicTree $tree, b3Vec3 $point, int $maskBits, bool $requireAllBits, callable $callback, mixed $context, float &$minDistanceSqr): b3TreeStats {}

function b3DynamicTree_RayCast(b3DynamicTree $tree, b3RayCastInput $input, int $maskBits, bool $requireAllBits, callable $callback, mixed $context): b3TreeStats {}

function b3DynamicTree_BoxCast(b3DynamicTree $tree, b3BoxCastInput $input, int $maskBits, bool $requireAllBits, callable $callback, mixed $context): b3TreeStats {}

function b3DynamicTree_GetHeight(b3DynamicTree $tree): int {}

function b3DynamicTree_GetAreaRatio(b3DynamicTree $tree): float {}

function b3DynamicTree_GetRootBounds(b3DynamicTree $tree): b3AABB {}

function b3DynamicTree_GetProxyCount(b3DynamicTree $tree): int {}

function b3DynamicTree_Rebuild(b3DynamicTree $tree, bool $fullBuild): int {}

function b3DynamicTree_GetByteCount(b3DynamicTree $tree): int {}

function b3DynamicTree_Validate(b3DynamicTree $tree): void {}

function b3DynamicTree_ValidateNoMoved(b3DynamicTree $tree): void {}

function b3DynamicTree_Save(b3DynamicTree $tree, string $fileName): void {}

function b3DynamicTree_Load(string $fileName, float $scale): ?b3DynamicTree {}

function b3DynamicTree_GetUserData(b3DynamicTree $tree, int $proxyId): int {}

function b3DynamicTree_GetAABB(b3DynamicTree $tree, int $proxyId): b3AABB {}

function b3GetHullVertices(b3HullData $hull): array {}

function b3GetHullPoints(b3HullData $hull): array {}

function b3GetHullEdges(b3HullData $hull): array {}

function b3GetHullPlanes(b3HullData $hull): array {}

function b3GetHullFaces(b3HullData $hull): array {}

function b3GetHullSoaVertices(b3HullData $hull): array {}

function b3GetHullSoaNormals(b3HullData $hull): array {}

function b3GetHullEdgeCosines(b3HullData $hull): array {}

function b3CreateCylinder(float $height, float $radius, float $yOffset, int $sides): ?b3HullData {}

function b3CreateCone(float $height, float $radius1, float $radius2, int $slices): ?b3HullData {}

function b3CreateRock(float $radius): ?b3HullData {}

function b3CreateComplexHull(float $radius): ?b3HullData {}

function b3CreateHull(array $points, int $pointCount, int $maxVertexCount): ?b3HullData {}

function b3CloneHull(b3HullData $hull): ?b3HullData {}

function b3CloneAndTransformHull(b3HullData $original, b3Transform $transform, b3Vec3 $scale): ?b3HullData {}

function b3DestroyHull(b3HullData $hull): void {}

function b3MakeCubeHull(float $halfWidth): b3BoxHull {}

function b3MakeBoxHull(float $hx, float $hy, float $hz): b3BoxHull {}

function b3MakeOffsetBoxHull(float $hx, float $hy, float $hz, b3Vec3 $offset): b3BoxHull {}

function b3MakeTransformedBoxHull(float $hx, float $hy, float $hz, b3Transform $transform): b3BoxHull {}

function b3MakeScaledBoxHull(b3Vec3 $halfWidths, b3Transform $transform, b3Vec3 $postScale): b3BoxHull {}

function b3ScaleBox(b3Vec3 $halfWidths, b3Transform $transform, b3Vec3 $postScale, float $minHalfWidth): void {}

function b3GetMeshNodes(b3MeshData $mesh): array {}

function b3GetMeshVertices(b3MeshData $mesh): array {}

function b3GetMeshTriangles(b3MeshData $mesh): array {}

function b3GetMeshMaterialIndices(b3MeshData $mesh): ?string {}

function b3GetMeshFlags(b3MeshData $mesh): ?string {}

function b3GetMeshEdgeAngles(b3MeshData $mesh): ?string {}

function b3GetMeshVertexFlags(b3MeshData $mesh): ?string {}

function b3CreateGridMesh(int $xCount, int $zCount, float $cellWidth, int $materialCount, bool $identifyEdges): ?b3MeshData {}

function b3CreateWaveMesh(int $xCount, int $zCount, float $cellWidth, float $amplitude, float $rowFrequency, float $columnFrequency): ?b3MeshData {}

function b3CreateTorusMesh(int $radialResolution, int $tubularResolution, float $radius, float $thickness): ?b3MeshData {}

function b3CreateBoxMesh(b3Vec3 $center, b3Vec3 $extent, bool $identifyEdges): ?b3MeshData {}

function b3CreateHollowBoxMesh(b3Vec3 $center, b3Vec3 $extent): ?b3MeshData {}

function b3CreatePlatformMesh(b3Vec3 $center, float $height, float $topWidth, float $bottomWidth): ?b3MeshData {}

function b3CreateMesh(b3MeshDef $def, int &$degenerateTriangleIndices, int $degenerateCapacity): ?b3MeshData {}

function b3DestroyMesh(b3MeshData $mesh): void {}

function b3GetHeight(b3MeshData $mesh): int {}

function b3GetHeightFieldCompressedHeights(b3HeightFieldData $hf): array {}

function b3GetHeightFieldMaterialIndices(b3HeightFieldData $hf): ?string {}

function b3GetHeightFieldFlags(b3HeightFieldData $hf): ?string {}

function b3CreateHeightField(b3HeightFieldDef $data): ?b3HeightFieldData {}

function b3CreateGrid(int $rowCount, int $columnCount, b3Vec3 $scale, bool $makeHoles): ?b3HeightFieldData {}

function b3CreateWave(int $rowCount, int $columnCount, b3Vec3 $scale, float $rowFrequency, float $columnFrequency, bool $makeHoles): ?b3HeightFieldData {}

function b3DestroyHeightField(b3HeightFieldData $heightField): void {}

function b3DumpHeightData(b3HeightFieldDef $data, string $fileName): void {}

function b3LoadHeightField(string $fileName): ?b3HeightFieldData {}

function b3GetCompoundChild(b3CompoundData $compound, int $childIndex): b3ChildShape {}

function b3QueryCompound(b3CompoundData $compound, b3AABB $aabb, callable $fcn, mixed $context): void {}

function b3GetCompoundCapsule(b3CompoundData $compound, int $index): b3CompoundCapsule {}

function b3GetCompoundHull(b3CompoundData $compound, int $index): b3CompoundHull {}

function b3GetCompoundMesh(b3CompoundData $compound, int $index): b3CompoundMesh {}

function b3GetCompoundSphere(b3CompoundData $compound, int $index): b3CompoundSphere {}

function b3GetCompoundMaterials(b3CompoundData $compound): array {}

function b3CreateCompound(b3CompoundDef $def): ?b3CompoundData {}

function b3DestroyCompound(b3CompoundData $compound): void {}

function b3ValidateCompound(string $bytes, int $byteCount): ?b3CompoundData {}

function b3ComputeSphereMass(b3Sphere $shape, float $density): b3MassData {}

function b3ComputeCapsuleMass(b3Capsule $shape, float $density): b3MassData {}

function b3ComputeHullMass(b3HullData $shape, float $density): b3MassData {}

function b3ComputeSphereAABB(b3Sphere $shape, b3Transform $transform): b3AABB {}

function b3ComputeCapsuleAABB(b3Capsule $shape, b3Transform $transform): b3AABB {}

function b3ComputeHullAABB(b3HullData $shape, b3Transform $transform): b3AABB {}

function b3ComputeMeshAABB(b3MeshData $shape, b3Transform $transform, b3Vec3 $scale): b3AABB {}

function b3ComputeHeightFieldAABB(b3HeightFieldData $shape, b3Transform $transform): b3AABB {}

function b3ComputeCompoundAABB(b3CompoundData $shape, b3Transform $transform): b3AABB {}

function b3IsValidRay(b3RayCastInput $input): bool {}

function b3OverlapCapsule(b3Capsule $shape, b3Transform $shapeTransform, b3ShapeProxy $proxy): bool {}

function b3OverlapCompound(b3CompoundData $shape, b3Transform $shapeTransform, b3ShapeProxy $proxy): bool {}

function b3OverlapHeightField(b3HeightFieldData $shape, b3Transform $shapeTransform, b3ShapeProxy $proxy): bool {}

function b3OverlapHull(b3HullData $shape, b3Transform $shapeTransform, b3ShapeProxy $proxy): bool {}

function b3OverlapMesh(b3Mesh $shape, b3Transform $shapeTransform, b3ShapeProxy $proxy): bool {}

function b3OverlapSphere(b3Sphere $shape, b3Transform $shapeTransform, b3ShapeProxy $proxy): bool {}

function b3RayCastSphere(b3Sphere $shape, b3RayCastInput $input): b3CastOutput {}

function b3RayCastHollowSphere(b3Sphere $shape, b3RayCastInput $input): b3CastOutput {}

function b3RayCastCapsule(b3Capsule $shape, b3RayCastInput $input): b3CastOutput {}

function b3RayCastCompound(b3CompoundData $shape, b3RayCastInput $input): b3CastOutput {}

function b3RayCastHull(b3HullData $shape, b3RayCastInput $input): b3CastOutput {}

function b3RayCastMesh(b3Mesh $shape, b3RayCastInput $input): b3CastOutput {}

function b3RayCastHeightField(b3HeightFieldData $shape, b3RayCastInput $input): b3CastOutput {}

function b3ShapeCastSphere(b3Sphere $shape, b3ShapeCastInput $input): b3CastOutput {}

function b3ShapeCastCapsule(b3Capsule $shape, b3ShapeCastInput $input): b3CastOutput {}

function b3ShapeCastCompound(b3CompoundData $shape, b3ShapeCastInput $input): b3CastOutput {}

function b3ShapeCastHull(b3HullData $shape, b3ShapeCastInput $input): b3CastOutput {}

function b3ShapeCastMesh(b3Mesh $shape, b3ShapeCastInput $input): b3CastOutput {}

function b3ShapeCastHeightField(b3HeightFieldData $shape, b3ShapeCastInput $input): b3CastOutput {}

function b3QueryMesh(b3Mesh $mesh, b3AABB $bounds, callable $fcn, mixed $context): void {}

function b3QueryHeightField(b3HeightFieldData $heightField, b3AABB $bounds, callable $fcn, mixed $context): void {}

function b3ShapeDistance(b3DistanceInput $input, b3SimplexCache $cache, ?array &$simplexes, int $simplexCapacity): b3DistanceOutput {}

function b3ShapeCast(b3ShapeCastPairInput $input): b3CastOutput {}

function b3GetSweepTransform(b3Sweep $sweep, float $time): b3Transform {}

function b3TimeOfImpact(b3TOIInput $input): b3TOIOutput {}

function b3CollideSpheres(b3LocalManifold $manifold, int $capacity, b3Sphere $sphereA, b3Sphere $sphereB, b3Transform $transformBtoA): void {}

function b3CollideCapsuleAndSphere(b3LocalManifold $manifold, int $capacity, b3Capsule $capsuleA, b3Sphere $sphereB, b3Transform $transformBtoA): void {}

function b3CollideHullAndSphere(b3LocalManifold $manifold, int $capacity, b3HullData $hullA, b3Sphere $sphereB, b3Transform $transformBtoA, b3SimplexCache $cache): void {}

function b3CollideCapsules(b3LocalManifold $manifold, int $capacity, b3Capsule $capsuleA, b3Capsule $capsuleB, b3Transform $transformBtoA): void {}

function b3CollideHullAndCapsule(b3LocalManifold $manifold, int $capacity, b3HullData $hullA, b3Capsule $capsuleB, b3Transform $transformBtoA, b3SimplexCache $cache): void {}

function b3CollideHulls(b3LocalManifold $manifold, int $capacity, b3HullData $hullA, b3HullData $hullB, b3Transform $transformBtoA, b3SATCache $cache): void {}

function b3CollideTriangleAndCapsule(b3LocalManifold $manifold, int $capacity, array $triangleA, b3Capsule $capsuleB, b3SimplexCache $cache): void {}

function b3CollideTriangleAndHull(b3LocalManifold $manifold, int $capacity, b3Vec3 $v1, b3Vec3 $v2, b3Vec3 $v3, b3HullData $hullB, b3SATCache $cache, bool $enableSpeculative): void {}

function b3CollideTriangleAndSphere(b3LocalManifold $manifold, int $capacity, array $triangleA, b3Sphere $sphereB): void {}

function b3CollideMeshAndHull(?array &$manifolds, int $capacity, b3Mesh $mesh, b3HullData $hull, b3Transform $transformBtoA, bool $enableSpeculative, bool $handleGhosts): int {}

function b3CollideMeshAndSphere(?array &$manifolds, int $capacity, b3Mesh $mesh, b3Sphere $sphere, b3Transform $transformBtoA, bool $enableSpeculative, bool $handleGhosts): int {}

function b3Hull2D(?array &$pts, int $count, ?array &$hull, int $flags): int {}

function b3SimplifyHull2D(?array &$hull, int $count, int $target): int {}

function b3SolvePlanes(b3Vec3 $targetDelta, ?array &$planes, int $count): b3PlaneSolverResult {}

function b3ClipVector(b3Vec3 $vector, array $planes, int $count): b3Vec3 {}

