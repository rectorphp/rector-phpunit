<?php

declare(strict_types=1);

namespace Rector\PHPUnit\Tests\PHPUnit120\Rector\Class_\AllowMockObjectsForDataProviderRector\Fixture;

use PHPUnit\Framework\Attributes\DataProvider;
use PHPUnit\Framework\TestCase;

final class SomeClassWithReassignedMock extends TestCase
{
    #[DataProvider('provideTrue')]
    public function testCheck(bool $isTrue): void
    {
        $mock = $this->createMock(\stdClass::class);
        $mock->expects($this->once())
            ->method('run');

        $mock = $this->createMock(\stdClass::class);
        $mock->method('isTrue')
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
final class SomeClassWithReassignedMock extends TestCase
{
    #[DataProvider('provideTrue')]
    public function testCheck(bool $isTrue): void
    {
        $mock = $this->createMock(\stdClass::class);
        $mock->expects($this->once())
            ->method('run');

        $mock = $this->createMock(\stdClass::class);
        $mock->method('isTrue')
            ->willReturn(false);
    }

    public static function provideTrue(): \Generator
    {
        yield [true];
        yield [false];
    }
}

?>
