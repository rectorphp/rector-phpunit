<?php

use PHPUnit\Framework\TestCase;

/**
 * @copyright Example {@link https://example.com}
 * @covers \Tests\BarController
 */
class BarController extends TestCase
{
}

?>
-----
<?php

use PHPUnit\Framework\Attributes\CoversClass;
use PHPUnit\Framework\TestCase;

/**
 * @copyright Example {@link https://example.com}
 */
#[CoversClass(\Tests\BarController::class)]
class BarController extends TestCase
{
}

?>
