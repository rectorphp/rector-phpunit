<?php

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\Class_\RemoveExtraDataProviderItemsRector\Fixture;

use PHPUnit\Framework\Attributes\DataProvider;
use PHPUnit\Framework\TestCase;

final class SkipKeyedItems extends TestCase
{
    #[DataProvider('provideData')]
    public function test(string $content): void
    {
    }

    public static function provideData(): array
    {
        return [
            ['content' => 'first', 'number' => 1],
            [0 => 'second', 1 => 2],
        ];
    }
}
