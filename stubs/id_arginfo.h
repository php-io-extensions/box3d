/* This is a generated file, edit the .stub.php file instead.
 * Stub hash: c72e3cf9ec83af78825ee10143294a8077b32a30 */

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3_nullWorldId, 0, 0, b3WorldId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3_nullBodyId, 0, 0, b3BodyId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3_nullShapeId, 0, 0, b3ShapeId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3_nullJointId, 0, 0, b3JointId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3_nullContactId, 0, 0, b3ContactId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3StoreWorldId, 0, 1, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, id, b3WorldId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3LoadWorldId, 0, 1, b3WorldId, 0)
	ZEND_ARG_TYPE_INFO(0, x, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_MASK_EX(arginfo_b3StoreBodyId, 0, 1, MAY_BE_LONG|MAY_BE_STRING)
	ZEND_ARG_OBJ_INFO(0, id, b3BodyId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3LoadBodyId, 0, 1, b3BodyId, 0)
	ZEND_ARG_TYPE_MASK(0, x, MAY_BE_LONG|MAY_BE_STRING, NULL)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_MASK_EX(arginfo_b3StoreShapeId, 0, 1, MAY_BE_LONG|MAY_BE_STRING)
	ZEND_ARG_OBJ_INFO(0, id, b3ShapeId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3LoadShapeId, 0, 1, b3ShapeId, 0)
	ZEND_ARG_TYPE_MASK(0, x, MAY_BE_LONG|MAY_BE_STRING, NULL)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_MASK_EX(arginfo_b3StoreJointId, 0, 1, MAY_BE_LONG|MAY_BE_STRING)
	ZEND_ARG_OBJ_INFO(0, id, b3JointId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3LoadJointId, 0, 1, b3JointId, 0)
	ZEND_ARG_TYPE_MASK(0, x, MAY_BE_LONG|MAY_BE_STRING, NULL)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_B3_IS_NULL, 0, 1, _IS_BOOL, 0)
	ZEND_ARG_OBJ_TYPE_MASK(0, id, b3WorldId|b3BodyId|b3ShapeId|b3JointId|b3ContactId, 0, NULL)
ZEND_END_ARG_INFO()

#define arginfo_B3_IS_NON_NULL arginfo_B3_IS_NULL

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_B3_ID_EQUALS, 0, 2, _IS_BOOL, 0)
	ZEND_ARG_OBJ_TYPE_MASK(0, id1, b3BodyId|b3ShapeId|b3JointId|b3ContactId, 0, NULL)
	ZEND_ARG_OBJ_TYPE_MASK(0, id2, b3BodyId|b3ShapeId|b3JointId|b3ContactId, 0, NULL)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3StoreContactId, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, id, b3ContactId, 0)
	ZEND_ARG_TYPE_INFO(1, values, IS_ARRAY, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3LoadContactId, 0, 1, b3ContactId, 0)
	ZEND_ARG_TYPE_INFO(0, values, IS_ARRAY, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3WorldId___construct, 0, 0, 0)
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, index1, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, generation, IS_LONG, 0, "0")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3BodyId___construct, 0, 0, 0)
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, index1, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, world0, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, generation, IS_LONG, 0, "0")
ZEND_END_ARG_INFO()

#define arginfo_class_b3ShapeId___construct arginfo_class_b3BodyId___construct

#define arginfo_class_b3JointId___construct arginfo_class_b3BodyId___construct

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3ContactId___construct, 0, 0, 0)
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, index1, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, world0, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, padding, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, generation, IS_LONG, 0, "0")
ZEND_END_ARG_INFO()

