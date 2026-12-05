<?php

declare(strict_types=1);

namespace Rector\PHPUnit\Tests\Issues\DoubleInstanceofAssert\Source;

final class SomeEntity
{
    public function get(string $name): string
    {
        return $name;
    }
}
