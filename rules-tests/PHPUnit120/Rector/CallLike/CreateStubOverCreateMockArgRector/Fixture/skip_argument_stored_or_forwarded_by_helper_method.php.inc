<?php

namespace Rector\PHPUnit\Tests\PHPUnit120\Rector\CallLike\CreateStubOverCreateMockArgRector\Fixture;

use PHPUnit\Framework\TestCase;

final class SkipArgumentStoredOrForwardedByHelperMethod extends TestCase
{
    public function test()
    {
        $this->setStaticItem($this->createMock(\stdClass::class));
        $this->expectAll($this->createMock(\stdClass::class));
        $this->setItem($this->createMock(\stdClass::class));
        $this->addItem($this->createMock(\stdClass::class));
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
