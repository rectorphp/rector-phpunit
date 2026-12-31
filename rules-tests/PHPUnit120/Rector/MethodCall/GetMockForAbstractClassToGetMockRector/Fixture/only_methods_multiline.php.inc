<?php

namespace Rector\PHPUnit\Tests\PHPUnit120\Rector\MethodCall\GetMockForAbstractClassToGetMockRector\Fixture;

use PHPUnit\Framework\TestCase;
use Rector\PHPUnit\Tests\PHPUnit120\Rector\MethodCall\GetMockForAbstractClassToGetMockRector\Source\AbstractChild;

final class OnlyMethodsMultiline extends TestCase
{
    public function test(): void
    {
        $mock = $this->getMockBuilder(AbstractChild::class)
            ->setConstructorArgs(['prefix'])
            ->onlyMethods([
                'getSize',
                'getName',
            ])
            ->getMockForAbstractClass();
    }
}

?>
-----
<?php

namespace Rector\PHPUnit\Tests\PHPUnit120\Rector\MethodCall\GetMockForAbstractClassToGetMockRector\Fixture;

use PHPUnit\Framework\TestCase;
use Rector\PHPUnit\Tests\PHPUnit120\Rector\MethodCall\GetMockForAbstractClassToGetMockRector\Source\AbstractChild;

final class OnlyMethodsMultiline extends TestCase
{
    public function test(): void
    {
        $mock = $this->getMockBuilder(AbstractChild::class)
            ->setConstructorArgs(['prefix'])
            ->onlyMethods([
                'getSize',
                'getName',
                'getRoot',
                'getSecret',
            ])
            ->getMock();
    }
}

?>
