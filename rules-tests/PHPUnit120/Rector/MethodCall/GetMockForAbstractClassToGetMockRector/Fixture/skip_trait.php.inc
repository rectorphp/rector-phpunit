<?php

namespace Rector\PHPUnit\Tests\PHPUnit120\Rector\MethodCall\GetMockForAbstractClassToGetMockRector\Fixture;

use PHPUnit\Framework\TestCase;
use Rector\PHPUnit\Tests\PHPUnit120\Rector\MethodCall\GetMockForAbstractClassToGetMockRector\Source\RootAwareTrait;

final class SkipTrait extends TestCase
{
    public function test(): void
    {
        $mock = $this->getMockForAbstractClass(RootAwareTrait::class);
    }
}