ZEND_FUNCTION(b3_nullWorldId);
ZEND_FUNCTION(b3_nullBodyId);
ZEND_FUNCTION(b3_nullShapeId);
ZEND_FUNCTION(b3_nullJointId);
ZEND_FUNCTION(b3_nullContactId);
ZEND_FUNCTION(b3StoreWorldId);
ZEND_FUNCTION(b3LoadWorldId);
ZEND_FUNCTION(b3StoreBodyId);
ZEND_FUNCTION(b3LoadBodyId);
ZEND_FUNCTION(b3StoreShapeId);
ZEND_FUNCTION(b3LoadShapeId);
ZEND_FUNCTION(b3StoreJointId);
ZEND_FUNCTION(b3LoadJointId);
ZEND_FUNCTION(B3_IS_NULL);
ZEND_FUNCTION(B3_IS_NON_NULL);
ZEND_FUNCTION(B3_ID_EQUALS);
ZEND_FUNCTION(b3StoreContactId);
ZEND_FUNCTION(b3LoadContactId);
ZEND_METHOD(b3WorldId, __construct);
ZEND_METHOD(b3BodyId, __construct);
ZEND_METHOD(b3ShapeId, __construct);
ZEND_METHOD(b3JointId, __construct);
ZEND_METHOD(b3ContactId, __construct);

static const zend_function_entry ext_functions[] = {
	ZEND_FE(b3_nullWorldId, arginfo_b3_nullWorldId)
	ZEND_FE(b3_nullBodyId, arginfo_b3_nullBodyId)
	ZEND_FE(b3_nullShapeId, arginfo_b3_nullShapeId)
	ZEND_FE(b3_nullJointId, arginfo_b3_nullJointId)
	ZEND_FE(b3_nullContactId, arginfo_b3_nullContactId)
	ZEND_FE(b3StoreWorldId, arginfo_b3StoreWorldId)
	ZEND_FE(b3LoadWorldId, arginfo_b3LoadWorldId)
	ZEND_FE(b3StoreBodyId, arginfo_b3StoreBodyId)
	ZEND_FE(b3LoadBodyId, arginfo_b3LoadBodyId)
	ZEND_FE(b3StoreShapeId, arginfo_b3StoreShapeId)
	ZEND_FE(b3LoadShapeId, arginfo_b3LoadShapeId)
	ZEND_FE(b3StoreJointId, arginfo_b3StoreJointId)
	ZEND_FE(b3LoadJointId, arginfo_b3LoadJointId)
	ZEND_FE(B3_IS_NULL, arginfo_B3_IS_NULL)
	ZEND_FE(B3_IS_NON_NULL, arginfo_B3_IS_NON_NULL)
	ZEND_FE(B3_ID_EQUALS, arginfo_B3_ID_EQUALS)
	ZEND_FE(b3StoreContactId, arginfo_b3StoreContactId)
	ZEND_FE(b3LoadContactId, arginfo_b3LoadContactId)
	ZEND_FE_END
};

