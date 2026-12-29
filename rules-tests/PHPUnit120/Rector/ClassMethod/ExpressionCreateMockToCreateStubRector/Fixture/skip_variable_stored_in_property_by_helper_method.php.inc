<?php

namespace Rector\PHPUnit\Tests\PHPUnit120\Rector\ClassMethod\ExpressionCreateMockToCreateStubRector\Fixture;

use PHPUnit\Framework\TestCase;

final class SkipVariableStoredInPropertyByHelperMethod extends TestCase
{
    private $item;

    public function test()
    {
        $item = $this->createMock(\stdClass::class);
        $this->setItem($item);

        $this->item->expects($this->once())->method('someMethod');
    }

    private function setItem(\stdClass $item): void
    {
        $this->item = $item;
    }
}
