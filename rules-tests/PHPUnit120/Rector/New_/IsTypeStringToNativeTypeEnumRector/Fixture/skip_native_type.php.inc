<?php

namespace Rector\PHPUnit\Tests\PHPUnit120\Rector\New_\IsTypeStringToNativeTypeEnumRector\Fixture;

use PHPUnit\Framework\Constraint\IsType;
use PHPUnit\Framework\NativeType;
use PHPUnit\Framework\TestCase;

final class SkipNativeType extends TestCase
{
    public function test($value, NativeType $type, string|NativeType $unionType): void
    {
        $this->assertThat($value, new IsType(NativeType::Int));
        $this->assertThat($value, new IsType($type));
        $this->assertThat($value, new IsType($unionType));
        $this->assertThat($value, new IsType(NativeType::from('int')));
    }
}
