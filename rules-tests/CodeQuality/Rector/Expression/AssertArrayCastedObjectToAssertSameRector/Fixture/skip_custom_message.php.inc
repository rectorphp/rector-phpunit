<?php

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\Expression\AssertArrayCastedObjectToAssertSameRector\Fixture;

use PHPUnit\Framework\TestCase;
use Rector\PHPUnit\Tests\CodeQuality\Rector\Expression\AssertArrayCastedObjectToAssertSameRector\Source\SomeObjectWithPublicProperties;

final class SkipCustomMessage extends TestCase
{
    public function test(SomeObjectWithPublicProperties $someObject)
    {
        $this->assertSame([
            'name' => 'John',
            'surname' => 'Doe',
        ], (array) $someObject, 'some message');
    }
}
