<?php

declare(strict_types=1);

namespace Rector\PHPUnit\Tests\PHPUnit120\Rector\Class_\AllowMockObjectsForDataProviderRector\Fixture;

use PHPUnit\Framework\Attributes\DataProvider;
use PHPUnit\Framework\TestCase;

final class SomeClassWithSeparateMocks extends TestCase
{
    #[DataProvider('provideTrue')]
    public function testCheck(bool $isTrue): void
    {
        $mockWithExpectation = $this->createMock(\stdClass::class);
        $mockWithExpectation->expects($this->once())
            ->method('run')
            ->with(true)
            ->willReturn('10');
        $mockWithExpectation->method('isTrue')
            ->willReturn(false);

        $mockWithoutExpectations = $this->createMock(\stdClass::class);
        $mockWithoutExpectations->method('isTrue')
            ->willReturn(false);
    }

    public static function provideTrue(): \Generator
    {
        yield [true];
        yield [false];
    }
}

?>
-----
<?php

declare(strict_types=1);

namespace Rector\PHPUnit\Tests\PHPUnit120\Rector\Class_\AllowMockObjectsForDataProviderRector\Fixture;

use PHPUnit\Framework\Attributes\AllowMockObjectsWithoutExpectations;
use PHPUnit\Framework\Attributes\DataProvider;
use PHPUnit\Framework\TestCase;

#[AllowMockObjectsWithoutExpectations]
final class SomeClassWithSeparateMocks extends TestCase
{
    #[DataProvider('provideTrue')]
    public function testCheck(bool $isTrue): void
    {
        $mockWithExpectation = $this->createMock(\stdClass::class);
        $mockWithExpectation->expects($this->once())
            ->method('run')
            ->with(true)
            ->willReturn('10');
        $mockWithExpectation->method('isTrue')
            ->willReturn(false);

        $mockWithoutExpectations = $this->createMock(\stdClass::class);
        $mockWithoutExpectations->method('isTrue')
            ->willReturn(false);
    }

    public static function provideTrue(): \Generator
    {
        yield [true];
        yield [false];
    }
}

?>
