<?php

/** @generate-class-entries */

/**
 * @var int
 * @cvalue B3_DEFAULT_CATEGORY_BITS
 */
const B3_DEFAULT_CATEGORY_BITS = UNKNOWN;

/**
 * @var int
 * @cvalue B3_DEFAULT_MASK_BITS
 */
const B3_DEFAULT_MASK_BITS = UNKNOWN;

/**
 * Dynamic tree version for compatibility testing.
 *
 * @var int
 * @cvalue B3_DYNAMIC_TREE_VERSION
 */
const B3_DYNAMIC_TREE_VERSION = UNKNOWN;

/**
 * 64-bit hull version. Useful for validating serialized data.
 *
 * @var int
 * @cvalue B3_HULL_VERSION
 */
const B3_HULL_VERSION = UNKNOWN;

/**
 * 64-bit mesh version. Useful for validating serialized data.
 *
 * @var int
 * @cvalue B3_MESH_VERSION
 */
const B3_MESH_VERSION = UNKNOWN;

/**
 * This material index is used to designate holes in a height field.
 *
 * @var int
 * @cvalue B3_HEIGHT_FIELD_HOLE
 */
const B3_HEIGHT_FIELD_HOLE = UNKNOWN;

/**
 * 64-bit height-field version. Useful for validating serialized data.
 *
 * @var int
 * @cvalue B3_HEIGHT_FIELD_VERSION
 */
const B3_HEIGHT_FIELD_VERSION = UNKNOWN;

/**
 * The compound version depends on the tree, mesh, and hull versions.
 *
 * @var int
 * @cvalue B3_COMPOUND_VERSION
 */
const B3_COMPOUND_VERSION = UNKNOWN;

/**
 * Meshes used in compounds have limited space for materials. If you have
 * a mesh with many materials, you can use it outside of the compound.
 *
 * @var int
 * @cvalue B3_MAX_COMPOUND_MESH_MATERIALS
 */
const B3_MAX_COMPOUND_MESH_MATERIALS = UNKNOWN;

/**
 * @var int
 * @cvalue b3_staticBody
 */
const b3_staticBody = UNKNOWN;

/**
 * @var int
 * @cvalue b3_kinematicBody
 */
const b3_kinematicBody = UNKNOWN;

/**
 * @var int
 * @cvalue b3_dynamicBody
 */
const b3_dynamicBody = UNKNOWN;

/**
 * @var int
 * @cvalue b3_bodyTypeCount
 */
const b3_bodyTypeCount = UNKNOWN;

/**
 * @var int
 * @cvalue b3_capsuleShape
 */
const b3_capsuleShape = UNKNOWN;

/**
 * @var int
 * @cvalue b3_compoundShape
 */
const b3_compoundShape = UNKNOWN;

/**
 * @var int
 * @cvalue b3_heightShape
 */
const b3_heightShape = UNKNOWN;

/**
 * @var int
 * @cvalue b3_hullShape
 */
const b3_hullShape = UNKNOWN;

/**
 * @var int
 * @cvalue b3_meshShape
 */
const b3_meshShape = UNKNOWN;

/**
 * @var int
 * @cvalue b3_sphereShape
 */
const b3_sphereShape = UNKNOWN;

/**
 * @var int
 * @cvalue b3_shapeTypeCount
 */
const b3_shapeTypeCount = UNKNOWN;

/**
 * @var int
 * @cvalue b3_parallelJoint
 */
const b3_parallelJoint = UNKNOWN;

/**
 * @var int
 * @cvalue b3_distanceJoint
 */
const b3_distanceJoint = UNKNOWN;

/**
 * @var int
 * @cvalue b3_filterJoint
 */
const b3_filterJoint = UNKNOWN;

/**
 * @var int
 * @cvalue b3_motorJoint
 */
const b3_motorJoint = UNKNOWN;

/**
 * @var int
 * @cvalue b3_prismaticJoint
 */
const b3_prismaticJoint = UNKNOWN;

/**
 * @var int
 * @cvalue b3_revoluteJoint
 */
const b3_revoluteJoint = UNKNOWN;

/**
 * @var int
 * @cvalue b3_sphericalJoint
 */
const b3_sphericalJoint = UNKNOWN;

/**
 * @var int
 * @cvalue b3_weldJoint
 */
const b3_weldJoint = UNKNOWN;

/**
 * @var int
 * @cvalue b3_wheelJoint
 */
const b3_wheelJoint = UNKNOWN;

/**
 * @var int
 * @cvalue b3_toiStateUnknown
 */
const b3_toiStateUnknown = UNKNOWN;

/**
 * @var int
 * @cvalue b3_toiStateFailed
 */
const b3_toiStateFailed = UNKNOWN;

/**
 * @var int
 * @cvalue b3_toiStateOverlapped
 */
const b3_toiStateOverlapped = UNKNOWN;

/**
 * @var int
 * @cvalue b3_toiStateHit
 */
const b3_toiStateHit = UNKNOWN;

/**
 * @var int
 * @cvalue b3_toiStateSeparated
 */
const b3_toiStateSeparated = UNKNOWN;

/**
 * @var int
 * @cvalue b3_allocatedNode
 */
const b3_allocatedNode = UNKNOWN;

/**
 * @var int
 * @cvalue b3_enlargedNode
 */
const b3_enlargedNode = UNKNOWN;

/**
 * @var int
 * @cvalue b3_leafNode
 */
const b3_leafNode = UNKNOWN;

/**
 * @var int
 * @cvalue b3_concaveEdge1
 */
const b3_concaveEdge1 = UNKNOWN;

/**
 * @var int
 * @cvalue b3_concaveEdge2
 */
const b3_concaveEdge2 = UNKNOWN;

/**
 * @var int
 * @cvalue b3_concaveEdge3
 */
const b3_concaveEdge3 = UNKNOWN;

/**
 * @var int
 * @cvalue b3_inverseConcaveEdge1
 */
const b3_inverseConcaveEdge1 = UNKNOWN;

/**
 * @var int
 * @cvalue b3_inverseConcaveEdge2
 */
const b3_inverseConcaveEdge2 = UNKNOWN;

/**
 * @var int
 * @cvalue b3_inverseConcaveEdge3
 */
const b3_inverseConcaveEdge3 = UNKNOWN;

/**
 * @var int
 * @cvalue b3_allConcaveEdges
 */
const b3_allConcaveEdges = UNKNOWN;

/**
 * @var int
 * @cvalue b3_flatEdge1
 */
const b3_flatEdge1 = UNKNOWN;

/**
 * @var int
 * @cvalue b3_flatEdge2
 */
const b3_flatEdge2 = UNKNOWN;

/**
 * @var int
 * @cvalue b3_flatEdge3
 */
const b3_flatEdge3 = UNKNOWN;

/**
 * @var int
 * @cvalue b3_allFlatEdges
 */
const b3_allFlatEdges = UNKNOWN;

/**
 * @var int
 * @cvalue b3_invalidAxis
 */
const b3_invalidAxis = UNKNOWN;

/**
 * @var int
 * @cvalue b3_backsideAxis
 */
const b3_backsideAxis = UNKNOWN;

/**
 * @var int
 * @cvalue b3_faceAxisA
 */
const b3_faceAxisA = UNKNOWN;

/**
 * @var int
 * @cvalue b3_faceAxisB
 */
const b3_faceAxisB = UNKNOWN;

/**
 * @var int
 * @cvalue b3_edgePairAxis
 */
const b3_edgePairAxis = UNKNOWN;

/**
 * @var int
 * @cvalue b3_closestPointsAxis
 */
const b3_closestPointsAxis = UNKNOWN;

/**
 * @var int
 * @cvalue b3_manualFaceAxisA
 */
const b3_manualFaceAxisA = UNKNOWN;

/**
 * @var int
 * @cvalue b3_manualFaceAxisB
 */
const b3_manualFaceAxisB = UNKNOWN;

/**
 * @var int
 * @cvalue b3_manualEdgePairAxis
 */
const b3_manualEdgePairAxis = UNKNOWN;

/**
 * @var int
 * @cvalue b3_featureNone
 */
const b3_featureNone = UNKNOWN;

/**
 * @var int
 * @cvalue b3_featureTriangleFace
 */
const b3_featureTriangleFace = UNKNOWN;

/**
 * @var int
 * @cvalue b3_featureHullFace
 */
const b3_featureHullFace = UNKNOWN;

/**
 * @var int
 * @cvalue b3_featureEdge1
 */
const b3_featureEdge1 = UNKNOWN;

/**
 * @var int
 * @cvalue b3_featureEdge2
 */
const b3_featureEdge2 = UNKNOWN;

/**
 * @var int
 * @cvalue b3_featureEdge3
 */
const b3_featureEdge3 = UNKNOWN;

/**
 * @var int
 * @cvalue b3_featureVertex1
 */
const b3_featureVertex1 = UNKNOWN;

/**
 * @var int
 * @cvalue b3_featureVertex2
 */
const b3_featureVertex2 = UNKNOWN;

/**
 * @var int
 * @cvalue b3_featureVertex3
 */
const b3_featureVertex3 = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorAliceBlue
 */
const b3_colorAliceBlue = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorAntiqueWhite
 */
const b3_colorAntiqueWhite = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorAqua
 */
const b3_colorAqua = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorAquamarine
 */
const b3_colorAquamarine = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorAzure
 */
const b3_colorAzure = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorBeige
 */
const b3_colorBeige = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorBisque
 */
const b3_colorBisque = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorBlack
 */
const b3_colorBlack = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorBlanchedAlmond
 */
const b3_colorBlanchedAlmond = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorBlue
 */
const b3_colorBlue = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorBlueViolet
 */
const b3_colorBlueViolet = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorBrown
 */
const b3_colorBrown = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorBurlywood
 */
const b3_colorBurlywood = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorCadetBlue
 */
const b3_colorCadetBlue = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorChartreuse
 */
const b3_colorChartreuse = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorChocolate
 */
const b3_colorChocolate = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorCoral
 */
const b3_colorCoral = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorCornflowerBlue
 */
const b3_colorCornflowerBlue = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorCornsilk
 */
const b3_colorCornsilk = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorCrimson
 */
const b3_colorCrimson = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorCyan
 */
const b3_colorCyan = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorDarkBlue
 */
const b3_colorDarkBlue = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorDarkCyan
 */
const b3_colorDarkCyan = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorDarkGoldenRod
 */
const b3_colorDarkGoldenRod = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorDarkGray
 */
const b3_colorDarkGray = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorDarkGreen
 */
const b3_colorDarkGreen = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorDarkKhaki
 */
const b3_colorDarkKhaki = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorDarkMagenta
 */
const b3_colorDarkMagenta = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorDarkOliveGreen
 */
const b3_colorDarkOliveGreen = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorDarkOrange
 */
const b3_colorDarkOrange = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorDarkOrchid
 */
const b3_colorDarkOrchid = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorDarkRed
 */
const b3_colorDarkRed = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorDarkSalmon
 */
const b3_colorDarkSalmon = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorDarkSeaGreen
 */
const b3_colorDarkSeaGreen = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorDarkSlateBlue
 */
const b3_colorDarkSlateBlue = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorDarkSlateGray
 */
const b3_colorDarkSlateGray = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorDarkTurquoise
 */
const b3_colorDarkTurquoise = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorDarkViolet
 */
const b3_colorDarkViolet = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorDeepPink
 */
const b3_colorDeepPink = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorDeepSkyBlue
 */
const b3_colorDeepSkyBlue = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorDimGray
 */
const b3_colorDimGray = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorDodgerBlue
 */
const b3_colorDodgerBlue = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorFireBrick
 */
const b3_colorFireBrick = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorFloralWhite
 */
const b3_colorFloralWhite = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorForestGreen
 */
const b3_colorForestGreen = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorFuchsia
 */
const b3_colorFuchsia = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorGainsboro
 */
const b3_colorGainsboro = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorGhostWhite
 */
const b3_colorGhostWhite = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorGold
 */
const b3_colorGold = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorGoldenRod
 */
const b3_colorGoldenRod = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorGray
 */
const b3_colorGray = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorGreen
 */
const b3_colorGreen = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorGreenYellow
 */
const b3_colorGreenYellow = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorHoneyDew
 */
const b3_colorHoneyDew = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorHotPink
 */
const b3_colorHotPink = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorIndianRed
 */
const b3_colorIndianRed = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorIndigo
 */
const b3_colorIndigo = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorIvory
 */
const b3_colorIvory = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorKhaki
 */
const b3_colorKhaki = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorLavender
 */
const b3_colorLavender = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorLavenderBlush
 */
const b3_colorLavenderBlush = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorLawnGreen
 */
const b3_colorLawnGreen = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorLemonChiffon
 */
const b3_colorLemonChiffon = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorLightBlue
 */
const b3_colorLightBlue = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorLightCoral
 */
const b3_colorLightCoral = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorLightCyan
 */
const b3_colorLightCyan = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorLightGoldenRodYellow
 */
const b3_colorLightGoldenRodYellow = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorLightGray
 */
const b3_colorLightGray = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorLightGreen
 */
const b3_colorLightGreen = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorLightPink
 */
const b3_colorLightPink = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorLightSalmon
 */
const b3_colorLightSalmon = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorLightSeaGreen
 */
const b3_colorLightSeaGreen = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorLightSkyBlue
 */
const b3_colorLightSkyBlue = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorLightSlateGray
 */
