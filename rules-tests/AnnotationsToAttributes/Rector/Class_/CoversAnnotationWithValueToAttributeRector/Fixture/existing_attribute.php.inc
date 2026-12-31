<?php

namespace Rector\PHPUnit\Tests\AnnotationsToAttributes\Rector\Class_\CoversAnnotationWithValueToAttributeRector\Fixture;

use PHPUnit\Framework\Attributes\CoversClass;
use PHPUnit\Framework\TestCase;

/**
 * @covers \stdClass
 * @covers \DateTime
 */
#[CoversClass(\stdClass::class)]
final class ExistingAttribute extends TestCase
{
    public function test()
    {
    }
}

?>
-----
<?php

namespace Rector\PHPUnit\Tests\AnnotationsToAttributes\Rector\Class_\CoversAnnotationWithValueToAttributeRector\Fixture;

use PHPUnit\Framework\Attributes\CoversClass;
use PHPUnit\Framework\TestCase;

#[CoversClass(\stdClass::class)]
#[\PHPUnit\Framework\Attributes\CoversClass(\DateTime::class)]
final class ExistingAttribute extends TestCase
{
    public function test()
    {
    }
}

?>
