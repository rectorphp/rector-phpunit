<?php

namespace Rector\PHPUnit\Tests\PHPUnit110\Rector\MethodCall\NamedArgumentForDataProviderRector\Fixture;

use PHPUnit\Framework\TestCase;

final class NamedItemsBetween extends TestCase
{
    public static function dataProvider(): array
    {
        return [
            'inline' => [['first'], 'daysBefore' => 1, 'max' => 5, false],
            'multiline' => [
                [
                    'first' => null,
                ],
                'daysBefore' => 1, 'max' => 5, true,
            ],
        ];
    }

    #[\PHPUnit\Framework\Attributes\DataProvider('dataProvider')]
    public function test(array $items, int $daysBefore, int $max, bool $expected): void
    {
    }
}

?>
-----
<?php

namespace Rector\PHPUnit\Tests\PHPUnit110\Rector\MethodCall\NamedArgumentForDataProviderRector\Fixture;

use PHPUnit\Framework\TestCase;

final class NamedItemsBetween extends TestCase
{
    public static function dataProvider(): array
    {
        return [
            'inline' => ['items' => ['first'], 'daysBefore' => 1, 'max' => 5, 'expected' => false],
            'multiline' => [
                'items' => [
                    'first' => null,
                ],
                'daysBefore' => 1, 'max' => 5, 'expected' => true,
            ],
        ];
    }

    #[\PHPUnit\Framework\Attributes\DataProvider('dataProvider')]
    public function test(array $items, int $daysBefore, int $max, bool $expected): void
    {
    }
}

?>
