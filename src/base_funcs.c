/* base.h and id.h functions whose arguments are buffers, callables or fixed arrays. */

#ifdef HAVE_CONFIG_H
#include "config.h"
#endif

#include "php.h"

#include "bind.h"

#include <stdio.h>
#include <string.h>

void b3Free(void *mem, size_t size);

typedef struct box3d_log_call {
	const char *message;
} box3d_log_call;

static void box3d_run_log(box3d_world_ctx *ctx, void *data)
{
	box3d_log_call *call = data;
	zval arg;
	zval retval;

	(void) ctx;
	if (Z_TYPE(BOX3D_G(log_fcn)) == IS_UNDEF || EG(exception)) {
		printf("Box3D: %s\n", call->message);
		return;
	}
	ZVAL_STRING(&arg, call->message);
	if (box3d_call(&BOX3D_G(log_fcn), &retval, 1, &arg)) {
		zval_ptr_dtor(&retval);
	}
	zval_ptr_dtor(&arg);
}

/* Installed at startup. Box3D's own default prints "Box3D: <message>". */
void box3d_log_trampoline(const char *message)
{
	box3d_log_call call = { message };

	if (box3d_pool_world != NULL) {
		box3d_invoke_callback(box3d_pool_world, box3d_run_log, &call);
		return;
	}
	if (!box3d_php_thread) {
		printf("Box3D: %s\n", message);
		return;
	}
	box3d_run_log(NULL, &call);
}

ZEND_FUNCTION(b3SetLogFcn)
{
	zval *log_fcn;
	zval kept;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_ZVAL(log_fcn)
	ZEND_PARSE_PARAMETERS_END();

	if (box3d_callable_keep(log_fcn, &kept) == FAILURE) {
		RETURN_THROWS();
	}
	zval_ptr_dtor(&BOX3D_G(log_fcn));
	ZVAL_COPY_VALUE(&BOX3D_G(log_fcn), &kept);
	b3SetLogFcn(box3d_log_trampoline);
	if (box3d_call_failed()) {
		RETURN_THROWS();
	}
}

ZEND_FUNCTION(b3InternalAssert)
{
	zend_string *condition;
	zend_string *file_name;
	zend_long line_number;
	int32_t line;
	int result;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_STR(condition)
		Z_PARAM_STR(file_name)
		Z_PARAM_LONG(line_number)
	ZEND_PARSE_PARAMETERS_END();

	if (box3d_arg_i32(line_number, 3, &line) == FAILURE) {
		RETURN_THROWS();
	}
	result = b3InternalAssert(ZSTR_VAL(condition), ZSTR_VAL(file_name), line);
	if (box3d_call_failed()) {
		RETURN_THROWS();
	}
	RETURN_LONG(result);
}

ZEND_FUNCTION(b3Hash)
{
	zend_long hash_in;
	zend_string *data;
	zend_long count;
	uint32_t hash;
	uint32_t result;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(hash_in)
		Z_PARAM_STR(data)
		Z_PARAM_LONG(count)
	ZEND_PARSE_PARAMETERS_END();

	if (box3d_arg_u32(hash_in, 1, &hash) == FAILURE) {
		RETURN_THROWS();
	}
	if (!BOX3D_PROBE_OFF("box3d-hash-length") && (count < 0 || (size_t) count > ZSTR_LEN(data))) {
		zend_argument_value_error(3, "must be between 0 and the length of argument #2 ($data)"); /* binding:box3d-hash-length */
		RETURN_THROWS();
	}
	result = b3Hash(hash, (const uint8_t *) ZSTR_VAL(data), (int) count);
	if (box3d_call_failed()) {
		RETURN_THROWS();
	}
	RETURN_LONG((zend_long) result);
}

ZEND_FUNCTION(b3WriteBinaryFile)
{
	zend_string *data;
	zend_long size;
	zend_string *file_name;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_STR(data)
		Z_PARAM_LONG(size)
		Z_PARAM_PATH_STR(file_name)
	ZEND_PARSE_PARAMETERS_END();

	if (!BOX3D_PROBE_OFF("box3d-write-file-length") && (size > (zend_long) ZSTR_LEN(data) || size > INT32_MAX)) {
		zend_argument_value_error(2, "must not be greater than the length of argument #1 ($data)"); /* binding:box3d-write-file-length */
		RETURN_THROWS();
	}
	b3WriteBinaryFile(ZSTR_VAL(data), (int) size, ZSTR_VAL(file_name));
	if (box3d_call_failed()) {
		RETURN_THROWS();
	}
}

ZEND_FUNCTION(b3ReadBinaryFile)
{
	zend_string *prefix;
	zend_string *file_name;
	zval *mem_size_zv;
	int mem_size = 0;
	void *data;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_PATH_STR(prefix)
		Z_PARAM_PATH_STR(file_name)
		Z_PARAM_ZVAL(mem_size_zv)
	ZEND_PARSE_PARAMETERS_END();

	data = b3ReadBinaryFile(ZSTR_VAL(prefix), ZSTR_VAL(file_name), &mem_size);
	ZEND_TRY_ASSIGN_REF_LONG(mem_size_zv, (zend_long) mem_size);
	if (data == NULL) {
		if (box3d_call_failed()) {
			RETURN_THROWS();
		}
		RETURN_NULL();
	}
	RETVAL_STRINGL(data, (size_t) mem_size);
	b3Free(data, (size_t) mem_size);
	if (box3d_call_failed()) {
		zval_ptr_dtor(return_value);
		RETURN_THROWS();
	}
}

/*
 * The fields B3_IS_NULL, B3_IS_NON_NULL and B3_ID_EQUALS read, from the id classes their arginfo names. The
 * macros compare the fields as they are and check no id is live, so neither does this. A b3WorldId has no
 * world0, so only B3_IS_NULL and B3_IS_NON_NULL take one ($with_world). Any other object is the TypeError
 * the declared union type raises.
 */
