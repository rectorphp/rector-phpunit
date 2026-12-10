<?php

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\MethodCall\AssertSameBoolNullToSpecificMethodRector\Fixture;

use PHPUnit\Framework\TestCase;

final class SkipPartialFunctionApplication extends TestCase
{
    public function test()
    {
        $assertSameNull = $this->assertSame(null, ?);
        $assertSameTrue = $this->assertSame(true, ?);
    }
}
