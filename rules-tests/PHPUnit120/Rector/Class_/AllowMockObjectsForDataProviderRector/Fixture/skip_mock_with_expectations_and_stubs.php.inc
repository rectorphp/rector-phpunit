<?php

declare(strict_types=1);

namespace Rector\PHPUnit\Tests\PHPUnit120\Rector\Class_\AllowMockObjectsForDataProviderRector\Fixture;

use PHPUnit\Framework\Attributes\DataProvider;
use PHPUnit\Framework\TestCase;

final class SkipMockWithExpectationsAndStubs extends TestCase
{
    #[DataProvider('provideTrue')]
    public function testCheck(bool $isTrue): void
    {
        $demoMock = $this->createMock(\stdClass::class);
        $demoMock->expects($this->once())
            ->method('run')
            ->with(true)
            ->willReturn('10');
        $demoMock->method('isTrue')
            ->willReturn(false);
    }

    public static function provideTrue(): \Generator
    {
        yield [true];
        yield [false];
    }
}
