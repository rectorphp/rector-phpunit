<?php

namespace Rector\PHPUnit\Tests\PHPUnit90\Rector\MethodCall\ReplaceAtMethodWithDesiredMatcherRector\Fixture;

use PHPUnit\Framework\TestCase;

final class ConsecutiveCallsTest extends TestCase
{
    public function test()
    {
        $mock = $this->createMock(\stdClass::class);
        $mock->expects($this->at(0))
            ->method('foo')
            ->with(1)
            ->willReturn('a');

        $mock->expects($this->at(1))
            ->method('foo')
            ->with(2)
            ->willReturn('b');

        $mock->expects(self::at(2))
            ->method('foo')
            ->with(3)
            ->willReturn('c');
    }
}

?>
-----
<?php

namespace Rector\PHPUnit\Tests\PHPUnit90\Rector\MethodCall\ReplaceAtMethodWithDesiredMatcherRector\Fixture;

use PHPUnit\Framework\TestCase;

final class ConsecutiveCallsTest extends TestCase
{
    public function test()
    {
        $mock = $this->createMock(\stdClass::class);
        $mock->expects($this->exactly(3))->method('foo')->withConsecutive([1], [2], [3])->willReturnOnConsecutiveCalls('a', 'b', 'c');
    }
}

?>
