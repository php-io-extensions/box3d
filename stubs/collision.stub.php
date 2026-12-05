<?php

/** @generate-class-entries */

/** Constructing the tree initializes the node pool. */
function b3DynamicTree_Create(int $proxyCapacity): b3DynamicTree {}

/** Destroy the tree, freeing the node pool. */
function b3DynamicTree_Destroy(b3DynamicTree $tree): void {}

/** Create a proxy. Provide an AABB and a userData value. */
function b3DynamicTree_CreateProxy(b3DynamicTree $tree, b3AABB $aabb, int $categoryBits, int $userData): int {}

/** Destroy a proxy. This asserts if the id is invalid. */
function b3DynamicTree_DestroyProxy(b3DynamicTree $tree, int $proxyId): void {}

/** Move a proxy to a new AABB by removing and reinserting into the tree. */
function b3DynamicTree_MoveProxy(b3DynamicTree $tree, int $proxyId, b3AABB $aabb): void {}

/** Enlarge a proxy and enlarge ancestors as necessary. */
function b3DynamicTree_EnlargeProxy(b3DynamicTree $tree, int $proxyId, b3AABB $aabb): void {}

/** Modify the category bits on a proxy. This is an expensive operation. */
function b3DynamicTree_SetCategoryBits(b3DynamicTree $tree, int $proxyId, int $categoryBits): void {}

/** Get the category bits on a proxy. */
function b3DynamicTree_GetCategoryBits(b3DynamicTree $tree, int $proxyId): int {}

/**
 * Query an AABB for overlapping proxies. The callback function is called for each proxy that overlaps the supplied AABB.
 * @return performance data
 *
 * $callback is fn(int $proxyId, int $userData, mixed $context): bool
 */
function b3DynamicTree_Query(b3DynamicTree $tree, b3AABB $aabb, int $maskBits, bool $requireAllBits, callable $callback, mixed $context): b3TreeStats {}

/**
 * Query an AABB for the closest object. The callback function is called for each proxy that might be closest to the supplied point.
 * @param b3DynamicTree $tree the dynamic tree to query
 * @param b3Vec3 $point the query point
 * @param int $maskBits nodes are skipped if the bit-wise AND with the node category bits is zero
 * @param bool $requireAllBits nodes are skipped if the bit-wise AND with the node category bits does not equal the maskBits
 * @param callable $callback a user provided instance of b3TreeQueryClosestCallbackFcn
 * @param mixed $context a user context object that is provided to the callback
 * @param float $minDistanceSqr the initial and final minimum squared distance. Provide a small initial to restrict the search and
 * improve performance. If the value is large this query has performance that scales linearly with the number of proxies and
 * would be slower than a brute force search.
 * @return performance data
 *
 * $callback is fn(float $minDistanceSqr, int $proxyId, int $userData, mixed $context): float
 */
function b3DynamicTree_QueryClosest(b3DynamicTree $tree, b3Vec3 $point, int $maskBits, bool $requireAllBits, callable $callback, mixed $context, float &$minDistanceSqr): b3TreeStats {}

/**
 * Ray cast against the proxies in the tree. This relies on the callback
 * to perform an exact ray cast in the case where the proxy contains a shape.
 * The callback also performs any collision filtering. This has performance
 * roughly equal to k * log(n), where k is the number of collisions and n is the
 * number of proxies in the tree.
 * Bit-wise filtering using mask bits can greatly improve performance in some scenarios.
 * However, this filtering may be approximate, so the user should still apply filtering to results.
 * @param b3DynamicTree $tree the dynamic tree to ray cast
 * @param b3RayCastInput $input the ray cast input data. The ray extends from p1 to p1 + maxFraction * (p2 - p1)
 * @param int $maskBits bit mask test: `bool accept = (maskBits & node->categoryBits) != 0;`
 * @param bool $requireAllBits modifies bit mask test: `bool accept = (maskBits & node->categoryBits) == maskBits;`
 * @param callable $callback a callback function that is called for each proxy that is hit by the ray
 * @param mixed $context user context that is passed to the callback
 * @return performance data
 *
 * $callback is fn(b3RayCastInput $input, int $proxyId, int $userData, mixed $context): float
 */
