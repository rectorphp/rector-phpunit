<?php

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\MethodCall\AssertThatToDirectAssertRector\Fixture;

use PHPUnit\Framework\TestCase;

final class StaticCall extends TestCase
{
    public function test()
    {
        $value = mt_rand(0, 1);

        self::assertThat($value, self::equalTo(1));
        self::assertThat($value, $this->isTrue());
        $this->assertThat($value, static::isNull());
    }
}

?>
-----
<?php

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\MethodCall\AssertThatToDirectAssertRector\Fixture;

use PHPUnit\Framework\TestCase;

final class StaticCall extends TestCase
{
    public function test()
    {
        $value = mt_rand(0, 1);

        self::assertEquals(1, $value);
        self::assertTrue($value);
        $this->assertNull($value);
    }
}

?>
