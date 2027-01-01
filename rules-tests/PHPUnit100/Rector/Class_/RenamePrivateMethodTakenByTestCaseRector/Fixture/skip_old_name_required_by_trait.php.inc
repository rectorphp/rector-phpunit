<?php

namespace Rector\PHPUnit\Tests\PHPUnit100\Rector\Class_\RenamePrivateMethodTakenByTestCaseRector\Fixture;

use PHPUnit\Framework\TestCase;
use Rector\PHPUnit\Tests\PHPUnit100\Rector\Class_\RenamePrivateMethodTakenByTestCaseRector\Source\TraitWithOldName;

final class SkipOldNameRequiredByTrait extends TestCase
{
    use TraitWithOldName;

    private function status()
    {
    }
}
