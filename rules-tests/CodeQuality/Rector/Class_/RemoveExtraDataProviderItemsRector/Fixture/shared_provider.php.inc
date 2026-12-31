<?php

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\Class_\RemoveExtraDataProviderItemsRector\Fixture;

use PHPUnit\Framework\Attributes\DataProvider;
use PHPUnit\Framework\TestCase;

final class SharedProvider extends TestCase
{
    #[DataProvider('provideData')]
    public function test(string $content): void
    {
    }

    #[DataProvider('provideData')]
    public function testTwo(string $content, int $number): void
    {
    }

    public static function provideData(): array
    {
        return [
            ['first', 1, true],
        ];
    }
}

?>
-----
<?php

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\Class_\RemoveExtraDataProviderItemsRector\Fixture;

use PHPUnit\Framework\Attributes\DataProvider;
use PHPUnit\Framework\TestCase;

final class SharedProvider extends TestCase
{
    #[DataProvider('provideData')]
    public function test(string $content): void
    {
    }

    #[DataProvider('provideData')]
    public function testTwo(string $content, int $number): void
    {
    }

    public static function provideData(): array
    {
        return [
            ['first', 1],
        ];
    }
}

?>
