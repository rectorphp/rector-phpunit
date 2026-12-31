<?php

namespace Rector\PHPUnit\Tests\PHPUnit110\Rector\Class_\NamedArgumentForDataProviderRector\Fixture;

use PHPUnit\Framework\Attributes\DataProvider;
use PHPUnit\Framework\TestCase;

final class YieldInForeach extends TestCase
{
    public static function provideData(): \Generator
    {
        foreach (['first', 'second'] as $service) {
            yield $service . '_valid' => [
                'service_name' => $service,
                'expected' => true,
            ];

            if ($service === 'first') {
                yield $service . '_invalid' => [
                    'service_name' => $service,
                    'expected' => false,
                ];
            }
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

final class YieldInForeach extends TestCase
{
    public static function provideData(): \Generator
    {
        foreach (['first', 'second'] as $service) {
            yield $service . '_valid' => [
                'serviceName' => $service,
                'isExpected' => true,
            ];

            if ($service === 'first') {
                yield $service . '_invalid' => [
                    'serviceName' => $service,
                    'isExpected' => false,
                ];
            }
        }
    }

    #[DataProvider('provideData')]
    public function test(string $serviceName, bool $isExpected): void
    {
    }
}

?>
