<?php

namespace Rector\PHPUnit\Tests\PHPUnit130\Rector\ClassMethod\AddExpectsToWithCallRector\Fixture;

use PHPUnit\Framework\TestCase;

final class SkipAlreadyExpects extends TestCase
{
    public function test(): void
    {
        $someMock = $this->createMock(\stdClass::class);
        $someMock->expects($this->once())->method('some')->with(100);
    }
}
