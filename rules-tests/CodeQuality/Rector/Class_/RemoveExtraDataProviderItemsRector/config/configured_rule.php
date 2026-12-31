<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use Rector\PHPUnit\CodeQuality\Rector\Class_\RemoveExtraDataProviderItemsRector;

return static function (RectorConfig $rectorConfig): void {
    $rectorConfig->rule(RemoveExtraDataProviderItemsRector::class);
};
