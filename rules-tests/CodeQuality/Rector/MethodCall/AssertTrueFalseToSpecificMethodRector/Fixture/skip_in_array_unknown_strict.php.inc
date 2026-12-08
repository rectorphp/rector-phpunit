<?php

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\MethodCall\AssertTrueFalseToSpecificMethodRector\Fixture;

use PHPUnit\Framework\TestCase;

final class SkipInArrayUnknownStrictTest extends TestCase
{
    public function test(int $id, array $ids, bool $strict)
    {
        $this->assertTrue(in_array($id, $ids, $strict));
    }
}
