<?php

namespace Rector\PHPUnit\Tests\PHPUnit100\Rector\Class_\RenamePrivateMethodTakenByTestCaseRector\Fixture;

use PHPUnit\Framework\TestCase;

final class NestedClass extends TestCase
{
    public function test()
    {
        return new class($this->output()) {
            public function run()
            {
                return $this->output();
            }

            private function output()
            {
            }
        };
    }

    private function output()
    {
    }
}

?>
-----
<?php

namespace Rector\PHPUnit\Tests\PHPUnit100\Rector\Class_\RenamePrivateMethodTakenByTestCaseRector\Fixture;

use PHPUnit\Framework\TestCase;

final class NestedClass extends TestCase
{
    public function test()
    {
        return new class($this->outputOf()) {
            public function run()
            {
                return $this->output();
            }

            private function output()
            {
            }
        };
    }

    private function outputOf()
    {
    }
}

?>
