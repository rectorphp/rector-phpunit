<?php

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\MethodCall\AssertEqualsToSameRector\Fixture;

use PHPUnit\Framework\TestCase;

final class SkipLooseCompareBool extends TestCase
{
    public function test()
    {
        $this->assertEquals(1, $this->isActive());
        $this->assertEquals('active', $this->isActive());
        $this->assertEquals($this->isActive(), $this->getCount());
    }

    private function isActive(): bool
    {
        return true;
    }

    private function getCount(): int
    {
        return 1;
    }
}
