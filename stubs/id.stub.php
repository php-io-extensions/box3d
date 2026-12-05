<?php

/** @generate-class-entries */

/** World id references a world instance. This should be treated as an opaque handle. */
final class b3WorldId
{
    public int $index1 = 0;

    public int $generation = 0;

    public function __construct(int $index1 = 0, int $generation = 0) {}
}

/** Body id references a body instance. This should be treated as an opaque handle. */
final class b3BodyId
{
    public int $index1 = 0;

    public int $world0 = 0;

    public int $generation = 0;

    public function __construct(int $index1 = 0, int $world0 = 0, int $generation = 0) {}
}

/** Shape id references a shape instance. This should be treated as an opaque handle. */
final class b3ShapeId
{
    public int $index1 = 0;

    public int $world0 = 0;

    public int $generation = 0;

    public function __construct(int $index1 = 0, int $world0 = 0, int $generation = 0) {}
}

/** Joint id references a joint instance. This should be treated as an opaque handle. */
final class b3JointId
{
    public int $index1 = 0;

    public int $world0 = 0;

    public int $generation = 0;

    public function __construct(int $index1 = 0, int $world0 = 0, int $generation = 0) {}
}

/** Contact id references a contact instance. This should be treated as an opaque handle. */
final class b3ContactId
{
    public int $index1 = 0;

    public int $world0 = 0;

    public int $padding = 0;

    public int $generation = 0;

    public function __construct(int $index1 = 0, int $world0 = 0, int $padding = 0, int $generation = 0) {}
}

/** A fresh b3WorldId holding the header's b3_nullWorldId. */
function b3_nullWorldId(): b3WorldId {}

/** A fresh b3BodyId holding the header's b3_nullBodyId. */
function b3_nullBodyId(): b3BodyId {}

/** A fresh b3ShapeId holding the header's b3_nullShapeId. */
function b3_nullShapeId(): b3ShapeId {}

/** A fresh b3JointId holding the header's b3_nullJointId. */
function b3_nullJointId(): b3JointId {}

/** A fresh b3ContactId holding the header's b3_nullContactId. */
function b3_nullContactId(): b3ContactId {}

/** Use to check for a null id. */
function B3_IS_NULL(b3WorldId|b3BodyId|b3ShapeId|b3JointId|b3ContactId $id): bool {}

/** Use to check for a non-null id. */
function B3_IS_NON_NULL(b3WorldId|b3BodyId|b3ShapeId|b3JointId|b3ContactId $id): bool {}

/** Compare two ids for equality. Doesn't work for b3WorldId. Don't mix types. */
function B3_ID_EQUALS(b3BodyId|b3ShapeId|b3JointId|b3ContactId $id1, b3BodyId|b3ShapeId|b3JointId|b3ContactId $id2): bool {}

/** Store a world id into a uint32_t. */
function b3StoreWorldId(b3WorldId $id): int {}

/** Load a uint32_t into a world id. */
function b3LoadWorldId(int $x): b3WorldId {}

/** Store a body id into a uint64_t. */
function b3StoreBodyId(b3BodyId $id): int {}

/** Load a uint64_t into a body id. */
function b3LoadBodyId(int $x): b3BodyId {}

/** Store a shape id into a uint64_t. */
function b3StoreShapeId(b3ShapeId $id): int {}

/** Load a uint64_t into a shape id. */
function b3LoadShapeId(int $x): b3ShapeId {}

/** Store a joint id into a uint64_t. */
function b3StoreJointId(b3JointId $id): int {}

/** Load a uint64_t into a joint id. */
function b3LoadJointId(int $x): b3JointId {}

/**
 * Store a contact id into three uint32 values
 *
 * $values receives the 3 uint32_t values.
 */
function b3StoreContactId(b3ContactId $id, ?array &$values): void {}

/**
 * Load a contact id from three uint32 values.
 *
 * $values holds the 3 uint32_t values.
 */
function b3LoadContactId(array $values): b3ContactId {}
