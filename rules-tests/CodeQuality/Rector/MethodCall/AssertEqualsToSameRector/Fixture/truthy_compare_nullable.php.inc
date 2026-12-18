<?php

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\MethodCall\AssertEqualsToSameRector\Fixture;

use PHPUnit\Framework\TestCase;

final class TruthyCompareNullable extends TestCase
{
    public function test()
    {
        $this->assertEquals('some', $this->getName());
        $this->assertEquals(5, $this->getCount());
    }

    private function getName(): ?string
    {
        return 'some';
    }

    private function getCount(): ?int
    {
        return 5;
    }
}

?>
-----
<?php

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\MethodCall\AssertEqualsToSameRector\Fixture;

use PHPUnit\Framework\TestCase;

final class TruthyCompareNullable extends TestCase
{
    public function test()
    {
        $this->assertSame('some', $this->getName());
        $this->assertSame(5, $this->getCount());
    }

    private function getName(): ?string
    {
        return 'some';
    }

    private function getCount(): ?int
    {
        return 5;
    }
}

?>
