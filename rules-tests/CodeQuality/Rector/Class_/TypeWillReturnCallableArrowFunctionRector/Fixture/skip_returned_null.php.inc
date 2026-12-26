<?php

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\Class_\TypeWillReturnCallableArrowFunctionRector\Fixture;

use PHPUnit\Framework\TestCase;
use Rector\PHPUnit\Tests\CodeQuality\Rector\Class_\TypeWillReturnCallableArrowFunctionRector\Source\SomeMockedClass;

final class SkipReturnedNull extends TestCase
{
    public function test($source, $target): void
    {
        $this->createMock(SomeMockedClass::class)
            ->method('nativeObject')
            ->willReturnCallback(function (object $object) use ($source, $target) {
                if ($object === $source) {
                    return $target;
                }

                return null;
            });
    }
}
