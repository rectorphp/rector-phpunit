<?php

namespace Rector\PHPUnit\Tests\PHPUnit130\Rector\ClassMethod\AddExpectsToWithCallRector\Fixture;

use PHPUnit\Framework\Attributes\Test;
use PHPUnit\Framework\MockObject\MockObject;
use PHPUnit\Framework\TestCase;

final class Property extends TestCase
{
    private \stdClass&MockObject $someMock;

    protected function setUp(): void
    {
        $this->someMock = $this->createMock(\stdClass::class);
    }

    #[Test]
    public function some(): void
    {
        $this->someMock->method('some')->with(100)->willReturn(200);
    }
}

?>
-----
<?php

namespace Rector\PHPUnit\Tests\PHPUnit130\Rector\ClassMethod\AddExpectsToWithCallRector\Fixture;

use PHPUnit\Framework\Attributes\Test;
use PHPUnit\Framework\MockObject\MockObject;
use PHPUnit\Framework\TestCase;

final class Property extends TestCase
{
    private \stdClass&MockObject $someMock;

    protected function setUp(): void
    {
        $this->someMock = $this->createMock(\stdClass::class);
    }

    #[Test]
    public function some(): void
    {
        $this->someMock->expects($this->atLeastOnce())->method('some')->with(100)->willReturn(200);
    }
}

?>
