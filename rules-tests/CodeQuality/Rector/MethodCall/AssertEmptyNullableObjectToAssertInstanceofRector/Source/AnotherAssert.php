<?php

declare(strict_types=1);

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\MethodCall\AssertEmptyNullableObjectToAssertInstanceofRector\Source;

final class AnotherAssert
{
    public static function assertNotNull(?object $value): void
    {
    }
}
