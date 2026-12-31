<?php

declare(strict_types=1);

namespace Rector\PHPUnit\Tests\PHPUnit120\Rector\MethodCall\GetMockForAbstractClassToGetMockRector\Source;

interface NamedInterface
{
    public function getName(): string;

    public function getSize(): int;
}
