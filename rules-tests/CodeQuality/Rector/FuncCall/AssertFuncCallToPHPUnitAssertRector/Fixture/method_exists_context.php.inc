<?php

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\FuncCall\AssertFuncCallToPHPUnitAssertRector\Fixture;

use Behat\Behat\Context\Context;

final class MethodExistsContext implements Context
{
    public function some($response)
    {
        assert(method_exists($response, 'some_method'));
    }
}

?>
-----
<?php

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\FuncCall\AssertFuncCallToPHPUnitAssertRector\Fixture;

use Behat\Behat\Context\Context;
use PHPUnit\Framework\Assert;

final class MethodExistsContext implements Context
{
    public function some($response)
    {
        Assert::assertTrue(method_exists($response, 'some_method'));
    }
}

?>