const b3_colorLightSlateGray = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorLightSteelBlue
 */
const b3_colorLightSteelBlue = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorLightYellow
 */
const b3_colorLightYellow = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorLime
 */
const b3_colorLime = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorLimeGreen
 */
const b3_colorLimeGreen = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorLinen
 */
const b3_colorLinen = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorMagenta
 */
const b3_colorMagenta = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorMaroon
 */
const b3_colorMaroon = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorMediumAquaMarine
 */
const b3_colorMediumAquaMarine = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorMediumBlue
 */
const b3_colorMediumBlue = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorMediumOrchid
 */
const b3_colorMediumOrchid = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorMediumPurple
 */
const b3_colorMediumPurple = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorMediumSeaGreen
 */
const b3_colorMediumSeaGreen = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorMediumSlateBlue
 */
const b3_colorMediumSlateBlue = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorMediumSpringGreen
 */
const b3_colorMediumSpringGreen = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorMediumTurquoise
 */
const b3_colorMediumTurquoise = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorMediumVioletRed
 */
const b3_colorMediumVioletRed = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorMidnightBlue
 */
const b3_colorMidnightBlue = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorMintCream
 */
const b3_colorMintCream = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorMistyRose
 */
const b3_colorMistyRose = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorMoccasin
 */
const b3_colorMoccasin = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorNavajoWhite
 */
const b3_colorNavajoWhite = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorNavy
 */
const b3_colorNavy = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorOldLace
 */
const b3_colorOldLace = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorOlive
 */
const b3_colorOlive = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorOliveDrab
 */
const b3_colorOliveDrab = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorOrange
 */
const b3_colorOrange = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorOrangeRed
 */
const b3_colorOrangeRed = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorOrchid
 */
const b3_colorOrchid = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorPaleGoldenRod
 */
const b3_colorPaleGoldenRod = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorPaleGreen
 */
const b3_colorPaleGreen = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorPaleTurquoise
 */
const b3_colorPaleTurquoise = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorPaleVioletRed
 */
const b3_colorPaleVioletRed = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorPapayaWhip
 */
const b3_colorPapayaWhip = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorPeachPuff
 */
const b3_colorPeachPuff = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorPeru
 */
const b3_colorPeru = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorPink
 */
const b3_colorPink = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorPlum
 */
const b3_colorPlum = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorPowderBlue
 */
const b3_colorPowderBlue = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorPurple
 */
const b3_colorPurple = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorRebeccaPurple
 */
const b3_colorRebeccaPurple = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorRed
 */
const b3_colorRed = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorRosyBrown
 */
const b3_colorRosyBrown = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorRoyalBlue
 */
const b3_colorRoyalBlue = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorSaddleBrown
 */
const b3_colorSaddleBrown = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorSalmon
 */
const b3_colorSalmon = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorSandyBrown
 */
const b3_colorSandyBrown = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorSeaGreen
 */
const b3_colorSeaGreen = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorSeaShell
 */
const b3_colorSeaShell = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorSienna
 */
const b3_colorSienna = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorSilver
 */
const b3_colorSilver = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorSkyBlue
 */
const b3_colorSkyBlue = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorSlateBlue
 */
const b3_colorSlateBlue = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorSlateGray
 */
const b3_colorSlateGray = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorSnow
 */
const b3_colorSnow = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorSpringGreen
 */
const b3_colorSpringGreen = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorSteelBlue
 */
const b3_colorSteelBlue = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorTan
 */
const b3_colorTan = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorTeal
 */
const b3_colorTeal = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorThistle
 */
const b3_colorThistle = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorTomato
 */
const b3_colorTomato = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorTurquoise
 */
const b3_colorTurquoise = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorViolet
 */
const b3_colorViolet = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorWheat
 */
const b3_colorWheat = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorWhite
 */
const b3_colorWhite = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorWhiteSmoke
 */
const b3_colorWhiteSmoke = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorYellow
 */
const b3_colorYellow = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorYellowGreen
 */
const b3_colorYellowGreen = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorBox2DRed
 */
const b3_colorBox2DRed = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorBox2DBlue
 */
const b3_colorBox2DBlue = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorBox2DGreen
 */
const b3_colorBox2DGreen = UNKNOWN;

/**
 * @var int
 * @cvalue b3_colorBox2DYellow
 */
const b3_colorBox2DYellow = UNKNOWN;

/**
 * @var int
 * @cvalue b3_debugMaterialDefault
 */
const b3_debugMaterialDefault = UNKNOWN;

/**
 * @var int
 * @cvalue b3_debugMaterialMatte
 */
const b3_debugMaterialMatte = UNKNOWN;

/**
 * @var int
 * @cvalue b3_debugMaterialSoft
 */
const b3_debugMaterialSoft = UNKNOWN;

/**
 * @var int
 * @cvalue b3_debugMaterialDead
 */
const b3_debugMaterialDead = UNKNOWN;

/**
 * @var int
 * @cvalue b3_debugMaterialGlossy
 */
const b3_debugMaterialGlossy = UNKNOWN;

/**
 * @var int
 * @cvalue b3_debugMaterialMetallic
 */
const b3_debugMaterialMetallic = UNKNOWN;

/**
 * Optional world capacities that can be use to avoid run-time allocations
 * @ingroup world
 */
final class b3Capacity
{
    /** Number of expected static shapes. */
    public int $staticShapeCount = 0;

    /** Number of expected dynamic and kinematic shapes. */
    public int $dynamicShapeCount = 0;

    /** Number of expected static bodies. */
    public int $staticBodyCount = 0;

    /** Number of expected dynamic and kinematic bodies. */
    public int $dynamicBodyCount = 0;

    /** Number of expected contacts. */
    public int $contactCount = 0;

    public function __construct(int $staticShapeCount = 0, int $dynamicShapeCount = 0, int $staticBodyCount = 0, int $dynamicBodyCount = 0, int $contactCount = 0) {}
}

/**
 * World definition used to create a simulation world. Must be initialized using b3DefaultWorldDef.
 * @ingroup world
 */
final class b3WorldDef
{
    /** Gravity vector. Box3D has no up-vector defined. */
    public b3Vec3 $gravity;

    /**
     * Restitution speed threshold, usually in m/s. Collisions above this
     * speed have restitution applied (will bounce).
     */
    public float $restitutionThreshold = 0.0;

    /**
     * Hit event speed threshold, usually in m/s. Collisions above this
     * speed can generate hit events if the shape also enables hit events.
     */
    public float $hitEventThreshold = 0.0;

    /** Contact stiffness. Cycles per second. Increasing this increases the speed of overlap recovery, but can introduce jitter. */
    public float $contactHertz = 0.0;

    /**
     * Contact bounciness. Non-dimensional. You can speed up overlap recovery by decreasing this with
     * the trade-off that overlap resolution becomes more energetic.
     */
    public float $contactDampingRatio = 0.0;

    /**
     * This parameter controls how fast overlap is resolved and usually has units of meters per second. This only
     * puts a cap on the resolution speed. The resolution speed is increased by increasing the hertz and/or
     * decreasing the damping ratio.
     */
    public float $contactSpeed = 0.0;

    /** Maximum linear speed. Usually meters per second. */
    public float $maximumLinearSpeed = 0.0;

    /** Optional mixing callback for friction. The default uses sqrt(frictionA * frictionB). */
    public ?Closure $frictionCallback = null;

    /** Optional mixing callback for restitution. The default uses max(restitutionA, restitutionB). */
    public ?Closure $restitutionCallback = null;

    /** Can bodies go to sleep to improve performance */
    public bool $enableSleep = false;

    /** Enable continuous collision */
    public bool $enableContinuous = false;

    /**
     * Number of workers to use with the provided task system. Box3D performs best when using only
     * performance cores and accessing a single L2 cache. Efficiency cores and hyper-threading provide
     * little benefit and may even harm performance.
     * This is clamped to the range [1, B3_MAX_WORKERS]. Using a value above 1 will turn on multithreading.
     * If task callbacks are provided then Box3D will use the user provided task system. Otherwise Box3D
     * will create threads and use an internal scheduler.
     */
    public int $workerCount = 0;

    /** User data associated with a world */
    public int $userData = 0;

    /**
     * Used to create debug draw shapes. This is called when a shape is
     * first drawn using b3DebugDraw.
     */
    public ?Closure $createDebugShape = null;

    /** Used to destroy debug draw shapes. This is called when a shape is modified or destroyed. */
    public ?Closure $destroyDebugShape = null;

    /** This is passed to the debug shape callbacks to provide a user context. */
    public mixed $userDebugShapeContext = null;

    /** Optional initial capacities */
    public b3Capacity $capacity;

    /** Used internally to detect a valid definition. DO NOT SET. */
    public int $internalValue = 0;

    public function __construct(b3Vec3 $gravity = new b3Vec3(), float $restitutionThreshold = 0.0, float $hitEventThreshold = 0.0, float $contactHertz = 0.0, float $contactDampingRatio = 0.0, float $contactSpeed = 0.0, float $maximumLinearSpeed = 0.0, ?Closure $frictionCallback = null, ?Closure $restitutionCallback = null, bool $enableSleep = false, bool $enableContinuous = false, int $workerCount = 0, int $userData = 0, ?Closure $createDebugShape = null, ?Closure $destroyDebugShape = null, mixed $userDebugShapeContext = null, b3Capacity $capacity = new b3Capacity(), int $internalValue = 0) {}
}

/**
 * Motion locks to restrict the body movement
 * @ingroup body
 */
final class b3MotionLocks
{
    /** Prevent translation along the x-axis */
    public bool $linearX = false;

    /** Prevent translation along the y-axis */
    public bool $linearY = false;

    /** Prevent translation along the z-axis */
    public bool $linearZ = false;

    /** Prevent rotation around the x-axis */
    public bool $angularX = false;

    /** Prevent rotation around the y-axis */
    public bool $angularY = false;

    /** Prevent rotation around the z-axis */
    public bool $angularZ = false;

    public function __construct(bool $linearX = false, bool $linearY = false, bool $linearZ = false, bool $angularX = false, bool $angularY = false, bool $angularZ = false) {}
}

/**
 * A body definition holds all the data needed to construct a rigid body.
 * You can safely re-use body definitions. Shapes are added to a body after construction.
 * Body definitions are temporary objects used to bundle creation parameters.
 * Must be initialized using b3DefaultBodyDef().
 * @ingroup body
 */
final class b3BodyDef
{
    /** The body type: static, kinematic, or dynamic. */
    public int $type = 0;

    /**
     * The initial world position of the body. Bodies should be created with the desired position.
     * @note Creating bodies at the origin and then moving them nearly doubles the cost of body creation, especially
     * if the body is moved after shapes have been added.
     */
    public b3Vec3 $position;

    /** The initial world rotation of the body. */
    public b3Quat $rotation;

    /** The initial linear velocity of the body's origin. Usually in meters per second. */
    public b3Vec3 $linearVelocity;

    /** The initial angular velocity of the body. Radians per second. */
    public b3Vec3 $angularVelocity;

    /**
     * Linear damping is used to reduce the linear velocity. The damping parameter
     * can be larger than 1 but the damping effect becomes sensitive to the
     * time step when the damping parameter is large.
     * Generally linear damping is undesirable because it makes objects move slowly
     * as if they are floating.
     */
    public float $linearDamping = 0.0;

    /**
     * Angular damping is used to reduce the angular velocity. The damping parameter
     * can be larger than 1.0f but the damping effect becomes sensitive to the
     * time step when the damping parameter is large.
     * Angular damping can be used to slow down rotating bodies.
     */
    public float $angularDamping = 0.0;

    /** Scale the gravity applied to this body. Non-dimensional. */
    public float $gravityScale = 0.0;

    /** Sleep speed threshold, default is 0.05 meters per second */
    public float $sleepThreshold = 0.0;

    /** Optional body name for debugging. Up to B3_BODY_NAME_LENGTH characters (including null termination) */
    public ?string $name = null;

    /** Use this to store application specific body data. */
    public int $userData = 0;

    /** Motions locks to restrict linear and angular movement */
    public b3MotionLocks $motionLocks;

    /** Set this flag to false if this body should never fall asleep. */
    public bool $enableSleep = false;

    /** Is this body initially awake or sleeping? */
    public bool $isAwake = false;

    /**
     * Treat this body as a high speed object that performs continuous collision detection
     * against dynamic and kinematic bodies, but not other bullet bodies.
     * @warning Bullets should be used sparingly. They are not a solution for general dynamic-versus-dynamic
     * continuous collision. They do not guarantee accurate collision if both bodies are fast moving because
     * the bullet does a continuous check after all non-bullet bodies have moved. You could get unlucky and have
     * the bullet body end a time step very close to a non-bullet body and the non-bullet body then moves over
     * the bullet body. In continuous collision, initial overlap is ignored to avoid freezing bodies in place.
     * I do not recommend using them for game projectiles if precise collision timing is needed. Instead consider
     * using a ray or shape cast. You can use a marching ray or shape cast for projectile that moves over time.
     * If you want a fast moving projectile to collide with a fast moving target, you need to consider the relative
     * movement in your ray or shape cast. This is out of the scope of Box3D.
     * So what are good use cases for bullets? Pinball games or games with dynamic containers that hold other objects.
     * It should be a use case where it doesn't break the game if there is a collision missed, but having them
     * captured improves the quality of the game.
     */
    public bool $isBullet = false;

