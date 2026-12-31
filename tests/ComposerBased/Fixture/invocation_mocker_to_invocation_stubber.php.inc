<?php

namespace Rector\PHPUnit\Tests\ComposerBased\Fixture;

use PHPUnit\Framework\MockObject\Builder\InvocationMocker;
use PHPUnit\Framework\TestCase;

final class InvocationMockerToInvocationStubber extends TestCase
{
    private function returnValue(InvocationMocker $call, int $value): void
    {
        $call->willReturn($value);
    }
}

?>
-----
<?php

namespace Rector\PHPUnit\Tests\ComposerBased\Fixture;

use PHPUnit\Framework\MockObject\Builder\InvocationMocker;
use PHPUnit\Framework\TestCase;

final class InvocationMockerToInvocationStubber extends TestCase
{
    private function returnValue(\PHPUnit\Framework\MockObject\InvocationStubber $call, int $value): void
    {
        $call->willReturn($value);
    }
}

?>
