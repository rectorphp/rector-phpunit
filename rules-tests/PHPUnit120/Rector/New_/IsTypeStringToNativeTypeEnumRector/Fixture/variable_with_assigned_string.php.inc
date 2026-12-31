<?php

namespace Rector\PHPUnit\Tests\PHPUnit120\Rector\New_\IsTypeStringToNativeTypeEnumRector\Fixture;

use PHPUnit\Framework\Constraint\IsType;
use PHPUnit\Framework\TestCase;

final class VariableWithAssignedString extends TestCase
{
    public function test(array $result, array $types): void
    {
        foreach ($types as $key => $type) {
            if (strtolower($type) === 'datetime') {
                $type = 'string';
            }

            static::assertThat($result[$key], new IsType($type), 'Unexpected type');
        }
    }
}

?>
-----
<?php

namespace Rector\PHPUnit\Tests\PHPUnit120\Rector\New_\IsTypeStringToNativeTypeEnumRector\Fixture;

use PHPUnit\Framework\Constraint\IsType;
use PHPUnit\Framework\TestCase;

final class VariableWithAssignedString extends TestCase
{
    public function test(array $result, array $types): void
    {
        foreach ($types as $key => $type) {
            if (strtolower($type) === 'datetime') {
                $type = 'string';
            }

            static::assertThat($result[$key], new IsType(\PHPUnit\Framework\NativeType::from($type)), 'Unexpected type');
        }
    }
}

?>
