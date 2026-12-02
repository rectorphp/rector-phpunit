<?php

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\MethodCall\AssertTrueFalseToSpecificMethodRector\Fixture;

use PHPUnit\Framework\TestCase;

final class SkipIsAAllowString extends TestCase
{
    public function test($anything, bool $allowString)
    {
        $this->assertFalse(is_a($anything, Foo::class, true), 'argument');
        $this->assertTrue(is_a($anything, Foo::class, $allowString));
    }
}
