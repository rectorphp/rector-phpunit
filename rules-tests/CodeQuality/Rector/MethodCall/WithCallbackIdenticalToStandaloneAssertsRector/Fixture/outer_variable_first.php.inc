<?php

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\MethodCall\WithCallbackIdenticalToStandaloneAssertsRector\Fixture;

use PHPUnit\Framework\TestCase;

final class OuterVariableFirst extends TestCase
{
    public function test($expected)
    {
        $someMock = $this->getMockBuilder('AnyType')->getMock();

        $someMock->expects($this->any())
            ->method('trans')
            ->with($this->callback(fn (array $args): bool => $expected === $args['value'] && $args['name'] === $expected->name));
    }
}

?>
-----
<?php

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\MethodCall\WithCallbackIdenticalToStandaloneAssertsRector\Fixture;

use PHPUnit\Framework\TestCase;

final class OuterVariableFirst extends TestCase
{
    public function test($expected)
    {
        $someMock = $this->getMockBuilder('AnyType')->getMock();

        $someMock->expects($this->any())
            ->method('trans')
            ->with($this->callback(function (array $args) use ($expected): bool {
                $this->assertSame($expected, $args['value']);
                $this->assertSame($expected->name, $args['name']);
                return true;
            }));
    }
}

?>
