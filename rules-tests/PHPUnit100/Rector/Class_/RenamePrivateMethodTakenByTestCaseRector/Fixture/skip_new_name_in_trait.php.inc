<?php

namespace Rector\PHPUnit\Tests\PHPUnit100\Rector\Class_\RenamePrivateMethodTakenByTestCaseRector\Fixture;

use PHPUnit\Framework\TestCase;
use Rector\PHPUnit\Tests\PHPUnit100\Rector\Class_\RenamePrivateMethodTakenByTestCaseRector\Source\TraitWithNewName;

final class SkipNewNameInTrait extends TestCase
{
    use TraitWithNewName;

    private function status()
    {
    }
}