    /** Used to disable a body. A disabled body does not move or collide. */
    public bool $isEnabled = false;

    /**
     * This allows this body to bypass rotational speed limits. Should only be used
     * for circular objects, like wheels.
     */
    public bool $allowFastRotation = false;

    /**
     * Enable contact recycling. True by default. Leaving this enabled improves performance
     * but may lead to ghost collision that should be avoided on characters.
     */
    public bool $enableContactRecycling = false;

    /** Used internally to detect a valid definition. DO NOT SET. */
    public int $internalValue = 0;

    public function __construct(int $type = 0, b3Vec3 $position = new b3Vec3(), b3Quat $rotation = new b3Quat(), b3Vec3 $linearVelocity = new b3Vec3(), b3Vec3 $angularVelocity = new b3Vec3(), float $linearDamping = 0.0, float $angularDamping = 0.0, float $gravityScale = 0.0, float $sleepThreshold = 0.0, ?string $name = null, int $userData = 0, b3MotionLocks $motionLocks = new b3MotionLocks(), bool $enableSleep = false, bool $isAwake = false, bool $isBullet = false, bool $isEnabled = false, bool $allowFastRotation = false, bool $enableContactRecycling = false, int $internalValue = 0) {}
}

/**
 * This is used to filter collision on shapes. It affects shape-vs-shape collision
 * and shape-versus-query collision (such as b3World_CastRay).
 * @ingroup shape
 */
final class b3Filter
{
    /**
     * The collision category bits. Normally you would just set one bit. The category bits should
     * represent your application object types. For example:
     * @code{.cpp}
     * enum MyCategories
     * {
     *    Static  = 0x00000001,
     *    Dynamic = 0x00000002,
     *    Debris  = 0x00000004,
     *    Player  = 0x00000008,
     *    // etc
     * };
     * @endcode
     */
    public int $categoryBits = 0;

    /**
     * The collision mask bits. This states the categories that this
     * shape would accept for collision.
     * For example, you may want your player to only collide with static objects
     * and other players.
     * @code{.c}
     * maskBits = Static | Player;
     * @endcode
     */
    public int $maskBits = 0;

    /**
     * Collision groups allow a certain group of objects to never collide (negative)
     * or always collide (positive). A group index of zero has no effect. Non-zero group filtering
     * always wins against the mask bits.
     * For example, you may want ragdolls to collide with other ragdolls but you don't want
     * ragdoll self-collision. In this case you would give each ragdoll a unique negative group index
     * and apply that group index to all shapes on the ragdoll.
     */
    public int $groupIndex = 0;

    public function __construct(int $categoryBits = 0, int $maskBits = 0, int $groupIndex = 0) {}
}

/**
 * Material properties supported per triangle on meshes and height fields
 * @ingroup shape
 */
final class b3SurfaceMaterial
{
    /** The Coulomb (dry) friction coefficient, usually in the range [0,1]. */
    public float $friction = 0.0;

    /**
     * The coefficient of restitution (bounce) usually in the range [0,1].
     * https://en.wikipedia.org/wiki/Coefficient_of_restitution
     */
    public float $restitution = 0.0;

    /** The rolling resistance usually in the range [0,1]. This is only used for spheres and capsules. */
    public float $rollingResistance = 0.0;

    /**
     * The tangent velocity for conveyor belts. This is local to the shape and will be projected
     * onto the contact surface.
     */
    public b3Vec3 $tangentVelocity;

    /**
     * User material identifier. This is passed with query results and to friction and restitution
     * combining functions. It is not used internally.
     */
    public int $userMaterialId = 0;

    /**
     * Custom debug draw color. Ignored if 0. The low 24 bits are RGB. The high byte may
     * carry a b3DebugMaterial preset, see b3MakeDebugColor.
     * @see b3HexColor
     */
    public int $customColor = 0;

    public function __construct(float $friction = 0.0, float $restitution = 0.0, float $rollingResistance = 0.0, b3Vec3 $tangentVelocity = new b3Vec3(), int $userMaterialId = 0, int $customColor = 0) {}
}

/**
 * Used to create a shape
 * @ingroup shape
 */
final class b3ShapeDef
{
    /** Use this to store application specific shape data. */
    public int $userData = 0;

    /** The surface material used on mesh shapes per triangle. Ignored for convex shapes. Ignored for compound shapes. */
    public array $materials = [];

    /** The surface material count. */
    public int $materialCount = 0;

    /** The base surface material. Ignored for compound shapes. */
    public b3SurfaceMaterial $baseMaterial;

    /** The density, usually in kg/m^3. */
    public float $density = 0.0;

    /** Explosion scale for b3World_Explode. non-dimensional */
    public float $explosionScale = 0.0;

    /** Contact filtering data. */
    public b3Filter $filter;

    /** Enable custom filtering. Only one of the two shapes needs to enable custom filtering. See b3WorldDef. */
    public bool $enableCustomFiltering = false;

    /**
     * A sensor shape generates overlap events but never generates a collision response.
     * Sensors do not have continuous collision. Instead, use a ray or shape cast for those scenarios.
     * Sensors still contribute to the body mass if they have non-zero density.
     * @note Sensor events are disabled by default.
     * @see enableSensorEvents
     */
    public bool $isSensor = false;

    /** Enable sensor events for this shape. This applies to sensors and non-sensors. False by default, even for sensors. */
    public bool $enableSensorEvents = false;

    /** Enable contact events for this shape. Only applies to kinematic and dynamic bodies. Ignored for sensors. False by default. */
    public bool $enableContactEvents = false;

    /** Enable hit events for this shape. Only applies to kinematic and dynamic bodies. Ignored for sensors. False by default. */
    public bool $enableHitEvents = false;

    /**
     * Enable pre-solve contact events for this shape. Only applies to dynamic bodies. These are expensive
     * and must be carefully handled due to multithreading. Ignored for sensors.
     */
    public bool $enablePreSolveEvents = false;

    /**
     * When shapes are created they will scan the environment for collision the next time step. This can significantly slow down
     * static body creation when there are many static shapes.
     * This is flag is ignored for dynamic and kinematic shapes which always invoke contact creation.
     */
    public bool $invokeContactCreation = false;

    /** Should the body update the mass properties when this shape is created. Default is true. */
    public bool $updateBodyMass = false;

    /** Used internally to detect a valid definition. DO NOT SET. */
    public int $internalValue = 0;

    public function __construct(int $userData = 0, array $materials = [], int $materialCount = 0, b3SurfaceMaterial $baseMaterial = new b3SurfaceMaterial(), float $density = 0.0, float $explosionScale = 0.0, b3Filter $filter = new b3Filter(), bool $enableCustomFiltering = false, bool $isSensor = false, bool $enableSensorEvents = false, bool $enableContactEvents = false, bool $enableHitEvents = false, bool $enablePreSolveEvents = false, bool $invokeContactCreation = false, bool $updateBodyMass = false, int $internalValue = 0) {}
}

/**
 * Profiling data. Times are in milliseconds.
 * @ingroup world
 */
final class b3Profile
{
    public float $step = 0.0;

    public float $pairs = 0.0;

    public float $collide = 0.0;

    public float $solve = 0.0;

    public float $solverSetup = 0.0;

    public float $constraints = 0.0;

    public float $prepareConstraints = 0.0;

    public float $integrateVelocities = 0.0;

    public float $warmStart = 0.0;

    public float $solveImpulses = 0.0;

    public float $integratePositions = 0.0;

    public float $relaxImpulses = 0.0;

    public float $applyRestitution = 0.0;

    public float $storeImpulses = 0.0;

    public float $splitIslands = 0.0;

    public float $transforms = 0.0;

    public float $sensorHits = 0.0;

    public float $jointEvents = 0.0;

    public float $hitEvents = 0.0;

    public float $refit = 0.0;

    public float $bullets = 0.0;

    public float $sleepIslands = 0.0;

    public float $sensors = 0.0;

    public function __construct(float $step = 0.0, float $pairs = 0.0, float $collide = 0.0, float $solve = 0.0, float $solverSetup = 0.0, float $constraints = 0.0, float $prepareConstraints = 0.0, float $integrateVelocities = 0.0, float $warmStart = 0.0, float $solveImpulses = 0.0, float $integratePositions = 0.0, float $relaxImpulses = 0.0, float $applyRestitution = 0.0, float $storeImpulses = 0.0, float $splitIslands = 0.0, float $transforms = 0.0, float $sensorHits = 0.0, float $jointEvents = 0.0, float $hitEvents = 0.0, float $refit = 0.0, float $bullets = 0.0, float $sleepIslands = 0.0, float $sensors = 0.0) {}
}

/**
 * Counters that give details of the simulation size.
 * @ingroup world
 */
final class b3Counters
{
    public int $bodyCount = 0;

    public int $shapeCount = 0;

    public int $contactCount = 0;

    public int $jointCount = 0;

    public int $islandCount = 0;

    public int $stackUsed = 0;

    public int $arenaCapacity = 0;

    public int $staticTreeHeight = 0;

    public int $treeHeight = 0;

    public int $satCallCount = 0;

    public int $satCacheHitCount = 0;

    public int $byteCount = 0;

    public int $taskCount = 0;

    public array $colorCounts = [];

    public array $manifoldCounts = [];

    /**
     * Number of contacts touched by the collide pass
     * graph contacts + awake-set non-touching
     */
    public int $awakeContactCount = 0;

    /** Number of contacts recycled in the most recent step. */
    public int $recycledContactCount = 0;

    /** Maximum number of time of impact iterations */
    public int $distanceIterations = 0;

    public int $pushBackIterations = 0;

    public int $rootIterations = 0;

    private function __construct() {}
}

/**
 * Base joint definition used by all joint types. The local frames are measured from the
 * body's origin rather than the center of mass because:
 * 1. You might not know where the center of mass will be.
 * 2. If you add/remove shapes from a body and recompute the mass, the joints will be broken.
 * @ingroup joint
 */
final class b3JointDef
{
    /** User data pointer */
    public int $userData = 0;

    /** The first attached body */
    public b3BodyId $bodyIdA;

    /** The second attached body */
    public b3BodyId $bodyIdB;

    /** The first local joint frame */
    public b3Transform $localFrameA;

    /** The second local joint frame */
    public b3Transform $localFrameB;

    /** Force threshold for joint events */
    public float $forceThreshold = 0.0;

    /** Torque threshold for joint events */
    public float $torqueThreshold = 0.0;

    /** Constraint hertz (advanced feature) */
    public float $constraintHertz = 0.0;

    /** Constraint damping ratio (advanced feature) */
    public float $constraintDampingRatio = 0.0;

    /** Debug draw scale */
    public float $drawScale = 0.0;

    /** Set this flag to true if the attached bodies should collide */
    public bool $collideConnected = false;

    /** Used internally to detect a valid definition. DO NOT SET. */
    public int $internalValue = 0;

    public function __construct(int $userData = 0, b3BodyId $bodyIdA = new b3BodyId(), b3BodyId $bodyIdB = new b3BodyId(), b3Transform $localFrameA = new b3Transform(), b3Transform $localFrameB = new b3Transform(), float $forceThreshold = 0.0, float $torqueThreshold = 0.0, float $constraintHertz = 0.0, float $constraintDampingRatio = 0.0, float $drawScale = 0.0, bool $collideConnected = false, int $internalValue = 0) {}
}

/**
 * Distance joint definition.
 * Connects a point on body A with a point on body B by a segment.
 * Useful for ropes and springs.
 * @ingroup distance_joint
 */
final class b3DistanceJointDef
{
    /** Base joint definition */
    public b3JointDef $base;

    /** The rest length of this joint. Clamped to a stable minimum value. */
    public float $length = 0.0;

    /**
     * Enable the distance constraint to behave like a spring. If false
     * then the distance joint will be rigid, overriding the limit and motor.
     */
    public bool $enableSpring = false;

    /** The lower spring force controls how much tension it can sustain */
    public float $lowerSpringForce = 0.0;

    /** The upper spring force controls how much compression it can sustain */
    public float $upperSpringForce = 0.0;

    /** The spring linear stiffness Hertz, cycles per second */
    public float $hertz = 0.0;

    /** The spring linear damping ratio, non-dimensional */
    public float $dampingRatio = 0.0;

    /** Enable/disable the joint limit */
    public bool $enableLimit = false;

    /** Minimum length. Clamped to a stable minimum value. */
    public float $minLength = 0.0;

    /** Maximum length. Must be greater than or equal to the minimum length. */
    public float $maxLength = 0.0;

    /** Enable/disable the joint motor */
    public bool $enableMotor = false;

    /** The maximum motor force, usually in newtons */
    public float $maxMotorForce = 0.0;

    /** The desired motor speed, usually in meters per second */
    public float $motorSpeed = 0.0;

    public function __construct(b3JointDef $base = new b3JointDef(), float $length = 0.0, bool $enableSpring = false, float $lowerSpringForce = 0.0, float $upperSpringForce = 0.0, float $hertz = 0.0, float $dampingRatio = 0.0, bool $enableLimit = false, float $minLength = 0.0, float $maxLength = 0.0, bool $enableMotor = false, float $maxMotorForce = 0.0, float $motorSpeed = 0.0) {}
}

/**
 * A motor joint is used to control the relative position and velocity between two bodies.
 * @ingroup motor_joint
 */
final class b3MotorJointDef
{
    /** Base joint definition */
    public b3JointDef $base;

