<?php

namespace Rector\PHPUnit\Tests\AnnotationsToAttributes\Rector\Class_\TicketAnnotationToAttributeRector\Fixture;

use PHPUnit\Framework\Attributes\Ticket;
use PHPUnit\Framework\TestCase;

final class ExistingAttribute extends TestCase
{
    public function testOne()
    {
    }

    public function testTwo()
    {
    }

    /**
     * @ticket 123
     * @ticket 456
     */
    #[Ticket('123')]
    public function test()
    {
    }
}

?>
-----
<?php

namespace Rector\PHPUnit\Tests\AnnotationsToAttributes\Rector\Class_\TicketAnnotationToAttributeRector\Fixture;

use PHPUnit\Framework\Attributes\Ticket;
use PHPUnit\Framework\TestCase;

final class ExistingAttribute extends TestCase
{
    public function testOne()
    {
    }

    public function testTwo()
    {
    }

    #[Ticket('123')]
    #[\PHPUnit\Framework\Attributes\Ticket('456')]
    public function test()
    {
    }
}

?>
