<?php

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\ClassMethod\NoSetupWithParentCallOverrideRector\Fixture;

use PHPUnit\Framework\TestCase;

abstract class SkipAbstractTestCase extends TestCase
{
    #[\Override]
    protected function setUp(): void
    {
        parent::setUp();

        $some = 'value';
    }
}
