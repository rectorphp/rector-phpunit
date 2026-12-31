<?php

namespace Rector\PHPUnit\Tests\PHPUnit110\Rector\Class_\CreateStubWithExpectsToCreateMockRector\Fixture;

use PHPUnit\Framework\MockObject\Stub;
use PHPUnit\Framework\TestCase;
use Rector\PHPUnit\Tests\PHPUnit110\Rector\Class_\CreateStubWithExpectsToCreateMockRector\Source\SomeUser;

final class SkipWithoutExpects extends TestCase
{
    private Stub $user;

    protected function setUp(): void
    {
        $this->user = $this->createStub(SomeUser::class);
        $this->user->method('getId')->willReturn(5);
    }

    public function test()
    {
        $user = $this->createStub(SomeUser::class);
        $user->method('getId')->willReturn(5);

        $another = $this->createMock(SomeUser::class);
        $another->expects($this->once())->method('getId');
    }
}
