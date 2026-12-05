PHP_ARG_ENABLE([box3d],
  [whether to enable box3d support],
  [AS_HELP_STRING([--enable-box3d], [Enable the Box3D nightly (upstream main) bindings])],
  [no])

PHP_ARG_ENABLE([box3d-probes],
  [whether to build the box3d probe switch],
  [AS_HELP_STRING([--enable-box3d-probes],
    [Build the BOX3D_PROBE_OFF switch that tests/Probes drives: env BOX3D_PROBE_OFF=<site id> turns that kept refusal off. Never for a release build])],
  [no],
  [no])

if test "$PHP_BOX3D" != "no"; then
  if test "$PHP_BOX3D_PROBES" != "no"; then
    AC_DEFINE([BOX3D_PROBES], [1], [Kept refusal sites can be turned off through env BOX3D_PROBE_OFF])
  fi

  dnl The module, then Box3D's upstream .c files only: its headers, src/CMakeLists.txt,
  dnl src/recording_ops.inl and src/box3d.natvis stay uncompiled.
  box3d_sources=" \
    src/box3d.c \
    src/base_funcs.c \
    src/callbacks.c \
    src/classes.c \
    src/convert.c \
    src/convert_special.c \
    src/data.c \
    src/gen_base.c \
    src/gen_box3d.c \
    src/gen_collision.c \
    src/gen_constants.c \
    src/gen_convert.c \
    src/gen_id.c \
    src/gen_math_functions.c \
    src/gen_types.c \
    src/handles.c \
    src/recording.c \
    src/runtime.c \
    src/tasks.c \
    src/world.c \
    lib/box3d/src/aabb.c \
    lib/box3d/src/arena_allocator.c \
    lib/box3d/src/bitset.c \
    lib/box3d/src/block_allocator.c \
    lib/box3d/src/body.c \
    lib/box3d/src/broad_phase.c \
    lib/box3d/src/capsule.c \
    lib/box3d/src/compound.c \
    lib/box3d/src/constraint_graph.c \
    lib/box3d/src/contact.c \
    lib/box3d/src/contact_solver.c \
    lib/box3d/src/convex_manifold.c \
    lib/box3d/src/core.c \
    lib/box3d/src/distance.c \
    lib/box3d/src/distance_joint.c \
    lib/box3d/src/dynamic_tree.c \
    lib/box3d/src/height_field.c \
    lib/box3d/src/hull.c \
    lib/box3d/src/id_pool.c \
    lib/box3d/src/island.c \
    lib/box3d/src/joint.c \
    lib/box3d/src/manifold.c \
    lib/box3d/src/math_functions.c \
    lib/box3d/src/mesh.c \
    lib/box3d/src/mesh_contact.c \
    lib/box3d/src/motion_lock_joint.c \
    lib/box3d/src/motor_joint.c \
    lib/box3d/src/mover.c \
    lib/box3d/src/mover_joint.c \
    lib/box3d/src/name_cache.c \
    lib/box3d/src/parallel_for.c \
    lib/box3d/src/parallel_joint.c \
    lib/box3d/src/physics_world.c \
    lib/box3d/src/pogo_joint.c \
    lib/box3d/src/prismatic_joint.c \
    lib/box3d/src/recording.c \
    lib/box3d/src/replay.c \
    lib/box3d/src/revolute_joint.c \
    lib/box3d/src/scheduler.c \
    lib/box3d/src/sensor.c \
    lib/box3d/src/shape.c \
    lib/box3d/src/simd.c \
    lib/box3d/src/solver.c \
    lib/box3d/src/solver_set.c \
    lib/box3d/src/sphere.c \
    lib/box3d/src/spherical_joint.c \
    lib/box3d/src/table.c \
    lib/box3d/src/timer.c \
    lib/box3d/src/tire_joint.c \
    lib/box3d/src/triangle_manifold.c \
    lib/box3d/src/types.c \
    lib/box3d/src/weld_joint.c \
    lib/box3d/src/wheel_joint.c \
    lib/box3d/src/wide4.c \
    lib/box3d/src/wide8.c \
    lib/box3d/src/world_snapshot.c"

  PHP_NEW_EXTENSION([box3d],
    [$box3d_sources],
    [$ext_shared],,
    [-std=gnu17 -ffp-contract=off -fvisibility=hidden -DB3_ENABLE_ASSERT -DZEND_ENABLE_STATIC_TSRMLS_CACHE=1 -I$ext_srcdir/lib/box3d/include -I$ext_srcdir/lib/box3d/src])
  PHP_ADD_BUILD_DIR([$ext_builddir/src])
  PHP_ADD_BUILD_DIR([$ext_builddir/lib/box3d/src])

  dnl Darwin's libSystem provides pthread and libm. Linux needs both on the link line: Box3D's
  dnl scheduler starts its worker threads with pthread_create, and its math calls sqrtf and the rest.
  case $host_os in
    darwin*) ;;
    *)
      PHP_ADD_LIBRARY([pthread],, [BOX3D_SHARED_LIBADD])
      PHP_ADD_LIBRARY([m],, [BOX3D_SHARED_LIBADD])
      PHP_SUBST([BOX3D_SHARED_LIBADD])
      ;;
  esac
fi
