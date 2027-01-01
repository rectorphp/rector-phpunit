<?php

namespace Rector\PHPUnit\Tests\PHPUnit120\Rector\Class_\CoversClassOnTraitToCoversTraitRector\Fixture;

use PHPUnit\Framework\Attributes\CoversClass;
use PHPUnit\Framework\TestCase;

#[CoversClass('Rector\PHPUnit\Tests\PHPUnit120\Rector\Class_\CoversClassOnTraitToCoversTraitRector\Source\ExistingTrait')]
final class StringName extends TestCase
{
}

?>
-----
<?php

namespace Rector\PHPUnit\Tests\PHPUnit120\Rector\Class_\CoversClassOnTraitToCoversTraitRector\Fixture;

use PHPUnit\Framework\Attributes\CoversClass;
use PHPUnit\Framework\Attributes\CoversTrait;
use PHPUnit\Framework\TestCase;

#[CoversTrait('Rector\PHPUnit\Tests\PHPUnit120\Rector\Class_\CoversClassOnTraitToCoversTraitRector\Source\ExistingTrait')]
final class StringName extends TestCase
{
}

?>
