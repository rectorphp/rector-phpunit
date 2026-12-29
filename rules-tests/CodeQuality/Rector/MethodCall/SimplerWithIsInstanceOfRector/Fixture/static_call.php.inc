<?php

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\MethodCall\SimplerWithIsInstanceOfRector\Fixture;

use PHPUnit\Framework\TestCase;

final class StaticCall extends TestCase
{
    public function test()
    {
        $builder = $this->createMock('AnyType');

        $builder->expects($this->once())
            ->method('add')
            ->with(self::callback(static function ($type): bool {
                self::assertInstanceOf(\stdClass::class, $type);

                return true;
            }), self::callback(function ($type): bool {
                return $type instanceof \stdClass;
            }));
    }
}

?>
-----
<?php

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\MethodCall\SimplerWithIsInstanceOfRector\Fixture;

use PHPUnit\Framework\TestCase;

final class StaticCall extends TestCase
{
    public function test()
    {
        $builder = $this->createMock('AnyType');

        $builder->expects($this->once())
            ->method('add')
            ->with(self::isInstanceOf(\stdClass::class), self::isInstanceOf(\stdClass::class));
    }
}

?>
