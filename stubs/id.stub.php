<?php

/** @generate-class-entries */

final class b3WorldId
{
    public int $index1 = 0;

    public int $generation = 0;

    public function __construct(int $index1 = 0, int $generation = 0) {}
}

final class b3BodyId
{
    public int $index1 = 0;

    public int $world0 = 0;

    public int $generation = 0;

    public function __construct(int $index1 = 0, int $world0 = 0, int $generation = 0) {}
}

final class b3ShapeId
{
    public int $index1 = 0;

    public int $world0 = 0;

    public int $generation = 0;

    public function __construct(int $index1 = 0, int $world0 = 0, int $generation = 0) {}
}

final class b3JointId
{
    public int $index1 = 0;

    public int $world0 = 0;

    public int $generation = 0;

    public function __construct(int $index1 = 0, int $world0 = 0, int $generation = 0) {}
}

final class b3ContactId
{
    public int $index1 = 0;

    public int $world0 = 0;

    public int $padding = 0;

    public int $generation = 0;

    public function __construct(int $index1 = 0, int $world0 = 0, int $padding = 0, int $generation = 0) {}
}

function b3_nullWorldId(): b3WorldId {}

function b3_nullBodyId(): b3BodyId {}

function b3_nullShapeId(): b3ShapeId {}

function b3_nullJointId(): b3JointId {}

function b3_nullContactId(): b3ContactId {}

function b3StoreWorldId(b3WorldId $id): int {}

function b3LoadWorldId(int $x): b3WorldId {}

function b3StoreBodyId(b3BodyId $id): int|string {}

function b3LoadBodyId(int|string $x): b3BodyId {}

function b3StoreShapeId(b3ShapeId $id): int|string {}

function b3LoadShapeId(int|string $x): b3ShapeId {}

function b3StoreJointId(b3JointId $id): int|string {}

function b3LoadJointId(int|string $x): b3JointId {}

function B3_IS_NULL(b3WorldId|b3BodyId|b3ShapeId|b3JointId|b3ContactId $id): bool {}

function B3_IS_NON_NULL(b3WorldId|b3BodyId|b3ShapeId|b3JointId|b3ContactId $id): bool {}

function B3_ID_EQUALS(b3BodyId|b3ShapeId|b3JointId|b3ContactId $id1, b3BodyId|b3ShapeId|b3JointId|b3ContactId $id2): bool {}

function b3StoreContactId(b3ContactId $id, ?array &$values): void {}

function b3LoadContactId(array $values): b3ContactId {}
