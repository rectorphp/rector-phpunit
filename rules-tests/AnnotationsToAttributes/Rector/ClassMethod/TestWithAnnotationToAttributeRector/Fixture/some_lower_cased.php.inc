<?php

namespace Rector\PHPUnit\Tests\AnnotationsToAttributes\Rector\ClassMethod\TestWithAnnotationToAttributeRector\Fixture;

use PHPUnit\Framework\TestCase;

final class SomeLowerCased extends TestCase
{
    /**
     * @testwith ["rum"]
     * @testwith    ["fim"]
     */
    public function testOne(): void
    {
    }
}

?>
-----
<?php

namespace Rector\PHPUnit\Tests\AnnotationsToAttributes\Rector\ClassMethod\TestWithAnnotationToAttributeRector\Fixture;

use PHPUnit\Framework\Attributes\TestWith;
use PHPUnit\Framework\TestCase;

final class SomeLowerCased extends TestCase
{
    #[TestWith(['rum'])]
    #[TestWith(['fim'])]
    public function testOne(): void
    {
    }
}

?>
