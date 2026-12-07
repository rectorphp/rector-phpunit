<?php

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\Class_\VoidMethodWithCallbackToWillReturnCallbackRector\Fixture;

use PHPUnit\Framework\TestCase;
use Rector\PHPUnit\Tests\CodeQuality\Rector\Class_\VoidMethodWithCallbackToWillReturnCallbackRector\Source\SomeEntityManager;

final class SkipNonVoidMethod extends TestCase
{
    public function test(): void
    {
        $this->createMock(SomeEntityManager::class)
            ->method('count')
            ->with($this->callback(function ($name) {
                return true;
            }));
    }
}
