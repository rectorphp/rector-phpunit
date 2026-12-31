<?php

namespace Rector\PHPUnit\Tests\PHPUnit110\Rector\Class_\CreateStubWithExpectsToCreateMockRector\Fixture;

use PHPUnit\Framework\TestCase;
use Rector\PHPUnit\Tests\PHPUnit110\Rector\Class_\CreateStubWithExpectsToCreateMockRector\Source\SomeUser;

final class SkipReassigned extends TestCase
{
    public function test()
    {
        $user = $this->createStub(SomeUser::class);
        $user->method('getId')->willReturn(5);

        $user = $this->createMock(SomeUser::class);
        $user->expects($this->once())->method('getId');
    }
}
