<?php

namespace Rector\PHPUnit\Tests\PHPUnit120\Rector\ClassMethod\ExpressionCreateMockToCreateStubRector\Fixture;

use PHPUnit\Framework\TestCase;

final class VariableOnlyAssertedByHelperMethod extends TestCase
{
    public function test()
    {
        $item = $this->createMock(\stdClass::class);
        $this->checkItem($item);
    }

    private function checkItem(\stdClass $item): void
    {
        $this->assertInstanceOf(\stdClass::class, $item);
    }
}

?>
-----
<?php

namespace Rector\PHPUnit\Tests\PHPUnit120\Rector\ClassMethod\ExpressionCreateMockToCreateStubRector\Fixture;

use PHPUnit\Framework\TestCase;

final class VariableOnlyAssertedByHelperMethod extends TestCase
{
    public function test()
    {
        $item = $this->createStub(\stdClass::class);
        $this->checkItem($item);
    }

    private function checkItem(\stdClass $item): void
    {
        $this->assertInstanceOf(\stdClass::class, $item);
    }
}

?>
