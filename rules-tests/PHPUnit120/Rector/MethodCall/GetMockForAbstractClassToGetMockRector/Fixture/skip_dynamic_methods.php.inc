<?php

namespace Rector\PHPUnit\Tests\PHPUnit120\Rector\MethodCall\GetMockForAbstractClassToGetMockRector\Fixture;

use PHPUnit\Framework\TestCase;
use Rector\PHPUnit\Tests\PHPUnit120\Rector\MethodCall\GetMockForAbstractClassToGetMockRector\Source\AbstractChild;

final class SkipDynamicMethods extends TestCase
{
    public function test(): void
    {
        $methods = ['getName'];
        $mock = $this->getMockBuilder(AbstractChild::class)->onlyMethods($methods)->getMockForAbstractClass();
        $anotherMock = $this->getMockBuilder(AbstractChild::class)->addMethods(['getMagic'])->getMockForAbstractClass();
        $mockBuilder = $this->getMockBuilder(AbstractChild::class);
        $lastMock = $mockBuilder->getMockForAbstractClass();
    }
}
