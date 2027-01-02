<?php

declare(strict_types=1);

namespace Rector\PHPUnit\Tests\PHPUnit120\Rector\CallLike\CreateStubOverCreateMockArgRector\Source;

final class SomeMockContainer
{
    public function createMock(string $className): object
    {
        return new $className();
    }
}
