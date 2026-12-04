<?php

namespace Rector\PHPUnit\Tests\PHPUnit90\Rector\Class_\TestListenerToHooksRector\Fixture;

use PHPUnit\Framework\Test;
use PHPUnit\Framework\TestCase;
use PHPUnit\Framework\TestListener;
use PHPUnit\Framework\TestListenerDefaultImplementation;

final class SkipUsedTestObject implements TestListener
{
    use TestListenerDefaultImplementation;

    public function startTest(Test $test): void
    {
        if ($test instanceof TestCase) {
            echo $test->getName();
        }
    }
}
