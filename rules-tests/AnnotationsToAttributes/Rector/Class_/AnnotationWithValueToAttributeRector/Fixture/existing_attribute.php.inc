<?php

namespace Rector\PHPUnit\Tests\AnnotationsToAttributes\Rector\Class_\AnnotationWithValueToAttributeRector\Fixture;

use PHPUnit\Framework\Attributes\BackupGlobals;
use PHPUnit\Framework\Attributes\UsesClass;
use PHPUnit\Framework\TestCase;

/**
 * @backupGlobals enabled
 * @uses \stdClass
 */
#[BackupGlobals(true), UsesClass('\stdClass')]
final class ExistingAttribute extends TestCase
{
    /**
     * @backupGlobals disabled
     * @testdox Some description
     */
    #[\PHPUnit\Framework\Attributes\BackupGlobals(false)]
    public function test()
    {
    }
}

?>
-----
<?php

namespace Rector\PHPUnit\Tests\AnnotationsToAttributes\Rector\Class_\AnnotationWithValueToAttributeRector\Fixture;

use PHPUnit\Framework\Attributes\BackupGlobals;
use PHPUnit\Framework\Attributes\TestDox;
use PHPUnit\Framework\Attributes\UsesClass;
use PHPUnit\Framework\TestCase;

#[BackupGlobals(true), UsesClass('\stdClass')]
final class ExistingAttribute extends TestCase
{
    #[\PHPUnit\Framework\Attributes\BackupGlobals(false)]
    #[TestDox('Some description')]
    public function test()
    {
    }
}

?>
