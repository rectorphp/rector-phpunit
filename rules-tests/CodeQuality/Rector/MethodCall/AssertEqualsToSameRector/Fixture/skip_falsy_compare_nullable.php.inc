<?php

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\MethodCall\AssertEqualsToSameRector\Fixture;

use PHPUnit\Framework\TestCase;

final class SkipFalsyCompareNullable extends TestCase
{
    public function test()
    {
        $this->assertEquals('', $this->getName());
        $this->assertEquals(0, $this->getCount());
    }

    private function getName(): ?string
    {
        return null;
    }

    private function getCount(): ?int
    {
        return null;
    }
}
