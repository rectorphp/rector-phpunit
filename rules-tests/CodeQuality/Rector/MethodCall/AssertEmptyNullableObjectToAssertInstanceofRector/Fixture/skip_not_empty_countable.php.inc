<?php

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\MethodCall\AssertEmptyNullableObjectToAssertInstanceofRector\Fixture;

use PHPUnit\Framework\TestCase;

final class SkipNotEmptyCountable extends TestCase
{
    public function test()
    {
        $items = mt_rand(0, 1) ? new \ArrayObject() : null;

        $this->assertNotEmpty($items);
    }
}
