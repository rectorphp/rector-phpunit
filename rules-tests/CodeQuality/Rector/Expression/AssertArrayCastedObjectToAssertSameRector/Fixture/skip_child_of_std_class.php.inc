<?php

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\Expression\AssertArrayCastedObjectToAssertSameRector\Fixture;

use PHPUnit\Framework\TestCase;
use Rector\PHPUnit\Tests\CodeQuality\Rector\Expression\AssertArrayCastedObjectToAssertSameRector\Source\ChildOfStdClass;

final class SkipChildOfStdClass extends TestCase
{
    public function test(ChildOfStdClass $someObject)
    {
        $this->assertSame([
            'name' => 'John',
            'surname' => 'Doe',
        ], (array) $someObject);
    }
}
