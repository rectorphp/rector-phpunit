<?php

namespace Rector\PHPUnit\Tests\PHPUnit120\Rector\New_\IsTypeStringToNativeTypeEnumRector\Fixture;

use PHPUnit\Framework\Constraint\IsType;
use PHPUnit\Framework\TestCase;

final class SkipUnknownType extends TestCase
{
    public function test($value, $type): void
    {
        $this->assertThat($value, new IsType($type));

        $isType = function ($type) {
            return new IsType($type);
        };
    }
}
