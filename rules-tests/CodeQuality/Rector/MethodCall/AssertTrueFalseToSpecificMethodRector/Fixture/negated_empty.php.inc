<?php

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\MethodCall\AssertTrueFalseToSpecificMethodRector\Fixture;

use PHPUnit\Framework\TestCase;

final class NegatedEmpty extends TestCase
{
    public function test()
    {
        $this->assertTrue(! empty($result));
        $this->assertFalse(! empty($result), 'message');
        $this->assertNotFalse(! empty($result));
        $this->assertNotTrue(! empty($result));
    }
}

?>
-----
<?php

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\MethodCall\AssertTrueFalseToSpecificMethodRector\Fixture;

use PHPUnit\Framework\TestCase;

final class NegatedEmpty extends TestCase
{
    public function test()
    {
        $this->assertNotEmpty($result);
        $this->assertEmpty($result, 'message');
        $this->assertNotEmpty($result);
        $this->assertEmpty($result);
    }
}

?>
