<?php

namespace Rector\PHPUnit\Tests\PHPUnit120\Rector\CallLike\CreateStubOverCreateMockArgRector\Fixture;

use PHPUnit\Framework\TestCase;
use Rector\PHPUnit\Tests\PHPUnit120\Rector\CallLike\CreateStubOverCreateMockArgRector\Source\AnyClass;
use Rector\PHPUnit\Tests\PHPUnit120\Rector\CallLike\CreateStubOverCreateMockArgRector\Source\SomeMockContainer;

final class SkipCreateMockOnOtherClass extends TestCase
{
    public function test(callable $callable)
    {
        $container = new SomeMockContainer();

        $this->process($container->createMock(AnyClass::class));
        $callable($container->createMock(AnyClass::class));

        $service = $container->createMock(AnyClass::class);
        $this->process($service);

        return [$container->createMock(AnyClass::class)];
    }

    private function process($service): void
    {
    }
}
