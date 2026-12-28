<?php

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\MethodCall\AssertEqualsToSameRector\Fixture;

use PHPUnit\Framework\TestCase;

final class SkipAssertNotEquals extends TestCase
{
    public function test()
    {
        $int = 1;
        $expectedInt = 1;
        $this->assertNotEquals($expectedInt, $int);
        $this->assertNotEquals('', $this->getSignature());
    }

    private function getSignature(): string
    {
        return 'some';
    }
}
