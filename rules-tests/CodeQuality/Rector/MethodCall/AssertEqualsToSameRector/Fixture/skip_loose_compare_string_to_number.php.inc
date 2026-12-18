<?php

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\MethodCall\AssertEqualsToSameRector\Fixture;

use PHPUnit\Framework\TestCase;

final class SkipLooseCompareStringToNumber extends TestCase
{
    public function test()
    {
        $this->assertEquals($this->getTitle(), $this->getCount());
        $this->assertEquals($this->getTitle(), $this->getRate());
    }

    private function getTitle(): string
    {
        return '1';
    }

    private function getCount(): int
    {
        return 1;
    }

    private function getRate(): float
    {
        return 1.0;
    }
}
