<?php

use PHPUnit\Framework\TestCase;

class DataProviderAttributeRemoveBrackets extends TestCase
{
    /**
     * @dataProvider thisMethod()
     */
    public function shouldDoStuff()
    {
    }
}

?>
-----
<?php

use PHPUnit\Framework\Attributes\DataProvider;
use PHPUnit\Framework\TestCase;

class DataProviderAttributeRemoveBrackets extends TestCase
{
    #[DataProvider('thisMethod')]
    public function shouldDoStuff()
    {
    }
}

?>
