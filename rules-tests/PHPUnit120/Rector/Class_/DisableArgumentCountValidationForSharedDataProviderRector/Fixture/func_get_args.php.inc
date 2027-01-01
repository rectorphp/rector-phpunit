<?php

namespace Rector\PHPUnit\Tests\PHPUnit120\Rector\Class_\DisableArgumentCountValidationForSharedDataProviderRector\Fixture;

use PHPUnit\Framework\Attributes\DataProvider;
use PHPUnit\Framework\TestCase;

final class FuncGetArgs extends TestCase
{
    #[DataProvider('provideData')]
    public function test(): void
    {
        $args = func_get_args();
    }

    public static function provideData(): iterable
    {
        return [
            ['first', 5],
            ['second', 6, 7],
        ];
    }
}

?>
-----
<?php

namespace Rector\PHPUnit\Tests\PHPUnit120\Rector\Class_\DisableArgumentCountValidationForSharedDataProviderRector\Fixture;

use PHPUnit\Framework\Attributes\DataProvider;
use PHPUnit\Framework\TestCase;

final class FuncGetArgs extends TestCase
{
    #[DataProvider('provideData', false)]
    public function test(): void
    {
        $args = func_get_args();
    }

    public static function provideData(): iterable
    {
        return [
            ['first', 5],
            ['second', 6, 7],
        ];
    }
}

?>
