<?php

namespace Rector\PHPUnit\Tests\PHPUnit110\Rector\Class_\CreateStubWithExpectsToCreateMockRector\Fixture;

use PHPUnit\Framework\TestCase;
use Rector\PHPUnit\Tests\PHPUnit110\Rector\Class_\CreateStubWithExpectsToCreateMockRector\Source\SomeUser;

final class SkipAnotherMethod extends TestCase
{
    public function test()
    {
        $user = $this->createStub(SomeUser::class);
        $this->assertSame(0, $user->getId());
    }

    public function testAnother()
    {
        $user = $this->createMock(SomeUser::class);
        $user->expects($this->once())->method('getId');
    }
}
