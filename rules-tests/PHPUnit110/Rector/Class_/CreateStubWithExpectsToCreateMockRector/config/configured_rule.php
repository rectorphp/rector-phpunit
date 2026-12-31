<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use Rector\PHPUnit\PHPUnit110\Rector\Class_\CreateStubWithExpectsToCreateMockRector;

return static function (RectorConfig $rectorConfig): void {
    $rectorConfig->rule(CreateStubWithExpectsToCreateMockRector::class);
};
