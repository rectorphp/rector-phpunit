<?php

namespace Rector\PHPUnit\Tests\PHPUnit120\Rector\New_\IsTypeStringToNativeTypeEnumRector\Fixture;

use PHPUnit\Framework\Constraint\IsType;
use PHPUnit\Framework\TestCase;

final class TypeConstant extends TestCase
{
    public function test($value): void
    {
        $this->assertThat($value, new IsType(IsType::TYPE_ARRAY));
        $this->assertThat($value, new IsType(IsType::TYPE_CLOSED_RESOURCE));
        $this->assertThat($value, new IsType(IsType::TYPE_INT));
    }
}

?>
-----
<?php

namespace Rector\PHPUnit\Tests\PHPUnit120\Rector\New_\IsTypeStringToNativeTypeEnumRector\Fixture;

use PHPUnit\Framework\Constraint\IsType;
use PHPUnit\Framework\TestCase;

final class TypeConstant extends TestCase
{
    public function test($value): void
    {
        $this->assertThat($value, new IsType(\PHPUnit\Framework\NativeType::Array));
        $this->assertThat($value, new IsType(\PHPUnit\Framework\NativeType::ClosedResource));
        $this->assertThat($value, new IsType(\PHPUnit\Framework\NativeType::Int));
    }
}

?>
