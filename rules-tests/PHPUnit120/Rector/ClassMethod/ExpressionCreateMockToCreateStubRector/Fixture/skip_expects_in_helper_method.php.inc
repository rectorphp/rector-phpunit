<?php

namespace Rector\PHPUnit\Tests\PHPUnit120\Rector\ClassMethod\ExpressionCreateMockToCreateStubRector\Fixture;

use PHPUnit\Framework\TestCase;

final class SkipExpectsInHelperMethod extends TestCase
{
    public function test()
    {
        $mock = $this->createMock(\DateTime::class);
        $this->expectFormat($mock);

        $this->assertSame('now', $mock->format('Y'));
    }

    public function testNamedArg()
    {
        $mock = $this->createMock(\DateTime::class);

        $this->expectFormat(dateTime: $mock);
    }

    private function expectFormat(\DateTime $dateTime): void
    {
        $dateTime->expects($this->once())->method('format')->willReturn('now');
    }
}
