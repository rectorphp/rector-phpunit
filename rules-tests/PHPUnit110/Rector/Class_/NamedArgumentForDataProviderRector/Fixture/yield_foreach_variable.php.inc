<?php

namespace Rector\PHPUnit\Tests\PHPUnit110\Rector\Class_\NamedArgumentForDataProviderRector\Fixture;

use PHPUnit\Framework\Attributes\DataProvider;
use PHPUnit\Framework\TestCase;

final class YieldForeachVariable extends TestCase
{
    public static function provideData(): \Generator
    {
        $cases = [
            'first' => [
                'service_name' => 'some',
                'expected' => true,
            ],
            'second' => [
                'service_name' => 'another',
                'expected' => false,
            ],
        ];

        foreach ($cases as $key => $case) {
            yield $key => $case;
        }
    }

    #[DataProvider('provideData')]
    public function test(string $serviceName, bool $isExpected): void
    {
    }
}

?>
-----
<?php

namespace Rector\PHPUnit\Tests\PHPUnit110\Rector\Class_\NamedArgumentForDataProviderRector\Fixture;

use PHPUnit\Framework\Attributes\DataProvider;
use PHPUnit\Framework\TestCase;

final class YieldForeachVariable extends TestCase
{
    public static function provideData(): \Generator
    {
        $cases = [
            'first' => [
                'serviceName' => 'some',
                'isExpected' => true,
            ],
            'second' => [
                'serviceName' => 'another',
                'isExpected' => false,
            ],
        ];

        foreach ($cases as $key => $case) {
            yield $key => $case;
        }
    }

    #[DataProvider('provideData')]
    public function test(string $serviceName, bool $isExpected): void
    {
    }
}

?>
