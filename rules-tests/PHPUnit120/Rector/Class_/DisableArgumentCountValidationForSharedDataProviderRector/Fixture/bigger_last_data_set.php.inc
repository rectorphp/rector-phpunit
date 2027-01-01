<?php

namespace Rector\PHPUnit\Tests\PHPUnit120\Rector\Class_\DisableArgumentCountValidationForSharedDataProviderRector\Fixture;

use PHPUnit\Framework\Attributes\DataProvider;
use PHPUnit\Framework\TestCase;

final class BiggerLastDataSet extends TestCase
{
    #[DataProvider('provideData')]
    public function test(array $queries): void
    {
    }

    public static function provideData(): iterable
    {
        return [
            [[]],
            [['name' => 'first']],
            [['name' => 'first'], ['name' => 'second']],
        ];
    }
}

?>
-----
<?php

namespace Rector\PHPUnit\Tests\PHPUnit120\Rector\Class_\DisableArgumentCountValidationForSharedDataProviderRector\Fixture;

use PHPUnit\Framework\Attributes\DataProvider;
use PHPUnit\Framework\TestCase;

final class BiggerLastDataSet extends TestCase
{
    #[DataProvider('provideData', false)]
    public function test(array $queries): void
    {
    }

    public static function provideData(): iterable
    {
        return [
            [[]],
            [['name' => 'first']],
            [['name' => 'first'], ['name' => 'second']],
        ];
    }
}

?>
