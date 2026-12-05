<?php

declare(strict_types=1);

// Site box3d-recording-in-use (outcome 1): a world keeps writing to its recording on every call until
// recording stops. Destroying the recording first leaves the world writing to freed memory, which faults
// for certain under the guard-page allocator. tests/RefusalTest.php asserts the refusal without a probe build.

beforeEach(fn () => requireProbeBuild());

it('refuses to destroy a recording a world still writes, which the world writes after it was freed (SIGSEGV) without the refusal', function (): void {
    requireGuardPages();
    $code = <<<'PHP'
        $world = b3CreateWorld(b3DefaultWorldDef());
        $recording = b3CreateRecording(1 << 16);
        b3World_StartRecording($world, $recording);
        b3DestroyRecording($recording);
        $def = b3DefaultBodyDef();
        $def->type = b3_dynamicBody;
        b3CreateBody($world, $def);
        for ($i = 0; $i < 30; $i++) {
            b3World_Step($world, 1 / 60, 4);
        }
        PHP;

    $kept = box3dProbe($code, null, freedFaults: true);
    $off = box3dProbe($code, 'box3d-recording-in-use', freedFaults: true);

    expect($kept['signal'])->toBeNull()
        ->and($kept['stdout'])->toContain('REFUSED Error: b3Recording is still written by a recording world')
        ->and($off['signal'])->toBeIn([PROBE_SIGSEGV, PROBE_SIGBUS]);
});
