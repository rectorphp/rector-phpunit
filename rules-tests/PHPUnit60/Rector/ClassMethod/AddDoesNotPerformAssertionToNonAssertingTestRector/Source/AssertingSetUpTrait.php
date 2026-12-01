<?php

declare(strict_types=1);

namespace Rector\PHPUnit\Tests\PHPUnit60\Rector\ClassMethod\AddDoesNotPerformAssertionToNonAssertingTestRector\Source;

trait AssertingSetUpTrait
{
    protected function setUp(): void
    {
        $this->assertTrue(true);
    }
}
