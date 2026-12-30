/* Reading PHP struct objects into Box3D structs and writing them back. */

#ifdef HAVE_CONFIG_H
#include "config.h"
#endif

#include "gen_convert.h"

#include <string.h>

void box3d_frame_init(box3d_frame *frame)
{
	frame->blocks = NULL;
	frame->count = 0;
	frame->capacity = 0;
}

void *box3d_frame_alloc(box3d_frame *frame, size_t size)
{
	if (frame->count == frame->capacity) {
		uint32_t next = frame->capacity == 0 ? 4 : frame->capacity * 2;
		frame->blocks = erealloc(frame->blocks, next * sizeof(void *));
		frame->capacity = next;
	}
	void *block = ecalloc(1, size == 0 ? 1 : size);
	frame->blocks[frame->count++] = block;
	return block;
}

void box3d_frame_free(box3d_frame *frame)
{
	for (uint32_t i = 0; i < frame->count; i++) {
		efree(frame->blocks[i]);
	}
	if (frame->blocks != NULL) {
		efree(frame->blocks);
	}
	frame->blocks = NULL;
	frame->count = 0;
	frame->capacity = 0;
}

zend_result box3d_expect(zval *zv, zend_class_entry *ce)
{
	ZVAL_DEREF(zv);
	if (Z_TYPE_P(zv) != IS_OBJECT || !instanceof_function(Z_OBJCE_P(zv), ce)) {
		zend_type_error("expected %s, %s given", ZSTR_VAL(ce->name), zend_zval_value_name(zv));
		return FAILURE;
	}
	return SUCCESS;
}

static zval *box3d_prop(zend_object *o, const char *name, size_t name_len)
{
	zval rv;
	zval *value = zend_read_property(o->ce, o, name, name_len, 1, &rv);
	if (value != NULL) {
		ZVAL_DEREF(value);
	}
	return value;
}

static zend_result box3d_prop_long(zend_object *o, const char *name, size_t name_len, zend_long *out)
{
	zval *value = box3d_prop(o, name, name_len);
	if (value == NULL || Z_TYPE_P(value) != IS_LONG) {
		zend_type_error("%s::$%s must be an int", ZSTR_VAL(o->ce->name), name);
		return FAILURE;
	}
	*out = Z_LVAL_P(value);
	return SUCCESS;
}

static zend_result box3d_prop_narrow(zend_object *o, const char *name, size_t name_len, zend_long min, zend_long max, const char *width, zend_long *out)
{
	if (box3d_prop_long(o, name, name_len, out) == FAILURE) {
		return FAILURE;
	}
	if (*out < min || *out > max) {
		zend_value_error("%s::$%s does not fit in %s", ZSTR_VAL(o->ce->name), name, width);
		return FAILURE;
	}
	return SUCCESS;
}

zend_result box3d_prop_f32(zend_object *o, const char *name, size_t name_len, float *out)
{
	double value;
	if (box3d_prop_f64(o, name, name_len, &value) == FAILURE) {
		return FAILURE;
	}
	*out = (float) value;
	return SUCCESS;
}

zend_result box3d_prop_f64(zend_object *o, const char *name, size_t name_len, double *out)
{
	zval *value = box3d_prop(o, name, name_len);
	if (value == NULL || Z_TYPE_P(value) != IS_DOUBLE) {
		zend_type_error("%s::$%s must be a float", ZSTR_VAL(o->ce->name), name);
		return FAILURE;
	}
	*out = Z_DVAL_P(value);
	return SUCCESS;
}

zend_result box3d_prop_i32(zend_object *o, const char *name, size_t name_len, int32_t *out)
{
	zend_long value;
	if (box3d_prop_narrow(o, name, name_len, INT32_MIN, INT32_MAX, "int32", &value) == FAILURE) {
		return FAILURE;
	}
	*out = (int32_t) value;
	return SUCCESS;
}

zend_result box3d_prop_i16(zend_object *o, const char *name, size_t name_len, int16_t *out)
{
	zend_long value;
	if (box3d_prop_narrow(o, name, name_len, INT16_MIN, INT16_MAX, "int16", &value) == FAILURE) {
		return FAILURE;
	}
	*out = (int16_t) value;
	return SUCCESS;
}

