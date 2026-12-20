<?php

namespace Rector\PHPUnit\Tests\PHPUnit120\Rector\ClassMethod\ExpressionCreateMockToCreateStubRector\Fixture;

use PHPUnit\Framework\TestCase;
use Rector\PHPUnit\Tests\PHPUnit120\Rector\ClassMethod\ExpressionCreateMockToCreateStubRector\Source\ExpectFormatTrait;

final class SkipExpectsInTraitHelperMethod extends TestCase
{
    use ExpectFormatTrait;

    public function test()
    {
        $mock = $this->createMock(\DateTime::class);
        $this->expectFormat($mock);
    }
}
