<?php

namespace Rector\PHPUnit\Tests\PHPUnit110\Rector\ClassMethod\NonStaticClosureForInvocationMatcherRector\Fixture;

use PHPUnit\Framework\TestCase;

final class SkipAnotherClass extends TestCase
{
    public function test()
    {
        $first = static fn () => SomeCounter::once();

        $second = static function () {
            return new class {
                public function run()
                {
                    return self::once();
                }

                public static function once()
                {
                }
            };
        };
    }
}
