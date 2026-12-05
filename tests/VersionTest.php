<?php

declare(strict_types=1);

it('reports Box3D 0.2.0 from upstream main', function (): void {
    $version = b3GetVersion();

    expect($version)->toBeInstanceOf(b3Version::class)
        ->and($version->major)->toBe(0)
        ->and($version->minor)->toBe(2)
        ->and($version->revision)->toBe(0);
});

it('builds a b3Version from its three fields, zero by default', function (): void {
    $version = new b3Version(2, 3, 4);
    $zero = new b3Version();

    expect([$version->major, $version->minor, $version->revision])->toBe([2, 3, 4])
        ->and([$zero->major, $zero->minor, $zero->revision])->toBe([0, 0, 0]);
});

it('prints the extension version, the Box3D version, and the upstream commit', function (): void {
    ob_start();
    phpinfo(INFO_MODULES);
    $info = ob_get_clean();

    expect($info)->toContain('0.11.0')
        ->and($info)->toContain('0.2.0')
        ->and($info)->toContain('c49bcc63b0a4adabab43042cdcafd6cf9d5cedf3');
});
