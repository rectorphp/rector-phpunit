<?php

namespace Rector\PHPUnit\Tests\PHPUnit120\Rector\CallLike\CreateStubOverCreateMockArgRector\Fixture;

use PHPUnit\Framework\TestCase;

final class SkipForeachAlias extends TestCase
{
    public function test()
    {
        $a = $this->createMock(\stdClass::class);
        $b = $this->createMock(\stdClass::class);
        foreach ([$a, $b] as $mock) {
            $mock->expects($this->once())->method('someMethod');
        }

        new \ArrayObject([$a, $b]);
    }
}
