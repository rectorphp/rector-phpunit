<?php

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\MethodCall\AssertCompareOnCountableWithMethodToAssertCountRector\Fixture;

use Rector\PHPUnit\Tests\CodeQuality\Rector\MethodCall\AssertCompareOnCountableWithMethodToAssertCountRector\Source\Collection;

final class SkipCountOnBothSides extends \PHPUnit\Framework\TestCase
{
    public function test(array $first, array $second, Collection $collection)
    {
        $this->assertSame(count($first), count($second));
        $this->assertNotSame(count($first), count($second));
        $this->assertEquals(sizeof($first), sizeof($second), 'message');

        self::assertSame($collection->count(), count($second));
        self::assertSame(count($first), $collection->count());
    }
}
