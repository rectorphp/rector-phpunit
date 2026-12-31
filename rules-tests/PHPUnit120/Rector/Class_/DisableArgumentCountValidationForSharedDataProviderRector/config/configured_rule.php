<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use Rector\PHPUnit\PHPUnit120\Rector\Class_\DisableArgumentCountValidationForSharedDataProviderRector;

return static function (RectorConfig $rectorConfig): void {
    $rectorConfig->rule(DisableArgumentCountValidationForSharedDataProviderRector::class);
};