function b3DynamicTree_RayCast(b3DynamicTree $tree, b3RayCastInput $input, int $maskBits, bool $requireAllBits, callable $callback, mixed $context): b3TreeStats {}

/**
 * Sweep an AABB through the tree. The box is in the tree's world float frame and the callback
 * re-differences each shape at full precision against the query origin. Used by the large world
 * spatial queries so the tree traversal stays float while the narrow phase stays precise.
 *
 * $callback is fn(b3BoxCastInput $input, int $proxyId, int $userData, mixed $context): float
 */
function b3DynamicTree_BoxCast(b3DynamicTree $tree, b3BoxCastInput $input, int $maskBits, bool $requireAllBits, callable $callback, mixed $context): b3TreeStats {}

/** Validate this tree. For testing. */
function b3DynamicTree_Validate(b3DynamicTree $tree): void {}

/** Get the height of the binary tree. */
function b3DynamicTree_GetHeight(b3DynamicTree $tree): int {}

/** Get the ratio of the sum of the node areas to the root area. */
function b3DynamicTree_GetAreaRatio(b3DynamicTree $tree): float {}

/** Get the bounding box that contains the entire tree */
function b3DynamicTree_GetRootBounds(b3DynamicTree $tree): b3AABB {}

/** Get the number of proxies created */
function b3DynamicTree_GetProxyCount(b3DynamicTree $tree): int {}

/** Rebuild the tree while retaining subtrees that haven't changed. Returns the number of boxes sorted. */
function b3DynamicTree_Rebuild(b3DynamicTree $tree, bool $fullBuild): int {}

/** Get the number of bytes used by this tree */
function b3DynamicTree_GetByteCount(b3DynamicTree $tree): int {}

/** Validate this tree has no enlarged AABBs. For testing. */
function b3DynamicTree_ValidateNoEnlarged(b3DynamicTree $tree): void {}

/** Save this tree to a file for debugging */
function b3DynamicTree_Save(b3DynamicTree $tree, string $fileName): void {}

/** Load a file for debugging */
function b3DynamicTree_Load(string $fileName, float $scale): b3DynamicTree {}

/** Get proxy user data */
function b3DynamicTree_GetUserData(b3DynamicTree $tree, int $proxyId): int {}

/** Get the AABB of a proxy */
function b3DynamicTree_GetAABB(b3DynamicTree $tree, int $proxyId): b3AABB {}

/**
 * Get read only hull vertices.
 *
 * A list of $hull->vertexCount b3HullVertex.
 */
function b3GetHullVertices(b3HullData $hull): array {}

/**
 * Get read only hull points.
 *
 * A list of $hull->vertexCount b3Vec3.
 */
function b3GetHullPoints(b3HullData $hull): array {}

/**
 * Get read only hull half edges.
 *
 * A list of $hull->edgeCount b3HullHalfEdge.
 */
function b3GetHullEdges(b3HullData $hull): array {}

/**
 * Get read only hull faces.
 *
 * A list of $hull->faceCount b3HullFace.
 */
function b3GetHullFaces(b3HullData $hull): array {}

/**
 * Get read only hull planes.
 *
 * A list of $hull->faceCount b3Plane.
 */
function b3GetHullPlanes(b3HullData $hull): array {}

/** Create a tessellated cylinder as a hull. */
function b3CreateCylinder(float $height, float $radius, float $yOffset, int $sides): ?b3HullData {}

/** Create a tessellated cone as a hull. */
function b3CreateCone(float $height, float $radius1, float $radius2, int $slices): ?b3HullData {}

/** Create a rock shaped hull. */
function b3CreateRock(float $radius): ?b3HullData {}

/** Create a generic convex hull. */
function b3CreateHull(array $points, int $pointCount, int $maxVertexCount): ?b3HullData {}

