<?php

declare(strict_types=1);

namespace Rector\PHPUnit\Tests\PHPUnit100\Rector\Class_\RenamePrivateMethodTakenByTestCaseRector\Source;

trait TraitWithNewName
{
    private function statusOf()
    {
    }
}
