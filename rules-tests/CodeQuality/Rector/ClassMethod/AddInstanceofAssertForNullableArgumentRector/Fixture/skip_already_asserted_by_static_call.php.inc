<?php

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\ClassMethod\AddInstanceofAssertForNullableArgumentRector\Fixture;

use PHPUnit\Framework\TestCase;
use Rector\PHPUnit\Tests\CodeQuality\Rector\ClassMethod\AddInstanceofAssertForNullableArgumentRector\Source\SomeClassUsedInTests;
use Rector\PHPUnit\Tests\CodeQuality\Rector\ClassMethod\AddInstanceofAssertForNullableArgumentRector\Source\SomeFactory;

final class SkipAlreadyAssertedByStaticCall extends TestCase
{
    public function test()
    {
        $someFactory = new SomeFactory();

        $someObject = $someFactory->create();
        self::assertInstanceOf(SomeClassUsedInTests::class, $someObject);

        $someFactory->process($someObject);
    }
}
