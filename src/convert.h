#ifndef BOX3D_CONVERT_H
#define BOX3D_CONVERT_H

#include "runtime.h"

#include "zend_closures.h"
#include "zend_exceptions.h"

/*
 * Heap blocks a from_zval call allocated for pointer arrays (a shape def's materials, a mesh def's
 * vertices). Free the frame after the Box3D call that used the struct. const char * fields are not
 * copied: they point at the PHP string and stay valid while that zval is alive. Callback fields are
 * left NULL: the functions that take a def with callbacks install their trampolines from the PHP object.
 */
typedef struct box3d_frame {
	void **blocks;
	uint32_t count;
	uint32_t capacity;
} box3d_frame;

typedef zend_result (*box3d_from_fn)(zval *zv, void *out, box3d_frame *frame);
typedef zend_result (*box3d_to_fn)(const void *in, zval *out);

void box3d_frame_init(box3d_frame *frame);
void *box3d_frame_alloc(box3d_frame *frame, size_t size);
void box3d_frame_free(box3d_frame *frame);

/* zv is an object of ce or a subclass. TypeError otherwise. */
zend_result box3d_expect(zval *zv, zend_class_entry *ce);

zend_result box3d_prop_f32(zend_object *o, const char *name, size_t name_len, float *out);
zend_result box3d_prop_f64(zend_object *o, const char *name, size_t name_len, double *out);
zend_result box3d_prop_i32(zend_object *o, const char *name, size_t name_len, int32_t *out);
zend_result box3d_prop_i16(zend_object *o, const char *name, size_t name_len, int16_t *out);
zend_result box3d_prop_u8(zend_object *o, const char *name, size_t name_len, uint8_t *out);
zend_result box3d_prop_u16(zend_object *o, const char *name, size_t name_len, uint16_t *out);
zend_result box3d_prop_u32(zend_object *o, const char *name, size_t name_len, uint32_t *out);
zend_result box3d_prop_u64(zend_object *o, const char *name, size_t name_len, uint64_t *out);
zend_result box3d_prop_size(zend_object *o, const char *name, size_t name_len, size_t *out);
zend_result box3d_prop_bool(zend_object *o, const char *name, size_t name_len, bool *out);
zend_result box3d_prop_cstr(zend_object *o, const char *name, size_t name_len, const char **out);
zend_result box3d_prop_userdata(zend_object *o, const char *name, size_t name_len, void **out);
zend_result box3d_prop_struct(zend_object *o, const char *name, size_t name_len, box3d_from_fn from, void *dest, box3d_frame *frame);
/* A fixed-size array field: the property holds exactly length elements. */
zend_result box3d_prop_array(zend_object *o, const char *name, size_t name_len, int length, void *dest, size_t stride, box3d_from_fn from, box3d_frame *frame);
/* A pointer field with a count field: the property holds exactly count elements, read into frame memory. */
zend_result box3d_prop_list(zend_object *o, const char *name, size_t name_len, int count, void **dest, size_t stride, box3d_from_fn from, box3d_frame *frame);
zend_result box3d_prop_list_or_address(zend_object *o, const char *name, size_t name_len, int count, void **dest, size_t stride, box3d_from_fn from, box3d_frame *frame);

void box3d_put_f32(zend_object *o, const char *name, size_t name_len, float value);
void box3d_put_f64(zend_object *o, const char *name, size_t name_len, double value);
void box3d_put_i32(zend_object *o, const char *name, size_t name_len, int32_t value);
void box3d_put_i16(zend_object *o, const char *name, size_t name_len, int16_t value);
void box3d_put_u8(zend_object *o, const char *name, size_t name_len, uint8_t value);
void box3d_put_u16(zend_object *o, const char *name, size_t name_len, uint16_t value);
void box3d_put_u32(zend_object *o, const char *name, size_t name_len, uint32_t value);
void box3d_put_u64(zend_object *o, const char *name, size_t name_len, uint64_t value);
void box3d_put_size(zend_object *o, const char *name, size_t name_len, size_t value);
void box3d_put_bool(zend_object *o, const char *name, size_t name_len, bool value);
void box3d_put_cstr(zend_object *o, const char *name, size_t name_len, const char *value);
void box3d_put_userdata(zend_object *o, const char *name, size_t name_len, void *value);
zend_result box3d_put_struct(zend_object *o, const char *name, size_t name_len, box3d_to_fn to, const void *value);
zend_result box3d_put_list(zend_object *o, const char *name, size_t name_len, int count, const void *src, size_t stride, box3d_to_fn to);

