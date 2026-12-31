<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use Rector\PHPUnit\PHPUnit120\Rector\Class_\CoversClassOnTraitToCoversTraitRector;

return static function (RectorConfig $rectorConfig): void {
    $rectorConfig->rule(CoversClassOnTraitToCoversTraitRector::class);
};
