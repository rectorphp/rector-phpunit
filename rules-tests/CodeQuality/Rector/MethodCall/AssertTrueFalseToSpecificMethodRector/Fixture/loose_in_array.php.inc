<?php

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\MethodCall\AssertTrueFalseToSpecificMethodRector\Fixture;

use PHPUnit\Framework\TestCase;

final class LooseInArrayTest extends TestCase
{
    public function test(int $id, array $ids)
    {
        $this->assertTrue(in_array($id, $ids));
        $this->assertFalse(in_array($id, $ids));
        $this->assertFalse(in_array($id, $ids, false));
        $this->assertFalse(in_array($id, $ids, true));
    }
}

?>
-----
<?php

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\MethodCall\AssertTrueFalseToSpecificMethodRector\Fixture;

use PHPUnit\Framework\TestCase;

final class LooseInArrayTest extends TestCase
{
    public function test(int $id, array $ids)
    {
        $this->assertContainsEquals($id, $ids);
        $this->assertNotContainsEquals($id, $ids);
        $this->assertNotContainsEquals($id, $ids);
        $this->assertNotContains($id, $ids);
    }
}

?>
