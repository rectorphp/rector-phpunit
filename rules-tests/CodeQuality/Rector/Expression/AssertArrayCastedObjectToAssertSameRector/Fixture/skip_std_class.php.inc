<?php

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\Expression\AssertArrayCastedObjectToAssertSameRector\Fixture;

use PHPUnit\Framework\TestCase;

final class SkipStdClass extends TestCase
{
    public function test(\stdClass $someObject)
    {
        $this->assertSame([
            'name' => 'John',
            'surname' => 'Doe',
        ], (array) $someObject);
    }
}
