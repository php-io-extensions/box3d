<?php

/** @generate-class-entries */

/**
 * This is used to indicate null for interfaces that work with indices instead of pointers
 *
 * @var int
 * @cvalue B3_NULL_INDEX
 */
const B3_NULL_INDEX = UNKNOWN;

/**
 * @var int
 * @cvalue B3_HASH_INIT
 */
const B3_HASH_INIT = UNKNOWN;

/**
 * Version numbering scheme.
 * See https://semver.org/
 */
final class b3Version
{
    /** Significant changes */
    public int $major = 0;

    /** Incremental changes */
    public int $minor = 0;

    /** Bug fixes */
    public int $revision = 0;

    public function __construct(int $major = 0, int $minor = 0, int $revision = 0) {}
}

/**
 * A Box3D assertion failed.
 * The message is "<condition> at <file>:<line>".
 */
class b3AssertionError extends Error
{
}

/** Total bytes allocated by Box3D */
function b3GetByteCount(): int {}

/** Internal assertion handler. Allows for host intervention. */
function b3InternalAssert(string $condition, string $fileName, int $lineNumber): int {}

/**
 * Override the default logging callback.
 *
 * $logFcn is fn(string $message): void. On a thread that is not PHP's, Box3D's own "Box3D: <message>" line is printed.
 */
function b3SetLogFcn(callable $logFcn): void {}

/** Get the current version of Box3D */
function b3GetVersion(): b3Version {}

/** @return true if the library was built with BOX3D_DOUBLE_PRECISION (large world mode) */
function b3IsDoublePrecision(): bool {}

/** Get the absolute number of system ticks. The value is platform specific. */
function b3GetTicks(): int {}

/** Get the milliseconds passed from an initial tick value. */
function b3GetMilliseconds(int $ticks): float {}

/** Get the milliseconds passed from an initial tick value. */
function b3GetMillisecondsAndReset(int &$ticks): float {}

/** Yield to be used in a busy loop. */
function b3Yield(): void {}

/** Sleep the current thread for a number of milliseconds. */
function b3Sleep(int $milliseconds): void {}

function b3Hash(int $hash, string $data, int $count): int {}

function b3WriteBinaryFile(string $data, int $size, string $fileName): void {}

function b3ReadBinaryFile(string $prefix, string $fileName, int &$memSize): ?string {}
