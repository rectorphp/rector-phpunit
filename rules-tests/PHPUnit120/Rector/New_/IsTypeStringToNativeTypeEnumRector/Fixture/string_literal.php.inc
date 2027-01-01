<?php

namespace Rector\PHPUnit\Tests\PHPUnit120\Rector\New_\IsTypeStringToNativeTypeEnumRector\Fixture;

use PHPUnit\Framework\Constraint\IsType;
use PHPUnit\Framework\TestCase;

final class StringLiteral extends TestCase
{
    public function test($value): void
    {
        $this->assertThat($value, new IsType('array'));
        $this->assertThat($value, new IsType('bool'));
        $this->assertThat($value, new IsType('boolean'));
        $this->assertThat($value, new IsType('callable'));
        $this->assertThat($value, new IsType('double'));
        $this->assertThat($value, new IsType('float'));
        $this->assertThat($value, new IsType('int'));
        $this->assertThat($value, new IsType('integer'));
        $this->assertThat($value, new IsType('iterable'));
        $this->assertThat($value, new IsType('null'));
        $this->assertThat($value, new IsType('numeric'));
        $this->assertThat($value, new IsType('object'));
        $this->assertThat($value, new IsType('real'));
        $this->assertThat($value, new IsType('resource'));
        $this->assertThat($value, new IsType('resource (closed)'));
        $this->assertThat($value, new IsType('scalar'));
        $this->assertThat($value, new IsType('string'));
    }
}

?>
-----
<?php

namespace Rector\PHPUnit\Tests\PHPUnit120\Rector\New_\IsTypeStringToNativeTypeEnumRector\Fixture;

use PHPUnit\Framework\Constraint\IsType;
use PHPUnit\Framework\NativeType;
use PHPUnit\Framework\TestCase;

final class StringLiteral extends TestCase
{
    public function test($value): void
    {
        $this->assertThat($value, new IsType(NativeType::Array));
        $this->assertThat($value, new IsType(NativeType::Bool));
        $this->assertThat($value, new IsType(NativeType::Bool));
        $this->assertThat($value, new IsType(NativeType::Callable));
        $this->assertThat($value, new IsType(NativeType::Float));
        $this->assertThat($value, new IsType(NativeType::Float));
        $this->assertThat($value, new IsType(NativeType::Int));
        $this->assertThat($value, new IsType(NativeType::Int));
        $this->assertThat($value, new IsType(NativeType::Iterable));
        $this->assertThat($value, new IsType(NativeType::Null));
        $this->assertThat($value, new IsType(NativeType::Numeric));
        $this->assertThat($value, new IsType(NativeType::Object));
        $this->assertThat($value, new IsType(NativeType::Float));
        $this->assertThat($value, new IsType(NativeType::Resource));
        $this->assertThat($value, new IsType(NativeType::ClosedResource));
        $this->assertThat($value, new IsType(NativeType::Scalar));
        $this->assertThat($value, new IsType(NativeType::String));
    }
}

?>
