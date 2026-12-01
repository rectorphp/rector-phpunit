<?php

namespace Rector\PHPUnit\Tests\PHPUnit60\Rector\ClassMethod\AddDoesNotPerformAssertionToNonAssertingTestRector\Fixture;

use PHPUnit\Framework\TestCase;
use Rector\PHPUnit\Tests\PHPUnit60\Rector\ClassMethod\AddDoesNotPerformAssertionToNonAssertingTestRector\Source\AssertingSetUpTrait;

final class SkipAssertingSetUpInTrait extends TestCase
{
    use AssertingSetUpTrait;

    public function testSomething()
    {
        $value = 5;
    }
}
