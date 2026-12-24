<?php

declare(strict_types=1);

it('returns a fresh null id of each kind that B3_IS_NULL recognizes', function (string $null): void {
    $id = $null();

    expect(B3_IS_NULL($id))->toBeTrue()
        ->and(B3_IS_NON_NULL($id))->toBeFalse()
        ->and($null())->not->toBe($id);
})->with(['b3_nullWorldId', 'b3_nullBodyId', 'b3_nullShapeId', 'b3_nullJointId', 'b3_nullContactId']);

it('round-trips each id through its store and load functions', function (): void {
    $world = world();
    $body = dynamicBody($world);
    $shape = sphereOn($body);
    $other = dynamicBody($world, new b3Vec3(3.0, 0.0, 0.0));
    sphereOn($other);
    $definition = b3DefaultDistanceJointDef();
    $definition->base->bodyIdA = $body;
    $definition->base->bodyIdB = $other;
    $joint = b3CreateDistanceJoint($world, $definition);

    $loaded_world = b3LoadWorldId(b3StoreWorldId($world));

    expect([$loaded_world->index1, $loaded_world->generation])->toBe([$world->index1, $world->generation])
        ->and(B3_ID_EQUALS(b3LoadBodyId(b3StoreBodyId($body)), $body))->toBeTrue()
        ->and(B3_ID_EQUALS(b3LoadShapeId(b3StoreShapeId($shape)), $shape))->toBeTrue()
        ->and(B3_ID_EQUALS(b3LoadJointId(b3StoreJointId($joint)), $joint))->toBeTrue()
        ->and(B3_IS_NON_NULL($body))->toBeTrue();
    b3DestroyWorld($world);
});

it('stores a contact id in three words and loads it back', function (): void {
    $world = world();
    $ground = b3CreateBody($world, b3DefaultBodyDef());
    $floor = b3CreateHullShape($ground, b3DefaultShapeDef(), b3MakeOffsetBoxHull(5.0, 0.5, 5.0, new b3Vec3(0.0, -0.5, 0.0)));
    sphereOn(dynamicBody($world, new b3Vec3(0.0, 0.45, 0.0)));
    b3World_Step($world, 1.0 / 60.0, 4);
    $contacts = null;
    b3Shape_GetContactData($floor, $contacts, 1);
    $contact = $contacts[0]->contactId;

    $values = null;
    b3StoreContactId($contact, $values);
    $loaded = b3LoadContactId($values);

    expect($values)->toHaveCount(3)
        ->and(B3_ID_EQUALS($loaded, $contact))->toBeTrue()
        ->and(b3Contact_IsValid($loaded))->toBeTrue();
    b3DestroyWorld($world);
});

it('compares the index, world, and generation of any two ids as the macro does, and refuses a world id', function (): void {
    $world = world();
    $body = dynamicBody($world);
    $shape = sphereOn($body);
    $twin = new b3ShapeId($body->index1, $body->world0, $body->generation);

    expect(B3_ID_EQUALS($body, $twin))->toBeTrue()
        ->and(B3_ID_EQUALS($body, $shape))->toBe($body->index1 === $shape->index1 && $body->generation === $shape->generation);
    expect(fn () => B3_ID_EQUALS($world, $body))
        ->toThrow(TypeError::class, 'B3_ID_EQUALS(): Argument #1 ($id1) must be of type b3BodyId|b3ShapeId|b3JointId|b3ContactId, b3WorldId given');
    b3DestroyWorld($world);
});

it('loads a stored id from its decimal string, the form a 32-bit PHP is given', function (): void {
    $stored = PHP_INT_SIZE === 4 ? '81985529216486895' : 81985529216486895;

    expect(b3StoreBodyId(b3LoadBodyId('81985529216486895')))->toBe($stored)
        ->and(b3StoreShapeId(b3LoadShapeId('81985529216486895')))->toBe($stored)
        ->and(b3StoreJointId(b3LoadJointId('81985529216486895')))->toBe($stored)
        ->and(b3GetMilliseconds((string) b3GetTicks()))->toBeFloat();
    expect(fn () => b3LoadBodyId('12x'))
        ->toThrow(ValueError::class, 'b3LoadBodyId(): Argument #1 ($x) must be an unsigned 64-bit decimal integer');
    expect(fn () => b3LoadShapeId(''))
        ->toThrow(ValueError::class, 'b3LoadShapeId(): Argument #1 ($x) must be an unsigned 64-bit decimal integer');
    expect(fn () => b3LoadJointId('18446744073709551616'))
        ->toThrow(ValueError::class, 'b3LoadJointId(): Argument #1 ($x) must be an unsigned 64-bit decimal integer');
    expect(fn () => b3LoadBodyId(1.5))
        ->toThrow(TypeError::class, 'b3LoadBodyId(): Argument #1 ($x) must be of type int|string, float given');
});

it('refuses an object that is no id, as the declared union type does', function (): void {
    expect(fn () => B3_IS_NULL(new stdClass()))
        ->toThrow(TypeError::class, 'B3_IS_NULL(): Argument #1 ($id) must be of type b3WorldId|b3BodyId|b3ShapeId|b3JointId|b3ContactId, stdClass given');
    expect(fn () => B3_ID_EQUALS(b3_nullBodyId(), new stdClass()))
        ->toThrow(TypeError::class, 'B3_ID_EQUALS(): Argument #2 ($id2) must be of type b3BodyId|b3ShapeId|b3JointId|b3ContactId, stdClass given');
});
