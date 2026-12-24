#ifndef BOX3D_CLASSES_H
#define BOX3D_CLASSES_H

#include "php.h"

/* A struct class: declared properties only. */
void box3d_class_is_value(zend_class_entry *ce);

/* A handle class: objects are box3d_handle, made only by the extension, never cloned. */
void box3d_class_is_handle(zend_class_entry *ce);

/* b3TaskCallback: objects hold the C function of a b3Task, made only by the extension, never cloned. */
void box3d_class_is_task_callback(zend_class_entry *ce);

#endif
