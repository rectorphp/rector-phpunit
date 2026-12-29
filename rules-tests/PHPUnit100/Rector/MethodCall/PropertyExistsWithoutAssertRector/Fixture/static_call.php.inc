<?php

namespace Rector\PHPUnit\Tests\PHPUnit100\Rector\MethodCall\PropertyExistsWithoutAssertRector\Fixture;

use PHPUnit\Framework\TestCase;

final class StaticCall extends TestCase
{
    public function test()
    {
        self::assertClassHasStaticAttribute('property', 'stdClass');
        static::assertClassNotHasStaticAttribute('property', \stdClass::class, 'message');
    }
}

?>
-----
<?php

namespace Rector\PHPUnit\Tests\PHPUnit100\Rector\MethodCall\PropertyExistsWithoutAssertRector\Fixture;

use PHPUnit\Framework\TestCase;

final class StaticCall extends TestCase
{
    public function test()
    {
        self::assertTrue(property_exists('stdClass', 'property'));
        static::assertFalse(property_exists(\stdClass::class, 'property'), 'message');
    }
}

?>
