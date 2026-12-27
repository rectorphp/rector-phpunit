<?php

namespace Rector\PHPUnit\Tests\PHPUnit120\Rector\CallLike\CreateStubOverCreateMockArgRector\Fixture;

use PHPUnit\Framework\TestCase;

final class SkipCallableCall extends TestCase
{
    public function testClosure()
    {
        $configure = function ($mock) {
            $mock->expects($this->once())->method('format');
        };

        $configure($this->createMock(\DateTime::class));
    }

    public function testMockObjectParameter()
    {
        $configure = $this->createCallable();
        $configure($this->createMock(\DateTime::class));
    }

    public function testNamedFunction()
    {
        $mocks = [];
        array_push($mocks, $this->createMock(\DateTime::class));

        $mocks[0]->expects($this->once())->method('format');
    }

    /**
     * @return callable(\PHPUnit\Framework\MockObject\MockObject): void
     */
    private function createCallable(): callable
    {
        return static function (\PHPUnit\Framework\MockObject\MockObject $mock): void {
            $mock->expects(self::once())->method('format');
        };
    }
}