    /** The desired linear velocity */
    public b3Vec3 $linearVelocity;

    /** The maximum motor force in newtons */
    public float $maxVelocityForce = 0.0;

    /** The desired angular velocity */
    public b3Vec3 $angularVelocity;

    /** The maximum motor torque in newton-meters */
    public float $maxVelocityTorque = 0.0;

    /** Linear spring hertz for position control */
    public float $linearHertz = 0.0;

    /** Linear spring damping ratio */
    public float $linearDampingRatio = 0.0;

    /** Maximum spring force in newtons */
    public float $maxSpringForce = 0.0;

    /** Angular spring hertz for position control */
    public float $angularHertz = 0.0;

    /** Angular spring damping ratio */
    public float $angularDampingRatio = 0.0;

    /** Maximum spring torque in newton-meters */
    public float $maxSpringTorque = 0.0;

    public function __construct(b3JointDef $base = new b3JointDef(), b3Vec3 $linearVelocity = new b3Vec3(), float $maxVelocityForce = 0.0, b3Vec3 $angularVelocity = new b3Vec3(), float $maxVelocityTorque = 0.0, float $linearHertz = 0.0, float $linearDampingRatio = 0.0, float $maxSpringForce = 0.0, float $angularHertz = 0.0, float $angularDampingRatio = 0.0, float $maxSpringTorque = 0.0) {}
}

/**
 * A filter joint is used to disable collision between two specific bodies.
 * @ingroup filter_joint
 */
final class b3FilterJointDef
{
    /** Base joint definition */
    public b3JointDef $base;

    public function __construct(b3JointDef $base = new b3JointDef()) {}
}

/**
 * Parallel joint definition. Constrains the angle between axis z in body A and axis z in body B
 * using a spring. Useful to keep a body upright.
 * @ingroup parallel_joint
 */
final class b3ParallelJointDef
{
    /** Base joint definition */
    public b3JointDef $base;

    /** The spring stiffness Hertz, cycles per second */
    public float $hertz = 0.0;

    /** The spring damping ratio, non-dimensional */
    public float $dampingRatio = 0.0;

    /** The maximum spring torque, typically in newton-meters. */
    public float $maxTorque = 0.0;

    public function __construct(b3JointDef $base = new b3JointDef(), float $hertz = 0.0, float $dampingRatio = 0.0, float $maxTorque = 0.0) {}
}

/**
 * Prismatic joint definition. Body B may slide along the x-axis in local frame A.
 * Body B cannot rotate relative to body A. The joint translation is zero when the
 * local frame origins coincide in world space.
 * @ingroup prismatic_joint
 */
final class b3PrismaticJointDef
{
    /** Base joint definition */
    public b3JointDef $base;

    /** Enable a linear spring along the prismatic joint axis */
    public bool $enableSpring = false;

    /** The spring stiffness Hertz, cycles per second */
    public float $hertz = 0.0;

    /** The spring damping ratio, non-dimensional */
    public float $dampingRatio = 0.0;

    /**
     * The target translation for the joint in meters. The spring-damper will drive
     * to this translation.
     */
    public float $targetTranslation = 0.0;

    /** Enable/disable the joint limit */
    public bool $enableLimit = false;

    /** The lower translation limit */
    public float $lowerTranslation = 0.0;

    /** The upper translation limit */
    public float $upperTranslation = 0.0;

    /** Enable/disable the joint motor */
    public bool $enableMotor = false;

    /** The maximum motor force, typically in newtons */
    public float $maxMotorForce = 0.0;

    /** The desired motor speed, typically in meters per second */
    public float $motorSpeed = 0.0;

    public function __construct(b3JointDef $base = new b3JointDef(), bool $enableSpring = false, float $hertz = 0.0, float $dampingRatio = 0.0, float $targetTranslation = 0.0, bool $enableLimit = false, float $lowerTranslation = 0.0, float $upperTranslation = 0.0, bool $enableMotor = false, float $maxMotorForce = 0.0, float $motorSpeed = 0.0) {}
}

/**
 * Revolute joint definition. A point on body B is fixed to a point on body A.
 * Allows relative rotation about the z-axis.
 * @ingroup revolute_joint
 */
final class b3RevoluteJointDef
{
    /** Base joint definition. */
    public b3JointDef $base;

    /**
     * The bodyB angle minus bodyA angle in the reference state (radians).
     * This defines the zero angle for the joint limit.
     */
    public float $targetAngle = 0.0;

    /** Enable a rotational spring on the revolute hinge axis. */
    public bool $enableSpring = false;

    /** The spring stiffness Hertz, cycles per second. */
    public float $hertz = 0.0;

    /** The spring damping ratio, non-dimensional. */
    public float $dampingRatio = 0.0;

    /** A flag to enable joint limits. */
    public bool $enableLimit = false;

    /** The lower angle for the joint limit in radians. Minimum of -0.99*pi radians. */
    public float $lowerAngle = 0.0;

    /** The upper angle for the joint limit in radians. Maximum of 0.99*pi radians. */
    public float $upperAngle = 0.0;

    /** A flag to enable the joint motor. */
    public bool $enableMotor = false;

    /** The maximum motor torque, typically in newton-meters. */
    public float $maxMotorTorque = 0.0;

    /** The desired motor speed in radians per second. */
    public float $motorSpeed = 0.0;

    public function __construct(b3JointDef $base = new b3JointDef(), float $targetAngle = 0.0, bool $enableSpring = false, float $hertz = 0.0, float $dampingRatio = 0.0, bool $enableLimit = false, float $lowerAngle = 0.0, float $upperAngle = 0.0, bool $enableMotor = false, float $maxMotorTorque = 0.0, float $motorSpeed = 0.0) {}
}

/**
 * Spherical joint definition. A point on body B is fixed to a point on body A.
 * Allows rotation about the shared point.
 * @ingroup spherical_joint
 */
final class b3SphericalJointDef
{
    /** Base joint definition */
    public b3JointDef $base;

    /** Enable a rotational spring that attempts to align the two joint frames. */
    public bool $enableSpring = false;

    /**
     * The spring stiffness Hertz, cycles per second. This may be clamped internally
     * according to the time step to maintain stability. Non-negative number.
     */
    public float $hertz = 0.0;

    /** The spring damping ratio, non-dimensional. Non-negative number. */
    public float $dampingRatio = 0.0;

    /** Target spring rotation, joint frame B relative to joint frame A. */
    public b3Quat $targetRotation;

    /** A flag to enable the cone limit. The cone is centered on the frameA z-axis. */
    public bool $enableConeLimit = false;

    /** The angle for the cone limit in radians. Valid range is [0, pi] */
    public float $coneAngle = 0.0;

    /** A flag to enable the twist limit. The twist is centered on the frameB z-axis. */
    public bool $enableTwistLimit = false;

    /** The angle for the lower twist limit in radians. Minimum of -0.99*pi radians. */
    public float $lowerTwistAngle = 0.0;

    /** The angle for the upper twist limit in radians. Maximum of 0.99*pi radians. */
    public float $upperTwistAngle = 0.0;

    /** A flag to enable the joint motor */
    public bool $enableMotor = false;

    /** The maximum motor torque, typically in newton-meters. Non-negative number. */
    public float $maxMotorTorque = 0.0;

    /** The desired motor angular velocity in radians per second. */
    public b3Vec3 $motorVelocity;

    public function __construct(b3JointDef $base = new b3JointDef(), bool $enableSpring = false, float $hertz = 0.0, float $dampingRatio = 0.0, b3Quat $targetRotation = new b3Quat(), bool $enableConeLimit = false, float $coneAngle = 0.0, bool $enableTwistLimit = false, float $lowerTwistAngle = 0.0, float $upperTwistAngle = 0.0, bool $enableMotor = false, float $maxMotorTorque = 0.0, b3Vec3 $motorVelocity = new b3Vec3()) {}
}

/**
 * Weld joint definition
 * Connects two bodies together rigidly. This constraint provides springs to mimic
 * soft-body simulation.
 * @note The approximate solver in Box3D cannot hold many bodies together rigidly
 * @ingroup weld_joint
 */
final class b3WeldJointDef
{
    /** Base joint definition */
    public b3JointDef $base;

    /** Linear stiffness expressed as Hertz (cycles per second). Use zero for maximum stiffness. */
    public float $linearHertz = 0.0;

    /** Angular stiffness as Hertz (cycles per second). Use zero for maximum stiffness. */
    public float $angularHertz = 0.0;

    /** Linear damping ratio, non-dimensional. Use 1 for critical damping. */
    public float $linearDampingRatio = 0.0;

    /** Linear damping ratio, non-dimensional. Use 1 for critical damping. */
    public float $angularDampingRatio = 0.0;

    public function __construct(b3JointDef $base = new b3JointDef(), float $linearHertz = 0.0, float $angularHertz = 0.0, float $linearDampingRatio = 0.0, float $angularDampingRatio = 0.0) {}
}

/**
 * Wheel joint definition
 * Body A is the chassis and body B is the wheel.
 * The wheel rotates around the local z-axis in frame B.
 * The wheel translates along the local x-axis in frame A.
 * The wheel can optionally steer along the x-axis in frame A.
 * @ingroup wheel_joint
 */
final class b3WheelJointDef
{
    /** Base joint definition */
    public b3JointDef $base;

    /** Enable a linear spring along the local axis */
    public bool $enableSuspensionSpring = false;

    /** Spring stiffness in Hertz */
    public float $suspensionHertz = 0.0;

    /** Spring damping ratio, non-dimensional */
    public float $suspensionDampingRatio = 0.0;

    /** Enable/disable the joint linear limit */
    public bool $enableSuspensionLimit = false;

    /** The lower suspension translation limit */
    public float $lowerSuspensionLimit = 0.0;

    /** The upper translation limit */
    public float $upperSuspensionLimit = 0.0;

    /** Enable/disable the joint rotational motor */
    public bool $enableSpinMotor = false;

    /** The maximum motor torque, typically in newton-meters */
    public float $maxSpinTorque = 0.0;

    /** The desired motor speed in radians per second */
    public float $spinSpeed = 0.0;

    /** Enable steering, otherwise the steering is fixed forward */
    public bool $enableSteering = false;

    /** Steering stiffness in Hertz */
    public float $steeringHertz = 0.0;

    /** Spring damping ratio, non-dimensional */
    public float $steeringDampingRatio = 0.0;

    /** The target steering angle in radians */
    public float $targetSteeringAngle = 0.0;

    /** The maximum steering torque in N*m */
    public float $maxSteeringTorque = 0.0;

    /** Enable/disable the steering angular limit */
    public bool $enableSteeringLimit = false;

    /** The lower steering angle in radians */
    public float $lowerSteeringLimit = 0.0;

    /** The upper steering angle in radians */
    public float $upperSteeringLimit = 0.0;

    public function __construct(b3JointDef $base = new b3JointDef(), bool $enableSuspensionSpring = false, float $suspensionHertz = 0.0, float $suspensionDampingRatio = 0.0, bool $enableSuspensionLimit = false, float $lowerSuspensionLimit = 0.0, float $upperSuspensionLimit = 0.0, bool $enableSpinMotor = false, float $maxSpinTorque = 0.0, float $spinSpeed = 0.0, bool $enableSteering = false, float $steeringHertz = 0.0, float $steeringDampingRatio = 0.0, float $targetSteeringAngle = 0.0, float $maxSteeringTorque = 0.0, bool $enableSteeringLimit = false, float $lowerSteeringLimit = 0.0, float $upperSteeringLimit = 0.0) {}
}

/**
 * The explosion definition is used to configure options for explosions. Explosions
 * consider shape geometry when computing the impulse.
 * @ingroup world
 */
final class b3ExplosionDef
{
    /** Mask bits to filter shapes */
    public int $maskBits = 0;

    /** The center of the explosion in world space */
    public b3Vec3 $position;

    /** The radius of the explosion */
    public float $radius = 0.0;

    /** The falloff distance beyond the radius. Impulse is reduced to zero at this distance. */
    public float $falloff = 0.0;

    /**
     * Impulse per unit area. This applies an impulse according to the shape area that
     * is facing the explosion. Explosions only apply to spheres, capsules, and hulls. This
     * may be negative for implosions.
     */
    public float $impulsePerArea = 0.0;

    public function __construct(int $maskBits = 0, b3Vec3 $position = new b3Vec3(), float $radius = 0.0, float $falloff = 0.0, float $impulsePerArea = 0.0) {}
}

/** A begin-touch event is generated when a shape starts to overlap a sensor shape. */
final class b3SensorBeginTouchEvent
{
    /** The id of the sensor shape */
    public b3ShapeId $sensorShapeId;

    /** The id of the shape that began touching the sensor shape */
    public b3ShapeId $visitorShapeId;

    public function __construct(b3ShapeId $sensorShapeId = new b3ShapeId(), b3ShapeId $visitorShapeId = new b3ShapeId()) {}
}

/**
 * An end touch event is generated when a shape stops overlapping a sensor shape.
 * These include things like setting the transform, destroying a body or shape, or changing
 * a filter. You will also get an end event if the sensor or visitor are destroyed.
 * Therefore you should always confirm the shape id is valid using b3Shape_IsValid.
 */
final class b3SensorEndTouchEvent
{
    /**
     * The id of the sensor shape
     * @warning this shape may have been destroyed
     * @see b3Shape_IsValid
     */
    public b3ShapeId $sensorShapeId;