/* Untyped element readers and writers for scalar lists. */
zend_result box3d_from_slot_f32(zval *zv, void *out, box3d_frame *frame);
zend_result box3d_from_slot_f64(zval *zv, void *out, box3d_frame *frame);
zend_result box3d_from_slot_i32(zval *zv, void *out, box3d_frame *frame);
zend_result box3d_from_slot_u8(zval *zv, void *out, box3d_frame *frame);
zend_result box3d_from_slot_u16(zval *zv, void *out, box3d_frame *frame);
zend_result box3d_from_slot_u32(zval *zv, void *out, box3d_frame *frame);
zend_result box3d_from_slot_u64(zval *zv, void *out, box3d_frame *frame);
zend_result box3d_to_slot_f32(const void *in, zval *out);
zend_result box3d_to_slot_f64(const void *in, zval *out);
zend_result box3d_to_slot_i32(const void *in, zval *out);
zend_result box3d_to_slot_u8(const void *in, zval *out);
zend_result box3d_to_slot_u16(const void *in, zval *out);
zend_result box3d_to_slot_u32(const void *in, zval *out);
zend_result box3d_to_slot_u64(const void *in, zval *out);

/* Constructor argument: an explicit argument is stored, an omitted one leaves the declared default. */
void box3d_ctor_set(zend_object *o, const char *name, size_t name_len, zval *value);

/* Constructor argument of a struct type: an explicit argument is stored, an omitted one becomes a
 * default-constructed ce object, the zeroed struct C's { 0 } gives. An internal constructor applies no
 * arginfo default itself, and the property declares none. */
void box3d_ctor_set_struct(zend_object *o, const char *name, size_t name_len, zval *value, zend_class_entry *ce);

/* Every declared property of src copied onto dst. */
void box3d_copy_props(zend_object *dst, zend_object *src);

/* Function arguments: narrowed integers, counts and lists. argn is the 1-based argument number. */
zend_result box3d_arg_i32(zend_long value, uint32_t argn, int32_t *out);
zend_result box3d_arg_u32(zend_long value, uint32_t argn, uint32_t *out);
zend_result box3d_arg_u64(zval *zv, uint32_t argn, uint64_t *out);
void box3d_write_u64(zval *out, uint64_t value);
zend_result box3d_arg_size(zend_long value, uint32_t argn, size_t *out);
/* A list argument of exactly count elements, read into frame memory. count is the raw argument. */
zend_result box3d_arg_list(zval *list, uint32_t argn, zend_long count, void **dest, size_t stride, box3d_from_fn from, box3d_frame *frame);
/* Room for capacity elements of an output list, in frame memory. capacity is argument argn. */
zend_result box3d_arg_capacity(zend_long capacity, uint32_t argn, void **dest, size_t stride, box3d_frame *frame);
/* An inout list written back element by element onto the objects the caller passed. */
zend_result box3d_list_store(zval *list, int count, const void *src, size_t stride, zend_result (*store)(const void *in, zval *zv));
/* An output list assigned to a by-reference argument: count elements, clamped to 0..capacity. */
zend_result box3d_ref_list(zval *ref, int count, zend_long capacity, const void *src, size_t stride, box3d_to_fn to);
double box3d_ref_double(zval *ref);

/* The struct b3LocalManifold of a b3Collide* call: points room for capacity, in frame memory. */
zend_result box3d_local_manifold_open(zval *zv, b3LocalManifold *manifold, zend_long capacity, uint32_t argn, box3d_frame *frame);

#endif
