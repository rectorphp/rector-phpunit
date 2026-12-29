<?php

namespace Rector\PHPUnit\Tests\PHPUnit120\Rector\CallLike\CreateStubOverCreateMockArgRector\Fixture;

use PHPUnit\Framework\TestCase;

final class SkipArgumentConfiguredInHelperMethod extends TestCase
{
    public function test()
    {
        $this->expectSomeMethod($this->createMock(\stdClass::class));
    }

    public function testStatic()
    {
        self::expectSomeMethodStatic($this->createMock(\stdClass::class));
    }

    private function expectSomeMethod(\stdClass $item): void
    {
        $item->expects($this->once())->method('someMethod');
    }

    private static function expectSomeMethodStatic(\stdClass $item): void
    {
        $item->expects(self::once())->method('someMethod');
    }
}
