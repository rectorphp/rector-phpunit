<?php

namespace Rector\PHPUnit\Tests\PHPUnit60\Rector\ClassMethod\AddDoesNotPerformAssertionToNonAssertingTestRector\Fixture;

use PHPUnit\Framework\TestCase;

final class SharedHelperDeepFirst extends TestCase
{
    public function testDeepCall(): void
    {
        $this->firstStep();
    }

    public function testShallowCall(): void
    {
        $this->sharedHelper();
    }

    private function firstStep(): void
    {
        $this->secondStep();
    }

    private function secondStep(): void
    {
        $this->thirdStep();
    }

    private function thirdStep(): void
    {
        $this->sharedHelper();
    }

    private function sharedHelper(): void
    {
        $this->checkResult();
    }

    private function checkResult(): void
    {
        self::assertTrue(true);
    }
}

?>
-----
<?php

namespace Rector\PHPUnit\Tests\PHPUnit60\Rector\ClassMethod\AddDoesNotPerformAssertionToNonAssertingTestRector\Fixture;

use PHPUnit\Framework\TestCase;

final class SharedHelperDeepFirst extends TestCase
{
    #[\PHPUnit\Framework\Attributes\DoesNotPerformAssertions]
    public function testDeepCall(): void
    {
        $this->firstStep();
    }

    public function testShallowCall(): void
    {
        $this->sharedHelper();
    }

    private function firstStep(): void
    {
        $this->secondStep();
    }

    private function secondStep(): void
    {
        $this->thirdStep();
    }

    private function thirdStep(): void
    {
        $this->sharedHelper();
    }

    private function sharedHelper(): void
    {
        $this->checkResult();
    }

    private function checkResult(): void
    {
        self::assertTrue(true);
    }
}

?>
