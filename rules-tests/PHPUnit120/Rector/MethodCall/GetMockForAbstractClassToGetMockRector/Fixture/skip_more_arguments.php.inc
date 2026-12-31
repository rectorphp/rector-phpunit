<?php

namespace Rector\PHPUnit\Tests\PHPUnit120\Rector\MethodCall\GetMockForAbstractClassToGetMockRector\Fixture;

use PHPUnit\Framework\TestCase;
use Rector\PHPUnit\Tests\PHPUnit120\Rector\MethodCall\GetMockForAbstractClassToGetMockRector\Source\AbstractChild;

final class SkipMoreArguments extends TestCase
{
    public function test(): void
    {
        $mock = $this->getMockForAbstractClass(AbstractChild::class, [], 'SomeMock');
        $anotherMock = $this->getMockForAbstractClass(originalClassName: AbstractChild::class);
    }
}
