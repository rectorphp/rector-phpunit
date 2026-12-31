<?php

namespace Rector\PHPUnit\Tests\PHPUnit110\Rector\Class_\CreateStubWithExpectsToCreateMockRector\Fixture;

final class SkipNonTestClass
{
    public function run()
    {
        $user = $this->createStub(\stdClass::class);
        $user->expects($this->once());
    }
}
