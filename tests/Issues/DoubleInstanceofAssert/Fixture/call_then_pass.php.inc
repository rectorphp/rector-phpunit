<?php

namespace Rector\PHPUnit\Tests\Issues\DoubleInstanceofAssert\Fixture;

use PHPUnit\Framework\TestCase;
use Rector\PHPUnit\Tests\Issues\DoubleInstanceofAssert\Source\SomeEntity;

final class CallThenPass extends TestCase
{
    public function test(): void
    {
        $entity = $this->findEntity();
        $this->assertSame('title', $entity->get('title'));
        $this->patchEntity($entity);
    }

    private function findEntity(): ?SomeEntity
    {
        return mt_rand(0, 1) ? new SomeEntity() : null;
    }

    private function patchEntity(SomeEntity $someEntity): void
    {
    }
}

?>
-----
<?php

namespace Rector\PHPUnit\Tests\Issues\DoubleInstanceofAssert\Fixture;

use PHPUnit\Framework\TestCase;
use Rector\PHPUnit\Tests\Issues\DoubleInstanceofAssert\Source\SomeEntity;

final class CallThenPass extends TestCase
{
    public function test(): void
    {
        $entity = $this->findEntity();
        $this->assertInstanceOf(\Rector\PHPUnit\Tests\Issues\DoubleInstanceofAssert\Source\SomeEntity::class, $entity);
        $this->assertSame('title', $entity->get('title'));
        $this->patchEntity($entity);
    }

    private function findEntity(): ?SomeEntity
    {
        return mt_rand(0, 1) ? new SomeEntity() : null;
    }

    private function patchEntity(SomeEntity $someEntity): void
    {
    }
}

?>
