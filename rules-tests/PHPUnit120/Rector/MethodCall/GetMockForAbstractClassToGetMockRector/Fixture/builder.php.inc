<?php

namespace Rector\PHPUnit\Tests\PHPUnit120\Rector\MethodCall\GetMockForAbstractClassToGetMockRector\Fixture;

use PHPUnit\Framework\TestCase;
use Rector\PHPUnit\Tests\PHPUnit120\Rector\MethodCall\GetMockForAbstractClassToGetMockRector\Source\AbstractChild;

final class BuilderCall extends TestCase
{
    public function test(): void
    {
        $mock = $this->getMockBuilder(AbstractChild::class)->disableOriginalConstructor()->getMockForAbstractClass();
    }
}

?>
-----
<?php

namespace Rector\PHPUnit\Tests\PHPUnit120\Rector\MethodCall\GetMockForAbstractClassToGetMockRector\Fixture;

use PHPUnit\Framework\TestCase;
use Rector\PHPUnit\Tests\PHPUnit120\Rector\MethodCall\GetMockForAbstractClassToGetMockRector\Source\AbstractChild;

final class BuilderCall extends TestCase
{
    public function test(): void
    {
        $mock = $this->getMockBuilder(AbstractChild::class)->disableOriginalConstructor()->onlyMethods(['getName', 'getRoot', 'getSecret'])->getMock();
    }
}

?>
