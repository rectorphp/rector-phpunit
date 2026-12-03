<?php

namespace Rector\PHPUnit\Tests\PHPUnit90\Rector\MethodCall\ReplaceAtMethodWithDesiredMatcherRector\Fixture;

use PHPUnit\Framework\TestCase;

final class SkipPartialWithTest extends TestCase
{
    public function test()
    {
        $mock = $this->createMock(\stdClass::class);
        $mock->expects($this->at(0))->method('foo')->with(1);
        $mock->expects($this->at(1))->method('foo');
    }
}
