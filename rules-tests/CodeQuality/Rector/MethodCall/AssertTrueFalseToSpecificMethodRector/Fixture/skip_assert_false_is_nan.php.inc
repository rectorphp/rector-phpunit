<?php

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\MethodCall\AssertTrueFalseToSpecificMethodRector\Fixture;

use PHPUnit\Framework\TestCase;

final class SkipAssertFalseIsNan extends TestCase
{
    public function test()
    {
        $this->assertFalse(is_nan($value));
        $this->assertNotTrue(is_nan($value));
    }
}
