<?php

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\MethodCall\FlipAssertRector\Fixture;

use PHPUnit\Framework\TestCase;

final class SkipStringContainsHaystack extends TestCase
{
    private const string HAYSTACK = 'foo bar baz';

    public function test(): void
    {
        $needle = 'bar';

        self::assertStringContainsString($needle, self::HAYSTACK);
        self::assertStringContainsString($needle, 'foo bar baz');
    }
}
