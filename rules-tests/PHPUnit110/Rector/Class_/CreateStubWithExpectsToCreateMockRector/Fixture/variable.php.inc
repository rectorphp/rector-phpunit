<?php

namespace Rector\PHPUnit\Tests\PHPUnit110\Rector\Class_\CreateStubWithExpectsToCreateMockRector\Fixture;

use PHPUnit\Framework\TestCase;
use Rector\PHPUnit\Tests\PHPUnit110\Rector\Class_\CreateStubWithExpectsToCreateMockRector\Source\SomeUser;

final class Variable extends TestCase
{
    public function test()
    {
        $user = $this->createStub(SomeUser::class);
        $user->expects($this->once())->method('getId')->willReturn(5);
    }
}

?>
-----
<?php

namespace Rector\PHPUnit\Tests\PHPUnit110\Rector\Class_\CreateStubWithExpectsToCreateMockRector\Fixture;

use PHPUnit\Framework\TestCase;
use Rector\PHPUnit\Tests\PHPUnit110\Rector\Class_\CreateStubWithExpectsToCreateMockRector\Source\SomeUser;

final class Variable extends TestCase
{
    public function test()
    {
        $user = $this->createMock(SomeUser::class);
        $user->expects($this->once())->method('getId')->willReturn(5);
    }
}

?>
