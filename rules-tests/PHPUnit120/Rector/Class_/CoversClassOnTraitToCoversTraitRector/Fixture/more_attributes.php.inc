<?php

namespace Rector\PHPUnit\Tests\PHPUnit120\Rector\Class_\CoversClassOnTraitToCoversTraitRector\Fixture;

use PHPUnit\Framework\Attributes\CoversClass;
use PHPUnit\Framework\TestCase;
use Rector\PHPUnit\Tests\PHPUnit120\Rector\Class_\CoversClassOnTraitToCoversTraitRector\Source\AnotherTrait;
use Rector\PHPUnit\Tests\PHPUnit120\Rector\Class_\CoversClassOnTraitToCoversTraitRector\Source\ExistingClass;
use Rector\PHPUnit\Tests\PHPUnit120\Rector\Class_\CoversClassOnTraitToCoversTraitRector\Source\ExistingTrait;

#[CoversClass(ExistingClass::class)]
#[CoversClass(ExistingTrait::class), CoversClass(AnotherTrait::class)]
final class MoreAttributes extends TestCase
{
}

?>
-----
<?php

namespace Rector\PHPUnit\Tests\PHPUnit120\Rector\Class_\CoversClassOnTraitToCoversTraitRector\Fixture;

use PHPUnit\Framework\Attributes\CoversClass;
use PHPUnit\Framework\TestCase;
use Rector\PHPUnit\Tests\PHPUnit120\Rector\Class_\CoversClassOnTraitToCoversTraitRector\Source\AnotherTrait;
use Rector\PHPUnit\Tests\PHPUnit120\Rector\Class_\CoversClassOnTraitToCoversTraitRector\Source\ExistingClass;
use Rector\PHPUnit\Tests\PHPUnit120\Rector\Class_\CoversClassOnTraitToCoversTraitRector\Source\ExistingTrait;

#[CoversClass(ExistingClass::class)]
#[\PHPUnit\Framework\Attributes\CoversTrait(ExistingTrait::class), \PHPUnit\Framework\Attributes\CoversTrait(AnotherTrait::class)]
final class MoreAttributes extends TestCase
{
}

?>
