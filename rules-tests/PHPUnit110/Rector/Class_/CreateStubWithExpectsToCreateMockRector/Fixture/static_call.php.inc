<?php

namespace Rector\PHPUnit\Tests\PHPUnit110\Rector\Class_\CreateStubWithExpectsToCreateMockRector\Fixture;

use PHPUnit\Framework\TestCase;
use Rector\PHPUnit\Tests\PHPUnit110\Rector\Class_\CreateStubWithExpectsToCreateMockRector\Source\SomeUser;

final class StaticCall extends TestCase
{
    public function test()
    {
        $user = self::createStub(SomeUser::class);
        $user->expects(self::once())->method('getId');
    }

    public function testStatic()
    {
        $user = static::createStub(SomeUser::class);
        $user->expects($this->once())->method('getId');
    }
}

?>
-----
<?php

namespace Rector\PHPUnit\Tests\PHPUnit110\Rector\Class_\CreateStubWithExpectsToCreateMockRector\Fixture;

use PHPUnit\Framework\TestCase;
use Rector\PHPUnit\Tests\PHPUnit110\Rector\Class_\CreateStubWithExpectsToCreateMockRector\Source\SomeUser;

final class StaticCall extends TestCase
{
    public function test()
    {
        $user = self::createMock(SomeUser::class);
        $user->expects(self::once())->method('getId');
    }

    public function testStatic()
    {
        $user = static::createMock(SomeUser::class);
        $user->expects($this->once())->method('getId');
    }
}

?>
