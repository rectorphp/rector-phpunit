<?php

declare(strict_types=1);

namespace Rector\PHPUnit\Tests\PHPUnit100\Rector\Class_\RenamePrivateMethodTakenByTestCaseRector\Source;

use PHPUnit\Framework\TestCase;

abstract class ParentWithNewName extends TestCase
{
    protected function statusOf()
    {
    }
}
