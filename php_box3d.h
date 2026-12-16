#ifndef PHP_BOX3D_H
#define PHP_BOX3D_H

extern zend_module_entry box3d_module_entry;
#define phpext_box3d_ptr &box3d_module_entry

#define PHP_BOX3D_VERSION "0.11.0"

/* Box3D upstream main. Nightly follows main; release branches replace lib/box3d/ from a published tag. */
#define PHP_BOX3D_UPSTREAM_COMMIT "804557eb957ae77454c33f09b34a23bd4ffb0708"

#if defined(ZTS) && defined(COMPILE_DL_BOX3D)
ZEND_TSRMLS_CACHE_EXTERN()
#endif

#endif