    /**
     * The id of the shape that stopped touching the sensor shape
     * @warning this shape may have been destroyed
     * @see b3Shape_IsValid
     */
    public b3ShapeId $visitorShapeId;

    public function __construct(b3ShapeId $sensorShapeId = new b3ShapeId(), b3ShapeId $visitorShapeId = new b3ShapeId()) {}
}

/**
 * Sensor events are buffered in the world and are available
 * as begin/end overlap event arrays after the time step is complete.
 * Note: these may become invalid if bodies and/or shapes are destroyed
 */
final class b3SensorEvents
{
    /** Array of sensor begin touch events */
    public array $beginEvents = [];

    /** Array of sensor end touch events */
    public array $endEvents = [];

    /** The number of begin touch events */
    public int $beginCount = 0;

    /** The number of end touch events */
    public int $endCount = 0;

    public function __construct(array $beginEvents = [], array $endEvents = [], int $beginCount = 0, int $endCount = 0) {}
}

/** A begin-touch event is generated when two shapes begin touching. */
final class b3ContactBeginTouchEvent
{
    /** Id of the first shape */
    public b3ShapeId $shapeIdA;

    /** Id of the second shape */
    public b3ShapeId $shapeIdB;

    /**
     * The transient contact id. This contact may be destroyed automatically when the world is modified or simulated.
     * Use b3Contact_IsValid before using this id.
     */
    public b3ContactId $contactId;

    public function __construct(b3ShapeId $shapeIdA = new b3ShapeId(), b3ShapeId $shapeIdB = new b3ShapeId(), b3ContactId $contactId = new b3ContactId()) {}
}

/**
 * An end touch event is generated when two shapes stop touching.
 * You will get an end event if you do anything that destroys contacts previous to the last
 * world step. These include things like setting the transform, destroying a body
 * or shape, or changing a filter or body type.
 */
final class b3ContactEndTouchEvent
{
    /**
     * Id of the first shape
     * @warning this shape may have been destroyed
     * @see b3Shape_IsValid
     */
    public b3ShapeId $shapeIdA;

    /**
     * Id of the first shape
     * @warning this shape may have been destroyed
     * @see b3Shape_IsValid
     */
    public b3ShapeId $shapeIdB;

    /**
     * Id of the contact.
     * @warning this contact may have been destroyed
     * @see b3Contact_IsValid
     */
    public b3ContactId $contactId;

    public function __construct(b3ShapeId $shapeIdA = new b3ShapeId(), b3ShapeId $shapeIdB = new b3ShapeId(), b3ContactId $contactId = new b3ContactId()) {}
}

/**
 * A hit touch event is generated when two shapes collide with a speed faster than the hit speed threshold.
 * This may be reported for speculative contacts that have a confirmed impulse.
 */
final class b3ContactHitEvent
{
    /** Id of the first shape */
    public b3ShapeId $shapeIdA;

    /** Id of the second shape */
    public b3ShapeId $shapeIdB;

    /**
     * Id of the contact.
     * @warning this contact may have been destroyed
     * @see b3Contact_IsValid
     */
    public b3ContactId $contactId;

    /**
     * Point where the shapes hit at the beginning of the time step.
     * This is a mid-point between the two surfaces. It could be at speculative
     * point where the two shapes were not touching at the beginning of the time step.
     */
    public b3Vec3 $point;

    /** Normal vector pointing from shape A to shape B */
    public b3Vec3 $normal;

    /** The speed the shapes are approaching. Always positive. Typically in meters per second. */
    public float $approachSpeed = 0.0;

    /** User material on shape A */
    public int $userMaterialIdA = 0;

    /** User material on shape B */
    public int $userMaterialIdB = 0;

    public function __construct(b3ShapeId $shapeIdA = new b3ShapeId(), b3ShapeId $shapeIdB = new b3ShapeId(), b3ContactId $contactId = new b3ContactId(), b3Vec3 $point = new b3Vec3(), b3Vec3 $normal = new b3Vec3(), float $approachSpeed = 0.0, int $userMaterialIdA = 0, int $userMaterialIdB = 0) {}
}

/**
 * Contact events are buffered in the world and are available
 * as event arrays after the time step is complete.
 * Note: these may become invalid if bodies and/or shapes are destroyed
 */
final class b3ContactEvents
{
    /** Array of begin touch events */
    public array $beginEvents = [];

    /** Array of end touch events */
    public array $endEvents = [];

    /** Array of hit events */
    public array $hitEvents = [];

    /** Number of begin touch events */
    public int $beginCount = 0;

    /** Number of end touch events */
    public int $endCount = 0;

    /** Number of hit events */
    public int $hitCount = 0;

    public function __construct(array $beginEvents = [], array $endEvents = [], array $hitEvents = [], int $beginCount = 0, int $endCount = 0, int $hitCount = 0) {}
}

/**
 * Body move events triggered when a body moves.
 * Triggered when a body moves due to simulation. Not reported for bodies moved by the user.
 * This also has a flag to indicate that the body went to sleep so the application can also
 * sleep that actor/entity/object associated with the body.
 * On the other hand if the flag does not indicate the body went to sleep then the application
 * can treat the actor/entity/object associated with the body as awake.
 * This is an efficient way for an application to update game object transforms rather than
 * calling functions such as b3Body_GetTransform() because this data is delivered as a contiguous array
 * and it is only populated with bodies that have moved.
 * @note If sleeping is disabled all dynamic and kinematic bodies will trigger move events.
 */
final class b3BodyMoveEvent
{
    /** The body user data. */
    public int $userData = 0;

    /** The body transform. */
    public b3Transform $transform;

    /** The body id. */
    public b3BodyId $bodyId;

    /** Did the body fall asleep this time step? */
    public bool $fellAsleep = false;

    public function __construct(int $userData = 0, b3Transform $transform = new b3Transform(), b3BodyId $bodyId = new b3BodyId(), bool $fellAsleep = false) {}
}

/**
 * Body events are buffered in the world and are available
 * as event arrays after the time step is complete.
 * Note: this data becomes invalid if bodies are destroyed
 */
final class b3BodyEvents
{
    /** Array of move events */
    public array $moveEvents = [];

    /** Number of move events */
    public int $moveCount = 0;

    public function __construct(array $moveEvents = [], int $moveCount = 0) {}
}

/**
 * Joint events report joints that are awake and have a force and/or torque exceeding the threshold
 * The observed forces and torques are not returned for efficiency reasons.
 */
final class b3JointEvent
{
    /** The joint id */
    public b3JointId $jointId;

    /** The user data from the joint for convenience */
    public int $userData = 0;

    public function __construct(b3JointId $jointId = new b3JointId(), int $userData = 0) {}
}

/**
 * Joint events are buffered in the world and are available
 * as event arrays after the time step is complete.
 * Note: this data becomes invalid if joints are destroyed
 */
final class b3JointEvents
{
    /** Array of events */
    public array $jointEvents = [];

    /** Number of events */
    public int $count = 0;

    public function __construct(array $jointEvents = [], int $count = 0) {}
}

/**
 * The contact data for two shapes. By convention the manifold normal points
 * from shape A to shape B.
 * @see b3Shape_GetContactData() and b3Body_GetContactData()
 */
final class b3ContactData
{
    /**
     * The contact id. You may hold onto this to track a contact across time steps.
     * This id may become orphaned. Use b3Contact_IsValid before using it for other functions.
     */
    public b3ContactId $contactId;

    /** The first shape id. */
    public b3ShapeId $shapeIdA;

    /** The second shape id. */
    public b3ShapeId $shapeIdB;

    /**
     * The contact manifold. This points to internal data and may become invalid. Do not store
     * this pointer.
     */
    public array $manifolds = [];

    /** The number of contact manifolds. For mesh and height-field collision there can be multiple manifolds. */
    public int $manifoldCount = 0;

    private function __construct() {}
}

/**
 * The query filter is used to filter collisions between queries and shapes. For example,
 * you may want a ray-cast representing a projectile to hit players and the static environment
 * but not debris.
 */
final class b3QueryFilter
{
    /** The collision category bits of this query. Normally you would just set one bit. */
    public int $categoryBits = 0;

    /**
     * The collision mask bits. This states the shape categories that this
     * query would accept for collision.
     */
    public int $maskBits = 0;

    /**
     * Optional id combined with @ref name to identify this query in a recording, e.g. an entity id.
     * Need not be unique on its own. 0 with a null name means untagged. Ignored when not recording.
     */
    public int $id = 0;

    /**
     * Optional label combined with @ref id to identify this query, e.g. "bullet". Need not be unique
     * on its own. The recorder hashes (id, name) into one stable key the viewer tracks the query by,
     * so the same id and name pair identifies the same query across frames. NULL means none. Ignored
     * when not recording.
     */
    public ?string $name = null;

    public function __construct(int $categoryBits = 0, int $maskBits = 0, int $id = 0, ?string $name = null) {}
}

/** Low level ray cast input data. */
final class b3RayCastInput
{
    /** Start point of the ray cast. */
    public b3Vec3 $origin;

    /**
     * Translation of the ray cast.
     * end = start + translation.
     */
    public b3Vec3 $translation;

    /** The maximum fraction of the translation to consider, typically 1 */
    public float $maxFraction = 0.0;

    public function __construct(b3Vec3 $origin = new b3Vec3(), b3Vec3 $translation = new b3Vec3(), float $maxFraction = 0.0) {}
}

/** Result from b3World_RayCastClosest. */
final class b3RayResult
{
    /** The shape hit. */
    public b3ShapeId $shapeId;

    /** The world point of the hit. */
    public b3Vec3 $point;

    /** The world normal of the shape surface at the hit point. */
    public b3Vec3 $normal;

    /**
     * The user material id at the hit point. This can be per triangle
     * if the shape is a mesh, height-field, or compound with child mesh.
     */
    public int $userMaterialId = 0;

    /** The fraction of the input ray. */
    public float $fraction = 0.0;

    /**
     * The triangle index if the shape is a mesh, height-field, or compound with
     * child mesh.
     */
    public int $triangleIndex = 0;

    /** The child index if the shape is a compound. */
    public int $childIndex = 0;

    /** The number of BVH nodes visited. Diagnostic. */
    public int $nodeVisits = 0;

    /** The number of BVH leaves visited. Diagnostic. */
    public int $leafVisits = 0;

    /** Did the ray hit? If false, all other data is invalid. */
    public bool $hit = false;

    public function __construct(b3ShapeId $shapeId = new b3ShapeId(), b3Vec3 $point = new b3Vec3(), b3Vec3 $normal = new b3Vec3(), int $userMaterialId = 0, float $fraction = 0.0, int $triangleIndex = 0, int $childIndex = 0, int $nodeVisits = 0, int $leafVisits = 0, bool $hit = false) {}
}

/** A shape proxy is used by the GJK algorithm. It can represent a convex shape. */
final class b3ShapeProxy
{
    /** The point cloud. */
    public array $points = [];

    /** The number of points. Do not exceed B3_MAX_SHAPE_CAST_POINTS. */
    public int $count = 0;

    /** The external radius of the point cloud. */
    public float $radius = 0.0;

    public function __construct(array $points = [], int $count = 0, float $radius = 0.0) {}
}

/**
 * Low level shape cast input in generic form. This allows casting an arbitrary point
 * cloud wrap with a radius. For example, a sphere is a single point with a non-zero radius.
 * A capsule is two points with a non-zero radius. A box is four points with a zero radius.
 */
final class b3ShapeCastInput
{
    /** A generic query shape. */
    public b3ShapeProxy $proxy;

    /** The translation of the shape cast. */
    public b3Vec3 $translation;

    /** The maximum fraction of the translation to consider, typically 1. */
    public float $maxFraction = 0.0;

    /** Allow shape cast to encroach when initially touching. This only works if the radius is greater than zero. */
    public bool $canEncroach = false;

    public function __construct(b3ShapeProxy $proxy = new b3ShapeProxy(), b3Vec3 $translation = new b3Vec3(), float $maxFraction = 0.0, bool $canEncroach = false) {}
}

/**
 * Input for sweeping an AABB through a dynamic tree. The box is in the tree's world float frame.
 * The caller folds the cast shape radius and any world origin into the box, so the tree traversal
 * stays a conservative box sweep and the precise narrow phase happens per shape in the callback.
 */
final class b3BoxCastInput
{
    /** The AABB to cast, in the tree's frame. */
    public b3AABB $box;

    /** The sweep translation. */
    public b3Vec3 $translation;

    /** The maximum fraction of the translation to consider, typically 1. */
    public float $maxFraction = 0.0;

    public function __construct(b3AABB $box = new b3AABB(), b3Vec3 $translation = new b3Vec3(), float $maxFraction = 0.0) {}
}

/** Low level ray cast or shape-cast output data. */
final class b3CastOutput
{
    /** The surface normal at the hit point. */
    public b3Vec3 $normal;

    /** The surface hit point. */
    public b3Vec3 $point;

    /** The fraction of the input translation at collision. */
    public float $fraction = 0.0;

    /** The number of iterations used. */
    public int $iterations = 0;

    /** The index of the mesh or height field triangle hit. */
    public int $triangleIndex = 0;

    /** The index of the compound child shape. */
    public int $childIndex = 0;

    /** The material index. May be -1 for null. */
    public int $materialIndex = 0;

    /** Did the cast hit? */
    public bool $hit = false;

