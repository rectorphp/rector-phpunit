<?php

declare(strict_types=1);

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\Class_\RemoveExtraDataProviderItemsRector\Source;

use PHPUnit\Framework\Attributes\DataProvider;
use PHPUnit\Framework\TestCase;

abstract class AbstractParentTestCase extends TestCase
{
    #[DataProvider('provideData')]
    public function testParent(string $content, int $number): void
    {
    }
}
