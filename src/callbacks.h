#ifndef BOX3D_CALLBACKS_H
#define BOX3D_CALLBACKS_H

#include "runtime.h"
#include "convert.h"

float box3d_friction_trampoline(float friction_a, uint64_t material_a, float friction_b, uint64_t material_b);
float box3d_restitution_trampoline(float restitution_a, uint64_t material_a, float restitution_b, uint64_t material_b);
bool box3d_custom_filter_trampoline(b3ShapeId shape_a, b3ShapeId shape_b, void *context);
bool box3d_pre_solve_trampoline(b3ShapeId shape_a, b3ShapeId shape_b, b3Pos point, b3Vec3 normal, void *context);

/* user_context is the box3d_debug_shapes of the world or player. */
void *box3d_create_debug_shape_trampoline(const b3DebugShape *debug_shape, void *user_context);
void box3d_destroy_debug_shape_trampoline(void *user_shape, void *user_context);

enum {
	BOX3D_DRAW_SHAPE,
	BOX3D_DRAW_SEGMENT,
	BOX3D_DRAW_TRANSFORM,
	BOX3D_DRAW_POINT,
	BOX3D_DRAW_SPHERE,
	BOX3D_DRAW_CAPSULE,
	BOX3D_DRAW_BOUNDS,
	BOX3D_DRAW_BOX,
	BOX3D_DRAW_STRING,
	BOX3D_DRAW_COUNT
};

/* One b3World_Draw or b3RecPlayer_DrawFrameQueries call: the closures of its b3DebugDraw. */
typedef struct box3d_draw_state {
	zval fns[BOX3D_DRAW_COUNT];
	zval context;
	box3d_debug_shapes *shapes;
	struct box3d_draw_state *previous;
} box3d_draw_state;

/* Reads the PHP b3DebugDraw into draw with the trampolines installed. Close it after the draw. */
zend_result box3d_draw_open(zval *draw_zv, b3DebugDraw *draw, box3d_draw_state *state, box3d_debug_shapes *shapes, box3d_frame *frame);
void box3d_draw_close(box3d_draw_state *state);

#endif
