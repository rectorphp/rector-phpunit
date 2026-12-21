<?php

declare(strict_types=1);

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\ClassMethod\AddKeysExistsAssertForKeyUseRector\Fixture;

use PHPUnit\Framework\TestCase;

final class MatchStaticCallStyle extends TestCase
{
    public function test(): void
    {
        $data = $this->getData();
        self::assertSame(123, $data['first']);
        static::assertSame(123, $data['second']);
        $this->assertSame(123, $data['third']);
    }

    private function getData(): array
    {
        return mt_rand(0, 1) ? [] : ['first' => 123];
    }
}

?>
-----
<?php

declare(strict_types=1);

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\ClassMethod\AddKeysExistsAssertForKeyUseRector\Fixture;

use PHPUnit\Framework\TestCase;

final class MatchStaticCallStyle extends TestCase
{
    public function test(): void
    {
        $data = $this->getData();
        self::assertArrayHasKey('first', $data, 'Existing keys are: ' . implode(', ', array_keys($data)));
        self::assertSame(123, $data['first']);
        static::assertArrayHasKey('second', $data, 'Existing keys are: ' . implode(', ', array_keys($data)));
        static::assertSame(123, $data['second']);
        $this->assertArrayHasKey('third', $data, 'Existing keys are: ' . implode(', ', array_keys($data)));
        $this->assertSame(123, $data['third']);
    }

    private function getData(): array
    {
        return mt_rand(0, 1) ? [] : ['first' => 123];
    }
}

?>
