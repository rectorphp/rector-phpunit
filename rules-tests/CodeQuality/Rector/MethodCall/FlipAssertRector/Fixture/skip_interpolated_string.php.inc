<?php

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\MethodCall\FlipAssertRector\Fixture;

use PHPUnit\Framework\TestCase;

final class SkipInterpolatedString extends TestCase
{
    public function test(array $expected, array $result, object $object)
    {
        $this->assertSame($expected, "$object");
        $this->assertEquals($expected[0], "$result[0]");
    }
}
