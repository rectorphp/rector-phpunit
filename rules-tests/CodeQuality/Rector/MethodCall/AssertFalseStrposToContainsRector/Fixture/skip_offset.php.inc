<?php

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\MethodCall\AssertFalseStrposToContainsRector\Fixture;

final class SkipOffset extends \PHPUnit\Framework\TestCase
{
    public function test()
    {
        $this->assertFalse(strpos('foo bar', 'foo', 1));
        $this->assertNotFalse(stripos('foo bar', 'bar', 5));
    }
}
