<?php

namespace Rector\PHPUnit\Tests\PHPUnit90\Rector\MethodCall\ReplaceAtMethodWithDesiredMatcherRector\Fixture;

use PHPUnit\Framework\TestCase;

final class LoneAtZeroTest extends TestCase
{
    public function test()
    {
        $mock = $this->createMock(\stdClass::class);
        $mock->expects($this->at(0))
             ->method('foo')
             ->willReturn('1');
    }
}

?>
-----
<?php

namespace Rector\PHPUnit\Tests\PHPUnit90\Rector\MethodCall\ReplaceAtMethodWithDesiredMatcherRector\Fixture;

use PHPUnit\Framework\TestCase;

final class LoneAtZeroTest extends TestCase
{
    public function test()
    {
        $mock = $this->createMock(\stdClass::class);
        $mock->expects($this->once())
             ->method('foo')
             ->willReturn('1');
    }
}

?>
