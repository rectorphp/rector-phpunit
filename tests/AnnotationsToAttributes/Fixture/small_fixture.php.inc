<?php

use PHPUnit\Framework\TestCase;

/**
 * @small
 */
class BarController extends TestCase
{
    /**
     * @test
     */
    public function shouldDoStuff()
    {
    }
}

?>
-----
<?php

use PHPUnit\Framework\Attributes\Small;
use PHPUnit\Framework\Attributes\Test;
use PHPUnit\Framework\TestCase;

#[Small]
class BarController extends TestCase
{
    #[Test]
    public function shouldDoStuff()
    {
    }
}

?>
