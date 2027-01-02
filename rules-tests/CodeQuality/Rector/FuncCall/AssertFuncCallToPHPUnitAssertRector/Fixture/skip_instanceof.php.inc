<?php

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\FuncCall\AssertFuncCallToPHPUnitAssertRector\Fixture;

use PHPUnit\Framework\TestCase;

final class SkipInstanceofTest extends TestCase
{
    public function test($response)
    {
        assert($response instanceof \DateTime);

        assert($response instanceof \DateTimeInterface, 'extra message');
    }
}
