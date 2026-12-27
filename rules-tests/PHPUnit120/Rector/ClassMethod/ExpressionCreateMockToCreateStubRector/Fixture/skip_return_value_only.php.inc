<?php

namespace Rector\PHPUnit\Tests\PHPUnit120\Rector\ClassMethod\ExpressionCreateMockToCreateStubRector\Fixture;

use PHPUnit\Framework\TestCase;

// can be turned into a mock with expects() instead
final class SkipReturnValueOnly extends TestCase
{
    public function test()
    {
        $mock = $this->createMock(\DateTime::class);
        $mock->method('format')->willReturn('now');

        $this->formatDate($mock);
    }

    private function formatDate(\DateTime $dateTime): string
    {
        return $dateTime->format('Y');
    }
}