/** Deep clone a hull. */
function b3CloneHull(b3HullData $hull): ?b3HullData {}

/** Clone and transform a hull. Supports non-uniform and mirroring scale. */
function b3CloneAndTransformHull(b3HullData $original, b3Transform $transform, b3Vec3 $scale): ?b3HullData {}

/** Destroy a hull. */
function b3DestroyHull(b3HullData $hull): void {}

/** Make a cube as a hull. Do not call b3DestroyHull on this. */
function b3MakeCubeHull(float $halfWidth): b3BoxHull {}

/** Make a box as a hull. Do not call b3DestroyHull on this. */
function b3MakeBoxHull(float $hx, float $hy, float $hz): b3BoxHull {}

/** Make an offset box as a hull. Do not call b3DestroyHull on this. */
function b3MakeOffsetBoxHull(float $hx, float $hy, float $hz, b3Vec3 $offset): b3BoxHull {}

/**
 * Make a transformed box as a hull. Do not call b3DestroyHull on this.
 * @param float $hx, hy, hz positive half widths
 * @param b3Transform $transform local transform of box
 */
function b3MakeTransformedBoxHull(float $hx, float $hy, float $hz, b3Transform $transform): b3BoxHull {}

/**
 * This makes a transformed box hull with post scaling. This is useful for boxes that are scaled in
 * a level editor. Such scaling can have reflection and shear. In the case of shear the result
 * may be approximate. If you need to support shear consider using b3CreateHull.
 * Do not call b3DestroyHull on this.
 * @param b3Vec3 $halfWidths positive half widths
 * @param b3Transform $transform local transform of box
 * @param b3Vec3 $postScale scale applied after the transform, may be negative
 */
function b3MakeScaledBoxHull(b3Vec3 $halfWidths, b3Transform $transform, b3Vec3 $postScale): b3BoxHull {}

/**
 * This takes a box with a transform and post scale and converts it into a box with the post scale
 * resolved with new half-widths and transform. This accepts non-uniform and negative scale.
 * This is approximate if there is shear.
 * @param b3Vec3 $halfWidths [in/out] the box half widths
 * @param b3Transform $transform [in/out] the box transform with rotation and translation
 * @param b3Vec3 $postScale the post scale being applied to the box after the transform
 * @param float $minHalfWidth the minimum half width after scale is applied
 */
function b3ScaleBox(b3Vec3 $halfWidths, b3Transform $transform, b3Vec3 $postScale, float $minHalfWidth): void {}

/**
 * Get read only mesh BVH nodes.
 *
 * A list of $mesh->nodeCount b3MeshNode.
 */
function b3GetMeshNodes(b3MeshData $mesh): array {}

/**
 * Get read only mesh vertices.
 *
 * A list of $mesh->vertexCount b3Vec3.
 */
function b3GetMeshVertices(b3MeshData $mesh): array {}

/**
 * Get read only mesh triangles.
 *
 * A list of $mesh->triangleCount b3MeshTriangle.
 */
function b3GetMeshTriangles(b3MeshData $mesh): array {}

/**
 * Get read only mesh materials. The count is equal to the triangle count.
 *
 * $mesh->triangleCount bytes, or null when the mesh has none.
 */
function b3GetMeshMaterialIndices(b3MeshData $mesh): ?string {}

/**
 * Get read only mesh flags. The count is equal to the triangle count.
 *
 * $mesh->triangleCount bytes, or null when the mesh has none.
 */
function b3GetMeshFlags(b3MeshData $mesh): ?string {}

/**
 * Create a grid mesh along the x and z axes.
 * @param int $xCount the number of rows in the x direction
 * @param int $zCount the number of rows in the z direction
 * @param float $cellWidth the width of each cell
 * @param int $materialCount the number of materials to generate
 * @param bool $identifyEdges compute adjacency information
 */
function b3CreateGridMesh(int $xCount, int $zCount, float $cellWidth, int $materialCount, bool $identifyEdges): ?b3MeshData {}

