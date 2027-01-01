<?php

use PHPUnit\Framework\TestCase;

/**
 * @requires PHP > 8.4
 * @requires PHPUnit >= 10
 * @requires OS Windows
 * @requires OSFAMILY Darwin
 * @requires function someFunction
 * @requires function \some\className::someMethod
 * @requires extension mysqli
 * @requires extension mysqli >= 8.3.0
 * @requires setting date.timezone Europe/Berlin
 */
class BarController extends TestCase
{
    /**
     * @requires PHP > 8.4
     * @requires PHPUnit >= 10
     * @requires OS Windows
     * @requires OSFAMILY Darwin
     * @requires function someFunction
     * @requires function \some\className::someMethod
     * @requires extension mysqli
     * @requires extension mysqli >= 8.3.0
     * @requires setting date.timezone Europe/Berlin
     */
    public function testWithRequires()
    {
    }
}

?>
-----
<?php

use PHPUnit\Framework\Attributes\RequiresFunction;
use PHPUnit\Framework\Attributes\RequiresMethod;
use PHPUnit\Framework\Attributes\RequiresOperatingSystem;
use PHPUnit\Framework\Attributes\RequiresOperatingSystemFamily;
use PHPUnit\Framework\Attributes\RequiresPhp;
use PHPUnit\Framework\Attributes\RequiresPhpExtension;
use PHPUnit\Framework\Attributes\RequiresPhpunit;
use PHPUnit\Framework\Attributes\RequiresSetting;
use PHPUnit\Framework\TestCase;
use some\className;

#[RequiresPhp('> 8.4')]
#[RequiresPhpunit('>= 10')]
#[RequiresOperatingSystem('Windows')]
#[RequiresOperatingSystemFamily('Darwin')]
#[RequiresFunction('someFunction')]
#[RequiresMethod(className::class, 'someMethod')]
#[RequiresPhpExtension('mysqli')]
#[RequiresPhpExtension('mysqli', '>= 8.3.0')]
#[RequiresSetting('date.timezone', 'Europe/Berlin')]
class BarController extends TestCase
{
    #[RequiresPhp('> 8.4')]
    #[RequiresPhpunit('>= 10')]
    #[RequiresOperatingSystem('Windows')]
    #[RequiresOperatingSystemFamily('Darwin')]
    #[RequiresFunction('someFunction')]
    #[RequiresMethod(className::class, 'someMethod')]
    #[RequiresPhpExtension('mysqli')]
    #[RequiresPhpExtension('mysqli', '>= 8.3.0')]
    #[RequiresSetting('date.timezone', 'Europe/Berlin')]
    public function testWithRequires()
    {
    }
}

?>
