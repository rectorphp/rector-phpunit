<?php

namespace Rector\PHPUnit\Tests\PHPUnit130\Rector\ClassMethod\AddExpectsToWithCallRector\Fixture;

use PHPUnit\Framework\TestCase;

final class OtherWithMethods extends TestCase
{
    public function test(): void
    {
        $someMock = $this->createMock(\stdClass::class);
        $someMock->method('one')->withAnyParameters();
        $someMock->method('two')->withParameterSetsInOrder([1], [2]);
        $someMock->method('three')->withParameterSetsInAnyOrder([1], [2]);
        $someMock->method('four')->withParameterSetsInPartialOrder([1], [2]);
    }
}

?>
-----
<?php

namespace Rector\PHPUnit\Tests\PHPUnit130\Rector\ClassMethod\AddExpectsToWithCallRector\Fixture;

use PHPUnit\Framework\TestCase;

final class OtherWithMethods extends TestCase
{
    public function test(): void
    {
        $someMock = $this->createMock(\stdClass::class);
        $someMock->expects($this->atLeastOnce())->method('one')->withAnyParameters();
        $someMock->expects($this->atLeastOnce())->method('two')->withParameterSetsInOrder([1], [2]);
        $someMock->expects($this->atLeastOnce())->method('three')->withParameterSetsInAnyOrder([1], [2]);
        $someMock->expects($this->atLeastOnce())->method('four')->withParameterSetsInPartialOrder([1], [2]);
    }
}

?>
