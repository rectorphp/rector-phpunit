<?php

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\MethodCall\CallbackSingleAssertToSimplerRector\Fixture;

use PHPUnit\Framework\TestCase;

final class StaticCall extends TestCase
{
    public function test()
    {
        $builder = $this->createMock('AnyType');

        $builder->expects($this->once())
            ->method('add')
            ->with(self::callback(static function ($type): bool {
                self::assertSame('text', $type);

                return true;
            }), $this->callback(function ($options): bool {
                self::assertSame([], $options);

                return true;
            }));
    }
}

?>
-----
<?php

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\MethodCall\CallbackSingleAssertToSimplerRector\Fixture;

use PHPUnit\Framework\TestCase;

final class StaticCall extends TestCase
{
    public function test()
    {
        $builder = $this->createMock('AnyType');

        $builder->expects($this->once())
            ->method('add')
            ->with(self::equalTo('text'), $this->equalTo([]));
    }
}

?>
