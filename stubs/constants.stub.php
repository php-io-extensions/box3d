<?php

/** @generate-class-entries */

/**
 * @var float
 * @cvalue B3_HUGE
 */
const B3_HUGE = UNKNOWN;

/** Maximum parallel workers. Used for some fixed size arrays. */
/**
 * @var int
 * @cvalue B3_MAX_WORKERS
 */
const B3_MAX_WORKERS = UNKNOWN;

/** Maximum number of tasks queued per world step. b3EnqueueTaskCallback will never be called more than this per world step. This is related to B3_MAX_WORKERS. With 32 workers, the maximum observed task count is 130. This allows an external task system to use a fixed size array for Box3D task, which may help with creating stable user task pointers. */
/**
 * @var int
 * @cvalue B3_MAX_TASKS
 */
const B3_MAX_TASKS = UNKNOWN;

/** Maximum number of colors in the constraint graph. Constraints that cannot find a color are added to the overflow set which are solved single-threaded. The compound barrel benchmark has minor overflow with 24 colors */
/**
 * @var int
 * @cvalue B3_GRAPH_COLOR_COUNT
 */
const B3_GRAPH_COLOR_COUNT = UNKNOWN;

/** A small length used as a collision and constraint tolerance. Usually it is chosen to be numerically significant, but visually insignificant. In meters. @warning modifying this can have a significant impact on stability */
/**
 * @var float
 * @cvalue B3_LINEAR_SLOP
 */
const B3_LINEAR_SLOP = UNKNOWN;

/** The minimum length of a capsules. Very short capsules should be created as spheres to avoid numerical problems. */
/**
 * @var float
 * @cvalue B3_MIN_CAPSULE_LENGTH
 */
const B3_MIN_CAPSULE_LENGTH = UNKNOWN;

/** Minimum contact point friction weight, lower bound for speculative points. Made small enough to be washed away by weights that hit 1. */
/**
 * @var float
 * @cvalue B3_MIN_FRICTION_WEIGHT
 */
const B3_MIN_FRICTION_WEIGHT = UNKNOWN;

/** The distance between shapes where they are considered overlapped. This is needed because GJK may return small positive values for overlapped shapes in degenerate configurations. */
/**
 * @var float
 * @cvalue B3_OVERLAP_SLOP
 */
const B3_OVERLAP_SLOP = UNKNOWN;

/**
 * @var int
 * @cvalue B3_MAX_WORLDS
 */
const B3_MAX_WORLDS = UNKNOWN;

/** The maximum rotation of a body per time step. This limit is very large and is used to prevent numerical problems. You shouldn't need to adjust this. @warning increasing this to 0.5f * B3_PI or greater will break continuous collision. */
/**
 * @var float
 * @cvalue B3_MAX_ROTATION
 */
const B3_MAX_ROTATION = UNKNOWN;

/**
 * @var float
 * @cvalue B3_SPECULATIVE_DISTANCE
 */
const B3_SPECULATIVE_DISTANCE = UNKNOWN;

/** The rest offset is used for mesh contact to reduce ghost collisions and assist with CCD. The rest offset adjusts the contact point separation value, making the solver push the shapes apart by this distance. Must be at least B3_LINEAR_SLOP and less than B3_SPECULATIVE_DISTANCE. */
/**
 * @var float
 * @cvalue B3_MESH_REST_OFFSET
 */
const B3_MESH_REST_OFFSET = UNKNOWN;

/** The default contact recycling distance. */
/**
 * @var float
 * @cvalue B3_CONTACT_RECYCLE_DISTANCE
 */
const B3_CONTACT_RECYCLE_DISTANCE = UNKNOWN;

/** The default contact recycling world angle threshold. For performance this value is cos(angle/2)^2. This value corresponds to 10 degrees. */
/**
 * @var float
 * @cvalue B3_CONTACT_RECYCLE_ANGULAR_DISTANCE
 */
