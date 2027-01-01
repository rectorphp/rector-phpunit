<?php

namespace Rector\PHPUnit\Tests\PHPUnit60\Rector\ClassMethod\AddDoesNotPerformAssertionToNonAssertingTestRector\Fixture;

use Rector\PHPUnit\Tests\PHPUnit60\Rector\ClassMethod\AddDoesNotPerformAssertionToNonAssertingTestRector\Source\AbstractClassWithNonAssertingMethod;

class ParentTestCallWithoutAssert extends AbstractClassWithNonAssertingMethod
{
    public function testSomething()
    {
        parent::testSomething();
    }
}

?>
-----
<?php

namespace Rector\PHPUnit\Tests\PHPUnit60\Rector\ClassMethod\AddDoesNotPerformAssertionToNonAssertingTestRector\Fixture;

use PHPUnit\Framework\Attributes\DoesNotPerformAssertions;
use Rector\PHPUnit\Tests\PHPUnit60\Rector\ClassMethod\AddDoesNotPerformAssertionToNonAssertingTestRector\Source\AbstractClassWithNonAssertingMethod;

class ParentTestCallWithoutAssert extends AbstractClassWithNonAssertingMethod
{
    #[DoesNotPerformAssertions]
    public function testSomething()
    {
        parent::testSomething();
    }
}

?>
