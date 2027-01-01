<?php

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\FuncCall\AssertFuncCallToPHPUnitAssertRector\Fixture;

use Behat\Behat\Context\Context;

final class SimpleContext implements Context
{
    public function some($response)
    {
        assert($response instanceof \DateTime);

        assert($response instanceof \DateTimeInterface, 'extra message');
    }
}

?>
-----
<?php

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\FuncCall\AssertFuncCallToPHPUnitAssertRector\Fixture;

use Behat\Behat\Context\Context;
use PHPUnit\Framework\Assert;

final class SimpleContext implements Context
{
    public function some($response)
    {
        Assert::assertInstanceOf(\DateTime::class, $response);

        Assert::assertInstanceOf(\DateTimeInterface::class, $response, 'extra message');
    }
}

?>
