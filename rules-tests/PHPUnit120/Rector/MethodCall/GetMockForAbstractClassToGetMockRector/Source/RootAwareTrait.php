<?php

declare(strict_types=1);

namespace Rector\PHPUnit\Tests\PHPUnit120\Rector\MethodCall\GetMockForAbstractClassToGetMockRector\Source;

trait RootAwareTrait
{
    abstract protected function getRoot(): string;

    public function getRootTwice(): string
    {
        return $this->getRoot() . $this->getRoot();
    }
}
