<?php

namespace Rector\PHPUnit\Tests\PHPUnit130\Rector\ClassMethod\AddExpectsToWithCallRector\Fixture;

use PHPUnit\Framework\TestCase;

final class SkipAnotherObject extends TestCase
{
    public function test(): void
    {
        $someObject = new \ArrayObject();
        $someObject->method('some')->with(100);
    }
}
