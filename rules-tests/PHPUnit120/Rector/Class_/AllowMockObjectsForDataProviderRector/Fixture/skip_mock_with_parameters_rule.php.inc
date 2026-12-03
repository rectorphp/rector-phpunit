<?php

declare(strict_types=1);

namespace Rector\PHPUnit\Tests\PHPUnit120\Rector\Class_\AllowMockObjectsForDataProviderRector\Fixture;

use PHPUnit\Framework\Attributes\DataProvider;
use PHPUnit\Framework\TestCase;

final class SkipMockWithParametersRule extends TestCase
{
    #[DataProvider('provideTrue')]
    public function testCheck(bool $isTrue): void
    {
        $anyMock = $this->createMock(\stdClass::class);
        $anyMock->expects($this->any())
            ->method('run')
            ->with(true)
            ->willReturn('10');

        $withMock = $this->createMock(\stdClass::class);
        $withMock->method('isTrue')
            ->withAnyParameters()
            ->willReturn(false);
    }

    public static function provideTrue(): \Generator
    {
        yield [true];
        yield [false];
    }
}
