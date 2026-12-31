<?php

namespace Rector\PHPUnit\Tests\PHPUnit120\Rector\New_\IsTypeStringToNativeTypeEnumRector\Fixture;

use PHPUnit\Framework\Constraint\IsType;
use PHPUnit\Framework\TestCase;

final class StringType extends TestCase
{
    public function test($value, string $type): void
    {
        $this->assertThat($value, new IsType($type));
        $this->assertThat($value, new IsType(substr($type, 1)));
        $isType = fn () => new IsType($type);
    }
}

?>
-----
<?php

namespace Rector\PHPUnit\Tests\PHPUnit120\Rector\New_\IsTypeStringToNativeTypeEnumRector\Fixture;

use PHPUnit\Framework\Constraint\IsType;
use PHPUnit\Framework\TestCase;

final class StringType extends TestCase
{
    public function test($value, string $type): void
    {
        $this->assertThat($value, new IsType(\PHPUnit\Framework\NativeType::from($type)));
        $this->assertThat($value, new IsType(\PHPUnit\Framework\NativeType::from(substr($type, 1))));
        $isType = fn () => new IsType(\PHPUnit\Framework\NativeType::from($type));
    }
}

?>
