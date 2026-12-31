<?php

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\Class_\RemoveExtraDataProviderItemsRector\Fixture;

use PHPUnit\Framework\Attributes\DataProvider;
use PHPUnit\Framework\TestCase;

final class SomeTest extends TestCase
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

?>
-----
<?php

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\Class_\RemoveExtraDataProviderItemsRector\Fixture;

use PHPUnit\Framework\Attributes\DataProvider;
use PHPUnit\Framework\TestCase;

final class SomeTest extends TestCase
{
    #[DataProvider('provideData')]
    public function test(string $content): void
    {
    }

    public static function provideData(): array
    {
        return [
            ['first'],
            ['second'],
        ];
    }
}

?>
