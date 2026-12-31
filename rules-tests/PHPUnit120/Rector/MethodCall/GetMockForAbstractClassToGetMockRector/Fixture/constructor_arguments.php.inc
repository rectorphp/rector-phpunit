<?php

namespace Rector\PHPUnit\Tests\PHPUnit120\Rector\MethodCall\GetMockForAbstractClassToGetMockRector\Fixture;

use PHPUnit\Framework\TestCase;
use Rector\PHPUnit\Tests\PHPUnit120\Rector\MethodCall\GetMockForAbstractClassToGetMockRector\Source\AbstractChild;

final class ConstructorArguments extends TestCase
{
    public function test(): void
    {
        $mock = $this->getMockForAbstractClass(AbstractChild::class, ['prefix']);
    }
}

?>
-----
<?php

namespace Rector\PHPUnit\Tests\PHPUnit120\Rector\MethodCall\GetMockForAbstractClassToGetMockRector\Fixture;

use PHPUnit\Framework\TestCase;
use Rector\PHPUnit\Tests\PHPUnit120\Rector\MethodCall\GetMockForAbstractClassToGetMockRector\Source\AbstractChild;

final class ConstructorArguments extends TestCase
{
    public function test(): void
    {
        $mock = $this->getMockBuilder(AbstractChild::class)->setConstructorArgs(['prefix'])->onlyMethods(['getName', 'getRoot', 'getSecret'])->getMock();
    }
}

?>
