<?php

namespace Rector\PHPUnit\Tests\AnnotationsToAttributes\Rector\ClassMethod\DependsAnnotationWithValueToAttributeRector\Fixture;

use PHPUnit\Framework\Attributes\Depends;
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
     * @depends testOne
     * @depends testTwo
     */
    #[Depends('testOne')]
    public function test()
    {
    }
}

?>
-----
<?php

namespace Rector\PHPUnit\Tests\AnnotationsToAttributes\Rector\ClassMethod\DependsAnnotationWithValueToAttributeRector\Fixture;

use PHPUnit\Framework\Attributes\Depends;
use PHPUnit\Framework\TestCase;

final class ExistingAttribute extends TestCase
{
    public function testOne()
    {
    }

    public function testTwo()
    {
    }

    #[Depends('testOne')]
    #[\PHPUnit\Framework\Attributes\Depends('testTwo')]
    public function test()
    {
    }
}

?>
