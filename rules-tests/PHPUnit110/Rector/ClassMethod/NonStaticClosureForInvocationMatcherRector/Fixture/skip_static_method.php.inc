<?php

namespace Rector\PHPUnit\Tests\PHPUnit110\Rector\ClassMethod\NonStaticClosureForInvocationMatcherRector\Fixture;

use PHPUnit\Framework\MockObject\MockObject;
use PHPUnit\Framework\TestCase;

final class SkipStaticMethod extends TestCase
{
    public static function provideData(): iterable
    {
        yield [static function (MockObject $someMock): void {
            $someMock->expects(self::exactly(2))->method('run');
        }];
    }
}
