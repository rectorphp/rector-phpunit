<?php

declare(strict_types=1);

namespace Rector\PHPUnit\Tests\PHPUnit120\Rector\ClassMethod\ExpressionCreateMockToCreateStubRector\Source;

trait ExpectFormatTrait
{
    private function expectFormat(\DateTime $dateTime): void
    {
        $dateTime->expects($this->once())->method('format')->willReturn('now');
    }
}
