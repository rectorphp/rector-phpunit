<?php

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\MethodCall\AssertTrueFalseToSpecificMethodRector\Fixture;

use PHPUnit\Framework\TestCase;

final class SkipNegatedIsNan extends TestCase
{
    public function test()
    {
        $this->assertTrue(! is_nan($value));
        $this->assertNotFalse(! is_nan($value));
    }
}
