<?php

namespace Rector\PHPUnit\Tests\PHPUnit120\Rector\MethodCall\GetMockForAbstractClassToGetMockRector\Fixture;

use PHPUnit\Framework\TestCase;
use Rector\PHPUnit\Tests\PHPUnit120\Rector\MethodCall\GetMockForAbstractClassToGetMockRector\Source\AbstractWithoutAbstractMethod;

final class NoAbstractMethod extends TestCase
{
    public function test(): void
    {
        $mock = $this->getMockForAbstractClass(AbstractWithoutAbstractMethod::class);
    }
}

?>
-----
<?php

namespace Rector\PHPUnit\Tests\PHPUnit120\Rector\MethodCall\GetMockForAbstractClassToGetMockRector\Fixture;

use PHPUnit\Framework\TestCase;
use Rector\PHPUnit\Tests\PHPUnit120\Rector\MethodCall\GetMockForAbstractClassToGetMockRector\Source\AbstractWithoutAbstractMethod;

final class NoAbstractMethod extends TestCase
{
    public function test(): void
    {
        $mock = $this->getMockBuilder(AbstractWithoutAbstractMethod::class)->onlyMethods([])->getMock();
    }
}

?>
