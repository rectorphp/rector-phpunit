<?php

namespace Rector\PHPUnit\Tests\PHPUnit120\Rector\MethodCall\GetMockForAbstractClassToGetMockRector\Fixture;

use PHPUnit\Framework\TestCase;
use Rector\PHPUnit\Tests\PHPUnit120\Rector\MethodCall\GetMockForAbstractClassToGetMockRector\Source\AbstractChild;

final class TestCaseCall extends TestCase
{
    public function test(): void
    {
        $mock = $this->getMockForAbstractClass(AbstractChild::class);
    }
}

?>
-----
<?php

namespace Rector\PHPUnit\Tests\PHPUnit120\Rector\MethodCall\GetMockForAbstractClassToGetMockRector\Fixture;

use PHPUnit\Framework\TestCase;
use Rector\PHPUnit\Tests\PHPUnit120\Rector\MethodCall\GetMockForAbstractClassToGetMockRector\Source\AbstractChild;

final class TestCaseCall extends TestCase
{
    public function test(): void
    {
        $mock = $this->getMockBuilder(AbstractChild::class)->onlyMethods(['getName', 'getRoot', 'getSecret'])->getMock();
    }
}

?>
