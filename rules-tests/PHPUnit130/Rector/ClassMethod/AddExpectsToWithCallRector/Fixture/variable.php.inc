<?php

namespace Rector\PHPUnit\Tests\PHPUnit130\Rector\ClassMethod\AddExpectsToWithCallRector\Fixture;

use PHPUnit\Framework\TestCase;

final class Variable extends TestCase
{
    public function test(): void
    {
        $someMock = $this->createMock(\stdClass::class);
        $someMock->method('some')->with(100)->willReturn(200);
        $someMock->method('withoutArguments')->willReturn(200);
        $someMock
            ->method('other')
            ->with(100)
            ->willReturn(200);
    }
}

?>
-----
<?php

namespace Rector\PHPUnit\Tests\PHPUnit130\Rector\ClassMethod\AddExpectsToWithCallRector\Fixture;

use PHPUnit\Framework\TestCase;

final class Variable extends TestCase
{
    public function test(): void
    {
        $someMock = $this->createMock(\stdClass::class);
        $someMock->expects($this->atLeastOnce())->method('some')->with(100)->willReturn(200);
        $someMock->method('withoutArguments')->willReturn(200);
        $someMock->expects($this->atLeastOnce())
            ->method('other')
            ->with(100)
            ->willReturn(200);
    }
}

?>
