<?php

namespace Rector\PHPUnit\Tests\PHPUnit100\Rector\Class_\RenamePrivateMethodTakenByTestCaseRector\Fixture;

use PHPUnit\Framework\TestCase;

final class SkipMethodKnownBeforePhpunit10 extends TestCase
{
    private function row()
    {
    }
}
