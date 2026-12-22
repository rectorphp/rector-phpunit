<?php

namespace Rector\PHPUnit\Tests\PHPUnit120\Rector\CallLike\CreateStubOverCreateMockArgRector\Fixture;

use PHPUnit\Framework\TestCase;
use Rector\PHPUnit\Tests\PHPUnit120\Rector\CallLike\CreateStubOverCreateMockArgRector\Source\InstanceWithMock;

final class HandleNewArgument extends TestCase
{
    public function test()
    {
        $instance = $this->createInstance();
    }

    private function createInstance(): InstanceWithMock
    {
        return new InstanceWithMock($this->createMock(\stdClass::class));
    }
}

?>
-----
<?php

namespace Rector\PHPUnit\Tests\PHPUnit120\Rector\CallLike\CreateStubOverCreateMockArgRector\Fixture;

use PHPUnit\Framework\TestCase;
use Rector\PHPUnit\Tests\PHPUnit120\Rector\CallLike\CreateStubOverCreateMockArgRector\Source\InstanceWithMock;

final class HandleNewArgument extends TestCase
{
    public function test()
    {
        $instance = $this->createInstance();
    }

    private function createInstance(): InstanceWithMock
    {
        return new InstanceWithMock($this->createStub(\stdClass::class));
    }
}

?>