static const zend_function_entry class_b3WorldId_methods[] = {
	ZEND_ME(b3WorldId, __construct, arginfo_class_b3WorldId___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3BodyId_methods[] = {
	ZEND_ME(b3BodyId, __construct, arginfo_class_b3BodyId___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3ShapeId_methods[] = {
	ZEND_ME(b3ShapeId, __construct, arginfo_class_b3ShapeId___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3JointId_methods[] = {
	ZEND_ME(b3JointId, __construct, arginfo_class_b3JointId___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b3ContactId_methods[] = {
	ZEND_ME(b3ContactId, __construct, arginfo_class_b3ContactId___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static zend_class_entry *register_class_b3WorldId(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3WorldId", class_b3WorldId_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_index1_default_value;
	ZVAL_LONG(&property_index1_default_value, 0);
	zend_string *property_index1_name = zend_string_init("index1", sizeof("index1") - 1, 1);
	zend_declare_typed_property(class_entry, property_index1_name, &property_index1_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_index1_name);

	zval property_generation_default_value;
	ZVAL_LONG(&property_generation_default_value, 0);
	zend_string *property_generation_name = zend_string_init("generation", sizeof("generation") - 1, 1);
	zend_declare_typed_property(class_entry, property_generation_name, &property_generation_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_generation_name);

	return class_entry;
}

static zend_class_entry *register_class_b3BodyId(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3BodyId", class_b3BodyId_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_index1_default_value;
	ZVAL_LONG(&property_index1_default_value, 0);
	zend_string *property_index1_name = zend_string_init("index1", sizeof("index1") - 1, 1);
	zend_declare_typed_property(class_entry, property_index1_name, &property_index1_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_index1_name);

	zval property_world0_default_value;
	ZVAL_LONG(&property_world0_default_value, 0);
	zend_string *property_world0_name = zend_string_init("world0", sizeof("world0") - 1, 1);
	zend_declare_typed_property(class_entry, property_world0_name, &property_world0_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_world0_name);

	zval property_generation_default_value;
	ZVAL_LONG(&property_generation_default_value, 0);
	zend_string *property_generation_name = zend_string_init("generation", sizeof("generation") - 1, 1);
	zend_declare_typed_property(class_entry, property_generation_name, &property_generation_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_generation_name);

	return class_entry;
}

static zend_class_entry *register_class_b3ShapeId(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3ShapeId", class_b3ShapeId_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_index1_default_value;
	ZVAL_LONG(&property_index1_default_value, 0);
	zend_string *property_index1_name = zend_string_init("index1", sizeof("index1") - 1, 1);
	zend_declare_typed_property(class_entry, property_index1_name, &property_index1_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_index1_name);

	zval property_world0_default_value;
	ZVAL_LONG(&property_world0_default_value, 0);
	zend_string *property_world0_name = zend_string_init("world0", sizeof("world0") - 1, 1);
	zend_declare_typed_property(class_entry, property_world0_name, &property_world0_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_world0_name);

	zval property_generation_default_value;
	ZVAL_LONG(&property_generation_default_value, 0);
	zend_string *property_generation_name = zend_string_init("generation", sizeof("generation") - 1, 1);
	zend_declare_typed_property(class_entry, property_generation_name, &property_generation_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_generation_name);

	return class_entry;
}

static zend_class_entry *register_class_b3JointId(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3JointId", class_b3JointId_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_index1_default_value;
	ZVAL_LONG(&property_index1_default_value, 0);
	zend_string *property_index1_name = zend_string_init("index1", sizeof("index1") - 1, 1);
	zend_declare_typed_property(class_entry, property_index1_name, &property_index1_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_index1_name);

	zval property_world0_default_value;
	ZVAL_LONG(&property_world0_default_value, 0);
	zend_string *property_world0_name = zend_string_init("world0", sizeof("world0") - 1, 1);
	zend_declare_typed_property(class_entry, property_world0_name, &property_world0_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_world0_name);

	zval property_generation_default_value;
	ZVAL_LONG(&property_generation_default_value, 0);
	zend_string *property_generation_name = zend_string_init("generation", sizeof("generation") - 1, 1);
	zend_declare_typed_property(class_entry, property_generation_name, &property_generation_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_generation_name);

	return class_entry;
}

static zend_class_entry *register_class_b3ContactId(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3ContactId", class_b3ContactId_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_index1_default_value;
	ZVAL_LONG(&property_index1_default_value, 0);
	zend_string *property_index1_name = zend_string_init("index1", sizeof("index1") - 1, 1);
	zend_declare_typed_property(class_entry, property_index1_name, &property_index1_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_index1_name);

	zval property_world0_default_value;
	ZVAL_LONG(&property_world0_default_value, 0);
	zend_string *property_world0_name = zend_string_init("world0", sizeof("world0") - 1, 1);
	zend_declare_typed_property(class_entry, property_world0_name, &property_world0_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_world0_name);

	zval property_padding_default_value;
	ZVAL_LONG(&property_padding_default_value, 0);
	zend_string *property_padding_name = zend_string_init("padding", sizeof("padding") - 1, 1);
	zend_declare_typed_property(class_entry, property_padding_name, &property_padding_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_padding_name);

	zval property_generation_default_value;
	ZVAL_LONG(&property_generation_default_value, 0);
	zend_string *property_generation_name = zend_string_init("generation", sizeof("generation") - 1, 1);
	zend_declare_typed_property(class_entry, property_generation_name, &property_generation_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_generation_name);

	return class_entry;
}
