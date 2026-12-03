<?php

declare(strict_types=1);

namespace Rector\PHPUnit\Tests\PHPUnit120\Rector\Class_\AllowMockObjectsForDataProviderRector\Fixture;

use PHPUnit\Framework\Attributes\DataProvider;
use PHPUnit\Framework\MockObject\MockObject;
use PHPUnit\Framework\TestCase;

final class SkipPropertyMockWithExpectsInSetUp extends TestCase
{
    private MockObject $demoMock;

    protected function setUp(): void
    {
        $this->demoMock = $this->createMock(\stdClass::class);
        $this->demoMock->expects($this->once())
            ->method('run');
    }

    #[DataProvider('provideTrue')]
    public function testCheck(bool $isTrue): void
    {
        $this->demoMock->method('isTrue')
            ->willReturn($isTrue);
    }

    public static function provideTrue(): \Generator
    {
        yield [true];
        yield [false];
    }
}
