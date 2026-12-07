<?php

namespace Rector\PHPUnit\Tests\PHPUnit120\Rector\CallLike\CreateStubOverCreateMockArgRector\Fixture;

use PHPUnit\Framework\TestCase;

final class SkipVariableConfiguredInHelperMethod extends TestCase
{
    public function test()
    {
        $item = $this->createMock(\stdClass::class);
        $wrapper = new \ArrayObject($item);

        $this->expectSomeMethod($item);
    }

    public function testStatic()
    {
        $item = $this->createMock(\stdClass::class);
        $wrapper = new \ArrayObject($item);

        self::expectSomeMethodStatic($item);
    }

    private function expectSomeMethod(\stdClass $item): void
    {
        $item->expects($this->once())->method('someMethod');
    }

    private static function expectSomeMethodStatic(\stdClass $item): void
    {
        $item->method('someMethod')->willReturn(true);
    }
}
