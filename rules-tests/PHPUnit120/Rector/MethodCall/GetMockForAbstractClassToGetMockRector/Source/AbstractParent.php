<?php

declare(strict_types=1);

namespace Rector\PHPUnit\Tests\PHPUnit120\Rector\MethodCall\GetMockForAbstractClassToGetMockRector\Source;

abstract class AbstractParent implements NamedInterface
{
    abstract protected function getSecret(): string;

    abstract public function getFilled(): string;
}
