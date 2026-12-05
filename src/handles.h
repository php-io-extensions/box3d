#ifndef BOX3D_HANDLES_H
#define BOX3D_HANDLES_H

#include "runtime.h"

/*
 * A PHP object standing for Box3D data the extension cannot copy into properties: hull, mesh,
 * height field and compound blobs, a dynamic tree, a recording, a replay player.
 *
 * An owned handle holds memory a Box3D create call returned. Its b3Destroy* call frees it; an owned
 * handle that is never destroyed frees it when the object is freed. A borrowed handle holds an
 * address inside memory something else owns: a hull a shape holds in its world's hull database
 * (shape), a hull or mesh inside a compound (parent, which the borrowed object keeps alive), or
 * the tree a compound holds by value (owner, which drops it when freed). A borrowed handle answers
 * only while that owner still holds the address.
 */
enum {
	BOX3D_HANDLE_HULL = 1,
	BOX3D_HANDLE_MESH,
	BOX3D_HANDLE_HEIGHT_FIELD,
	BOX3D_HANDLE_COMPOUND,
	BOX3D_HANDLE_TREE,
	BOX3D_HANDLE_RECORDING,
	BOX3D_HANDLE_PLAYER
};

typedef struct box3d_handle {
	void *ptr;
	int kind;
	bool owned;
	/* Box3D's b3Alloc did not make ptr: a dynamic tree's struct, which the extension holds. */
	bool ext_struct;
	zval parent;
	bool from_shape;
	/* A shape borrow: the shapes it was handed back through, keyed by b3StoreShapeId. */
	HashTable *shapes;
	/*
	 * A struct held by value inside another handle's data: that handle. Not counted: the owner
	 * holds this object in a readonly property and clears owner and ptr when it is freed.
	 */
	struct box3d_handle *owner;
	/* A recording: the world writing into it. A player: the bytes and debug-shape closures it keeps. */
	b3WorldId recording_world;
	box3d_debug_shapes *debug;
	zend_object std;
} box3d_handle;

static inline box3d_handle *box3d_handle_from(zend_object *o)
{
	return (box3d_handle *) ((char *) o - XtOffsetOf(box3d_handle, std));
}

zend_object *box3d_handle_create(zend_class_entry *ce);
void box3d_handle_free(zend_object *o);
void box3d_handles_register(void);

/* The class of a handle kind, for a fresh object. */
zend_class_entry *box3d_handle_class(int kind);

/* The live address behind a handle argument. Error for a destroyed handle or one whose owner let go. */
zend_result box3d_handle_of(zval *zv, int kind, void **out);

/* A Box3D create call's result, owned by a new object. NULL returns null. */
void box3d_handle_return_owned(int kind, void *ptr, zval *return_value);

/* A create call's result freed again because the call that made it failed. */
void box3d_handle_discard(int kind, void *ptr);

/* The object of an owned handle or a still live shape borrow already holding ptr, or NULL. */
zend_object *box3d_handle_find(int kind, const void *ptr);

/* A new borrowed handle for ptr that lives inside parent's data. */
void box3d_handle_borrow_parent(int kind, void *ptr, zend_object *parent, zval *out);

/* A borrowed handle for a compound that lives inside a PHP string of serialized bytes. */
void box3d_handle_borrow_bytes(int kind, void *ptr, zend_string *bytes, zval *out);

/*
 * The handle for ptr that shape holds. Shapes in a world share one copy of identical data, so every
 * shape holding ptr hands back the same object, which answers while any of them still holds ptr.
 */
void box3d_handle_borrow_shape(int kind, void *ptr, b3ShapeId shape, zval *out);

/* A new borrowed handle for a struct owner's data holds by value at ptr. */
void box3d_handle_embed(int kind, void *ptr, zend_object *owner, zval *out);

/* The live tree behind a tree argument Box3D writes. Error for a tree held inside other data. */
zend_result box3d_tree_writable_of(zval *zv, b3DynamicTree **out);

/* A handle class's readonly property, written into its slot: v moves into it. */
void box3d_fill_prop(zend_object *o, const char *name, size_t name_len, zval *v);

/* A handle object for ptr: the one that already holds it, or one borrowed from parent. NULL is null. */
void box3d_handle_zval(int kind, const void *ptr, zend_object *parent, zval *out);

/* Handle fields of a def: null or a live handle of kind. */
zend_result box3d_prop_handle(zend_object *o, const char *name, size_t name_len, int kind, const void **out);

/*
 * Handle fields Box3D hands back. The object already holding ptr, or a handle borrowed from the
 * owner box3d_borrow_from names. Null for NULL. Error for an address no object owns.
 */
zend_result box3d_put_handle(zend_object *o, const char *name, size_t name_len, int kind, const void *ptr);
extern _Thread_local zend_object *box3d_borrow_from;

/* A shape of ctx that points at handle's data: the handle stays alive while the shape does. */
void box3d_shape_uses(box3d_world_ctx *ctx, b3ShapeId shape, zval *handle);

/* Error and true when a live shape of any world still points at the handle's data. */
bool box3d_handle_in_use(box3d_handle *h);

/* Releases every shape user of ctx. */
void box3d_shape_users_release(box3d_world_ctx *ctx);

/* Copies a value Box3D returns by struct into memory the new handle owns. */
zend_result box3d_b3BoxHull_to_zval(const b3BoxHull *s, zval *zv);
zend_result box3d_b3DynamicTree_to_zval(const b3DynamicTree *s, zval *zv);

/* A shape's b3Mesh: its data is the mesh handle that owns it, or one borrowed from the shape. */
zend_result box3d_b3Mesh_to_zval_for_shape(const b3Mesh *mesh, b3ShapeId shape, zval *zv);

/*
 * The readonly fields of each data handle class from ptr. A tree changes after it is made, so a live
 * tree's fields are read again each time PHP reads its properties.
 */
void box3d_handle_fill(zend_object *o, int kind, const void *ptr);

#endif
