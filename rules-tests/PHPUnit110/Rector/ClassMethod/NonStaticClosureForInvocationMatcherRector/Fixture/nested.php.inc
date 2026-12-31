<?php

namespace Rector\PHPUnit\Tests\PHPUnit110\Rector\ClassMethod\NonStaticClosureForInvocationMatcherRector\Fixture;

use PHPUnit\Framework\TestCase;

final class NestedCase extends TestCase
{
    public function test()
    {
        $create = static function (): array {
            return array_map(static fn (int $count) => self::atLeast($count), [1, 2]);
        };

        $another = static function () {
            return function () {
                return parent::never();
            };
        };
    }
}

?>
-----
<?php

namespace Rector\PHPUnit\Tests\PHPUnit110\Rector\ClassMethod\NonStaticClosureForInvocationMatcherRector\Fixture;

use PHPUnit\Framework\TestCase;

final class NestedCase extends TestCase
{
    public function test()
    {
        $create = function (): array {
            return array_map(fn (int $count) => $this->atLeast($count), [1, 2]);
        };

        $another = function () {
            return function () {
                return $this->never();
            };
        };
    }
}

?>
