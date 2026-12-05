/* What each registered class's objects are. */

#ifdef HAVE_CONFIG_H
#include "config.h"
#endif

#include "classes.h"
#include "handles.h"

void box3d_class_is_value(zend_class_entry *ce)
{
	ce->ce_flags |= ZEND_ACC_NO_DYNAMIC_PROPERTIES;
}

void box3d_class_is_handle(zend_class_entry *ce)
{
	ce->ce_flags |= ZEND_ACC_NO_DYNAMIC_PROPERTIES | ZEND_ACC_NOT_SERIALIZABLE;
	ce->create_object = box3d_handle_create;
}
