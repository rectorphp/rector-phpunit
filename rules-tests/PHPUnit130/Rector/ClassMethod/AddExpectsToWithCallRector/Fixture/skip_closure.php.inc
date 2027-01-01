<?php

namespace Rector\PHPUnit\Tests\PHPUnit130\Rector\ClassMethod\AddExpectsToWithCallRector\Fixture;

use PHPUnit\Framework\TestCase;

final class SkipClosure extends TestCase
{
    public function test(): void
    {
        $callback = function (): void {
            $someMock = $this->createMock(\stdClass::class);
            $someMock->method('some')->with(100);
        };
    }
}