zend_result box3d_prop_u8(zend_object *o, const char *name, size_t name_len, uint8_t *out)
{
	zend_long value;
	if (box3d_prop_narrow(o, name, name_len, 0, UINT8_MAX, "uint8", &value) == FAILURE) {
		return FAILURE;
	}
	*out = (uint8_t) value;
	return SUCCESS;
}

zend_result box3d_prop_u16(zend_object *o, const char *name, size_t name_len, uint16_t *out)
{
	zend_long value;
	if (box3d_prop_narrow(o, name, name_len, 0, UINT16_MAX, "uint16", &value) == FAILURE) {
		return FAILURE;
	}
	*out = (uint16_t) value;
	return SUCCESS;
}

zend_result box3d_prop_u32(zend_object *o, const char *name, size_t name_len, uint32_t *out)
{
	zend_long value;
#if SIZEOF_ZEND_LONG > 4
	if (box3d_prop_narrow(o, name, name_len, 0, (zend_long) UINT32_MAX, "uint32", &value) == FAILURE) {
		return FAILURE;
	}
#else
	/* Where a PHP int is 32 bits it holds every uint32 by its bits. */
	if (box3d_prop_long(o, name, name_len, &value) == FAILURE) {
		return FAILURE;
	}
#endif
	*out = (uint32_t) value;
	return SUCCESS;
}

/* A PHP int holds a uint64_t's bits: -1 is UINT64_MAX. */
zend_result box3d_prop_u64(zend_object *o, const char *name, size_t name_len, uint64_t *out)
{
	zend_long value;
	if (box3d_prop_long(o, name, name_len, &value) == FAILURE) {
		return FAILURE;
	}
	*out = (uint64_t) value;
	return SUCCESS;
}

zend_result box3d_prop_size(zend_object *o, const char *name, size_t name_len, size_t *out)
{
	zend_long value;
	if (box3d_prop_narrow(o, name, name_len, 0, ZEND_LONG_MAX, "size_t", &value) == FAILURE) {
		return FAILURE;
	}
	*out = (size_t) value;
	return SUCCESS;
}

zend_result box3d_prop_bool(zend_object *o, const char *name, size_t name_len, bool *out)
{
	zval *value = box3d_prop(o, name, name_len);
	if (value == NULL || (Z_TYPE_P(value) != IS_TRUE && Z_TYPE_P(value) != IS_FALSE)) {
		zend_type_error("%s::$%s must be a bool", ZSTR_VAL(o->ce->name), name);
		return FAILURE;
	}
	*out = Z_TYPE_P(value) == IS_TRUE;
	return SUCCESS;
}

zend_result box3d_prop_cstr(zend_object *o, const char *name, size_t name_len, const char **out)
{
	zval *value = box3d_prop(o, name, name_len);
	if (value == NULL || Z_TYPE_P(value) == IS_NULL) {
		*out = NULL;
		return SUCCESS;
	}
	if (Z_TYPE_P(value) != IS_STRING) {
		zend_type_error("%s::$%s must be a string or null", ZSTR_VAL(o->ce->name), name);
		return FAILURE;
	}
	if (zend_str_has_nul_byte(Z_STR_P(value))) {
		zend_value_error("%s::$%s must not contain any null bytes", ZSTR_VAL(o->ce->name), name);
		return FAILURE;
	}
	*out = Z_STRVAL_P(value);
	return SUCCESS;
}

zend_result box3d_prop_userdata(zend_object *o, const char *name, size_t name_len, void **out)
{
	zend_long value;
	if (box3d_prop_long(o, name, name_len, &value) == FAILURE) {
		return FAILURE;
	}
	*out = (void *) (uintptr_t) value;
	return SUCCESS;
}

