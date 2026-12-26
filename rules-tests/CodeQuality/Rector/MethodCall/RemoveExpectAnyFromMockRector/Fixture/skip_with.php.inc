<?php

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\MethodCall\RemoveExpectAnyFromMockRector\Fixture;

use PHPUnit\Framework\TestCase;

final class SkipWith extends TestCase
{
    public function test()
    {
        $translator = $this->getMock('SomeClass');
        $translator->expects($this->any())
            ->method('trans')
            ->with('some_key')
            ->willReturn('translated');

        $translator->expects($this->any())
            ->method('locale')
            ->willReturn('en')
            ->withAnyParameters();
    }
}
