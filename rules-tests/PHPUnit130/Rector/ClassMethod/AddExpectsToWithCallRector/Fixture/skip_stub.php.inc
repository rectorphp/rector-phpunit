<?php

namespace Rector\PHPUnit\Tests\PHPUnit130\Rector\ClassMethod\AddExpectsToWithCallRector\Fixture;

use PHPUnit\Framework\TestCase;

final class SkipStub extends TestCase
{
    public function test(): void
    {
        $someStub = $this->createStub(\stdClass::class);
        $someStub->method('some')->with(100)->willReturn(200);
    }
}
