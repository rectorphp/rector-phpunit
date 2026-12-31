<?php

namespace Rector\PHPUnit\Tests\PHPUnit110\Rector\ClassMethod\NonStaticClosureForInvocationMatcherRector\Fixture;

final class SkipNonTestClass
{
    public function run()
    {
        return static fn () => self::once();
    }

    public static function once()
    {
    }
}
