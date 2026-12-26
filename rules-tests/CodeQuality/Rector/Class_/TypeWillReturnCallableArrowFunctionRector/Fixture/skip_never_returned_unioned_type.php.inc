<?php

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\Class_\TypeWillReturnCallableArrowFunctionRector\Fixture;

use PHPUnit\Framework\TestCase;
use Rector\PHPUnit\Tests\CodeQuality\Rector\Class_\TypeWillReturnCallableArrowFunctionRector\Source\SomeMockedClass;

final class SkipNeverReturnedUnionedType extends TestCase
{
    public function test(): void
    {
        $someMock = $this->createMock(SomeMockedClass::class);

        $someMock->method('unionedReturn')
            ->willReturnCallback(fn (string $name) => new \stdClass());

        $someMock->method('nullableReturn')
            ->willReturnCallback(function (string $name) {
                return new \stdClass();
            });
    }
}
