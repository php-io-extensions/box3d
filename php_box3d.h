#ifndef PHP_BOX3D_H
#define PHP_BOX3D_H

extern zend_module_entry box3d_module_entry;
#define phpext_box3d_ptr &box3d_module_entry

#define PHP_BOX3D_VERSION "0.11.0"

/* Box3D tag v0.1.0. A newer library lands only by replacing lib/box3d/ from a published tag. */
#define PHP_BOX3D_UPSTREAM_COMMIT "8441b4a06d6d09dcfb0b0f704df4d847d1437b92"

#if defined(ZTS) && defined(COMPILE_DL_BOX3D)
ZEND_TSRMLS_CACHE_EXTERN()
#endif

#endif
