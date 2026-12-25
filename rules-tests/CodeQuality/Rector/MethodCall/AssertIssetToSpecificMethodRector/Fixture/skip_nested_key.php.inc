<?php

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\MethodCall\AssertIssetToSpecificMethodRector\Fixture;

use PHPUnit\Framework\TestCase;

final class SkipNestedKey extends TestCase
{
    public function test(array $result): void
    {
        $this->assertFalse(isset($result[0]['Article']['title']));
        $this->assertTrue(isset($result['Article']['title']));
    }
}
