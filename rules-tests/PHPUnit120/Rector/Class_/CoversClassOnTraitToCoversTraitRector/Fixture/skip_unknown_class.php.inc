<?php

namespace Rector\PHPUnit\Tests\PHPUnit120\Rector\Class_\CoversClassOnTraitToCoversTraitRector\Fixture;

use PHPUnit\Framework\Attributes\CoversClass;
use PHPUnit\Framework\TestCase;

#[CoversClass(UnknownClass::class)]
final class SkipUnknownClass extends TestCase
{
}
