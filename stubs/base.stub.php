<?php

/** @generate-class-entries */

/** This is used to indicate null for interfaces that work with indices instead of pointers */
/**
 * @var int
 * @cvalue B3_NULL_INDEX
 */
const B3_NULL_INDEX = UNKNOWN;

/** Simple djb2 hash function for determinism testing */
/**
 * @var int
 * @cvalue B3_HASH_INIT
 */
const B3_HASH_INIT = UNKNOWN;

final class b3Version
{
    public int $major = 0;

    public int $minor = 0;

    public int $revision = 0;

    public function __construct(int $major = 0, int $minor = 0, int $revision = 0) {}
}

function b3GetByteCount(): int {}

function b3InternalAssert(string $condition, string $fileName, int $lineNumber): int {}

function b3SetLogFcn(callable $logFcn): void {}

function b3GetVersion(): b3Version {}

function b3IsDoublePrecision(): bool {}

function b3GetMaxManifoldPoints(): int {}

function b3IsAVX2Available(): bool {}

function b3GetTicks(): int|string {}

function b3GetMilliseconds(int|string $ticks): float {}

function b3GetMillisecondsAndReset(int|string &$ticks): float {}

function b3Yield(): void {}

function b3Sleep(int $milliseconds): void {}

function b3Hash(int $hash, string $data, int $count): int {}

/**
 * A Box3D assertion failed.
 * The message is "<condition> at <file>:<line>".
 */
class b3AssertionError extends Error
{
}