const B3_CONTACT_RECYCLE_ANGULAR_DISTANCE = UNKNOWN;

/** This is used to fatten AABBs in the dynamic tree. This allows proxies to move by a small amount without triggering a tree adjustment. This is in meters. @warning modifying this can have a significant impact on performance */
/**
 * @var float
 * @cvalue B3_MAX_AABB_MARGIN
 */
const B3_MAX_AABB_MARGIN = UNKNOWN;

/** Per-shape AABB margin is a fraction of the shape extent (capped by B3_MAX_AABB_MARGIN). Small shapes get small margins; large shapes are clamped to the cap. */
/**
 * @var float
 * @cvalue B3_AABB_MARGIN_FRACTION
 */
const B3_AABB_MARGIN_FRACTION = UNKNOWN;

/** The time that a body must be still before it will go to sleep. In seconds. */
/**
 * @var float
 * @cvalue B3_TIME_TO_SLEEP
 */
const B3_TIME_TO_SLEEP = UNKNOWN;

/** The maximum number of restitution iterations. Needed to avoid a solver overflow. */
/**
 * @var int
 * @cvalue B3_MAX_RESTITUTION_ITERATIONS
 */
const B3_MAX_RESTITUTION_ITERATIONS = UNKNOWN;

/** The maximum number of contact manifolds between shape pairs. Excess manifolds are dropped using heuristics until this number is reached. Culling can lead to contact dither across time steps. Contact recycling mitigates the dithering. */
/**
 * @var int
 * @cvalue B3_MAX_MANIFOLDS
 */
const B3_MAX_MANIFOLDS = UNKNOWN;

/**
 * @var int
 * @cvalue B3_MAX_MANIFOLD_POINTS
 */
const B3_MAX_MANIFOLD_POINTS = UNKNOWN;

/**
 * @var int
 * @cvalue B3_GYROSCOPIC_ITERATIONS
 */
const B3_GYROSCOPIC_ITERATIONS = UNKNOWN;

/** The maximum number of convex hull vertices. This is fixed for performance reasons. */
/**
 * @var int
 * @cvalue B3_MAX_HULL_VERTICES
 */
const B3_MAX_HULL_VERTICES = UNKNOWN;

/** The maximum number of convex hull faces. */
/**
 * @var int
 * @cvalue B3_MAX_HULL_FACES
 */
const B3_MAX_HULL_FACES = UNKNOWN;

/** The maximum number of convex hull edges. Full edges, not half-edges. */
/**
 * @var int
 * @cvalue B3_MAX_HULL_EDGES
 */
const B3_MAX_HULL_EDGES = UNKNOWN;

/** Relative tolerance used to determine if two edges are parallel. */
/**
 * @var float
 * @cvalue B3_PARALLEL_EDGE_TOL
 */
const B3_PARALLEL_EDGE_TOL = UNKNOWN;

/** The maximum number points to use for shape cast proxies (swept point cloud). */
/**
 * @var int
 * @cvalue B3_MAX_SHAPE_CAST_POINTS
 */
const B3_MAX_SHAPE_CAST_POINTS = UNKNOWN;

/** These generous limits allow for easy hashing. See b3ShapePairKey. */
/**
 * @var int
 * @cvalue B3_SHAPE_POWER
 */
const B3_SHAPE_POWER = UNKNOWN;

/**
 * @var int
 * @cvalue B3_CHILD_POWER
 */
const B3_CHILD_POWER = UNKNOWN;

/**
 * @var int
 * @cvalue B3_MAX_SHAPES
 */
const B3_MAX_SHAPES = UNKNOWN;

/**
 * @var int
 * @cvalue B3_MAX_CHILD_SHAPES
 */
const B3_MAX_CHILD_SHAPES = UNKNOWN;

function b3SetLengthUnitsPerMeter(float $lengthUnits): void {}

function b3GetLengthUnitsPerMeter(): float {}

