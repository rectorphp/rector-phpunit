<?php

namespace Rector\PHPUnit\Tests\PHPUnit110\Rector\ClassMethod\NonStaticClosureForInvocationMatcherRector\Fixture;

use PHPUnit\Framework\MockObject\MockObject;
use PHPUnit\Framework\TestCase;

final class ClosureCase extends TestCase
{
    public function test()
    {
        $configure = static function (MockObject $someMock): void {
            $someMock->expects(self::exactly(2))->method('run');
            $someMock->expects(static::once())->method('stop');
        };
    }
}

?>
-----
<?php

namespace Rector\PHPUnit\Tests\PHPUnit110\Rector\ClassMethod\NonStaticClosureForInvocationMatcherRector\Fixture;

use PHPUnit\Framework\MockObject\MockObject;
use PHPUnit\Framework\TestCase;

final class ClosureCase extends TestCase
{
    public function test()
    {
        $configure = function (MockObject $someMock): void {
            $someMock->expects($this->exactly(2))->method('run');
            $someMock->expects($this->once())->method('stop');
        };
    }
}

?>
