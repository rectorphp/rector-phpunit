<?php

declare(strict_types=1);

namespace Rector\PHPUnit\Tests\PHPUnit120\Rector\MethodCall\GetMockForAbstractClassToGetMockRector\Source;

abstract class AbstractWithoutAbstractMethod
{
    public function getSize(): int
    {
        return 5;
    }
}
