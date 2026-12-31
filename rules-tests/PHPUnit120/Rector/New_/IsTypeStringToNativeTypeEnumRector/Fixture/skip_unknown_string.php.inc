<?php

namespace Rector\PHPUnit\Tests\PHPUnit120\Rector\New_\IsTypeStringToNativeTypeEnumRector\Fixture;

use PHPUnit\Framework\Constraint\IsType;
use PHPUnit\Framework\TestCase;

final class SkipUnknownString extends TestCase
{
    public function test($value): void
    {
        $this->assertThat($value, new IsType('list'));
    }
}
