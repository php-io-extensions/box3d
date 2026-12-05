/* This is a generated file, edit the .stub.php file instead.
 * Stub hash: e7cad8be6c7860586f07a4b9fc0c8317be36cf10 */

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3DynamicTree_Create, 0, 1, b3DynamicTree, 1)
	ZEND_ARG_TYPE_INFO(0, proxyCapacity, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3DynamicTree_Destroy, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, tree, b3DynamicTree, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3DynamicTree_CreateProxy, 0, 4, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, tree, b3DynamicTree, 0)
	ZEND_ARG_OBJ_INFO(0, aabb, b3AABB, 0)
	ZEND_ARG_TYPE_INFO(0, categoryBits, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, userData, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3DynamicTree_DestroyProxy, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, tree, b3DynamicTree, 0)
	ZEND_ARG_TYPE_INFO(0, proxyId, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3DynamicTree_MoveProxy, 0, 3, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, tree, b3DynamicTree, 0)
	ZEND_ARG_TYPE_INFO(0, proxyId, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, aabb, b3AABB, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3DynamicTree_EnlargeProxy arginfo_b3DynamicTree_MoveProxy

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3DynamicTree_SetCategoryBits, 0, 3, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, tree, b3DynamicTree, 0)
	ZEND_ARG_TYPE_INFO(0, proxyId, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, categoryBits, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3DynamicTree_GetCategoryBits, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, tree, b3DynamicTree, 0)
	ZEND_ARG_TYPE_INFO(0, proxyId, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3DynamicTree_Query, 0, 6, b3TreeStats, 0)
	ZEND_ARG_OBJ_INFO(0, tree, b3DynamicTree, 0)
	ZEND_ARG_OBJ_INFO(0, aabb, b3AABB, 0)
	ZEND_ARG_TYPE_INFO(0, maskBits, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, requireAllBits, _IS_BOOL, 0)
	ZEND_ARG_TYPE_INFO(0, callback, IS_CALLABLE, 0)
	ZEND_ARG_TYPE_INFO(0, context, IS_MIXED, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3DynamicTree_QueryClosest, 0, 7, b3TreeStats, 0)
	ZEND_ARG_OBJ_INFO(0, tree, b3DynamicTree, 0)
	ZEND_ARG_OBJ_INFO(0, point, b3Vec3, 0)
	ZEND_ARG_TYPE_INFO(0, maskBits, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, requireAllBits, _IS_BOOL, 0)
	ZEND_ARG_TYPE_INFO(0, callback, IS_CALLABLE, 0)
	ZEND_ARG_TYPE_INFO(0, context, IS_MIXED, 0)
	ZEND_ARG_TYPE_INFO(1, minDistanceSqr, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3DynamicTree_RayCast, 0, 6, b3TreeStats, 0)
	ZEND_ARG_OBJ_INFO(0, tree, b3DynamicTree, 0)
	ZEND_ARG_OBJ_INFO(0, input, b3RayCastInput, 0)
	ZEND_ARG_TYPE_INFO(0, maskBits, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, requireAllBits, _IS_BOOL, 0)
	ZEND_ARG_TYPE_INFO(0, callback, IS_CALLABLE, 0)
	ZEND_ARG_TYPE_INFO(0, context, IS_MIXED, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3DynamicTree_BoxCast, 0, 6, b3TreeStats, 0)
	ZEND_ARG_OBJ_INFO(0, tree, b3DynamicTree, 0)
	ZEND_ARG_OBJ_INFO(0, input, b3BoxCastInput, 0)
	ZEND_ARG_TYPE_INFO(0, maskBits, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, requireAllBits, _IS_BOOL, 0)
	ZEND_ARG_TYPE_INFO(0, callback, IS_CALLABLE, 0)
	ZEND_ARG_TYPE_INFO(0, context, IS_MIXED, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3DynamicTree_GetHeight, 0, 1, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, tree, b3DynamicTree, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3DynamicTree_GetAreaRatio, 0, 1, IS_DOUBLE, 0)
	ZEND_ARG_OBJ_INFO(0, tree, b3DynamicTree, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3DynamicTree_GetRootBounds, 0, 1, b3AABB, 0)
	ZEND_ARG_OBJ_INFO(0, tree, b3DynamicTree, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3DynamicTree_GetProxyCount arginfo_b3DynamicTree_GetHeight

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3DynamicTree_Rebuild, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, tree, b3DynamicTree, 0)
	ZEND_ARG_TYPE_INFO(0, fullBuild, _IS_BOOL, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3DynamicTree_GetByteCount arginfo_b3DynamicTree_GetHeight

#define arginfo_b3DynamicTree_Validate arginfo_b3DynamicTree_Destroy

#define arginfo_b3DynamicTree_ValidateNoMoved arginfo_b3DynamicTree_Destroy

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3DynamicTree_Save, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, tree, b3DynamicTree, 0)
	ZEND_ARG_TYPE_INFO(0, fileName, IS_STRING, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3DynamicTree_Load, 0, 2, b3DynamicTree, 1)
	ZEND_ARG_TYPE_INFO(0, fileName, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(0, scale, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3DynamicTree_GetUserData arginfo_b3DynamicTree_GetCategoryBits

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3DynamicTree_GetAABB, 0, 2, b3AABB, 0)
	ZEND_ARG_OBJ_INFO(0, tree, b3DynamicTree, 0)
	ZEND_ARG_TYPE_INFO(0, proxyId, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3GetHullVertices, 0, 1, IS_ARRAY, 0)
	ZEND_ARG_OBJ_INFO(0, hull, b3HullData, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3GetHullPoints arginfo_b3GetHullVertices

#define arginfo_b3GetHullEdges arginfo_b3GetHullVertices

#define arginfo_b3GetHullPlanes arginfo_b3GetHullVertices

#define arginfo_b3GetHullFaces arginfo_b3GetHullVertices

#define arginfo_b3GetHullSoaVertices arginfo_b3GetHullVertices

#define arginfo_b3GetHullSoaNormals arginfo_b3GetHullVertices

#define arginfo_b3GetHullEdgeCosines arginfo_b3GetHullVertices

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3CreateCylinder, 0, 4, b3HullData, 1)
	ZEND_ARG_TYPE_INFO(0, height, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, radius, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, yOffset, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, sides, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3CreateCone, 0, 4, b3HullData, 1)
	ZEND_ARG_TYPE_INFO(0, height, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, radius1, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, radius2, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, slices, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3CreateRock, 0, 1, b3HullData, 1)
	ZEND_ARG_TYPE_INFO(0, radius, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3CreateComplexHull arginfo_b3CreateRock

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3CreateHull, 0, 3, b3HullData, 1)
	ZEND_ARG_TYPE_INFO(0, points, IS_ARRAY, 0)
	ZEND_ARG_TYPE_INFO(0, pointCount, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, maxVertexCount, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3CloneHull, 0, 1, b3HullData, 1)
	ZEND_ARG_OBJ_INFO(0, hull, b3HullData, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3CloneAndTransformHull, 0, 3, b3HullData, 1)
	ZEND_ARG_OBJ_INFO(0, original, b3HullData, 0)
	ZEND_ARG_OBJ_INFO(0, transform, b3Transform, 0)
	ZEND_ARG_OBJ_INFO(0, scale, b3Vec3, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3DestroyHull, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, hull, b3HullData, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3MakeCubeHull, 0, 1, b3BoxHull, 0)
	ZEND_ARG_TYPE_INFO(0, halfWidth, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3MakeBoxHull, 0, 3, b3BoxHull, 0)
	ZEND_ARG_TYPE_INFO(0, hx, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, hy, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, hz, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3MakeOffsetBoxHull, 0, 4, b3BoxHull, 0)
	ZEND_ARG_TYPE_INFO(0, hx, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, hy, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, hz, IS_DOUBLE, 0)
	ZEND_ARG_OBJ_INFO(0, offset, b3Vec3, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3MakeTransformedBoxHull, 0, 4, b3BoxHull, 0)
	ZEND_ARG_TYPE_INFO(0, hx, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, hy, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, hz, IS_DOUBLE, 0)
	ZEND_ARG_OBJ_INFO(0, transform, b3Transform, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3MakeScaledBoxHull, 0, 3, b3BoxHull, 0)
	ZEND_ARG_OBJ_INFO(0, halfWidths, b3Vec3, 0)
	ZEND_ARG_OBJ_INFO(0, transform, b3Transform, 0)
	ZEND_ARG_OBJ_INFO(0, postScale, b3Vec3, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3ScaleBox, 0, 4, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, halfWidths, b3Vec3, 0)
	ZEND_ARG_OBJ_INFO(0, transform, b3Transform, 0)
	ZEND_ARG_OBJ_INFO(0, postScale, b3Vec3, 0)
	ZEND_ARG_TYPE_INFO(0, minHalfWidth, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3GetMeshNodes, 0, 1, IS_ARRAY, 0)
	ZEND_ARG_OBJ_INFO(0, mesh, b3MeshData, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3GetMeshVertices arginfo_b3GetMeshNodes

#define arginfo_b3GetMeshTriangles arginfo_b3GetMeshNodes

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3GetMeshMaterialIndices, 0, 1, IS_STRING, 1)
	ZEND_ARG_OBJ_INFO(0, mesh, b3MeshData, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3GetMeshFlags arginfo_b3GetMeshMaterialIndices

#define arginfo_b3GetMeshEdgeAngles arginfo_b3GetMeshMaterialIndices

#define arginfo_b3GetMeshVertexFlags arginfo_b3GetMeshMaterialIndices

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3CreateGridMesh, 0, 5, b3MeshData, 1)
	ZEND_ARG_TYPE_INFO(0, xCount, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, zCount, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, cellWidth, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, materialCount, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, identifyEdges, _IS_BOOL, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3CreateWaveMesh, 0, 6, b3MeshData, 1)
	ZEND_ARG_TYPE_INFO(0, xCount, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, zCount, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, cellWidth, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, amplitude, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, rowFrequency, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, columnFrequency, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3CreateTorusMesh, 0, 4, b3MeshData, 1)
	ZEND_ARG_TYPE_INFO(0, radialResolution, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, tubularResolution, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, radius, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, thickness, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3CreateBoxMesh, 0, 3, b3MeshData, 1)
	ZEND_ARG_OBJ_INFO(0, center, b3Vec3, 0)
	ZEND_ARG_OBJ_INFO(0, extent, b3Vec3, 0)
	ZEND_ARG_TYPE_INFO(0, identifyEdges, _IS_BOOL, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3CreateHollowBoxMesh, 0, 2, b3MeshData, 1)
	ZEND_ARG_OBJ_INFO(0, center, b3Vec3, 0)
	ZEND_ARG_OBJ_INFO(0, extent, b3Vec3, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3CreatePlatformMesh, 0, 4, b3MeshData, 1)
	ZEND_ARG_OBJ_INFO(0, center, b3Vec3, 0)
	ZEND_ARG_TYPE_INFO(0, height, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, topWidth, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, bottomWidth, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3CreateMesh, 0, 3, b3MeshData, 1)
	ZEND_ARG_OBJ_INFO(0, def, b3MeshDef, 0)
	ZEND_ARG_TYPE_INFO(1, degenerateTriangleIndices, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, degenerateCapacity, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3DestroyMesh, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, mesh, b3MeshData, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3GetHeight, 0, 1, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, mesh, b3MeshData, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3GetHeightFieldCompressedHeights, 0, 1, IS_ARRAY, 0)
	ZEND_ARG_OBJ_INFO(0, hf, b3HeightFieldData, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3GetHeightFieldMaterialIndices, 0, 1, IS_STRING, 1)
	ZEND_ARG_OBJ_INFO(0, hf, b3HeightFieldData, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3GetHeightFieldFlags arginfo_b3GetHeightFieldMaterialIndices

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3CreateHeightField, 0, 1, b3HeightFieldData, 1)
	ZEND_ARG_OBJ_INFO(0, data, b3HeightFieldDef, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3CreateGrid, 0, 4, b3HeightFieldData, 1)
	ZEND_ARG_TYPE_INFO(0, rowCount, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, columnCount, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, scale, b3Vec3, 0)
	ZEND_ARG_TYPE_INFO(0, makeHoles, _IS_BOOL, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3CreateWave, 0, 6, b3HeightFieldData, 1)
	ZEND_ARG_TYPE_INFO(0, rowCount, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, columnCount, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, scale, b3Vec3, 0)
	ZEND_ARG_TYPE_INFO(0, rowFrequency, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, columnFrequency, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, makeHoles, _IS_BOOL, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3DestroyHeightField, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, heightField, b3HeightFieldData, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3DumpHeightData, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, data, b3HeightFieldDef, 0)
	ZEND_ARG_TYPE_INFO(0, fileName, IS_STRING, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3LoadHeightField, 0, 1, b3HeightFieldData, 1)
	ZEND_ARG_TYPE_INFO(0, fileName, IS_STRING, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3GetCompoundChild, 0, 2, b3ChildShape, 0)
	ZEND_ARG_OBJ_INFO(0, compound, b3CompoundData, 0)
	ZEND_ARG_TYPE_INFO(0, childIndex, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3QueryCompound, 0, 4, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, compound, b3CompoundData, 0)
	ZEND_ARG_OBJ_INFO(0, aabb, b3AABB, 0)
	ZEND_ARG_TYPE_INFO(0, fcn, IS_CALLABLE, 0)
	ZEND_ARG_TYPE_INFO(0, context, IS_MIXED, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3GetCompoundCapsule, 0, 2, b3CompoundCapsule, 0)
	ZEND_ARG_OBJ_INFO(0, compound, b3CompoundData, 0)
	ZEND_ARG_TYPE_INFO(0, index, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3GetCompoundHull, 0, 2, b3CompoundHull, 0)
	ZEND_ARG_OBJ_INFO(0, compound, b3CompoundData, 0)
	ZEND_ARG_TYPE_INFO(0, index, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3GetCompoundMesh, 0, 2, b3CompoundMesh, 0)
	ZEND_ARG_OBJ_INFO(0, compound, b3CompoundData, 0)
	ZEND_ARG_TYPE_INFO(0, index, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3GetCompoundSphere, 0, 2, b3CompoundSphere, 0)
	ZEND_ARG_OBJ_INFO(0, compound, b3CompoundData, 0)
	ZEND_ARG_TYPE_INFO(0, index, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3GetCompoundMaterials, 0, 1, IS_ARRAY, 0)
	ZEND_ARG_OBJ_INFO(0, compound, b3CompoundData, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3CreateCompound, 0, 1, b3CompoundData, 1)
	ZEND_ARG_OBJ_INFO(0, def, b3CompoundDef, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3DestroyCompound, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, compound, b3CompoundData, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3ValidateCompound, 0, 2, b3CompoundData, 1)
	ZEND_ARG_TYPE_INFO(0, bytes, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(0, byteCount, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3ComputeSphereMass, 0, 2, b3MassData, 0)
	ZEND_ARG_OBJ_INFO(0, shape, b3Sphere, 0)
	ZEND_ARG_TYPE_INFO(0, density, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3ComputeCapsuleMass, 0, 2, b3MassData, 0)
	ZEND_ARG_OBJ_INFO(0, shape, b3Capsule, 0)
	ZEND_ARG_TYPE_INFO(0, density, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3ComputeHullMass, 0, 2, b3MassData, 0)
	ZEND_ARG_OBJ_INFO(0, shape, b3HullData, 0)
	ZEND_ARG_TYPE_INFO(0, density, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3ComputeSphereAABB, 0, 2, b3AABB, 0)
	ZEND_ARG_OBJ_INFO(0, shape, b3Sphere, 0)
	ZEND_ARG_OBJ_INFO(0, transform, b3Transform, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3ComputeCapsuleAABB, 0, 2, b3AABB, 0)
	ZEND_ARG_OBJ_INFO(0, shape, b3Capsule, 0)
	ZEND_ARG_OBJ_INFO(0, transform, b3Transform, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3ComputeHullAABB, 0, 2, b3AABB, 0)
	ZEND_ARG_OBJ_INFO(0, shape, b3HullData, 0)
	ZEND_ARG_OBJ_INFO(0, transform, b3Transform, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3ComputeMeshAABB, 0, 3, b3AABB, 0)
	ZEND_ARG_OBJ_INFO(0, shape, b3MeshData, 0)
	ZEND_ARG_OBJ_INFO(0, transform, b3Transform, 0)
	ZEND_ARG_OBJ_INFO(0, scale, b3Vec3, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3ComputeHeightFieldAABB, 0, 2, b3AABB, 0)
	ZEND_ARG_OBJ_INFO(0, shape, b3HeightFieldData, 0)
	ZEND_ARG_OBJ_INFO(0, transform, b3Transform, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3ComputeCompoundAABB, 0, 2, b3AABB, 0)
	ZEND_ARG_OBJ_INFO(0, shape, b3CompoundData, 0)
	ZEND_ARG_OBJ_INFO(0, transform, b3Transform, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3IsValidRay, 0, 1, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, input, b3RayCastInput, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3OverlapCapsule, 0, 3, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, shape, b3Capsule, 0)
	ZEND_ARG_OBJ_INFO(0, shapeTransform, b3Transform, 0)
	ZEND_ARG_OBJ_INFO(0, proxy, b3ShapeProxy, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3OverlapCompound, 0, 3, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, shape, b3CompoundData, 0)
	ZEND_ARG_OBJ_INFO(0, shapeTransform, b3Transform, 0)
	ZEND_ARG_OBJ_INFO(0, proxy, b3ShapeProxy, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3OverlapHeightField, 0, 3, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, shape, b3HeightFieldData, 0)
	ZEND_ARG_OBJ_INFO(0, shapeTransform, b3Transform, 0)
	ZEND_ARG_OBJ_INFO(0, proxy, b3ShapeProxy, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3OverlapHull, 0, 3, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, shape, b3HullData, 0)
	ZEND_ARG_OBJ_INFO(0, shapeTransform, b3Transform, 0)
	ZEND_ARG_OBJ_INFO(0, proxy, b3ShapeProxy, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3OverlapMesh, 0, 3, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, shape, b3Mesh, 0)
	ZEND_ARG_OBJ_INFO(0, shapeTransform, b3Transform, 0)
	ZEND_ARG_OBJ_INFO(0, proxy, b3ShapeProxy, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3OverlapSphere, 0, 3, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, shape, b3Sphere, 0)
	ZEND_ARG_OBJ_INFO(0, shapeTransform, b3Transform, 0)
	ZEND_ARG_OBJ_INFO(0, proxy, b3ShapeProxy, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3RayCastSphere, 0, 2, b3CastOutput, 0)
	ZEND_ARG_OBJ_INFO(0, shape, b3Sphere, 0)
	ZEND_ARG_OBJ_INFO(0, input, b3RayCastInput, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3RayCastHollowSphere arginfo_b3RayCastSphere

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3RayCastCapsule, 0, 2, b3CastOutput, 0)
	ZEND_ARG_OBJ_INFO(0, shape, b3Capsule, 0)
	ZEND_ARG_OBJ_INFO(0, input, b3RayCastInput, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3RayCastCompound, 0, 2, b3CastOutput, 0)
	ZEND_ARG_OBJ_INFO(0, shape, b3CompoundData, 0)
	ZEND_ARG_OBJ_INFO(0, input, b3RayCastInput, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3RayCastHull, 0, 2, b3CastOutput, 0)
	ZEND_ARG_OBJ_INFO(0, shape, b3HullData, 0)
	ZEND_ARG_OBJ_INFO(0, input, b3RayCastInput, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3RayCastMesh, 0, 2, b3CastOutput, 0)
	ZEND_ARG_OBJ_INFO(0, shape, b3Mesh, 0)
	ZEND_ARG_OBJ_INFO(0, input, b3RayCastInput, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3RayCastHeightField, 0, 2, b3CastOutput, 0)
	ZEND_ARG_OBJ_INFO(0, shape, b3HeightFieldData, 0)
	ZEND_ARG_OBJ_INFO(0, input, b3RayCastInput, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3ShapeCastSphere, 0, 2, b3CastOutput, 0)
	ZEND_ARG_OBJ_INFO(0, shape, b3Sphere, 0)
	ZEND_ARG_OBJ_INFO(0, input, b3ShapeCastInput, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3ShapeCastCapsule, 0, 2, b3CastOutput, 0)
	ZEND_ARG_OBJ_INFO(0, shape, b3Capsule, 0)
	ZEND_ARG_OBJ_INFO(0, input, b3ShapeCastInput, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3ShapeCastCompound, 0, 2, b3CastOutput, 0)
	ZEND_ARG_OBJ_INFO(0, shape, b3CompoundData, 0)
	ZEND_ARG_OBJ_INFO(0, input, b3ShapeCastInput, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3ShapeCastHull, 0, 2, b3CastOutput, 0)
	ZEND_ARG_OBJ_INFO(0, shape, b3HullData, 0)
	ZEND_ARG_OBJ_INFO(0, input, b3ShapeCastInput, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3ShapeCastMesh, 0, 2, b3CastOutput, 0)
	ZEND_ARG_OBJ_INFO(0, shape, b3Mesh, 0)
	ZEND_ARG_OBJ_INFO(0, input, b3ShapeCastInput, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3ShapeCastHeightField, 0, 2, b3CastOutput, 0)
	ZEND_ARG_OBJ_INFO(0, shape, b3HeightFieldData, 0)
	ZEND_ARG_OBJ_INFO(0, input, b3ShapeCastInput, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3QueryMesh, 0, 4, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, mesh, b3Mesh, 0)
	ZEND_ARG_OBJ_INFO(0, bounds, b3AABB, 0)
	ZEND_ARG_TYPE_INFO(0, fcn, IS_CALLABLE, 0)
	ZEND_ARG_TYPE_INFO(0, context, IS_MIXED, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3QueryHeightField, 0, 4, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, heightField, b3HeightFieldData, 0)
	ZEND_ARG_OBJ_INFO(0, bounds, b3AABB, 0)
	ZEND_ARG_TYPE_INFO(0, fcn, IS_CALLABLE, 0)
	ZEND_ARG_TYPE_INFO(0, context, IS_MIXED, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3ShapeDistance, 0, 4, b3DistanceOutput, 0)
	ZEND_ARG_OBJ_INFO(0, input, b3DistanceInput, 0)
	ZEND_ARG_OBJ_INFO(0, cache, b3SimplexCache, 0)
	ZEND_ARG_TYPE_INFO(1, simplexes, IS_ARRAY, 1)
	ZEND_ARG_TYPE_INFO(0, simplexCapacity, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3ShapeCast, 0, 1, b3CastOutput, 0)
	ZEND_ARG_OBJ_INFO(0, input, b3ShapeCastPairInput, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3GetSweepTransform, 0, 2, b3Transform, 0)
	ZEND_ARG_OBJ_INFO(0, sweep, b3Sweep, 0)
	ZEND_ARG_TYPE_INFO(0, time, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3TimeOfImpact, 0, 1, b3TOIOutput, 0)
	ZEND_ARG_OBJ_INFO(0, input, b3TOIInput, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3CollideSpheres, 0, 5, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, manifold, b3LocalManifold, 0)
	ZEND_ARG_TYPE_INFO(0, capacity, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, sphereA, b3Sphere, 0)
	ZEND_ARG_OBJ_INFO(0, sphereB, b3Sphere, 0)
	ZEND_ARG_OBJ_INFO(0, transformBtoA, b3Transform, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3CollideCapsuleAndSphere, 0, 5, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, manifold, b3LocalManifold, 0)
	ZEND_ARG_TYPE_INFO(0, capacity, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, capsuleA, b3Capsule, 0)
	ZEND_ARG_OBJ_INFO(0, sphereB, b3Sphere, 0)
	ZEND_ARG_OBJ_INFO(0, transformBtoA, b3Transform, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3CollideHullAndSphere, 0, 6, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, manifold, b3LocalManifold, 0)
	ZEND_ARG_TYPE_INFO(0, capacity, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, hullA, b3HullData, 0)
	ZEND_ARG_OBJ_INFO(0, sphereB, b3Sphere, 0)
	ZEND_ARG_OBJ_INFO(0, transformBtoA, b3Transform, 0)
	ZEND_ARG_OBJ_INFO(0, cache, b3SimplexCache, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3CollideCapsules, 0, 5, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, manifold, b3LocalManifold, 0)
	ZEND_ARG_TYPE_INFO(0, capacity, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, capsuleA, b3Capsule, 0)
	ZEND_ARG_OBJ_INFO(0, capsuleB, b3Capsule, 0)
	ZEND_ARG_OBJ_INFO(0, transformBtoA, b3Transform, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3CollideHullAndCapsule, 0, 6, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, manifold, b3LocalManifold, 0)
	ZEND_ARG_TYPE_INFO(0, capacity, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, hullA, b3HullData, 0)
	ZEND_ARG_OBJ_INFO(0, capsuleB, b3Capsule, 0)
	ZEND_ARG_OBJ_INFO(0, transformBtoA, b3Transform, 0)
	ZEND_ARG_OBJ_INFO(0, cache, b3SimplexCache, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3CollideHulls, 0, 6, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, manifold, b3LocalManifold, 0)
	ZEND_ARG_TYPE_INFO(0, capacity, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, hullA, b3HullData, 0)
	ZEND_ARG_OBJ_INFO(0, hullB, b3HullData, 0)
	ZEND_ARG_OBJ_INFO(0, transformBtoA, b3Transform, 0)
	ZEND_ARG_OBJ_INFO(0, cache, b3SATCache, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3CollideTriangleAndCapsule, 0, 5, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, manifold, b3LocalManifold, 0)
	ZEND_ARG_TYPE_INFO(0, capacity, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, triangleA, IS_ARRAY, 0)
	ZEND_ARG_OBJ_INFO(0, capsuleB, b3Capsule, 0)
	ZEND_ARG_OBJ_INFO(0, cache, b3SimplexCache, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3CollideTriangleAndHull, 0, 8, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, manifold, b3LocalManifold, 0)
	ZEND_ARG_TYPE_INFO(0, capacity, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, v1, b3Vec3, 0)
	ZEND_ARG_OBJ_INFO(0, v2, b3Vec3, 0)
	ZEND_ARG_OBJ_INFO(0, v3, b3Vec3, 0)
	ZEND_ARG_OBJ_INFO(0, hullB, b3HullData, 0)
	ZEND_ARG_OBJ_INFO(0, cache, b3SATCache, 0)
	ZEND_ARG_TYPE_INFO(0, enableSpeculative, _IS_BOOL, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3CollideTriangleAndSphere, 0, 4, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, manifold, b3LocalManifold, 0)
	ZEND_ARG_TYPE_INFO(0, capacity, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, triangleA, IS_ARRAY, 0)
	ZEND_ARG_OBJ_INFO(0, sphereB, b3Sphere, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3CollideMeshAndHull, 0, 7, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(1, manifolds, IS_ARRAY, 1)
	ZEND_ARG_TYPE_INFO(0, capacity, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, mesh, b3Mesh, 0)
	ZEND_ARG_OBJ_INFO(0, hull, b3HullData, 0)
	ZEND_ARG_OBJ_INFO(0, transformBtoA, b3Transform, 0)
	ZEND_ARG_TYPE_INFO(0, enableSpeculative, _IS_BOOL, 0)
	ZEND_ARG_TYPE_INFO(0, handleGhosts, _IS_BOOL, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3CollideMeshAndSphere, 0, 7, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(1, manifolds, IS_ARRAY, 1)
	ZEND_ARG_TYPE_INFO(0, capacity, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, mesh, b3Mesh, 0)
	ZEND_ARG_OBJ_INFO(0, sphere, b3Sphere, 0)
	ZEND_ARG_OBJ_INFO(0, transformBtoA, b3Transform, 0)
	ZEND_ARG_TYPE_INFO(0, enableSpeculative, _IS_BOOL, 0)
	ZEND_ARG_TYPE_INFO(0, handleGhosts, _IS_BOOL, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3Hull2D, 0, 4, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(1, pts, IS_ARRAY, 1)
	ZEND_ARG_TYPE_INFO(0, count, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(1, hull, IS_ARRAY, 1)
	ZEND_ARG_TYPE_INFO(0, flags, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3SimplifyHull2D, 0, 3, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(1, hull, IS_ARRAY, 1)
	ZEND_ARG_TYPE_INFO(0, count, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, target, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3SolvePlanes, 0, 3, b3PlaneSolverResult, 0)
	ZEND_ARG_OBJ_INFO(0, targetDelta, b3Vec3, 0)
	ZEND_ARG_TYPE_INFO(1, planes, IS_ARRAY, 1)
	ZEND_ARG_TYPE_INFO(0, count, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3ClipVector, 0, 3, b3Vec3, 0)
	ZEND_ARG_OBJ_INFO(0, vector, b3Vec3, 0)
	ZEND_ARG_TYPE_INFO(0, planes, IS_ARRAY, 0)
	ZEND_ARG_TYPE_INFO(0, count, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3Point2D___construct, 0, 0, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, p, b3Vec2, 0, "new b3Vec2()")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, separation, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, originalIndex, IS_LONG, 0, "0")
ZEND_END_ARG_INFO()

ZEND_FUNCTION(b3DynamicTree_Create);
ZEND_FUNCTION(b3DynamicTree_Destroy);
ZEND_FUNCTION(b3DynamicTree_CreateProxy);
ZEND_FUNCTION(b3DynamicTree_DestroyProxy);
ZEND_FUNCTION(b3DynamicTree_MoveProxy);
ZEND_FUNCTION(b3DynamicTree_EnlargeProxy);
ZEND_FUNCTION(b3DynamicTree_SetCategoryBits);
ZEND_FUNCTION(b3DynamicTree_GetCategoryBits);
ZEND_FUNCTION(b3DynamicTree_Query);
ZEND_FUNCTION(b3DynamicTree_QueryClosest);
ZEND_FUNCTION(b3DynamicTree_RayCast);
ZEND_FUNCTION(b3DynamicTree_BoxCast);
ZEND_FUNCTION(b3DynamicTree_GetHeight);
ZEND_FUNCTION(b3DynamicTree_GetAreaRatio);
ZEND_FUNCTION(b3DynamicTree_GetRootBounds);
ZEND_FUNCTION(b3DynamicTree_GetProxyCount);
ZEND_FUNCTION(b3DynamicTree_Rebuild);
ZEND_FUNCTION(b3DynamicTree_GetByteCount);
ZEND_FUNCTION(b3DynamicTree_Validate);
ZEND_FUNCTION(b3DynamicTree_ValidateNoMoved);
ZEND_FUNCTION(b3DynamicTree_Save);
ZEND_FUNCTION(b3DynamicTree_Load);
ZEND_FUNCTION(b3DynamicTree_GetUserData);
ZEND_FUNCTION(b3DynamicTree_GetAABB);
ZEND_FUNCTION(b3GetHullVertices);
ZEND_FUNCTION(b3GetHullPoints);
ZEND_FUNCTION(b3GetHullEdges);
ZEND_FUNCTION(b3GetHullPlanes);
ZEND_FUNCTION(b3GetHullFaces);
ZEND_FUNCTION(b3GetHullSoaVertices);
ZEND_FUNCTION(b3GetHullSoaNormals);
ZEND_FUNCTION(b3GetHullEdgeCosines);
ZEND_FUNCTION(b3CreateCylinder);
ZEND_FUNCTION(b3CreateCone);
ZEND_FUNCTION(b3CreateRock);
ZEND_FUNCTION(b3CreateComplexHull);
ZEND_FUNCTION(b3CreateHull);
ZEND_FUNCTION(b3CloneHull);
ZEND_FUNCTION(b3CloneAndTransformHull);
ZEND_FUNCTION(b3DestroyHull);
ZEND_FUNCTION(b3MakeCubeHull);
ZEND_FUNCTION(b3MakeBoxHull);
ZEND_FUNCTION(b3MakeOffsetBoxHull);
ZEND_FUNCTION(b3MakeTransformedBoxHull);
ZEND_FUNCTION(b3MakeScaledBoxHull);
ZEND_FUNCTION(b3ScaleBox);
ZEND_FUNCTION(b3GetMeshNodes);
ZEND_FUNCTION(b3GetMeshVertices);
ZEND_FUNCTION(b3GetMeshTriangles);
ZEND_FUNCTION(b3GetMeshMaterialIndices);
ZEND_FUNCTION(b3GetMeshFlags);
ZEND_FUNCTION(b3GetMeshEdgeAngles);
ZEND_FUNCTION(b3GetMeshVertexFlags);
ZEND_FUNCTION(b3CreateGridMesh);
ZEND_FUNCTION(b3CreateWaveMesh);
ZEND_FUNCTION(b3CreateTorusMesh);
ZEND_FUNCTION(b3CreateBoxMesh);
ZEND_FUNCTION(b3CreateHollowBoxMesh);
ZEND_FUNCTION(b3CreatePlatformMesh);
ZEND_FUNCTION(b3CreateMesh);
ZEND_FUNCTION(b3DestroyMesh);
ZEND_FUNCTION(b3GetHeight);
ZEND_FUNCTION(b3GetHeightFieldCompressedHeights);
ZEND_FUNCTION(b3GetHeightFieldMaterialIndices);
ZEND_FUNCTION(b3GetHeightFieldFlags);
ZEND_FUNCTION(b3CreateHeightField);
ZEND_FUNCTION(b3CreateGrid);
ZEND_FUNCTION(b3CreateWave);
ZEND_FUNCTION(b3DestroyHeightField);
ZEND_FUNCTION(b3DumpHeightData);
ZEND_FUNCTION(b3LoadHeightField);
ZEND_FUNCTION(b3GetCompoundChild);
ZEND_FUNCTION(b3QueryCompound);
ZEND_FUNCTION(b3GetCompoundCapsule);
ZEND_FUNCTION(b3GetCompoundHull);
ZEND_FUNCTION(b3GetCompoundMesh);
ZEND_FUNCTION(b3GetCompoundSphere);
ZEND_FUNCTION(b3GetCompoundMaterials);
ZEND_FUNCTION(b3CreateCompound);
ZEND_FUNCTION(b3DestroyCompound);
ZEND_FUNCTION(b3ValidateCompound);
ZEND_FUNCTION(b3ComputeSphereMass);
ZEND_FUNCTION(b3ComputeCapsuleMass);
ZEND_FUNCTION(b3ComputeHullMass);
ZEND_FUNCTION(b3ComputeSphereAABB);
ZEND_FUNCTION(b3ComputeCapsuleAABB);
ZEND_FUNCTION(b3ComputeHullAABB);
ZEND_FUNCTION(b3ComputeMeshAABB);
ZEND_FUNCTION(b3ComputeHeightFieldAABB);
ZEND_FUNCTION(b3ComputeCompoundAABB);
ZEND_FUNCTION(b3IsValidRay);
ZEND_FUNCTION(b3OverlapCapsule);
ZEND_FUNCTION(b3OverlapCompound);
ZEND_FUNCTION(b3OverlapHeightField);
ZEND_FUNCTION(b3OverlapHull);
ZEND_FUNCTION(b3OverlapMesh);
ZEND_FUNCTION(b3OverlapSphere);
ZEND_FUNCTION(b3RayCastSphere);
ZEND_FUNCTION(b3RayCastHollowSphere);
ZEND_FUNCTION(b3RayCastCapsule);
ZEND_FUNCTION(b3RayCastCompound);
ZEND_FUNCTION(b3RayCastHull);
ZEND_FUNCTION(b3RayCastMesh);
ZEND_FUNCTION(b3RayCastHeightField);
ZEND_FUNCTION(b3ShapeCastSphere);
ZEND_FUNCTION(b3ShapeCastCapsule);
ZEND_FUNCTION(b3ShapeCastCompound);
ZEND_FUNCTION(b3ShapeCastHull);
ZEND_FUNCTION(b3ShapeCastMesh);
ZEND_FUNCTION(b3ShapeCastHeightField);
ZEND_FUNCTION(b3QueryMesh);
ZEND_FUNCTION(b3QueryHeightField);
ZEND_FUNCTION(b3ShapeDistance);
ZEND_FUNCTION(b3ShapeCast);
ZEND_FUNCTION(b3GetSweepTransform);
ZEND_FUNCTION(b3TimeOfImpact);
ZEND_FUNCTION(b3CollideSpheres);
ZEND_FUNCTION(b3CollideCapsuleAndSphere);
ZEND_FUNCTION(b3CollideHullAndSphere);
ZEND_FUNCTION(b3CollideCapsules);
ZEND_FUNCTION(b3CollideHullAndCapsule);
ZEND_FUNCTION(b3CollideHulls);
ZEND_FUNCTION(b3CollideTriangleAndCapsule);
ZEND_FUNCTION(b3CollideTriangleAndHull);
ZEND_FUNCTION(b3CollideTriangleAndSphere);
ZEND_FUNCTION(b3CollideMeshAndHull);
ZEND_FUNCTION(b3CollideMeshAndSphere);
ZEND_FUNCTION(b3Hull2D);
ZEND_FUNCTION(b3SimplifyHull2D);
ZEND_FUNCTION(b3SolvePlanes);
ZEND_FUNCTION(b3ClipVector);
ZEND_METHOD(b3Point2D, __construct);

static const zend_function_entry ext_functions[] = {
	ZEND_FE(b3DynamicTree_Create, arginfo_b3DynamicTree_Create)
	ZEND_FE(b3DynamicTree_Destroy, arginfo_b3DynamicTree_Destroy)
	ZEND_FE(b3DynamicTree_CreateProxy, arginfo_b3DynamicTree_CreateProxy)
	ZEND_FE(b3DynamicTree_DestroyProxy, arginfo_b3DynamicTree_DestroyProxy)
	ZEND_FE(b3DynamicTree_MoveProxy, arginfo_b3DynamicTree_MoveProxy)
	ZEND_FE(b3DynamicTree_EnlargeProxy, arginfo_b3DynamicTree_EnlargeProxy)
	ZEND_FE(b3DynamicTree_SetCategoryBits, arginfo_b3DynamicTree_SetCategoryBits)
	ZEND_FE(b3DynamicTree_GetCategoryBits, arginfo_b3DynamicTree_GetCategoryBits)
	ZEND_FE(b3DynamicTree_Query, arginfo_b3DynamicTree_Query)
	ZEND_FE(b3DynamicTree_QueryClosest, arginfo_b3DynamicTree_QueryClosest)
	ZEND_FE(b3DynamicTree_RayCast, arginfo_b3DynamicTree_RayCast)
	ZEND_FE(b3DynamicTree_BoxCast, arginfo_b3DynamicTree_BoxCast)
	ZEND_FE(b3DynamicTree_GetHeight, arginfo_b3DynamicTree_GetHeight)
	ZEND_FE(b3DynamicTree_GetAreaRatio, arginfo_b3DynamicTree_GetAreaRatio)
	ZEND_FE(b3DynamicTree_GetRootBounds, arginfo_b3DynamicTree_GetRootBounds)
	ZEND_FE(b3DynamicTree_GetProxyCount, arginfo_b3DynamicTree_GetProxyCount)
	ZEND_FE(b3DynamicTree_Rebuild, arginfo_b3DynamicTree_Rebuild)
	ZEND_FE(b3DynamicTree_GetByteCount, arginfo_b3DynamicTree_GetByteCount)
	ZEND_FE(b3DynamicTree_Validate, arginfo_b3DynamicTree_Validate)
	ZEND_FE(b3DynamicTree_ValidateNoMoved, arginfo_b3DynamicTree_ValidateNoMoved)
	ZEND_FE(b3DynamicTree_Save, arginfo_b3DynamicTree_Save)
	ZEND_FE(b3DynamicTree_Load, arginfo_b3DynamicTree_Load)
	ZEND_FE(b3DynamicTree_GetUserData, arginfo_b3DynamicTree_GetUserData)
	ZEND_FE(b3DynamicTree_GetAABB, arginfo_b3DynamicTree_GetAABB)
	ZEND_FE(b3GetHullVertices, arginfo_b3GetHullVertices)
	ZEND_FE(b3GetHullPoints, arginfo_b3GetHullPoints)
	ZEND_FE(b3GetHullEdges, arginfo_b3GetHullEdges)
	ZEND_FE(b3GetHullPlanes, arginfo_b3GetHullPlanes)
	ZEND_FE(b3GetHullFaces, arginfo_b3GetHullFaces)
	ZEND_FE(b3GetHullSoaVertices, arginfo_b3GetHullSoaVertices)
	ZEND_FE(b3GetHullSoaNormals, arginfo_b3GetHullSoaNormals)
	ZEND_FE(b3GetHullEdgeCosines, arginfo_b3GetHullEdgeCosines)
	ZEND_FE(b3CreateCylinder, arginfo_b3CreateCylinder)
	ZEND_FE(b3CreateCone, arginfo_b3CreateCone)
	ZEND_FE(b3CreateRock, arginfo_b3CreateRock)
	ZEND_FE(b3CreateComplexHull, arginfo_b3CreateComplexHull)
	ZEND_FE(b3CreateHull, arginfo_b3CreateHull)
	ZEND_FE(b3CloneHull, arginfo_b3CloneHull)
	ZEND_FE(b3CloneAndTransformHull, arginfo_b3CloneAndTransformHull)
	ZEND_FE(b3DestroyHull, arginfo_b3DestroyHull)
	ZEND_FE(b3MakeCubeHull, arginfo_b3MakeCubeHull)
	ZEND_FE(b3MakeBoxHull, arginfo_b3MakeBoxHull)
	ZEND_FE(b3MakeOffsetBoxHull, arginfo_b3MakeOffsetBoxHull)
	ZEND_FE(b3MakeTransformedBoxHull, arginfo_b3MakeTransformedBoxHull)
	ZEND_FE(b3MakeScaledBoxHull, arginfo_b3MakeScaledBoxHull)
	ZEND_FE(b3ScaleBox, arginfo_b3ScaleBox)
	ZEND_FE(b3GetMeshNodes, arginfo_b3GetMeshNodes)
	ZEND_FE(b3GetMeshVertices, arginfo_b3GetMeshVertices)
	ZEND_FE(b3GetMeshTriangles, arginfo_b3GetMeshTriangles)
	ZEND_FE(b3GetMeshMaterialIndices, arginfo_b3GetMeshMaterialIndices)
	ZEND_FE(b3GetMeshFlags, arginfo_b3GetMeshFlags)
	ZEND_FE(b3GetMeshEdgeAngles, arginfo_b3GetMeshEdgeAngles)
	ZEND_FE(b3GetMeshVertexFlags, arginfo_b3GetMeshVertexFlags)
	ZEND_FE(b3CreateGridMesh, arginfo_b3CreateGridMesh)
	ZEND_FE(b3CreateWaveMesh, arginfo_b3CreateWaveMesh)
	ZEND_FE(b3CreateTorusMesh, arginfo_b3CreateTorusMesh)
	ZEND_FE(b3CreateBoxMesh, arginfo_b3CreateBoxMesh)
	ZEND_FE(b3CreateHollowBoxMesh, arginfo_b3CreateHollowBoxMesh)
	ZEND_FE(b3CreatePlatformMesh, arginfo_b3CreatePlatformMesh)
	ZEND_FE(b3CreateMesh, arginfo_b3CreateMesh)
	ZEND_FE(b3DestroyMesh, arginfo_b3DestroyMesh)
	ZEND_FE(b3GetHeight, arginfo_b3GetHeight)
	ZEND_FE(b3GetHeightFieldCompressedHeights, arginfo_b3GetHeightFieldCompressedHeights)
	ZEND_FE(b3GetHeightFieldMaterialIndices, arginfo_b3GetHeightFieldMaterialIndices)
	ZEND_FE(b3GetHeightFieldFlags, arginfo_b3GetHeightFieldFlags)
	ZEND_FE(b3CreateHeightField, arginfo_b3CreateHeightField)
	ZEND_FE(b3CreateGrid, arginfo_b3CreateGrid)
	ZEND_FE(b3CreateWave, arginfo_b3CreateWave)
	ZEND_FE(b3DestroyHeightField, arginfo_b3DestroyHeightField)
	ZEND_FE(b3DumpHeightData, arginfo_b3DumpHeightData)
	ZEND_FE(b3LoadHeightField, arginfo_b3LoadHeightField)
	ZEND_FE(b3GetCompoundChild, arginfo_b3GetCompoundChild)
	ZEND_FE(b3QueryCompound, arginfo_b3QueryCompound)
	ZEND_FE(b3GetCompoundCapsule, arginfo_b3GetCompoundCapsule)
	ZEND_FE(b3GetCompoundHull, arginfo_b3GetCompoundHull)
	ZEND_FE(b3GetCompoundMesh, arginfo_b3GetCompoundMesh)
	ZEND_FE(b3GetCompoundSphere, arginfo_b3GetCompoundSphere)
	ZEND_FE(b3GetCompoundMaterials, arginfo_b3GetCompoundMaterials)
	ZEND_FE(b3CreateCompound, arginfo_b3CreateCompound)
	ZEND_FE(b3DestroyCompound, arginfo_b3DestroyCompound)
	ZEND_FE(b3ValidateCompound, arginfo_b3ValidateCompound)
	ZEND_FE(b3ComputeSphereMass, arginfo_b3ComputeSphereMass)
	ZEND_FE(b3ComputeCapsuleMass, arginfo_b3ComputeCapsuleMass)
	ZEND_FE(b3ComputeHullMass, arginfo_b3ComputeHullMass)
	ZEND_FE(b3ComputeSphereAABB, arginfo_b3ComputeSphereAABB)
	ZEND_FE(b3ComputeCapsuleAABB, arginfo_b3ComputeCapsuleAABB)
	ZEND_FE(b3ComputeHullAABB, arginfo_b3ComputeHullAABB)
	ZEND_FE(b3ComputeMeshAABB, arginfo_b3ComputeMeshAABB)
	ZEND_FE(b3ComputeHeightFieldAABB, arginfo_b3ComputeHeightFieldAABB)
	ZEND_FE(b3ComputeCompoundAABB, arginfo_b3ComputeCompoundAABB)
	ZEND_FE(b3IsValidRay, arginfo_b3IsValidRay)
	ZEND_FE(b3OverlapCapsule, arginfo_b3OverlapCapsule)
	ZEND_FE(b3OverlapCompound, arginfo_b3OverlapCompound)
	ZEND_FE(b3OverlapHeightField, arginfo_b3OverlapHeightField)
	ZEND_FE(b3OverlapHull, arginfo_b3OverlapHull)
	ZEND_FE(b3OverlapMesh, arginfo_b3OverlapMesh)
	ZEND_FE(b3OverlapSphere, arginfo_b3OverlapSphere)
	ZEND_FE(b3RayCastSphere, arginfo_b3RayCastSphere)
	ZEND_FE(b3RayCastHollowSphere, arginfo_b3RayCastHollowSphere)
	ZEND_FE(b3RayCastCapsule, arginfo_b3RayCastCapsule)
	ZEND_FE(b3RayCastCompound, arginfo_b3RayCastCompound)
	ZEND_FE(b3RayCastHull, arginfo_b3RayCastHull)
	ZEND_FE(b3RayCastMesh, arginfo_b3RayCastMesh)
	ZEND_FE(b3RayCastHeightField, arginfo_b3RayCastHeightField)
	ZEND_FE(b3ShapeCastSphere, arginfo_b3ShapeCastSphere)
	ZEND_FE(b3ShapeCastCapsule, arginfo_b3ShapeCastCapsule)
	ZEND_FE(b3ShapeCastCompound, arginfo_b3ShapeCastCompound)
	ZEND_FE(b3ShapeCastHull, arginfo_b3ShapeCastHull)
	ZEND_FE(b3ShapeCastMesh, arginfo_b3ShapeCastMesh)
	ZEND_FE(b3ShapeCastHeightField, arginfo_b3ShapeCastHeightField)
	ZEND_FE(b3QueryMesh, arginfo_b3QueryMesh)
	ZEND_FE(b3QueryHeightField, arginfo_b3QueryHeightField)
	ZEND_FE(b3ShapeDistance, arginfo_b3ShapeDistance)
	ZEND_FE(b3ShapeCast, arginfo_b3ShapeCast)
	ZEND_FE(b3GetSweepTransform, arginfo_b3GetSweepTransform)
	ZEND_FE(b3TimeOfImpact, arginfo_b3TimeOfImpact)
	ZEND_FE(b3CollideSpheres, arginfo_b3CollideSpheres)
	ZEND_FE(b3CollideCapsuleAndSphere, arginfo_b3CollideCapsuleAndSphere)
	ZEND_FE(b3CollideHullAndSphere, arginfo_b3CollideHullAndSphere)
	ZEND_FE(b3CollideCapsules, arginfo_b3CollideCapsules)
	ZEND_FE(b3CollideHullAndCapsule, arginfo_b3CollideHullAndCapsule)
	ZEND_FE(b3CollideHulls, arginfo_b3CollideHulls)
	ZEND_FE(b3CollideTriangleAndCapsule, arginfo_b3CollideTriangleAndCapsule)
	ZEND_FE(b3CollideTriangleAndHull, arginfo_b3CollideTriangleAndHull)
	ZEND_FE(b3CollideTriangleAndSphere, arginfo_b3CollideTriangleAndSphere)
	ZEND_FE(b3CollideMeshAndHull, arginfo_b3CollideMeshAndHull)
	ZEND_FE(b3CollideMeshAndSphere, arginfo_b3CollideMeshAndSphere)
	ZEND_FE(b3Hull2D, arginfo_b3Hull2D)
	ZEND_FE(b3SimplifyHull2D, arginfo_b3SimplifyHull2D)
	ZEND_FE(b3SolvePlanes, arginfo_b3SolvePlanes)
	ZEND_FE(b3ClipVector, arginfo_b3ClipVector)
	ZEND_FE_END
};

static const zend_function_entry class_b3Point2D_methods[] = {
	ZEND_ME(b3Point2D, __construct, arginfo_class_b3Point2D___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static void register_collision_symbols(int module_number)
{
	REGISTER_LONG_CONSTANT("b3_hull2DKeepCollinear", b3_hull2DKeepCollinear, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_hull2DExactMerge", b3_hull2DExactMerge, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b3_hull2DIndexOrder", b3_hull2DIndexOrder, CONST_PERSISTENT);
}

static zend_class_entry *register_class_b3Point2D(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3Point2D", class_b3Point2D_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_p_default_value;
	ZVAL_UNDEF(&property_p_default_value);
	zend_string *property_p_name = zend_string_init("p", sizeof("p") - 1, 1);
	zend_string *property_p_class_b3Vec2 = zend_string_init("b3Vec2", sizeof("b3Vec2")-1, 1);
	zend_declare_typed_property(class_entry, property_p_name, &property_p_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_p_class_b3Vec2, 0, 0));
	zend_string_release(property_p_name);

	zval property_separation_default_value;
	ZVAL_DOUBLE(&property_separation_default_value, 0.0);
	zend_string *property_separation_name = zend_string_init("separation", sizeof("separation") - 1, 1);
	zend_declare_typed_property(class_entry, property_separation_name, &property_separation_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_separation_name);

	zval property_originalIndex_default_value;
	ZVAL_LONG(&property_originalIndex_default_value, 0);
	zend_string *property_originalIndex_name = zend_string_init("originalIndex", sizeof("originalIndex") - 1, 1);
	zend_declare_typed_property(class_entry, property_originalIndex_name, &property_originalIndex_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_originalIndex_name);

	return class_entry;
}
