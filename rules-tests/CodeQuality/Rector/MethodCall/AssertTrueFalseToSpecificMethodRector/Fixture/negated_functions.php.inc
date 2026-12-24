<?php

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\MethodCall\AssertTrueFalseToSpecificMethodRector\Fixture;

use PHPUnit\Framework\TestCase;

final class NegatedFunctions extends TestCase
{
    public function test()
    {
        $this->assertTrue(! is_dir($directory));
        $this->assertTrue(! is_string($value), 'message');
        $this->assertTrue(! in_array('a', $items, true));
        $this->assertFalse(! array_key_exists('key', $items));
        $this->assertFalse(! is_nan($value));
    }
}

?>
-----
<?php

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\MethodCall\AssertTrueFalseToSpecificMethodRector\Fixture;

use PHPUnit\Framework\TestCase;

final class NegatedFunctions extends TestCase
{
    public function test()
    {
        $this->assertDirectoryDoesNotExist($directory);
        $this->assertIsNotString($value, 'message');
        $this->assertNotContains('a', $items);
        $this->assertArrayHasKey('key', $items);
        $this->assertNan($value);
    }
}

?>
