<?php

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\Class_\RemoveExtraDataProviderItemsRector\Fixture;

use PHPUnit\Framework\Attributes\DataProvider;
use PHPUnit\Framework\TestCase;

final class Yielded extends TestCase
{
    #[DataProvider('provideData')]
    public function test(string $content): void
    {
    }

    public static function provideData(): iterable
    {
        yield 'first' => ['first', 1];

        foreach ([1, 2] as $number) {
            yield ['next', $number, strlen('next')];
        }
    }
}

?>
-----
<?php

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\Class_\RemoveExtraDataProviderItemsRector\Fixture;

use PHPUnit\Framework\Attributes\DataProvider;
use PHPUnit\Framework\TestCase;

final class Yielded extends TestCase
{
    #[DataProvider('provideData')]
    public function test(string $content): void
    {
    }

    public static function provideData(): iterable
    {
        yield 'first' => ['first'];

        foreach ([1, 2] as $number) {
            yield ['next'];
        }
    }
}

?>
