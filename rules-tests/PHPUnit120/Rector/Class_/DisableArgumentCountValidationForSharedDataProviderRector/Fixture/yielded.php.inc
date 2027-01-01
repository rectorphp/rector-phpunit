<?php

namespace Rector\PHPUnit\Tests\PHPUnit120\Rector\Class_\DisableArgumentCountValidationForSharedDataProviderRector\Fixture;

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
        yield ['first'];
        yield 'named' => ['second', 6];
    }
}

?>
-----
<?php

namespace Rector\PHPUnit\Tests\PHPUnit120\Rector\Class_\DisableArgumentCountValidationForSharedDataProviderRector\Fixture;

use PHPUnit\Framework\Attributes\DataProvider;
use PHPUnit\Framework\TestCase;

final class Yielded extends TestCase
{
    #[DataProvider('provideData', false)]
    public function test(string $content): void
    {
    }

    public static function provideData(): iterable
    {
        yield ['first'];
        yield 'named' => ['second', 6];
    }
}

?>
