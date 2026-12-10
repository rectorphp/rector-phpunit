<?php

namespace Rector\PHPUnit\Tests\PHPUnit100\Rector\MethodCall\RemoveSetMethodsMethodCallRector\Fixture;

use PHPUnit\Framework\TestCase;

final class SkipPartialFunctionApplication extends TestCase
{
    public function test()
    {
        $someMockBuilder = $this->getMockBuilder(\stdClass::class);
        $setMethods = $someMockBuilder->setMethods(?);
    }
}
