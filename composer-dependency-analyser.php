<?php

declare(strict_types=1);

use ShipMonk\ComposerDependencyAnalyser\Config\Configuration;
use ShipMonk\ComposerDependencyAnalyser\Config\ErrorType;

return (new Configuration())
    // not autoloaded, so not detected from composer.json
    ->addPathToScan(__DIR__ . '/config', isDev: false)

    // cannot be required, rector-src itself requires this package
    ->ignoreErrorsOnPackage('rector/rector-src', [ErrorType::DEV_DEPENDENCY_IN_PROD])
    ->ignoreErrorsOnPackage('rector/rector-doctrine', [ErrorType::SHADOW_DEPENDENCY])
    ->ignoreErrorsOnPackage('rector/rector-symfony', [ErrorType::SHADOW_DEPENDENCY])

    // classes of the analysed project
    ->ignoreErrorsOnPackageAndPath('phpunit/phpunit', __DIR__ . '/rules/CodeQuality/Rector/Class_/AddParamTypeFromDependsRector.php', [ErrorType::DEV_DEPENDENCY_IN_PROD])
    ->ignoreErrorsOnPackageAndPath('phpunit/phpunit', __DIR__ . '/rules/CodeQuality/Rector/Class_/SingleMockPropertyTypeRector.php', [ErrorType::DEV_DEPENDENCY_IN_PROD]);
