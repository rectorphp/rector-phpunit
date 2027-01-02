<?php

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\FuncCall\AssertFuncCallToPHPUnitAssertRector\Fixture;

use PHPUnit\Framework\TestCase;

final class StaticAssertInStaticMethodTest extends TestCase
{
    private static function getExceptionMessage(string $fqcn): string
    {
        $exception = new $fqcn();
        assert($exception !== null);

        return $exception->getMessage();
    }
}

?>
-----
<?php

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\FuncCall\AssertFuncCallToPHPUnitAssertRector\Fixture;

use PHPUnit\Framework\Assert;
use PHPUnit\Framework\TestCase;

final class StaticAssertInStaticMethodTest extends TestCase
{
    private static function getExceptionMessage(string $fqcn): string
    {
        $exception = new $fqcn();
        Assert::assertNotNull($exception);

        return $exception->getMessage();
    }
}

?>
