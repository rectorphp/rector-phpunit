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

use App\Service;
use PHPUnit\Framework\Attributes\RequiresMethod;
use PHPUnit\Framework\TestCase;

final class RequiresMethodWithoutLeadingBackslash extends TestCase
{
    #[RequiresMethod(Service::class, 'run')]
    public function testWithRequires()
    {
    }
}

?>
