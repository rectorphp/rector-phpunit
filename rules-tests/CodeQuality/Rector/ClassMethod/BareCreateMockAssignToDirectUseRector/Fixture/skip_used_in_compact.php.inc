<?php

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\ClassMethod\BareCreateMockAssignToDirectUseRector\Fixture;

use PHPUnit\Framework\TestCase;
use Rector\PHPUnit\Tests\CodeQuality\Rector\ClassMethod\BareCreateMockAssignToDirectUseRector\Source\AnotherClass;

final class SkipUsedInCompact extends TestCase
{
    public function test()
    {
        $someObject = $this->createMock(AnotherClass::class);
        $this->process(compact('someObject'));
    }

    public function testArray()
    {
        $someObject = $this->createMock(AnotherClass::class);
        $name = 'value';
        $this->process(compact(['name', 'someObject']));
    }

    private function process(array $services): void
    {
    }
}
