<?php

namespace Rector\PHPUnit\Tests\PHPUnit110\Rector\ClassMethod\NonStaticClosureForInvocationMatcherRector\Fixture;

use PHPUnit\Framework\TestCase;

final class ArrowFunctionCase extends TestCase
{
    public function test()
    {
        $matchers = array_map(static fn (int $count) => self::exactly($count), [1, 2]);
    }
}

?>
-----
<?php

namespace Rector\PHPUnit\Tests\PHPUnit110\Rector\ClassMethod\NonStaticClosureForInvocationMatcherRector\Fixture;

use PHPUnit\Framework\TestCase;

final class ArrowFunctionCase extends TestCase
{
    public function test()
    {
        $matchers = array_map(fn (int $count) => $this->exactly($count), [1, 2]);
    }
}

?>