/** Create a wave mesh along the x and z axes. */
function b3CreateWaveMesh(int $xCount, int $zCount, float $cellWidth, float $amplitude, float $rowFrequency, float $columnFrequency): ?b3MeshData {}

/** Create a torus mesh. */
function b3CreateTorusMesh(int $radialResolution, int $tubularResolution, float $radius, float $thickness): ?b3MeshData {}

/** Create a box mesh. */
function b3CreateBoxMesh(b3Vec3 $center, b3Vec3 $extent, bool $identifyEdges): ?b3MeshData {}

/** Create a hollow box mesh. */
function b3CreateHollowBoxMesh(b3Vec3 $center, b3Vec3 $extent): ?b3MeshData {}

/** Create a platform mesh. A truncated pyramid. */
function b3CreatePlatformMesh(b3Vec3 $center, float $height, float $topWidth, float $bottomWidth): ?b3MeshData {}

/**
 * Create a generic mesh.
 *
 * $degenerateTriangleIndices receives the indices Box3D reports, at most $degenerateCapacity.
 */
function b3CreateMesh(b3MeshDef $def, ?array &$degenerateTriangleIndices, int $degenerateCapacity): ?b3MeshData {}

/** Destroy a mesh. */
function b3DestroyMesh(b3MeshData $mesh): void {}

/** Get the height of the mesh BVH. */
function b3GetHeight(b3MeshData $mesh): int {}

/**
 * Get read only compressed heights. One uint16_t per grid point.
 *
 * A list of $hf->columnCount * $hf->rowCount ints.
 */
function b3GetHeightFieldCompressedHeights(b3HeightFieldData $hf): array {}

/**
 * Get read only material indices. One uint8_t per cell.
 *
 * ($hf->columnCount - 1) * ($hf->rowCount - 1) bytes, one per cell.
 */
function b3GetHeightFieldMaterialIndices(b3HeightFieldData $hf): string {}

/**
 * Get read only triangle flags. One uint8_t per triangle.
 *
 * 2 * ($hf->columnCount - 1) * ($hf->rowCount - 1) bytes, one per triangle.
 */
function b3GetHeightFieldFlags(b3HeightFieldData $hf): string {}

/** Create a generic height field. */
function b3CreateHeightField(b3HeightFieldDef $data): ?b3HeightFieldData {}

/** Create a grid as a height field. */
function b3CreateGrid(int $rowCount, int $columnCount, b3Vec3 $scale, bool $makeHoles): ?b3HeightFieldData {}

/** Create a wave grid as a height field. */
function b3CreateWave(int $rowCount, int $columnCount, b3Vec3 $scale, float $rowFrequency, float $columnFrequency, bool $makeHoles): ?b3HeightFieldData {}

/** Destroy a height field. */
function b3DestroyHeightField(b3HeightFieldData $heightField): void {}

/** Save input height data to a file */
function b3DumpHeightData(b3HeightFieldDef $data, string $fileName): void {}

/** Create a height field by loading a previously saved height data */
function b3LoadHeightField(string $fileName): ?b3HeightFieldData {}

/** Get a child shape of a compound. */
function b3GetCompoundChild(b3CompoundData $compound, int $childIndex): b3ChildShape {}

/**
 * Query a compound shape for children that overlap an AABB.
 *
 * $fcn is fn(b3CompoundData $compound, int $childIndex, mixed $context): bool
 */
function b3QueryCompound(b3CompoundData $compound, b3AABB $aabb, callable $fcn, mixed $context): void {}

/** Access a child capsule by index. */
function b3GetCompoundCapsule(b3CompoundData $compound, int $index): b3CompoundCapsule {}

/** Access a child hull by index. */
function b3GetCompoundHull(b3CompoundData $compound, int $index): b3CompoundHull {}

/** Access a child mesh by index. */
function b3GetCompoundMesh(b3CompoundData $compound, int $index): b3CompoundMesh {}

/** Access a child sphere by index. */
function b3GetCompoundSphere(b3CompoundData $compound, int $index): b3CompoundSphere {}

