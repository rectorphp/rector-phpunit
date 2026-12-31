<?php

namespace Rector\PHPUnit\Tests\PHPUnit120\Rector\MethodCall\GetMockForAbstractClassToGetMockRector\Fixture;

use PHPUnit\Framework\TestCase;
use Rector\PHPUnit\Tests\PHPUnit120\Rector\MethodCall\GetMockForAbstractClassToGetMockRector\Source\NamedInterface;

final class InterfaceCall extends TestCase
{
    public function test(): void
    {
        $mock = $this->getMockForAbstractClass(NamedInterface::class);
        $anotherMock = $this->getMockBuilder(NamedInterface::class)->getMockForAbstractClass();
    }
}

?>
-----
<?php

namespace Rector\PHPUnit\Tests\PHPUnit120\Rector\MethodCall\GetMockForAbstractClassToGetMockRector\Fixture;

use PHPUnit\Framework\TestCase;
use Rector\PHPUnit\Tests\PHPUnit120\Rector\MethodCall\GetMockForAbstractClassToGetMockRector\Source\NamedInterface;

final class InterfaceCall extends TestCase
{
    public function test(): void
    {
        $mock = $this->createMock(NamedInterface::class);
        $anotherMock = $this->getMockBuilder(NamedInterface::class)->getMock();
    }
}

?>
