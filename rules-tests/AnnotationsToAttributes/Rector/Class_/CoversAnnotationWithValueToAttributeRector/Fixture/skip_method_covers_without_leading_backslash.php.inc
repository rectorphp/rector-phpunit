<?php

namespace Rector\PHPUnit\Tests\AnnotationsToAttributes\Rector\Class_\CoversAnnotationWithValueToAttributeRector\Fixture;

use PHPUnit\Framework\TestCase;

final class SkipMethodCoversWithoutLeadingBackslash extends TestCase
{
    /**
     * @covers App\Foo::bar
     */
    public function test()
    {
    }
}