    public function __construct(b3Vec3 $normal = new b3Vec3(), b3Vec3 $point = new b3Vec3(), float $fraction = 0.0, int $iterations = 0, int $triangleIndex = 0, int $childIndex = 0, int $materialIndex = 0, bool $hit = false) {}
}

/** Body cast result for ray and shape casts. */
final class b3BodyCastResult
{
    /** The shape hit. */
    public b3ShapeId $shapeId;

    /** The world point on the shape surface. */
    public b3Vec3 $point;

    /** The world normal vector on the shape surface. */
    public b3Vec3 $normal;

    /**
     * The fraction along the ray hit.
     * hit point = origin + fraction * translation
     */
    public float $fraction = 0.0;

    /** The triangle index if the shape is a mesh or height-field. */
    public int $triangleIndex = 0;

    /**
     * The user material id at the hit point. This can be per triangle
     * if the shape is a mesh, height-field, or compound with child mesh.
     */
    public int $userMaterialId = 0;

    /** The number of iterations used. Diagnostic. */
    public int $iterations = 0;

    /** Did the cast hit? If false, all other fields are invalid. */
    public bool $hit = false;

    public function __construct(b3ShapeId $shapeId = new b3ShapeId(), b3Vec3 $point = new b3Vec3(), b3Vec3 $normal = new b3Vec3(), float $fraction = 0.0, int $triangleIndex = 0, int $userMaterialId = 0, int $iterations = 0, bool $hit = false) {}
}

/**
 * Used to warm start the GJK simplex. If you call this function multiple times with nearby
 * transforms this might improve performance. Otherwise you can zero initialize this.
 * The distance cache must be initialized to zero on the first call.
 * Users should generally just zero initialize this structure for each call.
 */
final class b3SimplexCache
{
    /** Value use to compare length, area, volume of two simplexes. */
    public float $metric = 0.0;

    /** The number of stored simplex points */
    public int $count = 0;

    /** The cached simplex indices on shape A */
    public array $indexA = [];

    /** The cached simplex indices on shape B */
    public array $indexB = [];

    private function __construct() {}
}

/** Input parameters for b3ShapeCast */
final class b3ShapeCastPairInput
{
    /** The proxy for shape A */
    public b3ShapeProxy $proxyA;

    /** The proxy for shape B */
    public b3ShapeProxy $proxyB;

    /** Transform of shape B in shape A's frame, the relative pose B in A */
    public b3Transform $transform;

    /** The translation of shape B, in A's frame */
    public b3Vec3 $translationB;

    /** The fraction of the translation to consider, typically 1 */
    public float $maxFraction = 0.0;

    /** Allows shapes with a radius to move slightly closer if already touching */
    public bool $canEncroach = false;

    public function __construct(b3ShapeProxy $proxyA = new b3ShapeProxy(), b3ShapeProxy $proxyB = new b3ShapeProxy(), b3Transform $transform = new b3Transform(), b3Vec3 $translationB = new b3Vec3(), float $maxFraction = 0.0, bool $canEncroach = false) {}
}

/** Input for b3ShapeDistance */
final class b3DistanceInput
{
    /** The proxy for shape A */
    public b3ShapeProxy $proxyA;

    /** The proxy for shape B */
    public b3ShapeProxy $proxyB;

    /**
     * Transform of shape B in shape A's frame, the relative pose B in A
     * (b3InvMulWorldTransforms( worldA, worldB )). The query is origin independent and runs in frame A.
     */
    public b3Transform $transform;

    /** Should the proxy radius be considered? */
    public bool $useRadii = false;

    public function __construct(b3ShapeProxy $proxyA = new b3ShapeProxy(), b3ShapeProxy $proxyB = new b3ShapeProxy(), b3Transform $transform = new b3Transform(), bool $useRadii = false) {}
}

/** Output for b3ShapeDistance */
final class b3DistanceOutput
{
    /** Closest point on shapeA, in shape A's frame */
    public b3Vec3 $pointA;

    /** Closest point on shapeB, in shape A's frame */
    public b3Vec3 $pointB;

    /** A to B normal in shape A's frame. Invalid if distance is zero. */
    public b3Vec3 $normal;

    /** The final distance, zero if overlapped */
    public float $distance = 0.0;

    /** Number of GJK iterations used */
    public int $iterations = 0;

    /** The number of simplexes stored in the simplex array */
    public int $simplexCount = 0;

    public function __construct(b3Vec3 $pointA = new b3Vec3(), b3Vec3 $pointB = new b3Vec3(), b3Vec3 $normal = new b3Vec3(), float $distance = 0.0, int $iterations = 0, int $simplexCount = 0) {}
}

/** Simplex vertex for debugging the GJK algorithm */
final class b3SimplexVertex
{
    /** support point in proxyA */
    public b3Vec3 $wA;

    /** support point in proxyB */
    public b3Vec3 $wB;

    /** wB - wA */
    public b3Vec3 $w;

    /** barycentric coordinates */
    public float $a = 0.0;

    /** wA index */
    public int $indexA = 0;

    /** wB index */
    public int $indexB = 0;

    public function __construct(b3Vec3 $wA = new b3Vec3(), b3Vec3 $wB = new b3Vec3(), b3Vec3 $w = new b3Vec3(), float $a = 0.0, int $indexA = 0, int $indexB = 0) {}
}

/** Simplex from the GJK algorithm */
final class b3Simplex
{
    /** vertices */
    public array $vertices = [];

    /** number of valid vertices */
    public int $count = 0;

    private function __construct() {}
}

/**
 * This describes the motion of a body/shape for TOI computation. Shapes are defined with respect to the body origin,
 * which may not coincide with the center of mass. However, to support dynamics we must interpolate the center of mass
 * position.
 */
final class b3Sweep
{
    /** Local center of mass position */
    public b3Vec3 $localCenter;

    /** Starting center of mass world position */
    public b3Vec3 $c1;

    /** Ending center of mass world position */
    public b3Vec3 $c2;

    /** Starting world rotation */
    public b3Quat $q1;

    /** Ending world rotation */
    public b3Quat $q2;

    public function __construct(b3Vec3 $localCenter = new b3Vec3(), b3Vec3 $c1 = new b3Vec3(), b3Vec3 $c2 = new b3Vec3(), b3Quat $q1 = new b3Quat(), b3Quat $q2 = new b3Quat()) {}
}

/** Time of impact input */
final class b3TOIInput
{
    /** The proxy for shape A */
    public b3ShapeProxy $proxyA;

    /** The proxy for shape B */
    public b3ShapeProxy $proxyB;

    /** The movement of shape A */
    public b3Sweep $sweepA;

    /** The movement of shape B */
    public b3Sweep $sweepB;

    /** Defines the sweep interval [0, tMax] */
    public float $maxFraction = 0.0;

    public function __construct(b3ShapeProxy $proxyA = new b3ShapeProxy(), b3ShapeProxy $proxyB = new b3ShapeProxy(), b3Sweep $sweepA = new b3Sweep(), b3Sweep $sweepB = new b3Sweep(), float $maxFraction = 0.0) {}
}

/** Time of impact output */
final class b3TOIOutput
{
    /** The type of result */
    public int $state = 0;

    /** The hit point */
    public b3Vec3 $point;

    /** The hit normal */
    public b3Vec3 $normal;

    /** The sweep time of the collision */
    public float $fraction = 0.0;

    /** The final distance */
    public float $distance = 0.0;

    /** Number of outer iterations */
    public int $distanceIterations = 0;

    /** Total number of push back iterations */
    public int $pushBackIterations = 0;

    /** Total number of root iterations */
    public int $rootIterations = 0;

    /**
     * Indicates that the time of impact detected initial
     * overlap and used a fallback sphere as a last ditch effort
     * to prevent tunneling.
     */
    public bool $usedFallback = false;

    public function __construct(int $state = 0, b3Vec3 $point = new b3Vec3(), b3Vec3 $normal = new b3Vec3(), float $fraction = 0.0, float $distance = 0.0, int $distanceIterations = 0, int $pushBackIterations = 0, int $rootIterations = 0, bool $usedFallback = false) {}
}

/**
 * The dynamic tree structure. This should be considered private data.
 * It is placed here for performance reasons.
 */
final class b3DynamicTree
{
    /**
     * The dynamic tree version. Always the first field. Useful
     * if the tree is serialized.
     */
    public readonly int $version;

    /** The root index */
    public readonly int $root;

    /** The number of nodes */
    public readonly int $nodeCount;

    /** The allocated node space */
    public readonly int $nodeCapacity;

    /** Number of proxies created */
    public readonly int $proxyCount;

    /** Node free list */
    public readonly int $freeList;

    /** Allocated space for rebuilding */
    public readonly int $rebuildCapacity;

    private function __construct() {}
}

/** These are performance results returned by dynamic tree queries. */
final class b3TreeStats
{
    /** Number of internal nodes visited during the query */
    public int $nodeVisits = 0;

    /** Number of leaf nodes visited during the query */
    public int $leafVisits = 0;

    public function __construct(int $nodeVisits = 0, int $leafVisits = 0) {}
}

/** The plane between a character mover and a shape */
final class b3PlaneResult
{
    /** Outward pointing plane. */
    public b3Plane $plane;

    /** Closest point on the shape. May not be unique. */
    public b3Vec3 $point;

    public function __construct(b3Plane $plane = new b3Plane(), b3Vec3 $point = new b3Vec3()) {}
}

/**
 * These are collision planes that can be fed to b3SolvePlanes. Normally
 * this is assembled by the user from plane results in b3PlaneResult.
 */
final class b3CollisionPlane
{
    /** The collision plane between the mover and some shape. */
    public b3Plane $plane;

    /**
     * Setting this to FLT_MAX makes the plane as rigid as possible. Lower values can
     * make the plane collision soft. Usually in meters.
     */
    public float $pushLimit = 0.0;

    /** The push on the mover determined by b3SolvePlanes. Usually in meters. */
    public float $push = 0.0;

    /** Indicates if b3ClipVector should clip against this plane. Should be false for soft collision. */
    public bool $clipVelocity = false;

    public function __construct(b3Plane $plane = new b3Plane(), float $pushLimit = 0.0, float $push = 0.0, bool $clipVelocity = false) {}
}

/** Result returned by b3SolvePlanes. */
final class b3PlaneSolverResult
{
    /** The final relative translation. */
    public b3Vec3 $delta;

    /** The number of iterations used by the plane solver. For diagnostics. */
    public int $iterationCount = 0;

    public function __construct(b3Vec3 $delta = new b3Vec3(), int $iterationCount = 0) {}
}

/** Body plane result for movers. */
final class b3BodyPlaneResult
{
    /** The shape id on the body. */
    public b3ShapeId $shapeId;

    /** The plane result. */
    public b3PlaneResult $result;

    public function __construct(b3ShapeId $shapeId = new b3ShapeId(), b3PlaneResult $result = new b3PlaneResult()) {}
}

/** This holds the mass data computed for a shape. */
final class b3MassData
{
    /** The shape mass */
    public float $mass = 0.0;

    /** The local center of mass position. */
    public b3Vec3 $center;

    /** The inertia tensor about the shape center of mass. */
    public b3Matrix3 $inertia;

    public function __construct(float $mass = 0.0, b3Vec3 $center = new b3Vec3(), b3Matrix3 $inertia = new b3Matrix3()) {}
}

/** A solid sphere */
final class b3Sphere
{
    /** The local center */
    public b3Vec3 $center;

    /** The radius */
    public float $radius = 0.0;

    public function __construct(b3Vec3 $center = new b3Vec3(), float $radius = 0.0) {}
}

/**
 * A solid capsule can be viewed as two hemispheres connected
 * by a rectangle.
 */
final class b3Capsule
{
    /** Local center of the first hemisphere */
    public b3Vec3 $center1;

    /** Local center of the second hemisphere */
    public b3Vec3 $center2;

    /** The radius of the hemispheres */
    public float $radius = 0.0;

    public function __construct(b3Vec3 $center1 = new b3Vec3(), b3Vec3 $center2 = new b3Vec3(), float $radius = 0.0) {}
}

/**
 * A hull vertex. Identified by a half-edge with this
 * vertex as its tail.
 */
final class b3HullVertex
{
    /**
     * A half-edge that has this vertex as the origin
     * Can be used along with edge twins and winding order
     * to traverse all the edges connected to this vertex.
     */
    public int $edge = 0;

    public function __construct(int $edge = 0) {}
}

/** Half-edge for hull data structure */
final class b3HullHalfEdge
{
    /** Next edge index CCW */
    public int $next = 0;

    /** Twin edge index */
    public int $twin = 0;

    /** index of origin vertex and point */
    public int $origin = 0;

    /** Face to the left of this edge */
    public int $face = 0;

    public function __construct(int $next = 0, int $twin = 0, int $origin = 0, int $face = 0) {}
}

/**
 * A hull face. Hulls use a half-edge data structure, so a face
 * can be determined from a single half-edge index.
 */
final class b3HullFace
{
    /** An arbitrary half-edge on this face */
    public int $edge = 0;

    public function __construct(int $edge = 0) {}
}

/**
 * A convex hull.
 * @note This data structure has data hanging off the end and cannot be directly copied.
 */
class b3HullData
{
    /** Version must be first and match B3_HULL_VERSION */
    public readonly int $version;

    /** The total number of bytes for this hull. */
    public readonly int $byteCount;

