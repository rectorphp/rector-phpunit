<?php

namespace Rector\PHPUnit\Tests\PHPUnit100\Rector\Class_\ParentTestClassConstructorRector\Fixture;

use PHPUnit\Framework\TestCase;

final class MockingHelperWithTrait extends TestCase
{
    use SomeTrait;

    public function mock(): void
    {
    }
}

?>
-----
<?php

namespace Rector\PHPUnit\Tests\PHPUnit100\Rector\Class_\ParentTestClassConstructorRector\Fixture;

use PHPUnit\Framework\TestCase;

final class MockingHelperWithTrait extends TestCase
{
    use SomeTrait;
    public function __construct()
    {
        parent::__construct(static::class);
    }

    public function mock(): void
    {
    }
}

?>
