<?php

namespace Rector\PHPUnit\Tests\PHPUnit100\Rector\Class_\RenamePrivateMethodTakenByTestCaseRector\Fixture;

use PHPUnit\Framework\TestCase;

final class SkipProtectedAndNewNameTaken extends TestCase
{
    protected function groups()
    {
    }

    private function status()
    {
    }

    private function statusOf()
    {
    }
}
