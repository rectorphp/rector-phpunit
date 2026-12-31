<?php

namespace Rector\PHPUnit\Tests\PHPUnit120\Rector\MethodCall\GetMockForAbstractClassToGetMockRector\Fixture;

use PHPUnit\Framework\TestCase;
use Rector\PHPUnit\Tests\PHPUnit120\Rector\MethodCall\GetMockForAbstractClassToGetMockRector\Source\AbstractChild;

final class OnlyMethods extends TestCase
{
    public function test(): void
    {
        $mock = $this->getMockBuilder(AbstractChild::class)->onlyMethods(['getSize'])->getMockForAbstractClass();
        $mock = $this->getMockBuilder(AbstractChild::class)->onlyMethods([])->getMockForAbstractClass();
        $mock = $this->getMockBuilder(AbstractChild::class)->onlyMethods(['getName', 'getRoot', 'getSecret'])->getMockForAbstractClass();
    }
}

?>
-----
<?php

namespace Rector\PHPUnit\Tests\PHPUnit120\Rector\MethodCall\GetMockForAbstractClassToGetMockRector\Fixture;

use PHPUnit\Framework\TestCase;
use Rector\PHPUnit\Tests\PHPUnit120\Rector\MethodCall\GetMockForAbstractClassToGetMockRector\Source\AbstractChild;

final class OnlyMethods extends TestCase
{
    public function test(): void
    {
        $mock = $this->getMockBuilder(AbstractChild::class)->onlyMethods(['getSize', 'getName', 'getRoot', 'getSecret'])->getMock();
        $mock = $this->getMockBuilder(AbstractChild::class)->onlyMethods(['getName', 'getRoot', 'getSecret'])->getMock();
        $mock = $this->getMockBuilder(AbstractChild::class)->onlyMethods(['getName', 'getRoot', 'getSecret'])->getMock();
    }
}

?>
