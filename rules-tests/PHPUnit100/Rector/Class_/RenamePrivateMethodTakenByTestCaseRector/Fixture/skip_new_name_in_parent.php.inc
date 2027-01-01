<?php

namespace Rector\PHPUnit\Tests\PHPUnit100\Rector\Class_\RenamePrivateMethodTakenByTestCaseRector\Fixture;

use Rector\PHPUnit\Tests\PHPUnit100\Rector\Class_\RenamePrivateMethodTakenByTestCaseRector\Source\ParentWithNewName;

final class SkipNewNameInParent extends ParentWithNewName
{
    private function status()
    {
    }
}