/**
 * Access the compound material array.
 *
 * A list of $compound->materialCount b3SurfaceMaterial.
 */
function b3GetCompoundMaterials(b3CompoundData $compound): array {}

/** Create a compound shape. All input data in the definition is cloned into the resulting compound. */
function b3CreateCompound(b3CompoundDef $def): ?b3CompoundData {}

/** Destroy a compound shape. */
function b3DestroyCompound(b3CompoundData $compound): void {}

/**
 * If bytes is null then this returns the number of required bytes. This clones all the
 * data into the bytes buffer. This is expected to run offline or asynchronously.
 * This mutates the compound to nullify pointers, leaving the compound in an unusable state.
 *
 * The compound's byteCount bytes. Box3D clears the compound's tree pointer: the compound answers no query until b3ConvertBytesToCompound.
 */
function b3ConvertCompoundToBytes(b3CompoundData $compound): string {}

/**
 * Convert bytes to compound. This does not clone. The bytes must remain in scope while the
 * compound is used. This is done to improve run-time performance and allow for instancing.
 * The bytes are mutated to fixup pointers.
 */
function b3ConvertBytesToCompound(string $bytes, int $byteCount): ?b3CompoundData {}

/** Compute mass properties of a sphere */
function b3ComputeSphereMass(b3Sphere $shape, float $density): b3MassData {}

/** Compute mass properties of a capsule */
function b3ComputeCapsuleMass(b3Capsule $shape, float $density): b3MassData {}

/** Compute mass properties of a hull */
function b3ComputeHullMass(b3HullData $shape, float $density): b3MassData {}

/** Compute the bounding box of a transformed sphere */
function b3ComputeSphereAABB(b3Sphere $shape, b3Transform $transform): b3AABB {}

/** Compute the bounding box of a transformed capsule */
function b3ComputeCapsuleAABB(b3Capsule $shape, b3Transform $transform): b3AABB {}

/** Compute the bounding box of a transformed hull */
function b3ComputeHullAABB(b3HullData $shape, b3Transform $transform): b3AABB {}

/** Compute the bounding box of a transformed mesh. Scale may be non-uniform and have negative components. */
function b3ComputeMeshAABB(b3MeshData $shape, b3Transform $transform, b3Vec3 $scale): b3AABB {}

/** Compute the bounding box of a transformed height-field */
function b3ComputeHeightFieldAABB(b3HeightFieldData $shape, b3Transform $transform): b3AABB {}

/** Compute the bounding box of a compound */
function b3ComputeCompoundAABB(b3CompoundData $shape, b3Transform $transform): b3AABB {}

/** Use this to ensure your ray cast input is valid and avoid internal assertions. */
function b3IsValidRay(b3RayCastInput $input): bool {}

/** Overlap shape versus capsule */
function b3OverlapCapsule(b3Capsule $shape, b3Transform $shapeTransform, b3ShapeProxy $proxy): bool {}

/** Overlap shape versus compound */
function b3OverlapCompound(b3CompoundData $shape, b3Transform $shapeTransform, b3ShapeProxy $proxy): bool {}

/** Overlap shape versus height field */
function b3OverlapHeightField(b3HeightFieldData $shape, b3Transform $shapeTransform, b3ShapeProxy $proxy): bool {}

/** Overlap shape versus hull */
function b3OverlapHull(b3HullData $shape, b3Transform $shapeTransform, b3ShapeProxy $proxy): bool {}

/** Overlap shape versus mesh */
function b3OverlapMesh(b3Mesh $shape, b3Transform $shapeTransform, b3ShapeProxy $proxy): bool {}

/** Overlap shape versus sphere */
function b3OverlapSphere(b3Sphere $shape, b3Transform $shapeTransform, b3ShapeProxy $proxy): bool {}

/**
 * Ray cast versus sphere in local space. A zero length ray is a point query. Initial overlap
 * reports a hit at the ray origin with zero fraction and zero normal.
 */
function b3RayCastSphere(b3Sphere $shape, b3RayCastInput $input): b3CastOutput {}

