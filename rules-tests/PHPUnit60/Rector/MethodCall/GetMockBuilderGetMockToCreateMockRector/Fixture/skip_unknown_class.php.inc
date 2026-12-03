<?php

namespace Rector\PHPUnit\Tests\PHPUnit60\Rector\MethodCall\GetMockBuilderGetMockToCreateMockRector\Fixture;

final class SkipUnknownClass extends \PHPUnit\Framework\TestCase
{
    public function test()
    {
        $employeeMock = $this->getMockBuilder(\Employee::class)
            ->disableOriginalConstructor()
            ->getMock();

        $cartMock = $this->getMockBuilder('Cart')->getMock();
    }
}

?>
