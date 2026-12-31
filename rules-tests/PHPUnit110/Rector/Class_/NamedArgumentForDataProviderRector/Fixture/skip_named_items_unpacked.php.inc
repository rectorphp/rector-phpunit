<?php

namespace Rector\PHPUnit\Tests\PHPUnit110\Rector\MethodCall\NamedArgumentForDataProviderRector\Fixture;

use PHPUnit\Framework\TestCase;

final class SkipNamedItemsUnpacked extends TestCase
{
    public static function dataProvider(): array
    {
        return [
            [['first'], 'daysBefore' => 1, ...[5, false]],
        ];
    }

    #[\PHPUnit\Framework\Attributes\DataProvider('dataProvider')]
    public function test(array $items, int $daysBefore, int $max, bool $expected): void
    {
    }
}
