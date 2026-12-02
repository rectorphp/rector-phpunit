<?php

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\MethodCall\AssertCompareOnCountableWithMethodToAssertCountRector\Fixture;

final class SkipIteratorCountPossibleGenerator extends \PHPUnit\Framework\TestCase
{
    public function test($items, \Iterator $iterator, iterable $iterable)
    {
        $this->assertSame(10, iterator_count($items));
        $this->assertSame(10, iterator_count($iterator));
        $this->assertSame(10, iterator_count($iterable));
    }
}
