<?php

namespace Rector\PHPUnit\Tests\PHPUnit120\Rector\Class_\DisableArgumentCountValidationForSharedDataProviderRector\Fixture;

use PHPUnit\Framework\Attributes\DataProvider;
use PHPUnit\Framework\TestCase;

final class SkipVariadic extends TestCase
{
    #[DataProvider('provideData')]
    public function testContent(string ...$contents): void
    {
    }

    #[DataProvider('provideData')]
    public function testSize(string $content, int $size): void
    {
    }

    public static function provideData(): array
    {
        return [
            ['first', 5],
            ['second', 6],
        ];
    }
}
