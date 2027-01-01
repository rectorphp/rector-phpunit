<?php

namespace Rector\PHPUnit\Tests\AnnotationsToAttributes\Rector\Class_\CoversAnnotationWithValueToAttributeRector\Fixture;

use PHPUnit\Framework\TestCase;

/**
 * @copyright Example {@link https://example.com}. Additional description.
 * @todo Do this.{@link https://example.com}.
 * @covers \Tests\BarController
 */
class CoversWithInlineLinkAndDescription extends TestCase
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
 * @copyright Example {@link https://example.com}. Additional description.
 * @todo Do this.{@link https://example.com}.
 */
#[CoversClass(BarController::class)]
class CoversWithInlineLinkAndDescription extends TestCase
{
}

?>
