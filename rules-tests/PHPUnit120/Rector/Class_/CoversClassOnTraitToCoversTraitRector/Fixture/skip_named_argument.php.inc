<?php

namespace Rector\PHPUnit\Tests\PHPUnit120\Rector\Class_\CoversClassOnTraitToCoversTraitRector\Fixture;

use PHPUnit\Framework\Attributes\CoversClass;
use PHPUnit\Framework\TestCase;
use Rector\PHPUnit\Tests\PHPUnit120\Rector\Class_\CoversClassOnTraitToCoversTraitRector\Source\ExistingTrait;

#[CoversClass(className: ExistingTrait::class)]
final class SkipNamedArgument extends TestCase
{
}
