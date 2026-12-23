<?php

namespace Rector\PHPUnit\Tests\AnnotationsToAttributes\Rector\Class_\RequiresAnnotationWithValueToAttributeRector\Fixture;

use PHPUnit\Framework\TestCase;

final class RequiresMethodWithoutLeadingBackslash extends TestCase
{
    /**
     * @requires function App\Service::run
     */
    public function testWithRequires()
    {
    }
}

?>
-----
<?php

namespace Rector\PHPUnit\Tests\AnnotationsToAttributes\Rector\Class_\RequiresAnnotationWithValueToAttributeRector\Fixture;

use PHPUnit\Framework\TestCase;

final class RequiresMethodWithoutLeadingBackslash extends TestCase
{
    #[\PHPUnit\Framework\Attributes\RequiresMethod(\App\Service::class, 'run')]
    public function testWithRequires()
    {
    }
}

?>