    /** Hash of this hull (this field is zero when the hash is computed). */
    public readonly int $hash;

    /** Axis-aligned box in local space. */
    public readonly b3AABB $aabb;

    /** The surface area, typically in squared meters. */
    public readonly float $surfaceArea;

    /** Volume, typically in m^3. */
    public readonly float $volume;

    /** The radius of the largest sphere at the center. */
    public readonly float $innerRadius;

    /** The local centroid */
    public readonly b3Vec3 $center;

    /** The inertia tensor about the centroid. */
    public readonly b3Matrix3 $centralInertia;

    /** The vertex count. */
    public readonly int $vertexCount;

    /** Offset of the vertex array in bytes from the struct address. */
    public readonly int $vertexOffset;

    /** Offset of the point array in bytes from the struct address. */
    public readonly int $pointOffset;

    /** This is the half-edge count (double the edge count) */
    public readonly int $edgeCount;

    /** Offset of the edge array in bytes from the struct address. */
    public readonly int $edgeOffset;

    /** The face count. Hulls faces are convex polygons. */
    public readonly int $faceCount;

    /** Offset of the face array in bytes from the struct address. */
    public readonly int $faceOffset;

    /** Offset of the face plane array in bytes from the struct address. */
    public readonly int $planeOffset;

    /**
     * Explicit padding. Hull identity is a content hash and memcmp over raw bytes,
     * so there must be no unnamed padding for struct copies to scramble.
     */
    public readonly int $padding;

    private function __construct() {}
}

/** Efficient box hull */
final class b3BoxHull extends b3HullData
{
    private function __construct() {}
}

/** This is used to create a re-usable collision mesh */
final class b3MeshDef
{
    /** Triangle vertices */
    public array $vertices = [];

    /** Triangle vertex indices. 3 for each triangle. */
    public array $indices = [];

    /**
     * Triangle material index. 1 per triangle. Indexes into b3ShapeDef::materials.
     * This allows different run-time material data to be associated with different
     * instances of this mesh.
     */
    public array $materialIndices = [];

    /** Tolerance for vertex welding in length units. */
    public float $weldTolerance = 0.0;

    /** The vertex count. Must be 3 or more. */
    public int $vertexCount = 0;

    /** The triangle count. Must be 1 or more. */
    public int $triangleCount = 0;

    /** Optionally weld nearby vertices. */
    public bool $weldVertices = false;

    /**
     * Use the median split instead of SAH to speed up mesh creation. Good
     * for meshes that are structured like a grid.
     */
    public bool $useMedianSplit = false;

    /** Compute triangle adjacency information using shared edges */
    public bool $identifyEdges = false;

    public function __construct(array $vertices = [], array $indices = [], array $materialIndices = [], float $weldTolerance = 0.0, int $vertexCount = 0, int $triangleCount = 0, bool $weldVertices = false, bool $useMedianSplit = false, bool $identifyEdges = false) {}
}

/** A mesh triangle. */
final class b3MeshTriangle
{
    /** Index of vertex 1. */
    public int $index1 = 0;

    /** Index of vertex 2. */
    public int $index2 = 0;

    /** Index of vertex 3. */
    public int $index3 = 0;

    public function __construct(int $index1 = 0, int $index2 = 0, int $index3 = 0) {}
}

/** A mesh BVH node. */
final class b3MeshNode
{
    /** The lower bound of the node AABB. Strategic placement for SIMD. */
    public b3Vec3 $lowerBound;

    /** The union's 32 bits: asNode (axis, childOffset) or asLeaf (type, triangleCount). */
    public int $data = 0;

    /** The upper bound of the node AABB.  Strategic placement for SIMD. */
    public b3Vec3 $upperBound;

    /** The index of the leaf triangles. */
    public int $triangleOffset = 0;

    private function __construct() {}
}

/**
 * This is a sorted triangle collision bounding volume hierarchy.
 * @note This struct has data hanging off the end and cannot be directly copied.
 */
final class b3MeshData
{
    /** Version must be first. */
    public readonly int $version;

    /** The total number of bytes for this mesh. */
    public readonly int $byteCount;

    /** Hash of this mesh (this field is zero when the hash is computed) */
    public readonly int $hash;

    /** Local axis-aligned box. */
    public readonly b3AABB $bounds;

    /** Combined surface area of all triangles. Single-sided. */
    public readonly float $surfaceArea;

    /** The height of the bounding volume hierarchy. */
    public readonly int $treeHeight;

    /** The number of degenerate triangles. Diagnostic. */
    public readonly int $degenerateCount;

    /** Offset of the node array in bytes from the struct address. */
    public readonly int $nodeOffset;

    /** The number of BVH nodes. */
    public readonly int $nodeCount;

    /** Offset of the vertex array in bytes from the struct address. */
    public readonly int $vertexOffset;

    /** The number of vertices. */
    public readonly int $vertexCount;

    /** Offset of the triangle array in bytes from the struct address. */
    public readonly int $triangleOffset;

    /** The number of triangles. */
    public readonly int $triangleCount;

    /** Offset of the material array in bytes from the struct address. */
    public readonly int $materialOffset;

    /** The number of materials. */
    public readonly int $materialCount;

    /** Offset of the triangle flag array in bytes from the struct address. */
    public readonly int $flagsOffset;

    private function __construct() {}
}

/** This allows mesh data to be re-used with different scales. */
final class b3Mesh
{
    /** Immutable pointer to the mesh data. */
    public ?b3MeshData $data = null;

    /**
     * This scale may be non-uniform and have negative components. However,
     * no component may be very small in magnitude.
     */
    public b3Vec3 $scale;

    public function __construct(?b3MeshData $data = null, b3Vec3 $scale = new b3Vec3()) {}
}

/** Data used to create a height field */
final class b3HeightFieldDef
{
    /**
     * Grid point heights
     * count = countX * countZ
     */
    public array $heights = [];

    /**
     * Grid cell material
     * A value of 0xFF is reserved for holes
     * count = (countX - 1) * (countZ - 1)
     */
    public array $materialIndices = [];

    /** The height field scale. All components must be positive values. */
    public b3Vec3 $scale;

    /** The number of grid lines along the x-axis. */
    public int $countX = 0;

    /** The number of grid lines along the z-axis. */
    public int $countZ = 0;

    /**
     * Global minimum and maximum heights used for quantization. This is important
     * if you want height fields to be placed next to each other and line up exactly.
     * In that case, both height fields should use the same minimum and maximum heights.
     * All height values are clamped to this range.
     * These values are in unscaled space.
     */
    public float $globalMinimumHeight = 0.0;

    /** The maximum. */
    public float $globalMaximumHeight = 0.0;

    /** Use clock-wise winding. This effectively inverts the height-field along the y-axis. */
    public bool $clockwiseWinding = false;

    public function __construct(array $heights = [], array $materialIndices = [], b3Vec3 $scale = new b3Vec3(), int $countX = 0, int $countZ = 0, float $globalMinimumHeight = 0.0, float $globalMaximumHeight = 0.0, bool $clockwiseWinding = false) {}
}

/**
 * A height field with compressed storage.
 * @note This data structure has data hanging off the end and cannot be directly copied.
 */
final class b3HeightFieldData
{
    /** Version must be first and match B3_HEIGHT_FIELD_VERSION */
    public readonly int $version;

    /** The total number of bytes for this height field. */
    public readonly int $byteCount;

    /** Hash of this height field (this field is zero when the hash is computed). */
    public readonly int $hash;

    /** The local axis-aligned bounding box. */
    public readonly b3AABB $aabb;

    /** The minimum y value. */
    public readonly float $minHeight;

    /** The maximum y value */
    public readonly float $maxHeight;

    /** The quantization scale. */
    public readonly float $heightScale;

    /** The overall scale. */
    public readonly b3Vec3 $scale;

    /** The number of grid columns along the local x-axis. */
    public readonly int $columnCount;

    /** The number of grid rows along the local z-axis. */
    public readonly int $rowCount;

    /**
     * Offset of the compressed height array in bytes from the struct address.
     * uint16_t, one per grid point.
     */
    public readonly int $heightsOffset;

    /**
     * Offset of the material index array in bytes from the struct address.
     * uint8_t, one per cell.
     */
    public readonly int $materialOffset;

    /**
     * Offset of the flag array in bytes from the struct address.
     * uint8_t, one per triangle.
     */
    public readonly int $flagsOffset;

    /** Triangle winding. */
    public readonly bool $clockwise;

    /**
     * Explicit padding. Identity is a content hash over raw bytes, so there must
     * be no unnamed padding for struct copies to scramble.
     */
    public readonly array $padding;

    private function __construct() {}
}

/** Definition for a capsule in a compound shape. */
final class b3CompoundCapsuleDef
{
    /** Local capsule. */
    public b3Capsule $capsule;

    /** Material properties. */
    public b3SurfaceMaterial $material;

    public function __construct(b3Capsule $capsule = new b3Capsule(), b3SurfaceMaterial $material = new b3SurfaceMaterial()) {}
}

/** Definition for a convex hull in a compound shape. */
final class b3CompoundHullDef
{
    /** Shared hull. */
    public ?b3HullData $hull = null;

    /** Transform of the shared hull into compound local space. */
    public b3Transform $transform;

    /** Material properties. */
    public b3SurfaceMaterial $material;

    public function __construct(?b3HullData $hull = null, b3Transform $transform = new b3Transform(), b3SurfaceMaterial $material = new b3SurfaceMaterial()) {}
}

/** Definition for a triangle mesh in a compound shape. */
final class b3CompoundMeshDef
{
    /** Shared mesh. */
    public ?b3MeshData $meshData = null;

    /** Transform of the shared mesh into compound local space. */
    public b3Transform $transform;

    /** Local space non-uniform mesh scale. May have negative components. */
    public b3Vec3 $scale;

    /**
     * Material properties.
     * This array must line up with the material indices on the triangles.
     */
    public array $materials = [];

    /** Number of materials. */
    public int $materialCount = 0;

    public function __construct(?b3MeshData $meshData = null, b3Transform $transform = new b3Transform(), b3Vec3 $scale = new b3Vec3(), array $materials = [], int $materialCount = 0) {}
}

/** Definition for a sphere in a compound shape. */
final class b3CompoundSphereDef
{
    /** Local sphere. */
    public b3Sphere $sphere;

    /** Material properties. */
    public b3SurfaceMaterial $material;

    public function __construct(b3Sphere $sphere = new b3Sphere(), b3SurfaceMaterial $material = new b3SurfaceMaterial()) {}
}

/**
 * Definition for creating a compound shape. All this data is fully cloned
 * into the run-time compound shape.
 */
final class b3CompoundDef
{
    /** Capsule instances. */
    public array $capsules = [];

    /** Number of capsules. */
    public int $capsuleCount = 0;

    /** Hulls instances. */
    public array $hulls = [];

    /** Number of hull instances. */
    public int $hullCount = 0;

    /** Mesh instances. */
    public array $meshes = [];

    /** Number of mesh instances. */
    public int $meshCount = 0;

    /** Sphere instances. */
    public array $spheres = [];

    /** Number of spheres. */
    public int $sphereCount = 0;

    public function __construct(array $capsules = [], int $capsuleCount = 0, array $hulls = [], int $hullCount = 0, array $meshes = [], int $meshCount = 0, array $spheres = [], int $sphereCount = 0) {}
}

/**
 * The runtime data for a compound shape. This is a potentially large yet highly optimized
 * data structure. It can contain thousands of child shapes, yet at runtime it populates
 * into the world as a single shape in the runtime broad-phase.
 * This data structure has data living off the end and must be accessed using offsets.
 * Accessors are provided for user relevant data.
 */
final class b3CompoundData
{
    /** The compound version is always first. */
    public readonly int $version;

    /** The total number of bytes for this compound. */
    public readonly int $byteCount;

    /** Offset of the tree node array in bytes from the struct address. */
    public readonly int $nodeOffset;

    /** Immutable dynamic tree. The tree node pointer must be fixed up using the node offset */
    public readonly b3DynamicTree $tree;

    /** Offset of the material array in bytes from the struct address. */
    public readonly int $materialOffset;

    /** The number of materials. */
    public readonly int $materialCount;

    /** Offset of the capsule array in bytes from the struct address. */
    public readonly int $capsuleOffset;

    /** The number of capsules. */
    public readonly int $capsuleCount;

    /** Offset of the hull instance array in bytes from the struct address. */
    public readonly int $hullOffset;

    /** The number of hull instances. */
    public readonly int $hullCount;

    /** The number of unique hulls. Diagnostic. */
    public readonly int $sharedHullCount;

    /** Offset of the mesh instance array in bytes from the struct address. */
    public readonly int $meshOffset;

    /** The number of mesh instances. */
    public readonly int $meshCount;

    /** The number of unique meshes. Diagnostic. */
    public readonly int $sharedMeshCount;

    /** Offset of the sphere array in bytes from the struct address. */
    public readonly int $sphereOffset;

    /** The number of spheres. */
    public readonly int $sphereCount;

    private function __construct() {}
}

/** A capsule that lives in a compound. */
final class b3CompoundCapsule
{
    /** Local capsule. */
    public b3Capsule $capsule;

    /** Index to a shared material. */
    public int $materialIndex = 0;

    public function __construct(b3Capsule $capsule = new b3Capsule(), int $materialIndex = 0) {}
}

