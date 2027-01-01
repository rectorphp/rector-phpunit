<?php

namespace Rector\PHPUnit\Tests\PHPUnit120\Rector\Class_\DisableArgumentCountValidationForSharedDataProviderRector\Fixture;

use PHPUnit\Framework\Attributes\DataProvider;
use PHPUnit\Framework\TestCase;

final class SkipUnpackedItems extends TestCase
{
    #[DataProvider('provideData')]
    public function test(string $content): void
    {
    }

    public static function provideData(): iterable
    {
        return [
            ['first', ...self::EXTRA],
        ];
    }
}
