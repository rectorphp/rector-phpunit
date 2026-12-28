<?php

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\Expression\AssertArrayCastedObjectToAssertSameRector\Fixture;

use PHPUnit\Framework\TestCase;

final class SkipLowercasedStdClass extends TestCase
{
    public function test(\stdclass $someObject)
    {
        $this->assertSame([
            'name' => 'John',
            'surname' => 'Doe',
        ], (array) $someObject);
    }
}
