<?php

declare(strict_types=1);

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\ClassMethod\AddKeysExistsAssertForKeyUseRector\Fixture;

use PHPUnit\Framework\TestCase;

final class NonStringKey extends TestCase
{
    public function test(string $first, string $second): void
    {
        $data = $this->getData();
        $this->assertSame(123, $data[0]);
        $this->assertSame(123, $data[CURLOPT_URL]);
        $this->assertSame(123, $data[$first]);
        $this->assertSame(123, $data[$second]);
        $this->assertSame(123, $data[$first . '_suffix']);
    }

    private function getData(): array
    {
        return mt_rand(0, 1) ? [] : [123];
    }
}

?>
-----
<?php

declare(strict_types=1);

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\ClassMethod\AddKeysExistsAssertForKeyUseRector\Fixture;

use PHPUnit\Framework\TestCase;

final class NonStringKey extends TestCase
{
    public function test(string $first, string $second): void
    {
        $data = $this->getData();
        $this->assertArrayHasKey(0, $data, 'Existing keys are: ' . implode(', ', array_keys($data)));
        $this->assertSame(123, $data[0]);
        $this->assertArrayHasKey(CURLOPT_URL, $data, 'Existing keys are: ' . implode(', ', array_keys($data)));
        $this->assertSame(123, $data[CURLOPT_URL]);
        $this->assertArrayHasKey($first, $data, 'Existing keys are: ' . implode(', ', array_keys($data)));
        $this->assertSame(123, $data[$first]);
        $this->assertArrayHasKey($second, $data, 'Existing keys are: ' . implode(', ', array_keys($data)));
        $this->assertSame(123, $data[$second]);
        $this->assertArrayHasKey($first . '_suffix', $data, 'Existing keys are: ' . implode(', ', array_keys($data)));
        $this->assertSame(123, $data[$first . '_suffix']);
    }

    private function getData(): array
    {
        return mt_rand(0, 1) ? [] : [123];
    }
}

?>
