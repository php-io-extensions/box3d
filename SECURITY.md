# Security Policy

## Supported versions

ext-box3d is pre-1.0. No 0.x release receives security fixes or advisories; fixes land in the
next release line. Security support starts with 1.0.

| Version | Security fixes |
|---------|----------------|
| < 1.0   | No             |

## Reporting a vulnerability

Please don't open a public issue for a security problem.

Report it privately through GitHub: the **Report a vulnerability** button on the
[php-io-extensions/box3d](https://github.com/php-io-extensions/box3d) repository's **Security** tab.
If that isn't available, email **info@projectsaturnstudios.com**.

Include what you found, the affected version, your platform, PHP build (NTS or ZTS), and steps to
reproduce (`php --ri box3d` shows the extension version and the Box3D tag and commit it carries).
Reports are read and weighed for the release line in development; before 1.0 there is no
response-time commitment.

A defect in Box3D itself belongs with that project. Report it here as well when ext-box3d should
guard against it.

## Security model

ext-box3d runs a physics simulation in the PHP process. It opens no sockets and links no system
library beyond the C runtime: Box3D (vendored under `lib/box3d/`) is compiled into the module.

- **Files.** Box3D reads and writes the files a caller names: `b3ReadBinaryFile()`,
  `b3WriteBinaryFile()`, `b3DynamicTree_Save()`, `b3DynamicTree_Load()`, `b3DumpHeightData()`,
  `b3LoadHeightField()`, `b3SaveRecordingToFile()`, `b3LoadRecordingFromFile()`.
  `b3World_DumpMemoryStats()` logs through `b3SetLogFcn`. `b3World_DumpShapeBounds()` is still
  declared in `box3d.h` on this main; the vendored sources do not define it, so the extension
  supplies a no-op to keep the module linkable. Box3D checks the header of a recording (magic,
  version, pointer width, sizes) and of compound bytes (version, sizes); data from a source you
  do not trust is outside what ext-box3d guards against.
- **Ids.** Every world, body, shape, joint and contact id is checked live before Box3D sees it; a
  dead id is a `ValueError`.
- **Inputs.** Narrow C integers are range-checked; counts must sit inside their lists; an index
  must sit inside what it indexes; a byte count must sit inside its string.
- **Handles.** Hull, mesh, height-field and compound data, dynamic trees, recordings and replay
  players are handles. A destroyed handle, data a live shape still uses, a borrowed handle passed
  to a destroy call, and a recording a world still writes are each an `Error` before Box3D sees
  them.
- **Assertions.** Box3D's assertions stay on in every build. The handler records the first failure
  and returns, so Box3D never traps; the binding throws `b3AssertionError` after the call.
- **Workers.** Pool threads never enter PHP. A callback a pool thread needs is queued to the
  stepping thread, which runs the PHP callable. A pool does not survive `fork()`; a pooled world
  in the child starts a new pool on its next step. Request end stops every pool and destroys every
  world the request left.

A report is in scope when ext-box3d itself reads or writes memory it should not, leaks, races,
deadlocks or crashes: a list copied past its count, an id reaching Box3D dead, a handle reaching
Box3D after its memory was freed, a callable reached after it was released, a pool thread
touching PHP, a world or thread left after request end.
