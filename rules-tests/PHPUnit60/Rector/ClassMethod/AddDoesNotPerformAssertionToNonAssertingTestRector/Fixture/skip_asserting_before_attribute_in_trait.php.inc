<?php

namespace Rector\PHPUnit\Tests\PHPUnit60\Rector\ClassMethod\AddDoesNotPerformAssertionToNonAssertingTestRector\Fixture;

use PHPUnit\Framework\Attributes\Before;
use PHPUnit\Framework\TestCase;

trait AssertingBeforeTrait
{
    #[Before]
    protected function checkReady(): void
    {
        $this->assertTrue(true);
    }
}

final class SkipAssertingBeforeAttributeInTrait extends TestCase
{
    use AssertingBeforeTrait;

    public function testSomething()
    {
        $value = 5;
    }
}
