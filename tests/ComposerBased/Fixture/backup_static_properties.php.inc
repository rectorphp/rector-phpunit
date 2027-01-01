<?php

use PHPUnit\Framework\TestCase;

class BackupStaticPropertiesTest extends TestCase
{
    /**
     * @backupStaticProperties enabled
     */
    public function testSomething()
    {
        $this->assertTrue(true);
    }

    /**
     * @excludeGlobalVariableFromBackup someGlobalVariable
     */
    public function testSomethingElse()
    {
        $this->assertTrue(true);
    }
}

?>
-----
<?php

use PHPUnit\Framework\Attributes\BackupStaticProperties;
use PHPUnit\Framework\Attributes\ExcludeGlobalVariableFromBackup;
use PHPUnit\Framework\TestCase;

class BackupStaticPropertiesTest extends TestCase
{
    #[BackupStaticProperties(true)]
    public function testSomething()
    {
        $this->assertTrue(true);
    }

    #[ExcludeGlobalVariableFromBackup('someGlobalVariable')]
    public function testSomethingElse()
    {
        $this->assertTrue(true);
    }
}

?>
