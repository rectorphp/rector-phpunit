<?php

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\CallLike\DirectInstanceOverMockArgRector\Fixture;

use PHPUnit\Framework\TestCase;

final class SkipPartialFunctionApplication extends TestCase
{
    public function test()
    {
        $staticRun = AnyClass::staticRun($this->createMock(\stdClass::class), ?);
    }
}
