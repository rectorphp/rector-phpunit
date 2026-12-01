<?php

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\Class_\TypeWillReturnCallableArrowFunctionRector\Fixture;

use PHPUnit\Framework\TestCase;
use Rector\PHPUnit\Tests\CodeQuality\Rector\Class_\TypeWillReturnCallableArrowFunctionRector\Source\SomeMockedClass;

final class KeepChangeBeforeUnchangedCall extends TestCase
{
    public function test($value): void
    {
        $this->createMock(SomeMockedClass::class)
            ->method('someMethod')
            ->willReturnCallback(fn ($name) => $value);

        $this->createMock(SomeMockedClass::class)
            ->method('nativeObject')
            ->willReturnCallback(fn (object $object): \stdClass => $value);
    }
}

?>
-----
<?php

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\Class_\TypeWillReturnCallableArrowFunctionRector\Fixture;

use PHPUnit\Framework\TestCase;
use Rector\PHPUnit\Tests\CodeQuality\Rector\Class_\TypeWillReturnCallableArrowFunctionRector\Source\SomeMockedClass;

final class KeepChangeBeforeUnchangedCall extends TestCase
{
    public function test($value): void
    {
        $this->createMock(SomeMockedClass::class)
            ->method('someMethod')
            ->willReturnCallback(fn (string $name): int => $value);

        $this->createMock(SomeMockedClass::class)
            ->method('nativeObject')
            ->willReturnCallback(fn (object $object): \stdClass => $value);
    }
}

?>
