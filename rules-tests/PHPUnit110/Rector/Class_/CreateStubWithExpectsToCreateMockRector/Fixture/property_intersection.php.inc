<?php

namespace Rector\PHPUnit\Tests\PHPUnit110\Rector\Class_\CreateStubWithExpectsToCreateMockRector\Fixture;

use PHPUnit\Framework\MockObject\Stub;
use PHPUnit\Framework\TestCase;
use Rector\PHPUnit\Tests\PHPUnit110\Rector\Class_\CreateStubWithExpectsToCreateMockRector\Source\SomeUser;

final class PropertyIntersection extends TestCase
{
    private SomeUser&Stub $user;

    protected function setUp(): void
    {
        $this->user = $this->createStub(SomeUser::class);
    }

    public function test()
    {
        $this->user->expects($this->once())->method('getId');
    }
}

?>
-----
<?php

namespace Rector\PHPUnit\Tests\PHPUnit110\Rector\Class_\CreateStubWithExpectsToCreateMockRector\Fixture;

use PHPUnit\Framework\MockObject\MockObject;
use PHPUnit\Framework\MockObject\Stub;
use PHPUnit\Framework\TestCase;
use Rector\PHPUnit\Tests\PHPUnit110\Rector\Class_\CreateStubWithExpectsToCreateMockRector\Source\SomeUser;

final class PropertyIntersection extends TestCase
{
    private SomeUser&MockObject $user;

    protected function setUp(): void
    {
        $this->user = $this->createMock(SomeUser::class);
    }

    public function test()
    {
        $this->user->expects($this->once())->method('getId');
    }
}

?>
