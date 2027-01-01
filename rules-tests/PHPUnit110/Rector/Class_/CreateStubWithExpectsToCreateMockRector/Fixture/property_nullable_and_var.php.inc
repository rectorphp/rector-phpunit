<?php

namespace Rector\PHPUnit\Tests\PHPUnit110\Rector\Class_\CreateStubWithExpectsToCreateMockRector\Fixture;

use PHPUnit\Framework\MockObject\Stub;
use PHPUnit\Framework\TestCase;
use Rector\PHPUnit\Tests\PHPUnit110\Rector\Class_\CreateStubWithExpectsToCreateMockRector\Source\SomeUser;

final class PropertyNullableAndVar extends TestCase
{
    private ?Stub $user = null;

    /**
     * @var SomeUser&Stub
     */
    private $another;

    protected function setUp(): void
    {
        $this->user = $this->createStub(SomeUser::class);
        $this->another = $this->createStub(SomeUser::class);
    }

    public function test()
    {
        $this->user->expects($this->once())->method('getId');
        $this->another->expects($this->once())->method('getId');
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

final class PropertyNullableAndVar extends TestCase
{
    private ?MockObject $user = null;

    /**
     * @var SomeUser&MockObject
     */
    private $another;

    protected function setUp(): void
    {
        $this->user = $this->createMock(SomeUser::class);
        $this->another = $this->createMock(SomeUser::class);
    }

    public function test()
    {
        $this->user->expects($this->once())->method('getId');
        $this->another->expects($this->once())->method('getId');
    }
}

?>
