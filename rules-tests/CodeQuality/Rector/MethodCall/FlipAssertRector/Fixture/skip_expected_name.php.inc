<?php

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\MethodCall\FlipAssertRector\Fixture;

final class SkipExpectedName extends \PHPUnit\Framework\TestCase
{
    private const array LEGACY_KEYS = ['api_key', 'smtp_pass'];

    private array $expectedKeys = [];

    public function test(array $expectedItems)
    {
        $expected = ['api_key', 'smtp_pass'];

        $this->assertSame($expected, self::LEGACY_KEYS);
        $this->assertSame($expectedItems['keys'], self::LEGACY_KEYS);
        $this->assertSame($this->expectedKeys, self::LEGACY_KEYS);
    }
}

?>
