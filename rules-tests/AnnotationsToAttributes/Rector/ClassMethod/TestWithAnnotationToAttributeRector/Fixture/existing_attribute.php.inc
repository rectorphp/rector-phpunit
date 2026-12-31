<?php

namespace Rector\PHPUnit\Tests\AnnotationsToAttributes\Rector\ClassMethod\TestWithAnnotationToAttributeRector\Fixture;

use PHPUnit\Framework\Attributes\TestWith;
use PHPUnit\Framework\TestCase;

final class ExistingAttribute extends TestCase
{
    public function testOne()
    {
    }

    public function testTwo()
    {
    }

    /**
     * @testWith [1]
     * @testWith [2]
     */
    #[TestWith([1])]
    public function test()
    {
    }
}

?>
-----
<?php

namespace Rector\PHPUnit\Tests\AnnotationsToAttributes\Rector\ClassMethod\TestWithAnnotationToAttributeRector\Fixture;

use PHPUnit\Framework\Attributes\TestWith;
use PHPUnit\Framework\TestCase;

final class ExistingAttribute extends TestCase
{
    public function testOne()
    {
    }

    public function testTwo()
    {
    }

    #[TestWith([1])]
    #[\PHPUnit\Framework\Attributes\TestWith([2])]
    public function test()
    {
    }
}

?>
