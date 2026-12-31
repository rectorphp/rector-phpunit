<?php

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\Class_\RemoveExtraDataProviderItemsRector\Fixture;

use PHPUnit\Framework\Attributes\DataProvider;
use PHPUnit\Framework\TestCase;

final class SkipArrayShape extends TestCase
{
    #[DataProvider('provideData')]
    public function test(string $content): void
    {
    }

    /**
     * @return array<array{string, int}>
     */
    public static function provideData(): array
    {
        return [
            ['first', 1],
            ['second', 2],
        ];
    }
}
