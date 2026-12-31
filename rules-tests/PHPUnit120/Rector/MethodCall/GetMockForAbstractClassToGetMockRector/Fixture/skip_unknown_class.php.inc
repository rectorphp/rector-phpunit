<?php

namespace Rector\PHPUnit\Tests\PHPUnit120\Rector\MethodCall\GetMockForAbstractClassToGetMockRector\Fixture;

use PHPUnit\Framework\TestCase;
use Rector\PHPUnit\Tests\PHPUnit120\Rector\MethodCall\GetMockForAbstractClassToGetMockRector\Source\AbstractWithMissingParent;

final class SkipUnknownClass extends TestCase
{
    public function test(): void
    {
        $mock = $this->getMockForAbstractClass(UnknownClass::class);
        $anotherMock = $this->getMockForAbstractClass(AbstractWithMissingParent::class);
    }
}
