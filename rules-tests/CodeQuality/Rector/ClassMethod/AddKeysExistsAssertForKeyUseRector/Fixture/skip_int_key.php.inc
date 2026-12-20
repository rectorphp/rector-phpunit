<?php

declare(strict_types=1);

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\ClassMethod\AddKeysExistsAssertForKeyUseRector\Fixture;

use PHPUnit\Framework\TestCase;

final class SkipIntKey extends TestCase
{
    public function test(): void
    {
        $data = $this->getData();
        $this->assertSame(123, $data[0]);
        $this->assertSame(456, $data[1]);
    }

    private function getData(): array
    {
        return mt_rand(0, 1) ? [] : ['key' => 123];
    }
}
