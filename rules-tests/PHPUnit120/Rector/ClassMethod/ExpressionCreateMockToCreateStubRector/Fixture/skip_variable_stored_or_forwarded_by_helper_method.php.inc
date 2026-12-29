<?php

namespace Rector\PHPUnit\Tests\PHPUnit120\Rector\ClassMethod\ExpressionCreateMockToCreateStubRector\Fixture;

use PHPUnit\Framework\TestCase;

final class SkipVariableStoredOrForwardedByHelperMethod extends TestCase
{
    public function testStatic()
    {
        $item = $this->createMock(\stdClass::class);
        $this->setStaticItem($item);
    }

    public function testVariadic()
    {
        $item = $this->createMock(\stdClass::class);
        $this->expectAll($item);
    }

    public function testForwarded()
    {
        $item = $this->createMock(\stdClass::class);
        $this->setItem($item);
    }

    public function testPushed()
    {
        $item = $this->createMock(\stdClass::class);
        $this->addItem($item);
    }

    private static $staticItem;

    private $item;

    private array $items = [];

    private function setStaticItem(\stdClass $item): void
    {
        self::$staticItem = $item;
    }

    private function expectAll(\stdClass ...$items): void
    {
        foreach ($items as $item) {
            $item->expects($this->once())->method('someMethod');
        }
    }

    private function setItem(\stdClass $item): void
    {
        $this->doSetItem($item);
    }

    private function doSetItem(\stdClass $item): void
    {
        $this->item = $item;
    }

    private function addItem(\stdClass $item): void
    {
        array_push($this->items, $item);
    }
}
