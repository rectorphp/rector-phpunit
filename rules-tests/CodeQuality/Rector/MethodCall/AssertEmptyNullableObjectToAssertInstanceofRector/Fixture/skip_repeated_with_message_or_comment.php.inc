<?php

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\MethodCall\AssertEmptyNullableObjectToAssertInstanceofRector\Fixture;

use PHPUnit\Framework\TestCase;
use Rector\PHPUnit\Tests\CodeQuality\Rector\MethodCall\AssertEmptyNullableObjectToAssertInstanceofRector\Source\SomeTypeObject;

final class SkipRepeatedWithMessageOrComment extends TestCase
{
    public function test()
    {
        $someObject = mt_rand(0, 1) ? new SomeTypeObject() : null;

        $this->assertNotNull($someObject, 'some message');
        $this->assertInstanceOf(SomeTypeObject::class, $someObject);

        // some comment
        $this->assertNotNull($someObject);
        $this->assertInstanceOf(SomeTypeObject::class, $someObject);
    }
}
