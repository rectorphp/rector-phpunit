<?php

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\Class_\RemoveExtraDataProviderItemsRector\Fixture;

use PHPUnit\Framework\Attributes\DataProvider;
use PHPUnit\Framework\TestCase;

final class MultipleLines extends TestCase
{
    #[DataProvider('provideData')]
    public function test(string $content): void
    {
    }

    public static function provideData(): array
    {
        return [
            'named' => [
                'first',
                1,
                new \DateTime('2020-01-01'),
            ],
            'enough' => ['second'],
        ];
    }
}

?>
-----
<?php

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\Class_\RemoveExtraDataProviderItemsRector\Fixture;

use PHPUnit\Framework\Attributes\DataProvider;
use PHPUnit\Framework\TestCase;

final class MultipleLines extends TestCase
{
    #[DataProvider('provideData')]
    public function test(string $content): void
    {
    }

    public static function provideData(): array
    {
        return [
            'named' => [
                'first',
            ],
            'enough' => ['second'],
        ];
    }
}

?>
