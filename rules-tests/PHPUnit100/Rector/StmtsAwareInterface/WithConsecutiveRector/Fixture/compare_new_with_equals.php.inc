<?php

namespace Rector\PHPUnit\Tests\PHPUnit100\Rector\StmtsAwareInterface\WithConsecutiveRector\Fixture;

use PHPUnit\Framework\TestCase;

final class CompareNewWithEquals extends TestCase
{
    public function test()
    {
        $this->personServiceMock->expects($this->exactly(2))
            ->method('prepare')
            ->withConsecutive(
                [1, new \DateTime('2020-01-01')],
                [2, new \DateTime('2021-01-01')],
            );
    }
}

?>
-----
<?php

namespace Rector\PHPUnit\Tests\PHPUnit100\Rector\StmtsAwareInterface\WithConsecutiveRector\Fixture;

use PHPUnit\Framework\TestCase;

final class CompareNewWithEquals extends TestCase
{
    public function test()
    {
        $matcher = $this->exactly(2);
        $this->personServiceMock->expects($matcher)
            ->method('prepare')->willReturnCallback(function (...$parameters) use ($matcher) {
            if ($matcher->numberOfInvocations() === 1) {
                $this->assertSame(1, $parameters[0]);
                $this->assertEquals(new \DateTime('2020-01-01'), $parameters[1]);
            }
            if ($matcher->numberOfInvocations() === 2) {
                $this->assertSame(2, $parameters[0]);
                $this->assertEquals(new \DateTime('2021-01-01'), $parameters[1]);
            }
        });
    }
}

?>