zend_result box3d_prop_struct(zend_object *o, const char *name, size_t name_len, box3d_from_fn from, void *dest, box3d_frame *frame)
{
	zval *value = box3d_prop(o, name, name_len);
	if (value == NULL || Z_TYPE_P(value) != IS_OBJECT) {
		zend_type_error("%s::$%s must be an object", ZSTR_VAL(o->ce->name), name);
		return FAILURE;
	}
	return from(value, dest, frame);
}

static zend_result box3d_read_elements(HashTable *list, int count, void *dest, size_t stride, box3d_from_fn from, box3d_frame *frame)
{
	zval *element;
	int i = 0;
	ZEND_HASH_FOREACH_VAL(list, element) {
		if (i == count) {
			break;
		}
		ZVAL_DEREF(element);
		if (from(element, (char *) dest + (size_t) i * stride, frame) == FAILURE) {
			return FAILURE;
		}
		i++;
	} ZEND_HASH_FOREACH_END();
	return SUCCESS;
}

zend_result box3d_prop_array(zend_object *o, const char *name, size_t name_len, int length, void *dest, size_t stride, box3d_from_fn from, box3d_frame *frame)
{
	zval *value = box3d_prop(o, name, name_len);
	if (value == NULL || Z_TYPE_P(value) != IS_ARRAY) {
		zend_type_error("%s::$%s must be an array", ZSTR_VAL(o->ce->name), name);
		return FAILURE;
	}
	if ((int) zend_hash_num_elements(Z_ARRVAL_P(value)) != length) {
		zend_value_error("%s::$%s must hold %d elements", ZSTR_VAL(o->ce->name), name, length);
		return FAILURE;
	}
	return box3d_read_elements(Z_ARRVAL_P(value), length, dest, stride, from, frame);
}

zend_result box3d_prop_list(zend_object *o, const char *name, size_t name_len, int count, void **dest, size_t stride, box3d_from_fn from, box3d_frame *frame)
{
	zval *value = box3d_prop(o, name, name_len);
	if (value == NULL || Z_TYPE_P(value) != IS_ARRAY) {
		zend_type_error("%s::$%s must be an array", ZSTR_VAL(o->ce->name), name);
		return FAILURE;
	}
	/* The list is the C array: Box3D reads count elements of it, so a count past the list reads past the array. */
	uint32_t held = zend_hash_num_elements(Z_ARRVAL_P(value));
	if (!BOX3D_PROBE_OFF("box3d-prop-list-count") && count > 0 && (uint32_t) count > held) {
		zend_value_error("%s::$%s holds %u elements, its count says %d", ZSTR_VAL(o->ce->name), name, held, count); /* binding:box3d-prop-list-count */
		return FAILURE;
	}
	if (held == 0) {
		*dest = NULL;
		return SUCCESS;
	}
	*dest = box3d_frame_alloc(frame, (size_t) held * stride);
	return box3d_read_elements(Z_ARRVAL_P(value), (int) held, *dest, stride, from, frame);
}

/* A list, or the address of the C array itself, which Box3D reads where it lies. The address is trusted. */
zend_result box3d_prop_list_or_address(zend_object *o, const char *name, size_t name_len, int count, void **dest, size_t stride, box3d_from_fn from, box3d_frame *frame)
{
	zval *value = box3d_prop(o, name, name_len);
	if (value != NULL && Z_TYPE_P(value) == IS_LONG) {
		*dest = (void *) (uintptr_t) Z_LVAL_P(value);
		return SUCCESS;
	}
	return box3d_prop_list(o, name, name_len, count, dest, stride, from, frame);
}

static void box3d_put(zend_object *o, const char *name, size_t name_len, zval *value)
{
	zend_update_property(o->ce, o, name, name_len, value);
}

void box3d_put_f32(zend_object *o, const char *name, size_t name_len, float value)
{
	zend_update_property_double(o->ce, o, name, name_len, (double) value);
}

void box3d_put_f64(zend_object *o, const char *name, size_t name_len, double value)
{
	zend_update_property_double(o->ce, o, name, name_len, value);
}

void box3d_put_i32(zend_object *o, const char *name, size_t name_len, int32_t value)
{
	zend_update_property_long(o->ce, o, name, name_len, (zend_long) value);
}

