<?php

declare(strict_types=1);

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\ClassMethod\AddKeysExistsAssertForKeyUseRector\Fixture;

use PHPUnit\Framework\TestCase;

final class SkipAlreadyCheckedNonStringKey extends TestCase
{
    public function test(string $first, string $second): void
    {
        $data = $this->getData();
        $this->assertArrayHasKey(0, $data);
        $this->assertSame(123, $data[0]);
        $this->assertArrayHasKey(CURLOPT_URL, $data);
        $this->assertSame(123, $data[CURLOPT_URL]);
        $this->assertArrayHasKey($first, $data);
        $this->assertSame(123, $data[$first]);
        $this->assertArrayHasKey($second, $data);
        $this->assertSame(123, $data[$second]);
        $this->assertArrayHasKey($first . '_suffix', $data);
        $this->assertSame(123, $data[$first . '_suffix']);
    }

    private function getData(): array
    {
        return mt_rand(0, 1) ? [] : [123];
    }
}
