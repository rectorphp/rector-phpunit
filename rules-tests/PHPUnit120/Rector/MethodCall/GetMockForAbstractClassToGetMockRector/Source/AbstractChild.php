<?php

declare(strict_types=1);

namespace Rector\PHPUnit\Tests\PHPUnit120\Rector\MethodCall\GetMockForAbstractClassToGetMockRector\Source;

abstract class AbstractChild extends AbstractParent
{
    use RootAwareTrait;

    public function __construct(
        private readonly string $prefix = ''
    ) {
    }

    public function getFilled(): string
    {
        return $this->prefix;
    }

    public function getSize(): int
    {
        return 5;
    }
}