void box3d_put_i16(zend_object *o, const char *name, size_t name_len, int16_t value)
{
	zend_update_property_long(o->ce, o, name, name_len, (zend_long) value);
}

void box3d_put_u8(zend_object *o, const char *name, size_t name_len, uint8_t value)
{
	zend_update_property_long(o->ce, o, name, name_len, (zend_long) value);
}

void box3d_put_u16(zend_object *o, const char *name, size_t name_len, uint16_t value)
{
	zend_update_property_long(o->ce, o, name, name_len, (zend_long) value);
}

void box3d_put_u32(zend_object *o, const char *name, size_t name_len, uint32_t value)
{
	zend_update_property_long(o->ce, o, name, name_len, (zend_long) value);
}

void box3d_put_u64(zend_object *o, const char *name, size_t name_len, uint64_t value)
{
	zend_update_property_long(o->ce, o, name, name_len, (zend_long) value);
}

void box3d_put_size(zend_object *o, const char *name, size_t name_len, size_t value)
{
	zend_update_property_long(o->ce, o, name, name_len, (zend_long) value);
}

void box3d_put_bool(zend_object *o, const char *name, size_t name_len, bool value)
{
	zend_update_property_bool(o->ce, o, name, name_len, value);
}

void box3d_put_cstr(zend_object *o, const char *name, size_t name_len, const char *value)
{
	if (value == NULL) {
		zend_update_property_null(o->ce, o, name, name_len);
		return;
	}
	zend_update_property_string(o->ce, o, name, name_len, value);
}

void box3d_put_userdata(zend_object *o, const char *name, size_t name_len, void *value)
{
	zend_update_property_long(o->ce, o, name, name_len, (zend_long) (uintptr_t) value);
}

zend_result box3d_put_struct(zend_object *o, const char *name, size_t name_len, box3d_to_fn to, const void *value)
{
	zval made;
	if (to(value, &made) == FAILURE) {
		return FAILURE;
	}
	box3d_put(o, name, name_len, &made);
	zval_ptr_dtor(&made);
	return SUCCESS;
}

static zend_result box3d_make_list(zval *out, int count, const void *src, size_t stride, box3d_to_fn to)
{
	array_init_size(out, count > 0 ? (uint32_t) count : 0);
	for (int i = 0; i < count; i++) {
		zval element;
		if (to((const char *) src + (size_t) i * stride, &element) == FAILURE) {
			zval_ptr_dtor(out);
			ZVAL_UNDEF(out);
			return FAILURE;
		}
		add_next_index_zval(out, &element);
	}
	return SUCCESS;
}

zend_result box3d_put_list(zend_object *o, const char *name, size_t name_len, int count, const void *src, size_t stride, box3d_to_fn to)
{
	zval list;
	if (box3d_make_list(&list, src == NULL ? 0 : count, src, stride, to) == FAILURE) {
		return FAILURE;
	}
	box3d_put(o, name, name_len, &list);
	zval_ptr_dtor(&list);
	return SUCCESS;
}

static zend_result box3d_slot_long(zval *zv, zend_long min, zend_long max, const char *width, zend_long *out)
{
	if (Z_TYPE_P(zv) != IS_LONG) {
		zend_type_error("list element must be an int, %s given", zend_zval_value_name(zv));
		return FAILURE;
	}
	if (Z_LVAL_P(zv) < min || Z_LVAL_P(zv) > max) {
		zend_value_error("list element " ZEND_LONG_FMT " does not fit in %s", Z_LVAL_P(zv), width);
		return FAILURE;
	}
	*out = Z_LVAL_P(zv);
	return SUCCESS;
}

static zend_result box3d_slot_double(zval *zv, double *out)
{
	if (Z_TYPE_P(zv) == IS_LONG) {
		*out = (double) Z_LVAL_P(zv);
		return SUCCESS;
	}
	if (Z_TYPE_P(zv) != IS_DOUBLE) {
		zend_type_error("list element must be a float, %s given", zend_zval_value_name(zv));
		return FAILURE;
	}
	*out = Z_DVAL_P(zv);
	return SUCCESS;
}

