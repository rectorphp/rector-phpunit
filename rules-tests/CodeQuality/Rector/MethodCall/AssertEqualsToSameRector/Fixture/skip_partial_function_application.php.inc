<?php

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\MethodCall\AssertEqualsToSameRector\Fixture;

use PHPUnit\Framework\TestCase;

final class SkipPartialFunctionApplication extends TestCase
{
    public function test()
    {
        $assertEqualsString = $this->assertEquals('some string', ?);
        $assertEqualsValue = $this->assertEquals(?, 'some string');
    }
}
