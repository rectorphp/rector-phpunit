<?php

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\Class_\RemoveExtraDataProviderItemsRector\Fixture;

use PHPUnit\Framework\Attributes\DataProvider;
use PHPUnit\Framework\TestCase;

final class SkipFuncGetArgs extends TestCase
{
    #[DataProvider('provideData')]
    public function test(string $content): void
    {
        $args = func_get_args();
    }

    public static function provideData(): array
    {
        return [
            ['first', 1],
            ['second', 2],
        ];
    }
}
