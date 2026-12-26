<?php

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\Expression\DecorateWillReturnMapWithExpectsMockRector\Fixture;

use PHPUnit\Framework\TestCase;

final class SkipEmptyMap extends TestCase
{
    public function test()
    {
        $someMock = $this->createMock(\stdClass::class);
        $someMock->method('some')->willReturnMap([]);
    }
}
