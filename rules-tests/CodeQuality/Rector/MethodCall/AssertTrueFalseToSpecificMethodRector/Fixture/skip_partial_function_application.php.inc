<?php

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\MethodCall\AssertTrueFalseToSpecificMethodRector\Fixture;

use PHPUnit\Framework\TestCase;

final class SkipPartialFunctionApplication extends TestCase
{
    public function test()
    {
        $assertTrue = $this->assertTrue(?);
        $assertTrueInArray = $this->assertTrue(in_array(?, [1, 2, 3], true));
    }
}
