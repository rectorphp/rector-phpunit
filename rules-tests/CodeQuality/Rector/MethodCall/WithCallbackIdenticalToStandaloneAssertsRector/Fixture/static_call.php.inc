<?php

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\MethodCall\WithCallbackIdenticalToStandaloneAssertsRector\Fixture;

use PHPUnit\Framework\TestCase;

final class StaticCall extends TestCase
{
    public function test()
    {
        $builder = $this->createMock('AnyType');

        $builder->expects($this->once())
            ->method('add')
            ->with(self::callback(function (array $args): bool {
                return count($args) === 2 && $args[0] === 'correct';
            }));
    }
}

?>
-----
<?php

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\MethodCall\WithCallbackIdenticalToStandaloneAssertsRector\Fixture;

use PHPUnit\Framework\TestCase;

final class StaticCall extends TestCase
{
    public function test()
    {
        $builder = $this->createMock('AnyType');

        $builder->expects($this->once())
            ->method('add')
            ->with(self::callback(function (array $args): bool {
                $this->assertCount(2, $args);
                $this->assertSame('correct', $args[0]);
                return true;
            }));
    }
}

?>
