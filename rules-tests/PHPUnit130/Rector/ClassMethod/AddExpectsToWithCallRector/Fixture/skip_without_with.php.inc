<?php

namespace Rector\PHPUnit\Tests\PHPUnit130\Rector\ClassMethod\AddExpectsToWithCallRector\Fixture;

use PHPUnit\Framework\TestCase;

final class SkipWithoutWith extends TestCase
{
    public function test(): void
    {
        $someMock = $this->createMock(\stdClass::class);
        $someMock->method('some')->willReturn(200);
    }
}