/** A hull that lives in a compound. */
final class b3CompoundHull
{
    /** Pointer to the unique shared hull. */
    public ?b3HullData $hull = null;

    /** The transform of this hull instance. */
    public b3Transform $transform;

    /** Index to a shared material. */
    public int $materialIndex = 0;

    public function __construct(?b3HullData $hull = null, b3Transform $transform = new b3Transform(), int $materialIndex = 0) {}
}

/** A mesh with non-uniform scale that lives in a compound. */
final class b3CompoundMesh
{
    /** Pointer to the unique shared mesh. */
    public ?b3MeshData $meshData = null;

    /** The transform of this mesh instance. */
    public b3Transform $transform;

    /** Non-uniform scale of this mesh instance. */
    public b3Vec3 $scale;

    /**
     * This is used to access the surface material from b3GetCompoundMaterials.
     * Requires an extra level of indirection. The triangle material index
     * is clamped to B3_MAX_COMPOUND_MESH_MATERIALS.
     * materialIndex = materialIndices[triangle->materialIndex]
     */
    public array $materialIndices = [];

    private function __construct() {}
}

/** A sphere that lives in a compound. */
final class b3CompoundSphere
{
    /** Local sphere. */
    public b3Sphere $sphere;

    /** Index to a shared material. */
    public int $materialIndex = 0;

    public function __construct(b3Sphere $sphere = new b3Sphere(), int $materialIndex = 0) {}
}

/** Child shape of a compound */
final class b3ChildShape
{
    public ?b3Capsule $capsule = null;

    public ?b3HullData $hull = null;

    public ?b3Mesh $mesh = null;

    public ?b3Sphere $sphere = null;

    /** Transform of the shape into compound local space. */
    public b3Transform $transform;

    /**
     * Material indices. Index 0 is used for convex shapes.
     * todo limit to 64K?
     */
    public array $materialIndices = [];

    /** The shape type (union tag). */
    public int $type = 0;

    private function __construct() {}
}

/**
 * A manifold point is a contact point belonging to a contact manifold.
 * It holds details related to the geometry and dynamics of the contact points.
 * Box3D uses speculative collision so some contact points may be separated.
 * You may use the maxNormalImpulse to determine if there was an interaction during
 * the time step.
 */
final class b3ManifoldPoint
{
    /** Location of the contact point relative to the bodyA center of mass in world space. */
    public b3Vec3 $anchorA;

    /** Location of the contact point relative to the bodyB center of mass in world space. */
    public b3Vec3 $anchorB;

    /** The separation of the contact point, negative if penetrating */
    public float $separation = 0.0;

    /** Cached separation used for contact recycling */
    public float $baseSeparation = 0.0;

    /**
     * The impulse along the manifold normal vector. Since Box3D uses sub-stepping, this is
     * result from the final sub-step.
     */
    public float $normalImpulse = 0.0;

    /**
     * The total normal impulse applied during sub-stepping. This is important
     * to identify speculative contact points that had an interaction in the time step.
     */
    public float $totalNormalImpulse = 0.0;

    /**
     * Relative normal velocity pre-solve. Used for hit events. If the normal impulse is
     * zero then there was no hit. Negative means shapes are approaching.
     */
    public float $normalVelocity = 0.0;

    /**
     * Local point for matching
     * Uniquely identifies a contact point between two shapes
     */
    public int $featureId = 0;

    /** Triangle index if one of the shapes is a mesh or height field */
    public int $triangleIndex = 0;

    /** Did this contact point exist in the previous step? */
    public bool $persisted = false;

    public function __construct(b3Vec3 $anchorA = new b3Vec3(), b3Vec3 $anchorB = new b3Vec3(), float $separation = 0.0, float $baseSeparation = 0.0, float $normalImpulse = 0.0, float $totalNormalImpulse = 0.0, float $normalVelocity = 0.0, int $featureId = 0, int $triangleIndex = 0, bool $persisted = false) {}
}

/**
 * A contact manifold describes the contact points between colliding shapes.
 * @note Box3D uses speculative collision so some contact points may be separated.
 */
final class b3Manifold
{
    /** The manifold points. There may be 1 to 4 valid points. */
    public array $points = [];

    /** The unit normal vector in world space, points from shape A to shape B */
    public b3Vec3 $normal;

    /** Central friction angular impulse (applied about the normal) */
    public float $twistImpulse = 0.0;

    /** Central friction linear impulse */
    public b3Vec3 $frictionImpulse;

    /** Rolling resistance angular impulse */
    public b3Vec3 $rollingImpulse;

    /** The number of contact points, will be 0 to 4 */
    public int $pointCount = 0;

    private function __construct() {}
}

/** Separating axis test cache. Provides temporal acceleration of collision routines. */
final class b3SATCache
{
    /** The separation when the cache is populated. Negative for overlap. */
    public float $separation = 0.0;

    /** b3SeparatingFeature. */
    public int $type = 0;

    /** Index of the feature on shape A. */
    public int $indexA = 0;

    /** Index of the feature on shape B. */
    public int $indexB = 0;

    /** Was the cache re-used? */
    public int $hit = 0;

    public function __construct(float $separation = 0.0, int $type = 0, int $indexA = 0, int $indexB = 0, int $hit = 0) {}
}

/**
 * Contact points are always the result of two edges intersecting.
 * It can be two edges of the same shape, which is just a shape vertex.
 * Or a contact point can be the result of two edges crossing from different shapes.
 * This is designed to support hull versus hull, but it is adapted to work
 * with all shape types. The feature pair is used to identify contact points
 * for temporal coherence and warm starting.
 */
final class b3FeaturePair
{
    /** Incoming type (either edge on shape A or shape B) */
    public int $owner1 = 0;

    /** Incoming edge index (into associated shape array) */
    public int $index1 = 0;

    /** Outgoing type (either edge on shape A or shape B) */
    public int $owner2 = 0;

    /** Outgoing edge index (into associated shape array) */
    public int $index2 = 0;

    public function __construct(int $owner1 = 0, int $index1 = 0, int $owner2 = 0, int $index2 = 0) {}
}

/** A local manifold point and normal in frame A. */
final class b3LocalManifoldPoint
{
    /** Local point in frame A. */
    public b3Vec3 $point;

    /** The contact point separation. Negative for overlap. */
    public float $separation = 0.0;

    /** The feature pair for this point. */
    public b3FeaturePair $pair;

    /** The triangle index when collide with a mesh or height-field. */
    public int $triangleIndex = 0;

    public function __construct(b3Vec3 $point = new b3Vec3(), float $separation = 0.0, b3FeaturePair $pair = new b3FeaturePair(), int $triangleIndex = 0) {}
}

/** A local manifold with no dynamic information. Used by b3Collide functions. */
final class b3LocalManifold
{
    /** Local normal in frame A. */
    public b3Vec3 $normal;

    /** The triangle normal. */
    public b3Vec3 $triangleNormal;

    /** The manifold points. From a point buffer. */
    public array $points = [];

    /** The number of manifold points. Only bounded by the buffer capacity. */
    public int $pointCount = 0;

    /** The index of the triangle. */
    public int $triangleIndex = 0;

    /** Vertex 1 index. */
    public int $i1 = 0;

    /** Vertex 2 index. */
    public int $i2 = 0;

    /** Vertex 3 index. */
    public int $i3 = 0;

    /** The squared distance of a sphere from a triangle. For ghost collision reduction. */
    public float $squaredDistance = 0.0;

    /** The triangle feature involved. */
    public int $feature = 0;

    /** b3MeshEdgeFlags. */
    public int $triangleFlags = 0;

    public function __construct(b3Vec3 $normal = new b3Vec3(), b3Vec3 $triangleNormal = new b3Vec3(), array $points = [], int $pointCount = 0, int $triangleIndex = 0, int $i1 = 0, int $i2 = 0, int $i3 = 0, float $squaredDistance = 0.0, int $feature = 0, int $triangleFlags = 0) {}
}

final class b3DebugShape
{
    public b3ShapeId $shapeId;

    public int $type = 0;

    public ?b3Capsule $capsule = null;

    public ?b3CompoundData $compound = null;

    public ?b3HeightFieldData $heightField = null;

    public ?b3HullData $hull = null;

    public ?b3Mesh $mesh = null;

    public ?b3Sphere $sphere = null;

    private function __construct() {}
}

/**
 * This struct is passed to b3World_Draw to draw a debug view of the simulation world.
 * Callbacks receive world coordinates. In large world mode the translation is double precision so
 * it stays accurate far from the origin. Shift into your own camera frame inside the callbacks.
 */
final class b3DebugDraw
{
    public ?Closure $DrawShapeFcn = null;

    public ?Closure $DrawSegmentFcn = null;

    public ?Closure $DrawTransformFcn = null;

    public ?Closure $DrawPointFcn = null;

    public ?Closure $DrawSphereFcn = null;

    public ?Closure $DrawCapsuleFcn = null;

    public ?Closure $DrawBoundsFcn = null;

    public ?Closure $DrawBoxFcn = null;

    public ?Closure $DrawStringFcn = null;

    /** World bounds to use for debug draw */
    public b3AABB $drawingBounds;

    /** Scale to use when drawing forces */
    public float $forceScale = 0.0;

    /** Global scaling for joint drawing */
    public float $jointScale = 0.0;

    /** Option to draw shapes */
    public bool $drawShapes = false;

    /** Option to draw joints */
    public bool $drawJoints = false;

    /** Option to draw additional information for joints */
    public bool $drawJointExtras = false;

    /** Option to draw the bounding boxes for shapes */
    public bool $drawBounds = false;

    /** Option to draw the mass and center of mass of dynamic bodies */
    public bool $drawMass = false;

    /** Option to draw body names */
    public bool $drawBodyNames = false;

    /** Option to draw contact points */
    public bool $drawContacts = false;

    /** Draw contact anchor A or B */
    public int $drawAnchorA = 0;

    /** Option to visualize the graph coloring used for contacts and joints */
    public bool $drawGraphColors = false;

    /** Option to draw contact features */
    public bool $drawContactFeatures = false;

    /** Option to draw contact normals */
    public bool $drawContactNormals = false;

    /** Option to draw contact normal forces */
    public bool $drawContactForces = false;

    /** Option to draw contact friction forces */
    public bool $drawFrictionForces = false;

    /** Option to draw islands as bounding boxes */
    public bool $drawIslands = false;

    /** User context that is passed as an argument to drawing callback functions */
    public mixed $context = null;

    private function __construct() {}
}

/** A fresh b3SimplexCache holding the header's b3_emptyDistanceCache. */
function b3_emptyDistanceCache(): b3SimplexCache {}

/**
 * Use this to initialize your world definition
 * @ingroup world
 */
function b3DefaultWorldDef(): b3WorldDef {}

/**
 * Use this to initialize your body definition
 * @ingroup body
 */
function b3DefaultBodyDef(): b3BodyDef {}

/**
 * Use this to initialize your filter
 * @ingroup shape
 */
function b3DefaultFilter(): b3Filter {}

/**
 * Use this to initialize your surface material
 * @ingroup shape
 */
function b3DefaultSurfaceMaterial(): b3SurfaceMaterial {}

/**
 * Use this to initialize your shape definition
 * @ingroup shape
 */
function b3DefaultShapeDef(): b3ShapeDef {}

/**
 * Use this to initialize your joint definition
 * @ingroup distance_joint
 */
function b3DefaultDistanceJointDef(): b3DistanceJointDef {}

/**
 * Use this to initialize your joint definition
 * @ingroup motor_joint
 */
function b3DefaultMotorJointDef(): b3MotorJointDef {}

/**
 * Use this to initialize your joint definition
 * @ingroup filter_joint
 */
function b3DefaultFilterJointDef(): b3FilterJointDef {}

/**
 * Use this to initialize your joint definition
 * @ingroup parallel_joint
 */
function b3DefaultParallelJointDef(): b3ParallelJointDef {}

/**
 * Use this to initialize your joint definition
 * @ingroup prismatic_joint
 */
function b3DefaultPrismaticJointDef(): b3PrismaticJointDef {}

/**
 * Use this to initialize your joint definition.
 * @ingroup revolute_joint
 */
function b3DefaultRevoluteJointDef(): b3RevoluteJointDef {}

/**
 * Use this to initialize your joint definition.
 * @ingroup spherical_joint
 */
function b3DefaultSphericalJointDef(): b3SphericalJointDef {}

/**
 * Use this to initialize your joint definition
 * @ingroup weld_joint
 */
function b3DefaultWeldJointDef(): b3WeldJointDef {}

/**
 * Use this to initialize your joint definition
 * @ingroup wheel_joint
 */
function b3DefaultWheelJointDef(): b3WheelJointDef {}

/**
 * Use this to initialize your explosion definition
 * @ingroup world
 */
function b3DefaultExplosionDef(): b3ExplosionDef {}

/** Use this to initialize your query filter */
function b3DefaultQueryFilter(): b3QueryFilter {}

/**
 * Pack an RGB color with a material preset for debug draw. The preset rides in
 * the high byte where the color converters ignore it.
 */
function b3MakeDebugColor(int $rgb, int $material): int {}

/**
 * Get the visualization color assigned to a constraint graph color slot. The last index
 * (B3_GRAPH_COLOR_COUNT - 1) is the overflow color.
 */
function b3GetGraphColor(int $index): int {}

/** Create a debug draw struct with default values. */
function b3DefaultDebugDraw(): b3DebugDraw {}