zend_result box3d_from_slot_f32(zval *zv, void *out, box3d_frame *frame)
{
	double value;
	(void) frame;
	if (box3d_slot_double(zv, &value) == FAILURE) {
		return FAILURE;
	}
	*(float *) out = (float) value;
	return SUCCESS;
}

zend_result box3d_from_slot_f64(zval *zv, void *out, box3d_frame *frame)
{
	(void) frame;
	return box3d_slot_double(zv, (double *) out);
}

zend_result box3d_from_slot_i32(zval *zv, void *out, box3d_frame *frame)
{
	zend_long value;
	(void) frame;
	if (box3d_slot_long(zv, INT32_MIN, INT32_MAX, "int32", &value) == FAILURE) {
		return FAILURE;
	}
	*(int32_t *) out = (int32_t) value;
	return SUCCESS;
}

zend_result box3d_from_slot_u8(zval *zv, void *out, box3d_frame *frame)
{
	zend_long value;
	(void) frame;
	if (box3d_slot_long(zv, 0, UINT8_MAX, "uint8", &value) == FAILURE) {
		return FAILURE;
	}
	*(uint8_t *) out = (uint8_t) value;
	return SUCCESS;
}

zend_result box3d_from_slot_u16(zval *zv, void *out, box3d_frame *frame)
{
	zend_long value;
	(void) frame;
	if (box3d_slot_long(zv, 0, UINT16_MAX, "uint16", &value) == FAILURE) {
		return FAILURE;
	}
	*(uint16_t *) out = (uint16_t) value;
	return SUCCESS;
}

zend_result box3d_from_slot_u32(zval *zv, void *out, box3d_frame *frame)
{
	zend_long value;
	(void) frame;
#if SIZEOF_ZEND_LONG > 4
	if (box3d_slot_long(zv, 0, (zend_long) UINT32_MAX, "uint32", &value) == FAILURE) {
		return FAILURE;
	}
#else
	/* Where a PHP int is 32 bits it holds every uint32 by its bits. */
	if (box3d_slot_long(zv, ZEND_LONG_MIN, ZEND_LONG_MAX, "uint32", &value) == FAILURE) {
		return FAILURE;
	}
#endif
	*(uint32_t *) out = (uint32_t) value;
	return SUCCESS;
}

zend_result box3d_from_slot_u64(zval *zv, void *out, box3d_frame *frame)
{
	zend_long value;
	(void) frame;
	if (box3d_slot_long(zv, ZEND_LONG_MIN, ZEND_LONG_MAX, "uint64", &value) == FAILURE) {
		return FAILURE;
	}
	*(uint64_t *) out = (uint64_t) value;
	return SUCCESS;
}

zend_result box3d_to_slot_f32(const void *in, zval *out)
{
	ZVAL_DOUBLE(out, (double) *(const float *) in);
	return SUCCESS;
}

zend_result box3d_to_slot_f64(const void *in, zval *out)
{
	ZVAL_DOUBLE(out, *(const double *) in);
	return SUCCESS;
}

zend_result box3d_to_slot_i32(const void *in, zval *out)
{
	ZVAL_LONG(out, (zend_long) *(const int32_t *) in);
	return SUCCESS;
}

zend_result box3d_to_slot_u8(const void *in, zval *out)
{
	ZVAL_LONG(out, (zend_long) *(const uint8_t *) in);
	return SUCCESS;
}

zend_result box3d_to_slot_u16(const void *in, zval *out)
{
	ZVAL_LONG(out, (zend_long) *(const uint16_t *) in);
	return SUCCESS;
}

zend_result box3d_to_slot_u32(const void *in, zval *out)
{
	ZVAL_LONG(out, (zend_long) *(const uint32_t *) in);
	return SUCCESS;
}

zend_result box3d_to_slot_u64(const void *in, zval *out)
{
	ZVAL_LONG(out, (zend_long) *(const uint64_t *) in);
	return SUCCESS;
}

