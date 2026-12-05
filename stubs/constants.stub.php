<?php

/** @generate-class-entries */

/**
 * Maximum parallel workers. Used for some fixed size arrays.
 *
 * @var int
 * @cvalue B3_MAX_WORKERS
 */
const B3_MAX_WORKERS = UNKNOWN;

/**
 * Maximum number of tasks queued per world step. b3EnqueueTaskCallback will never be called
 * more than this per world step. This is related to B3_MAX_WORKERS. With 32 workers,
 * the maximum observed task count is 130. This allows an external task system to use a fixed
 * size array for Box3D task, which may help with creating stable user task pointers.
 *
 * @var int
 * @cvalue B3_MAX_TASKS
 */
const B3_MAX_TASKS = UNKNOWN;

/**
 * @var int
 * @cvalue B3_GRAPH_COLOR_COUNT
 */
const B3_GRAPH_COLOR_COUNT = UNKNOWN;

/**
 * @var int
 * @cvalue B3_CONTACT_MANIFOLD_COUNT_BUCKETS
 */
const B3_CONTACT_MANIFOLD_COUNT_BUCKETS = UNKNOWN;

/**
 * Maximum number of simultaneous worlds that can be allocated
 *
 * @var int
 * @cvalue B3_MAX_WORLDS
 */
const B3_MAX_WORLDS = UNKNOWN;

/**
 * The maximum rotation of a body per time step. This limit is very large and is used
 * to prevent numerical problems. You shouldn't need to adjust this.
 * @warning increasing this to 0.5f * B3_PI or greater will break continuous collision.
 *
 * @var float
 * @cvalue B3_MAX_ROTATION
 */
const B3_MAX_ROTATION = UNKNOWN;

/**
 * The default contact recycling world angle threshold. For performance this value
 * is cos(angle/2)^2. This value corresponds to 10 degrees.
 *
 * @var float
 * @cvalue B3_CONTACT_RECYCLE_ANGULAR_DISTANCE
 */
const B3_CONTACT_RECYCLE_ANGULAR_DISTANCE = UNKNOWN;

/**
 * Per-shape AABB margin is a fraction of the shape extent (capped by B3_MAX_AABB_MARGIN).
 * Small shapes get small margins; large shapes are clamped to the cap.
 *
 * @var float
 * @cvalue B3_AABB_MARGIN_FRACTION
 */
const B3_AABB_MARGIN_FRACTION = UNKNOWN;

/**
 * The time that a body must be still before it will go to sleep. In seconds.
 *
 * @var float
 * @cvalue B3_TIME_TO_SLEEP
 */
const B3_TIME_TO_SLEEP = UNKNOWN;

/**
 * Maximum length of the body name. Can be 0 if you don't need names.
 * Note: this gates recording capability.
 *
 * @var int
 * @cvalue B3_BODY_NAME_LENGTH
 */
const B3_BODY_NAME_LENGTH = UNKNOWN;

/**
 * Maximum length of the shape name. Can be 0 if you don't need names.
 * Note: this gates recording capability.
 * todo waiting on this because it breaks existing recordings
 *
 * @var int
 * @cvalue B3_SHAPE_NAME_LENGTH
 */
const B3_SHAPE_NAME_LENGTH = UNKNOWN;

/**
 * The maximum number of contact points between two touching shapes.
 *
 * @var int
 * @cvalue B3_MAX_MANIFOLD_POINTS
 */
const B3_MAX_MANIFOLD_POINTS = UNKNOWN;

/**
 * The maximum number points to use for shape cast proxies (swept point cloud).
 *
 * @var int
 * @cvalue B3_MAX_SHAPE_CAST_POINTS
 */
const B3_MAX_SHAPE_CAST_POINTS = UNKNOWN;

/**
 * These generous limits allow for easy hashing. See b3ShapePairKey.
 *
 * @var int
 * @cvalue B3_SHAPE_POWER
 */
const B3_SHAPE_POWER = UNKNOWN;

/**
 * These generous limits allow for easy hashing. See b3ShapePairKey.
 *
 * @var int
 * @cvalue B3_CHILD_POWER
 */
const B3_CHILD_POWER = UNKNOWN;

/**
 * These generous limits allow for easy hashing. See b3ShapePairKey.
 *
 * @var int
 * @cvalue B3_MAX_SHAPES
 */
const B3_MAX_SHAPES = UNKNOWN;

/**
 * These generous limits allow for easy hashing. See b3ShapePairKey.
 *
 * @var int
 * @cvalue B3_MAX_CHILD_SHAPES
 */
const B3_MAX_CHILD_SHAPES = UNKNOWN;

/**
 * Box3D bases all length units on meters, but you may need different units for your game.
 * You can set this value to use different units. This should be done at application startup
 * and only modified once. Default value is 1.
 * @warning This must be modified before any calls to Box3D
 */
function b3SetLengthUnitsPerMeter(float $lengthUnits): void {}

/** Get the current length units per meter. */
function b3GetLengthUnitsPerMeter(): float {}

/** Set the threshold for logging stalls. */
function b3SetStallThreshold(float $seconds): void {}

/** Get the threshold for logging stalls. */
function b3GetStallThreshold(): float {}