static zend_result box3d_id_fields(zval *zv, uint32_t argn, bool with_world, int64_t *index1, int64_t *world0, int64_t *generation)
{
	zend_class_entry *ce = Z_OBJCE_P(zv);
	box3d_frame frame;
	zend_result result = FAILURE;

	if ((ce == box3d_ce_b3WorldId && !with_world)
		|| (ce != box3d_ce_b3WorldId && ce != box3d_ce_b3BodyId && ce != box3d_ce_b3ShapeId
			&& ce != box3d_ce_b3JointId && ce != box3d_ce_b3ContactId)) {
		zend_argument_type_error(argn, "must be of type %s, %s given",
			with_world ? "b3WorldId|b3BodyId|b3ShapeId|b3JointId|b3ContactId" : "b3BodyId|b3ShapeId|b3JointId|b3ContactId",
			zend_zval_value_name(zv));
		return FAILURE;
	}

	box3d_frame_init(&frame);
	if (ce == box3d_ce_b3WorldId) {
		b3WorldId id;
		if ((result = box3d_b3WorldId_from_zval(zv, &id, &frame)) == SUCCESS) {
			*index1 = id.index1;
			*world0 = 0;
			*generation = id.generation;
		}
	} else if (ce == box3d_ce_b3BodyId) {
		b3BodyId id;
		if ((result = box3d_b3BodyId_from_zval(zv, &id, &frame)) == SUCCESS) {
			*index1 = id.index1;
			*world0 = id.world0;
			*generation = id.generation;
		}
	} else if (ce == box3d_ce_b3ShapeId) {
		b3ShapeId id;
		if ((result = box3d_b3ShapeId_from_zval(zv, &id, &frame)) == SUCCESS) {
			*index1 = id.index1;
			*world0 = id.world0;
			*generation = id.generation;
		}
	} else if (ce == box3d_ce_b3JointId) {
		b3JointId id;
		if ((result = box3d_b3JointId_from_zval(zv, &id, &frame)) == SUCCESS) {
			*index1 = id.index1;
			*world0 = id.world0;
			*generation = id.generation;
		}
	} else if (ce == box3d_ce_b3ContactId) {
		b3ContactId id;
		if ((result = box3d_b3ContactId_from_zval(zv, &id, &frame)) == SUCCESS) {
			*index1 = id.index1;
			*world0 = id.world0;
			*generation = id.generation;
		}
	}
	box3d_frame_free(&frame);
	return result;
}

ZEND_FUNCTION(B3_IS_NULL)
{
	zval *id;
	int64_t index1, world0, generation;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT(id)
	ZEND_PARSE_PARAMETERS_END();

	if (box3d_id_fields(id, 1, true, &index1, &world0, &generation) == FAILURE) {
		RETURN_THROWS();
	}
	RETURN_BOOL(index1 == 0);
}

ZEND_FUNCTION(B3_IS_NON_NULL)
{
	zval *id;
	int64_t index1, world0, generation;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT(id)
	ZEND_PARSE_PARAMETERS_END();

	if (box3d_id_fields(id, 1, true, &index1, &world0, &generation) == FAILURE) {
		RETURN_THROWS();
	}
	RETURN_BOOL(index1 != 0);
}

/* The macro compares index1, world0 and generation of the two ids it is given, of whichever types. Its arginfo
 * leaves out b3WorldId, which has no world0. */
ZEND_FUNCTION(B3_ID_EQUALS)
{
	zval *left;
	zval *right;
	int64_t index1[2], world0[2], generation[2];

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT(left)
		Z_PARAM_OBJECT(right)
	ZEND_PARSE_PARAMETERS_END();

	if (box3d_id_fields(left, 1, false, &index1[0], &world0[0], &generation[0]) == FAILURE
		|| box3d_id_fields(right, 2, false, &index1[1], &world0[1], &generation[1]) == FAILURE) {
		RETURN_THROWS();
	}
	RETURN_BOOL(index1[0] == index1[1] && world0[0] == world0[1] && generation[0] == generation[1]);
}

ZEND_FUNCTION(b3StoreContactId)
{
	zval *id_zv;
	zval *values_zv;
	b3ContactId id;
	uint32_t values[3];
	zval list;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(id_zv, box3d_ce_b3ContactId)
		Z_PARAM_ZVAL(values_zv)
	ZEND_PARSE_PARAMETERS_END();

	if (box3d_contact_id_of(id_zv, &id, true) == FAILURE) {
		RETURN_THROWS();
	}
	b3StoreContactId(id, values);
	array_init_size(&list, 3);
	for (int i = 0; i < 3; i++) {
		add_next_index_long(&list, (zend_long) values[i]);
	}
	ZEND_TRY_ASSIGN_REF_TMP(values_zv, &list);
}

ZEND_FUNCTION(b3LoadContactId)
{
	HashTable *values_ht;
	uint32_t values[3];
	b3ContactId id;
	box3d_frame frame;
	void *read;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_ARRAY_HT(values_ht)
	ZEND_PARSE_PARAMETERS_END();

	zval list;
	ZVAL_ARR(&list, values_ht);
	box3d_frame_init(&frame);
	if (box3d_arg_list(&list, 1, 3, &read, sizeof(uint32_t), box3d_from_slot_u32, &frame) == FAILURE) {
		box3d_frame_free(&frame);
		RETURN_THROWS();
	}
	memcpy(values, read, sizeof(values));
	box3d_frame_free(&frame);
	id = b3LoadContactId(values);
	if (box3d_b3ContactId_to_zval(&id, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}
