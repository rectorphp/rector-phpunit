<?php

namespace Rector\PHPUnit\Tests\PHPUnit130\Rector\ClassMethod\AddExpectsToWithCallRector\Fixture;

use PHPUnit\Framework\MockObject\MockObject;
use PHPUnit\Framework\TestCase;

final class SkipSetUpAndHelperMethod extends TestCase
{
    private \stdClass&MockObject $someMock;

    protected function setUp(): void
    {
        $this->someMock = $this->createMock(\stdClass::class);
        $this->someMock->method('some')->with(100)->willReturn(200);
    }

    private function createSomeMock(): MockObject
    {
        $someMock = $this->createMock(\stdClass::class);
        $someMock->method('some')->with(100)->willReturn(200);

        return $someMock;
    }
}
