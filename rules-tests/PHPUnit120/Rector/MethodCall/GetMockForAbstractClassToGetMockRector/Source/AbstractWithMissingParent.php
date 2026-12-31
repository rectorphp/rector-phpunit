<?php

declare(strict_types=1);

namespace Rector\PHPUnit\Tests\PHPUnit120\Rector\MethodCall\GetMockForAbstractClassToGetMockRector\Source;

abstract class AbstractWithMissingParent extends MissingParent
{
    abstract public function getName(): string;
}
