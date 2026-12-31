<?php

namespace Rector\PHPUnit\Tests\PHPUnit110\Rector\Class_\NamedArgumentForDataProviderRector\Fixture;

use PHPUnit\Framework\Attributes\DataProvider;
use PHPUnit\Framework\TestCase;

final class SkipYieldInClosure extends TestCase
{
    public static function provideData(): \Generator
    {
        $items = function (): \Generator {
            yield ['service_name' => 'some', 'expected' => true];
        };

        foreach ($items() as $item) {
            yield array_values($item);
        }
    }

    #[DataProvider('provideData')]
    public function test(string $serviceName, bool $isExpected): void
    {
    }
}
