<?php

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\Class_\RemoveExtraDataProviderItemsRector\Fixture;

use PHPUnit\Framework\Attributes\DataProvider;
use PHPUnit\Framework\TestCase;
use Rector\PHPUnit\Tests\CodeQuality\Rector\Class_\RemoveExtraDataProviderItemsRector\Source\AbstractParentTestCase;

final class SkipUsedByParent extends AbstractParentTestCase
{
    #[DataProvider('provideData')]
    public function test(string $content): void
    {
    }

    public static function provideData(): array
    {
        return [
            ['first', 1],
            ['second', 2],
        ];
    }
}
