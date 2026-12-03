<?php

namespace Rector\PHPUnit\Tests\PHPUnit90\Rector\MethodCall\ReplaceAtMethodWithDesiredMatcherRector\Fixture;

use PHPUnit\Framework\TestCase;

final class SkipDifferentMethodsTest extends TestCase
{
    public function test()
    {
        $mock = $this->createMock(\stdClass::class);
        $mock->expects($this->at(0))->method('foo')->willReturn('1');
        $mock->expects($this->at(1))->method('bar')->willReturn('2');
    }
}