/**
 * Ray cast versus a hollow sphere shell in local space. Unlike the solid sphere a ray starting
 * inside is not an overlap: it passes through and hits the far wall.
 */
function b3RayCastHollowSphere(b3Sphere $shape, b3RayCastInput $input): b3CastOutput {}

/**
 * Ray cast versus capsule in local space. A zero length ray is a point query. Initial overlap
 * reports a hit at the ray origin with zero fraction and zero normal.
 */
function b3RayCastCapsule(b3Capsule $shape, b3RayCastInput $input): b3CastOutput {}

/**
 * Ray cast versus compound in local space. A zero length ray is a point query. Initial overlap
 * with a child reports a hit at the ray origin with zero fraction and zero normal.
 */
function b3RayCastCompound(b3CompoundData $shape, b3RayCastInput $input): b3CastOutput {}

/**
 * Ray cast versus hull shape in local space. A zero length ray is a point query. Initial overlap
 * reports a hit at the ray origin with zero fraction and zero normal.
 */
function b3RayCastHull(b3HullData $shape, b3RayCastInput $input): b3CastOutput {}

/** Ray cast versus mesh in local space. A thin surface with no interior, so there is no overlap case. */
function b3RayCastMesh(b3Mesh $shape, b3RayCastInput $input): b3CastOutput {}

/** Ray cast versus height field in local space. A thin surface with no interior, so there is no overlap case. */
function b3RayCastHeightField(b3HeightFieldData $shape, b3RayCastInput $input): b3CastOutput {}

/** Shape cast versus a sphere. Initial overlap is treated as a miss. */
function b3ShapeCastSphere(b3Sphere $shape, b3ShapeCastInput $input): b3CastOutput {}

/** Shape cast versus a capsule. Initial overlap is treated as a miss. */
function b3ShapeCastCapsule(b3Capsule $shape, b3ShapeCastInput $input): b3CastOutput {}

/** Shape cast versus compound. Initial overlap is treated as a miss. */
function b3ShapeCastCompound(b3CompoundData $shape, b3ShapeCastInput $input): b3CastOutput {}

/** Shape cast versus a hull. Initial overlap is treated as a miss. */
function b3ShapeCastHull(b3HullData $shape, b3ShapeCastInput $input): b3CastOutput {}

/** Shape cast versus a mesh. Initial overlap is treated as a miss. */
function b3ShapeCastMesh(b3Mesh $shape, b3ShapeCastInput $input): b3CastOutput {}

/** Shape cast versus a height field. Initial overlap is treated as a miss. */
function b3ShapeCastHeightField(b3HeightFieldData $shape, b3ShapeCastInput $input): b3CastOutput {}

/**
 * Query a mesh for triangles overlapping a bounding box in local space. May have false positives. Useful for debug draw.
 * @param b3Mesh $mesh the mesh to query, includes scale
 * @param b3AABB $bounds the bounding box in local space
 * @param callable $fcn a user function to collect triangles
 * @param mixed $context the context sent to the user function.
 *
 * $fcn is fn(b3Vec3 $a, b3Vec3 $b, b3Vec3 $c, int $triangleIndex, mixed $context): bool
 */
function b3QueryMesh(b3Mesh $mesh, b3AABB $bounds, callable $fcn, mixed $context): void {}

/**
 * Query a height field for triangles overlapping a bounding box in local space. May have false positives. Useful for debug draw.
 * @param b3HeightFieldData $heightField the height field to query
 * @param b3AABB $bounds the bounding box in local space
 * @param callable $fcn a user function to collect triangles
 * @param mixed $context the context sent to the user function.
 *
 * $fcn is fn(b3Vec3 $a, b3Vec3 $b, b3Vec3 $c, int $triangleIndex, mixed $context): bool
 */
function b3QueryHeightField(b3HeightFieldData $heightField, b3AABB $bounds, callable $fcn, mixed $context): void {}

