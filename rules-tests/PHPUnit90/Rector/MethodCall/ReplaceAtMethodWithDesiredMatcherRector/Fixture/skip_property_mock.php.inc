<?php

namespace Rector\PHPUnit\Tests\PHPUnit90\Rector\MethodCall\ReplaceAtMethodWithDesiredMatcherRector\Fixture;

use PHPUnit\Framework\TestCase;

final class SkipPropertyMockTest extends TestCase
{
    public function test()
    {
        $mock = $this->createMock(\stdClass::class);
        $this->mock->expects($this->at(0))->method('foo')->willReturn('1');
    }
}
