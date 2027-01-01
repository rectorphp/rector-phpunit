<?php

namespace Rector\PHPUnit\Tests\AnnotationsToAttributes\Rector\Class_\CoversAnnotationWithValueToAttributeRector\Fixture;

use PHPUnit\Framework\TestCase;

/**
 * @copyright Some Value. Something.({@link https://example.com}).
 * @covers \Tests\BarController
 */
class CoversWithInlineLinkAndPunctuation extends TestCase
{
}

?>
-----
<?php

namespace Rector\PHPUnit\Tests\AnnotationsToAttributes\Rector\Class_\CoversAnnotationWithValueToAttributeRector\Fixture;

use PHPUnit\Framework\Attributes\CoversClass;
use PHPUnit\Framework\TestCase;
use Tests\BarController;

/**
 * @copyright Some Value. Something.({@link https://example.com}).
 */
#[CoversClass(BarController::class)]
class CoversWithInlineLinkAndPunctuation extends TestCase
{
}

?>
