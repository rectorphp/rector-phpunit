<?php

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\MethodCall\MatchAssertSameExpectedTypeRector\Fixture;

use PHPUnit\Framework\TestCase;

final class SkipPartialFunctionApplication extends TestCase
{
    public function test()
    {
        $assertSameOne = $this->assertSame(1, ?);
        $assertSameValue = $this->assertSame(?, $this->getValue());
    }
}
