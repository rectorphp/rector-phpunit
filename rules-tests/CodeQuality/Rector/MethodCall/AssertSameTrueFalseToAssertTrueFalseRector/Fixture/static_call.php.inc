<?php

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\MethodCall\AssertSameTrueFalseToAssertTrueFalseRector\Fixture;

use PHPUnit\Framework\TestCase;

final class StaticCall extends TestCase
{
    public function test()
    {
        $value = (bool) mt_rand(0, 1);

        self::assertSame(true, $value);
        static::assertSame(false, $value);
    }
}

?>
-----
<?php

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\MethodCall\AssertSameTrueFalseToAssertTrueFalseRector\Fixture;

use PHPUnit\Framework\TestCase;

final class StaticCall extends TestCase
{
    public function test()
    {
        $value = (bool) mt_rand(0, 1);

        self::assertTrue($value);
        static::assertFalse($value);
    }
}

?>
