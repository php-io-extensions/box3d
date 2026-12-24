<?php

declare(strict_types=1);

// Site box3d-task-context (outcome 1): Box3D's task function reads through the context it is given,
// so a context of 0 is a read through a null pointer. Site box3d-task-world (outcome 1): a task's
// context points into its world's step, which is freed memory once the world is destroyed and
// faults for certain under the guard-page allocator. Both are asserted without a probe build in
// tests/RefusalTest.php.

beforeEach(fn () => requireProbeBuild());

/** A world with a ball over ground, its step begun: $first is the first task of the first batch. */
const PROBE_FIRST_TASK = <<<'PHP'
    $world = b3CreateWorld(b3DefaultWorldDef());
    b3CreateHullShape(b3CreateBody($world, b3DefaultBodyDef()), b3DefaultShapeDef(), b3MakeBoxHull(20.0, 0.5, 20.0));
    $def = b3DefaultBodyDef();
    $def->type = b3_dynamicBody;
    $def->position = new b3Vec3(0, 4, 0);
    b3CreateSphereShape(b3CreateBody($world, $def), b3DefaultShapeDef(), new b3Sphere(new b3Vec3(), 0.5));
    $batch = b3World_BeginStep($world, 1 / 60, 4);
    $first = [...$batch->joinTasks, ...$batch->tasks][0];
    PHP;

it('refuses a context a task was not handed out with, which Box3D reads through (SIGSEGV) without the refusal', function (): void {
    $code = PROBE_FIRST_TASK."\n".'($first->fcn)(0);';

    $kept = box3dProbe($code, null);
    $off = box3dProbe($code, 'box3d-task-context');

    expect($kept['signal'])->toBeNull()
        ->and($kept['stdout'])->toContain('REFUSED Error: the context is not the one this task was handed out with')
        ->and($off['signal'])->toBeIn([PROBE_SIGSEGV, PROBE_SIGBUS]);
});

it('refuses a task whose world is destroyed, which Box3D runs in freed memory (SIGSEGV) without the refusal', function (): void {
    requireGuardPages();
    $code = PROBE_FIRST_TASK."\n".<<<'PHP'
        $stages = 0;
        while ($stages++ < 1024 && ($batch->count > 0 || $batch->joinCount > 0)) {
            foreach ([...$batch->joinTasks, ...$batch->tasks] as $task) {
                ($task->fcn)($task->context);
            }
            $batch = b3World_ContinueStep($world);
        }
        b3DestroyWorld($world);
        ($first->fcn)($first->context);
        PHP;

    $kept = box3dProbe($code, null, freedFaults: true);
    $off = box3dProbe($code, 'box3d-task-world', freedFaults: true);

    expect($kept['signal'])->toBeNull()
        ->and($kept['stdout'])->toContain('REFUSED Error: the world this task steps is gone')
        ->and($off['signal'])->toBeIn([PROBE_SIGSEGV, PROBE_SIGBUS]);
});
