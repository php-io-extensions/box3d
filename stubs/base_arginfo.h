/* This is a generated file, edit the .stub.php file instead.
 * Stub hash: 35a5df7bb578d18d83d30b9c50a2dc1de8c92cbc */

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3GetByteCount, 0, 0, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3InternalAssert, 0, 3, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, condition, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(0, fileName, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(0, lineNumber, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3SetLogFcn, 0, 1, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, logFcn, IS_CALLABLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b3GetVersion, 0, 0, b3Version, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3IsDoublePrecision, 0, 0, _IS_BOOL, 0)
ZEND_END_ARG_INFO()

#define arginfo_b3GetTicks arginfo_b3GetByteCount

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3GetMilliseconds, 0, 1, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, ticks, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3GetMillisecondsAndReset, 0, 1, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(1, ticks, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3Yield, 0, 0, IS_VOID, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3Sleep, 0, 1, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, milliseconds, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3Hash, 0, 3, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, hash, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, data, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(0, count, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3WriteBinaryFile, 0, 3, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, data, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(0, size, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, fileName, IS_STRING, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b3ReadBinaryFile, 0, 3, IS_STRING, 1)
	ZEND_ARG_TYPE_INFO(0, prefix, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(0, fileName, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(1, memSize, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b3Version___construct, 0, 0, 0)
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, major, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, minor, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, revision, IS_LONG, 0, "0")
ZEND_END_ARG_INFO()

ZEND_FUNCTION(b3GetByteCount);
ZEND_FUNCTION(b3InternalAssert);
ZEND_FUNCTION(b3SetLogFcn);
ZEND_FUNCTION(b3GetVersion);
ZEND_FUNCTION(b3IsDoublePrecision);
ZEND_FUNCTION(b3GetTicks);
ZEND_FUNCTION(b3GetMilliseconds);
ZEND_FUNCTION(b3GetMillisecondsAndReset);
ZEND_FUNCTION(b3Yield);
ZEND_FUNCTION(b3Sleep);
ZEND_FUNCTION(b3Hash);
ZEND_FUNCTION(b3WriteBinaryFile);
ZEND_FUNCTION(b3ReadBinaryFile);
ZEND_METHOD(b3Version, __construct);

static const zend_function_entry ext_functions[] = {
	ZEND_FE(b3GetByteCount, arginfo_b3GetByteCount)
	ZEND_FE(b3InternalAssert, arginfo_b3InternalAssert)
	ZEND_FE(b3SetLogFcn, arginfo_b3SetLogFcn)
	ZEND_FE(b3GetVersion, arginfo_b3GetVersion)
	ZEND_FE(b3IsDoublePrecision, arginfo_b3IsDoublePrecision)
	ZEND_FE(b3GetTicks, arginfo_b3GetTicks)
	ZEND_FE(b3GetMilliseconds, arginfo_b3GetMilliseconds)
	ZEND_FE(b3GetMillisecondsAndReset, arginfo_b3GetMillisecondsAndReset)
	ZEND_FE(b3Yield, arginfo_b3Yield)
	ZEND_FE(b3Sleep, arginfo_b3Sleep)
	ZEND_FE(b3Hash, arginfo_b3Hash)
	ZEND_FE(b3WriteBinaryFile, arginfo_b3WriteBinaryFile)
	ZEND_FE(b3ReadBinaryFile, arginfo_b3ReadBinaryFile)
	ZEND_FE_END
};

static const zend_function_entry class_b3Version_methods[] = {
	ZEND_ME(b3Version, __construct, arginfo_class_b3Version___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static void register_base_symbols(int module_number)
{
	REGISTER_LONG_CONSTANT("B3_NULL_INDEX", B3_NULL_INDEX, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("B3_HASH_INIT", B3_HASH_INIT, CONST_PERSISTENT);
}

static zend_class_entry *register_class_b3Version(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3Version", class_b3Version_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_major_default_value;
	ZVAL_LONG(&property_major_default_value, 0);
	zend_string *property_major_name = zend_string_init("major", sizeof("major") - 1, 1);
	zend_declare_typed_property(class_entry, property_major_name, &property_major_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_major_name);

	zval property_minor_default_value;
	ZVAL_LONG(&property_minor_default_value, 0);
	zend_string *property_minor_name = zend_string_init("minor", sizeof("minor") - 1, 1);
	zend_declare_typed_property(class_entry, property_minor_name, &property_minor_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_minor_name);

	zval property_revision_default_value;
	ZVAL_LONG(&property_revision_default_value, 0);
	zend_string *property_revision_name = zend_string_init("revision", sizeof("revision") - 1, 1);
	zend_declare_typed_property(class_entry, property_revision_name, &property_revision_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_revision_name);

	return class_entry;
}

static zend_class_entry *register_class_b3AssertionError(zend_class_entry *class_entry_Error)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b3AssertionError", NULL);
	class_entry = zend_register_internal_class_with_flags(&ce, class_entry_Error, 0);

	return class_entry;
}
