<?php

namespace Rector\PHPUnit\Tests\PHPUnit60\Rector\ClassMethod\AddDoesNotPerformAssertionToNonAssertingTestRector\Fixture;

use PHPUnit\Framework\TestCase;

final class SkipDynamicMethodCall extends TestCase
{
    public function testFormatTime(?string $expectedResult, ?\DateTimeInterface $date, string $assertMethod = 'assertSame'): void
    {
        $formattedTime = $date?->format('H:i');

        $this->{$assertMethod}($expectedResult, $formattedTime);
    }

    public function testVariableName(string $assertMethod = 'assertSame'): void
    {
        $this->$assertMethod(1, 1);
    }

    public function testStaticVariableName(string $assertMethod = 'assertSame'): void
    {
        static::$assertMethod(1, 1);
    }

    public function testSelfVariableName(string $assertMethod = 'assertSame'): void
    {
        self::{$assertMethod}(1, 1);
    }

    public function testCallUserFunc(string $assertMethod = 'assertSame'): void
    {
        call_user_func([$this, $assertMethod], 1, 1);
    }

    public function testCallUserFuncArray(string $assertMethod = 'assertSame'): void
    {
        call_user_func_array([$this, $assertMethod], [1, 1]);
    }

    public function testFirstClassCallable(string $assertMethod = 'assertSame'): void
    {
        $assert = $this->$assertMethod(...);
        $assert(1, 1);
    }
}
