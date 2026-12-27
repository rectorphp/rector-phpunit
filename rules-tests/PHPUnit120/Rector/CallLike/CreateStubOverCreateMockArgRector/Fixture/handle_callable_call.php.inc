<?php

namespace Rector\PHPUnit\Tests\PHPUnit120\Rector\CallLike\CreateStubOverCreateMockArgRector\Fixture;

use PHPUnit\Framework\TestCase;

final class HandleCallableCall extends TestCase
{
    public function test()
    {
        $callable = $this->createCallable();

        $this->assertTrue($callable($this->createMock(\stdClass::class)));
    }

    private function createCallable(): callable
    {
        return static fn (object $object): bool => $object instanceof \stdClass;
    }
}

?>
-----
<?php

namespace Rector\PHPUnit\Tests\PHPUnit120\Rector\CallLike\CreateStubOverCreateMockArgRector\Fixture;

use PHPUnit\Framework\TestCase;

final class HandleCallableCall extends TestCase
{
    public function test()
    {
        $callable = $this->createCallable();

        $this->assertTrue($callable($this->createStub(\stdClass::class)));
    }

    private function createCallable(): callable
    {
        return static fn (object $object): bool => $object instanceof \stdClass;
    }
}

?>
