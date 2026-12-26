<?php

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\Class_\TypeWillReturnCallableArrowFunctionRector\Fixture;

use PHPUnit\Framework\TestCase;
use Rector\PHPUnit\Tests\CodeQuality\Rector\Class_\TypeWillReturnCallableArrowFunctionRector\Source\SomeMockedClass;

final class NullableReturn extends TestCase
{
    public function test(): void
    {
        $this->createMock(SomeMockedClass::class)
            ->method('nullableReturn')
            ->willReturnCallback(function (string $name) {
                if ($name === 'none') {
                    return null;
                }

                return new \stdClass();
            });
    }
}

?>
-----
<?php

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\Class_\TypeWillReturnCallableArrowFunctionRector\Fixture;

use PHPUnit\Framework\TestCase;
use Rector\PHPUnit\Tests\CodeQuality\Rector\Class_\TypeWillReturnCallableArrowFunctionRector\Source\SomeMockedClass;

final class NullableReturn extends TestCase
{
    public function test(): void
    {
        $this->createMock(SomeMockedClass::class)
            ->method('nullableReturn')
            ->willReturnCallback(function (string $name): ?\stdClass {
                if ($name === 'none') {
                    return null;
                }

                return new \stdClass();
            });
    }
}

?>
