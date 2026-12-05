/*
 * box3d: 1:1 bindings of Box3D (nightly, upstream main). The library is compiled
 * into this extension. Function, struct, and constant names stay the C names.
 */

#ifdef HAVE_CONFIG_H
#include "config.h"
#endif

#include "php.h"
#include "php_box3d.h"

#include "ext/standard/info.h"

#include "bind.h"
#include "gen_register.h"

#include <stdio.h>

ZEND_DECLARE_MODULE_GLOBALS(box3d)

static PHP_GINIT_FUNCTION(box3d)
{
#if defined(COMPILE_DL_BOX3D) && defined(ZTS)
	ZEND_TSRMLS_CACHE_UPDATE();
#endif
	box3d_globals->worlds = NULL;
	zend_hash_init(&box3d_globals->handles, 16, NULL, NULL, 1);
	zend_hash_init(&box3d_globals->players, 4, NULL, NULL, 1);
	ZVAL_UNDEF(&box3d_globals->log_fcn);
}

static PHP_GSHUTDOWN_FUNCTION(box3d)
{
	zend_hash_destroy(&box3d_globals->handles);
	zend_hash_destroy(&box3d_globals->players);
}

PHP_MINIT_FUNCTION(box3d)
{
#if defined(COMPILE_DL_BOX3D) && defined(ZTS)
	ZEND_TSRMLS_CACHE_UPDATE();
#endif

	box3d_handles_register();
	box3d_register_all(module_number);
	b3SetAssertFcn(box3d_assert_handler);
	b3SetLogFcn(box3d_log_trampoline);
	box3d_atfork_install();
#ifdef BOX3D_PROBES
	REGISTER_BOOL_CONSTANT("BOX3D_PROBES", true, CONST_PERSISTENT);
#endif

	return SUCCESS;
}

PHP_RINIT_FUNCTION(box3d)
{
#if defined(COMPILE_DL_BOX3D) && defined(ZTS)
	ZEND_TSRMLS_CACHE_UPDATE();
#endif

	box3d_php_thread = true;
	return SUCCESS;
}

/* Every world the request left is destroyed: Box3D's world table has B3_MAX_WORLDS slots per process. */
PHP_RSHUTDOWN_FUNCTION(box3d)
{
	box3d_worlds_shutdown();
	zval_ptr_dtor(&BOX3D_G(log_fcn));
	ZVAL_UNDEF(&BOX3D_G(log_fcn));
	box3d_assert_tls.pending = false;
	return SUCCESS;
}

PHP_MINFO_FUNCTION(box3d)
{
	b3Version version = b3GetVersion();
	char decoded[32];

	snprintf(decoded, sizeof(decoded), "%d.%d.%d", version.major, version.minor, version.revision);

	php_info_print_table_start();
	php_info_print_table_row(2, "box3d support", "enabled");
	php_info_print_table_row(2, "Version", PHP_BOX3D_VERSION);
	php_info_print_table_row(2, "Box3D version", decoded);
	php_info_print_table_row(2, "Box3D commit", PHP_BOX3D_UPSTREAM_COMMIT);
	php_info_print_table_end();
}

zend_module_entry box3d_module_entry = {
	STANDARD_MODULE_HEADER,
	"box3d",
	NULL,
	PHP_MINIT(box3d),
	NULL,
	PHP_RINIT(box3d),
	PHP_RSHUTDOWN(box3d),
	PHP_MINFO(box3d),
	PHP_BOX3D_VERSION,
	PHP_MODULE_GLOBALS(box3d),
	PHP_GINIT(box3d),
	PHP_GSHUTDOWN(box3d),
	NULL,
	STANDARD_MODULE_PROPERTIES_EX
};

#ifdef COMPILE_DL_BOX3D
# ifdef ZTS
ZEND_TSRMLS_CACHE_DEFINE()
# endif
ZEND_GET_MODULE(box3d)
#endif
