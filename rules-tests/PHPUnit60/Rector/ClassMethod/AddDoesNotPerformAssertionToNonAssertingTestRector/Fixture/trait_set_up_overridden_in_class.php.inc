<?php

namespace Rector\PHPUnit\Tests\PHPUnit60\Rector\ClassMethod\AddDoesNotPerformAssertionToNonAssertingTestRector\Fixture;

use PHPUnit\Framework\TestCase;
use Rector\PHPUnit\Tests\PHPUnit60\Rector\ClassMethod\AddDoesNotPerformAssertionToNonAssertingTestRector\Source\AssertingSetUpTrait;

final class TraitSetUpOverriddenInClass extends TestCase
{
    use AssertingSetUpTrait;

    protected function setUp(): void
    {
        $value = 1;
    }

    public function testSomething()
    {
        $value = 5;
    }
}

?>
-----
<?php

namespace Rector\PHPUnit\Tests\PHPUnit60\Rector\ClassMethod\AddDoesNotPerformAssertionToNonAssertingTestRector\Fixture;

use PHPUnit\Framework\TestCase;
use Rector\PHPUnit\Tests\PHPUnit60\Rector\ClassMethod\AddDoesNotPerformAssertionToNonAssertingTestRector\Source\AssertingSetUpTrait;

final class TraitSetUpOverriddenInClass extends TestCase
{
    use AssertingSetUpTrait;

    protected function setUp(): void
    {
        $value = 1;
    }

    #[\PHPUnit\Framework\Attributes\DoesNotPerformAssertions]
    public function testSomething()
    {
        $value = 5;
    }
}

?>