void box3d_ctor_set(zend_object *o, const char *name, size_t name_len, zval *value)
{
	if (value == NULL) {
		return;
	}
	zend_update_property(o->ce, o, name, name_len, value);
}

void box3d_ctor_set_struct(zend_object *o, const char *name, size_t name_len, zval *value, zend_class_entry *ce)
{
	zval made;

	if (value != NULL) {
		zend_update_property(o->ce, o, name, name_len, value);
		return;
	}
	object_init_ex(&made, ce);
	if (ce->constructor != NULL) {
		zend_call_known_instance_method_with_0_params(ce->constructor, Z_OBJ(made), NULL);
	}
	zend_update_property(o->ce, o, name, name_len, &made);
	zval_ptr_dtor(&made);
}

void box3d_copy_props(zend_object *dst, zend_object *src)
{
	zend_property_info *info;
	ZEND_HASH_MAP_FOREACH_PTR(&src->ce->properties_info, info) {
		if (info->flags & ZEND_ACC_STATIC) {
			continue;
		}
		zval *value = OBJ_PROP(src, info->offset);
		if (Z_TYPE_P(value) == IS_UNDEF) {
			continue;
		}
		zend_update_property(dst->ce, dst, ZSTR_VAL(info->name), ZSTR_LEN(info->name), value);
	} ZEND_HASH_FOREACH_END();
}

zend_result box3d_arg_i32(zend_long value, uint32_t argn, int32_t *out)
{
	if (value < INT32_MIN || value > INT32_MAX) {
		zend_argument_value_error(argn, "must be between %d and %d", INT32_MIN, INT32_MAX);
		return FAILURE;
	}
	*out = (int32_t) value;
	return SUCCESS;
}

zend_result box3d_arg_u32(zend_long value, uint32_t argn, uint32_t *out)
{
#if SIZEOF_ZEND_LONG > 4
	if (value < 0 || value > (zend_long) UINT32_MAX) {
		zend_argument_value_error(argn, "must be between 0 and %u", UINT32_MAX);
		return FAILURE;
	}
#else
	/* Where a PHP int is 32 bits it holds every uint32 by its bits. */
	(void) argn;
#endif
	*out = (uint32_t) value;
	return SUCCESS;
}

/* A whole uint64_t: a PHP int by its bits, or the decimal string a 32-bit PHP gets from box3d_write_u64. */
zend_result box3d_arg_u64(zval *zv, uint32_t argn, uint64_t *out)
{
	uint64_t value = 0;
	size_t i;

	ZVAL_DEREF(zv);
	if (Z_TYPE_P(zv) == IS_LONG) {
		*out = (uint64_t) Z_LVAL_P(zv);
		return SUCCESS;
	}
	if (Z_TYPE_P(zv) != IS_STRING) {
		zend_argument_type_error(argn, "must be of type int|string, %s given", zend_zval_value_name(zv));
		return FAILURE;
	}
	if (Z_STRLEN_P(zv) == 0) {
		zend_argument_value_error(argn, "must be an unsigned 64-bit decimal integer");
		return FAILURE;
	}
	for (i = 0; i < Z_STRLEN_P(zv); i++) {
		unsigned digit = (unsigned) (Z_STRVAL_P(zv)[i] - '0');
		if (digit > 9 || value > (UINT64_MAX - digit) / 10) {
			zend_argument_value_error(argn, "must be an unsigned 64-bit decimal integer");
			return FAILURE;
		}
		value = value * 10 + digit;
	}
	*out = value;
	return SUCCESS;
}

/* A whole uint64_t out: a PHP int where it has 64 bits, its decimal string where it has 32. */
void box3d_write_u64(zval *out, uint64_t value)
{
#if SIZEOF_ZEND_LONG > 4
	ZVAL_LONG(out, (zend_long) value);
#else
	ZVAL_STR(out, strpprintf(0, "%llu", (unsigned long long) value));
#endif
}

zend_result box3d_arg_size(zend_long value, uint32_t argn, size_t *out)
{
	if (value < 0) {
		zend_argument_value_error(argn, "must be greater than or equal to 0");
		return FAILURE;
	}
	*out = (size_t) value;
	return SUCCESS;
}

