#ifndef BOX3D_BIND_H
#define BOX3D_BIND_H

#include "runtime.h"
#include "gen_convert.h"
#include "handles.h"

#include "zend_exceptions.h"

/*
 * Id arguments. The id is read from its object, then checked live in Box3D, which otherwise only
 * asserts it before indexing its arrays with it. any skips the check for the matching *_IsValid
 * call, which answers for any id.
 */
zend_result box3d_world_id_of(zval *zv, b3WorldId *out, bool any);
zend_result box3d_body_id_of(zval *zv, b3BodyId *out, bool any);
zend_result box3d_shape_id_of(zval *zv, b3ShapeId *out, bool any);
zend_result box3d_joint_id_of(zval *zv, b3JointId *out, bool any);
zend_result box3d_contact_id_of(zval *zv, b3ContactId *out, bool any);

/*
 * Arguments Box3D only asserts before reading an array at them. Its assertions do not stop the call,
 * so these refuse the value first. argn is the 1-based argument number.
 */
zend_result box3d_check_index(int64_t index, int64_t count, uint32_t argn);
zend_result box3d_check_min(int64_t value, int64_t min, uint32_t argn);
zend_result box3d_check_proxy(const b3DynamicTree *tree, int32_t proxy_id, uint32_t argn);

/* Calls a PHP callable with argc arguments. false and the exception pending when it threw. */
bool box3d_call(zval *callable, zval *retval, uint32_t argc, zval *argv);

/* A callable argument as a zval the extension keeps: a Closure for any callable. */
zend_result box3d_callable_keep(zval *callable, zval *out);

#endif
