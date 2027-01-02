<?php

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\FuncCall\AssertFuncCallToPHPUnitAssertRector\Fixture;

use Behat\Behat\Context\Context;

final class SkipInstanceofInContext implements Context
{
    public function some($response)
    {
        assert($response instanceof \DateTime);
    }
}
