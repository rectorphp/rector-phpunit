<?php

use PHPUnit\Framework\TestCase;

class PrePostConditionTest extends TestCase
{
    /**
     * @preCondition
     */
    protected function setUpSomething()
    {
    }

    /**
     * @postCondition
     */
    protected function tearDownSomething()
    {
    }
}

?>
-----
<?php

use PHPUnit\Framework\Attributes\PostCondition;
use PHPUnit\Framework\Attributes\PreCondition;
use PHPUnit\Framework\TestCase;

class PrePostConditionTest extends TestCase
{
    #[PreCondition]
    protected function setUpSomething()
    {
    }

    #[PostCondition]
    protected function tearDownSomething()
    {
    }
}

?>
