<?php

declare(strict_types=1);

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\MethodCall\WithCallbackIdenticalToStandaloneAssertsRector\Fixture;

use PHPUnit\Framework\TestCase;

final class YodaExpectedValue extends TestCase
{
    private const URL = 'https://example.com';

    public function test()
    {
        $someMock = $this->getMockBuilder('AnyType')->getMock();

        $someMock->expects($this->any())
            ->method('trans')
            ->with($this->callback(function ($args): bool {
                return 'some_value' === $args->getName()
                    && self::URL === $args->getUrl()
                    && ['key' => 1] === $args->getItems()
                    && $args->getId() === 100;
            }));
    }
}

?>
-----
<?php

declare(strict_types=1);

namespace Rector\PHPUnit\Tests\CodeQuality\Rector\MethodCall\WithCallbackIdenticalToStandaloneAssertsRector\Fixture;

use PHPUnit\Framework\TestCase;

final class YodaExpectedValue extends TestCase
{
    private const URL = 'https://example.com';

    public function test()
    {
        $someMock = $this->getMockBuilder('AnyType')->getMock();

        $someMock->expects($this->any())
            ->method('trans')
            ->with($this->callback(function ($args): bool {
                $this->assertSame('some_value', $args->getName());
                $this->assertSame(self::URL, $args->getUrl());
                $this->assertSame(['key' => 1], $args->getItems());
                $this->assertSame(100, $args->getId());
                return true;
            }));
    }
}

?>
