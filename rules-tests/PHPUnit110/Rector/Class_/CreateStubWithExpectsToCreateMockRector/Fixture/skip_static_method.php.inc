<?php

namespace Rector\PHPUnit\Tests\PHPUnit110\Rector\Class_\CreateStubWithExpectsToCreateMockRector\Fixture;

use PHPUnit\Framework\TestCase;
use Rector\PHPUnit\Tests\PHPUnit110\Rector\Class_\CreateStubWithExpectsToCreateMockRector\Source\SomeUser;

final class SkipStaticMethod extends TestCase
{
    public static function createUser()
    {
        $user = self::createStub(SomeUser::class);
        $user->expects(self::once())->method('getId');

        return $user;
    }
}
