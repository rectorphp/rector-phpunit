<?php

namespace Rector\PHPUnit\Tests\PHPUnit60\Rector\ClassMethod\AddDoesNotPerformAssertionToNonAssertingTestRector\Fixture;

use Rector\PHPUnit\Tests\PHPUnit60\Rector\ClassMethod\AddDoesNotPerformAssertionToNonAssertingTestRector\Source\AbstractClassWithAssertingSetUpTrait;

final class SkipAssertingSetUpInParentTrait extends AbstractClassWithAssertingSetUpTrait
{
    public function testSomething()
    {
        $value = 5;
    }
}
