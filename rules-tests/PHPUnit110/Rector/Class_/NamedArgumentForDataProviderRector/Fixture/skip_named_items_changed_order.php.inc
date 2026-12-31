<?php

namespace Rector\PHPUnit\Tests\PHPUnit110\Rector\MethodCall\NamedArgumentForDataProviderRector\Fixture;

use PHPUnit\Framework\TestCase;

final class SkipNamedItemsChangedOrder extends TestCase
{
    public static function dataProvider(): array
    {
        return [
            [['first'], 'max' => 5, 'daysBefore' => 1, false],
        ];
    }

    #[\PHPUnit\Framework\Attributes\DataProvider('dataProvider')]
    public function test(array $items, int $daysBefore, int $max, bool $expected): void
    {
    }
}
