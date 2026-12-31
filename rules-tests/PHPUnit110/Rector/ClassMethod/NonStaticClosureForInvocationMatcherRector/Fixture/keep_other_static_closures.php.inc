<?php

namespace Rector\PHPUnit\Tests\PHPUnit110\Rector\ClassMethod\NonStaticClosureForInvocationMatcherRector\Fixture;

use PHPUnit\Framework\TestCase;

final class KeepOtherStaticClosures extends TestCase
{
    public function test()
    {
        $first = static fn () => self::assertSame(1, 1);

        $second = static function () {
            self::assertTrue(true);
        };

        $third = static fn () => self::once();
    }
}

?>
-----
<?php

namespace Rector\PHPUnit\Tests\PHPUnit110\Rector\ClassMethod\NonStaticClosureForInvocationMatcherRector\Fixture;

use PHPUnit\Framework\TestCase;

final class KeepOtherStaticClosures extends TestCase
{
    public function test()
    {
        $first = static fn () => self::assertSame(1, 1);

        $second = static function () {
            self::assertTrue(true);
        };

        $third = fn () => $this->once();
    }
}

?>