zend_result box3d_arg_list(zval *list, uint32_t argn, zend_long count, void **dest, size_t stride, box3d_from_fn from, box3d_frame *frame)
{
	/* The list is the C array: Box3D reads count elements of it, so a count past the list reads past the array. */
	uint32_t held = zend_hash_num_elements(Z_ARRVAL_P(list));
	if (count < INT32_MIN || count > INT32_MAX) {
		zend_argument_value_error(argn, "has a count that must be between %d and %d", INT32_MIN, INT32_MAX);
		return FAILURE;
	}
	if (!BOX3D_PROBE_OFF("box3d-arg-list-count") && count > 0 && (zend_ulong) count > held) {
		zend_argument_value_error(argn, "holds %u elements, its count is " ZEND_LONG_FMT, held, count); /* binding:box3d-arg-list-count */
		return FAILURE;
	}
	if (held == 0) {
		*dest = NULL;
		return SUCCESS;
	}
	*dest = box3d_frame_alloc(frame, (size_t) held * stride);
	return box3d_read_elements(Z_ARRVAL_P(list), (int) held, *dest, stride, from, frame);
}

zend_result box3d_arg_capacity(zend_long capacity, uint32_t argn, void **dest, size_t stride, box3d_frame *frame)
{
	/* The C int the capacity is passed as. A capacity of zero or less gets no buffer, and Box3D writes none. */
	if (capacity < INT32_MIN || capacity > INT32_MAX) {
		zend_argument_value_error(argn, "must be between %d and %d", INT32_MIN, INT32_MAX);
		return FAILURE;
	}
	*dest = capacity <= 0 ? NULL : box3d_frame_alloc(frame, (size_t) capacity * stride);
	return SUCCESS;
}

zend_result box3d_list_store(zval *list, int count, const void *src, size_t stride, zend_result (*store)(const void *in, zval *zv))
{
	zval *element;
	int i = 0;
	ZEND_HASH_FOREACH_VAL(Z_ARRVAL_P(list), element) {
		if (i == count) {
			break;
		}
		ZVAL_DEREF(element);
		if (store((const char *) src + (size_t) i * stride, element) == FAILURE) {
			return FAILURE;
		}
		i++;
	} ZEND_HASH_FOREACH_END();
	return SUCCESS;
}

zend_result box3d_ref_list(zval *ref, int count, zend_long capacity, const void *src, size_t stride, box3d_to_fn to)
{
	zval list;
	if ((zend_long) count > capacity) {
		count = (int) capacity;
	}
	if (count < 0) {
		count = 0;
	}
	if (box3d_make_list(&list, count, src, stride, to) == FAILURE) {
		return FAILURE;
	}
	ZEND_TRY_ASSIGN_REF_TMP(ref, &list);
	return EG(exception) ? FAILURE : SUCCESS;
}

double box3d_ref_double(zval *ref)
{
	ZVAL_DEREF(ref);
	return zval_get_double(ref);
}

zend_result box3d_local_manifold_open(zval *zv, b3LocalManifold *manifold, zend_long capacity, uint32_t argn, box3d_frame *frame)
{
	zend_object *o;
	void *points;

	if (box3d_expect(zv, box3d_ce_b3LocalManifold) == FAILURE) {
		return FAILURE;
	}
	if (box3d_arg_capacity(capacity, argn, &points, sizeof(b3LocalManifoldPoint), frame) == FAILURE) {
		return FAILURE;
	}
	o = Z_OBJ_P(zv);
	memset(manifold, 0, sizeof(*manifold));
	if (box3d_prop_struct(o, ZEND_STRL("normal"), box3d_from_slot_b3Vec3, &manifold->normal, frame) == FAILURE
		|| box3d_prop_struct(o, ZEND_STRL("triangleNormal"), box3d_from_slot_b3Vec3, &manifold->triangleNormal, frame) == FAILURE) {
		return FAILURE;
	}
	manifold->points = points;
	manifold->pointCount = 0;
	return SUCCESS;
}