/**
 * Compute the closest points between two shapes represented as point clouds.
 * b3SimplexCache cache is input/output. On the first call set b3SimplexCache.count to zero.
 * The query runs in frame A, so the witness points and normal are returned in frame A.
 * The underlying GJK algorithm may be debugged by passing in debug simplexes and capacity. You may pass in NULL and 0 for these.
 *
 * $simplexes receives output.simplexCount b3Simplex, at most $simplexCapacity.
 */
function b3ShapeDistance(b3DistanceInput $input, b3SimplexCache $cache, ?array &$simplexes, int $simplexCapacity): b3DistanceOutput {}

/**
 * Perform a linear shape cast of shape B moving and shape A fixed. Determines the hit point, normal, and translation fraction.
 * The query runs in frame A, so the hit point and normal are returned in frame A. Initially touching shapes are a miss.
 */
function b3ShapeCast(b3ShapeCastPairInput $input): b3CastOutput {}

/** Evaluate the transform sweep at a specific time. */
function b3GetSweepTransform(b3Sweep $sweep, float $time): b3Transform {}

/**
 * Compute the upper bound on time before two shapes penetrate. Time is represented as
 * a fraction between [0,tMax]. This uses a swept separating axis and may miss some intermediate,
 * non-tunneling collisions. If you change the time interval, you should call this function
 * again.
 */
function b3TimeOfImpact(b3TOIInput $input): b3TOIOutput {}

/** Collide two spheres. */
function b3CollideSpheres(b3LocalManifold $manifold, int $capacity, b3Sphere $sphereA, b3Sphere $sphereB, b3Transform $transformBtoA): void {}

/** Collide a capsule and a sphere. */
function b3CollideCapsuleAndSphere(b3LocalManifold $manifold, int $capacity, b3Capsule $capsuleA, b3Sphere $sphereB, b3Transform $transformBtoA): void {}

/** Collide a hull and a sphere. */
function b3CollideHullAndSphere(b3LocalManifold $manifold, int $capacity, b3HullData $hullA, b3Sphere $sphereB, b3Transform $transformBtoA, b3SimplexCache $cache): void {}

/** Collide two capsules. */
function b3CollideCapsules(b3LocalManifold $manifold, int $capacity, b3Capsule $capsuleA, b3Capsule $capsuleB, b3Transform $transformBtoA): void {}

/** Collide a hull and a capsule. */
function b3CollideHullAndCapsule(b3LocalManifold $manifold, int $capacity, b3HullData $hullA, b3Capsule $capsuleB, b3Transform $transformBtoA, b3SimplexCache $cache): void {}

/** Collide two hulls. */
function b3CollideHulls(b3LocalManifold $manifold, int $capacity, b3HullData $hullA, b3HullData $hullB, b3Transform $transformBtoA, b3SATCache $cache): void {}

/** Collide a capsule and a triangle. */
function b3CollideCapsuleAndTriangle(b3LocalManifold $manifold, int $capacity, b3Capsule $capsuleA, array $triangleB, b3SimplexCache $cache): void {}

/** Collide a hull and a triangle. */
function b3CollideHullAndTriangle(b3LocalManifold $manifold, int $capacity, b3HullData $hullA, b3Vec3 $v1, b3Vec3 $v2, b3Vec3 $v3, int $triangleFlags, b3SATCache $cache): void {}

/** Collide a sphere and a triangle. */
function b3CollideSphereAndTriangle(b3LocalManifold $manifold, int $capacity, b3Sphere $sphereA, array $triangleB): void {}

/**
 * Solves the position of a mover that satisfies the given collision planes.
 * @param b3Vec3 $targetDelta the desired translation from the position used to generate the collision planes
 * @param array $planes the collision planes
 * @param int $count the number of collision planes
 */
function b3SolvePlanes(b3Vec3 $targetDelta, array $planes, int $count): b3PlaneSolverResult {}

/**
 * Clips the velocity against the given collision planes. Planes with zero push or clipVelocity
 * set to false are skipped.
 */
function b3ClipVector(b3Vec3 $vector, array $planes, int $count): b3Vec3 {}
