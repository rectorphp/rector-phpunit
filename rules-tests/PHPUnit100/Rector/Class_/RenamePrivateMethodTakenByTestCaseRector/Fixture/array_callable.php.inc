<?php

namespace Rector\PHPUnit\Tests\PHPUnit100\Rector\Class_\RenamePrivateMethodTakenByTestCaseRector\Fixture;

use PHPUnit\Framework\TestCase;

final class ArrayCallable extends TestCase
{
    public function test()
    {
        array_map([$this, 'name'], [1]);
        array_map([self::class, 'name'], [1]);
        array_map([__CLASS__, 'name'], [1]);
        array_map([$other, 'name'], [1]);
        $row = ['id', 'name'];
        $map = ['a' => $this, 'b' => 'name'];
    }

    private function name(int $id): string
    {
        return 'some';
    }
}

?>
-----
<?php

namespace Rector\PHPUnit\Tests\PHPUnit100\Rector\Class_\RenamePrivateMethodTakenByTestCaseRector\Fixture;

use PHPUnit\Framework\TestCase;

final class ArrayCallable extends TestCase
{
    public function test()
    {
        array_map([$this, 'nameOf'], [1]);
        array_map([self::class, 'nameOf'], [1]);
        array_map([__CLASS__, 'nameOf'], [1]);
        array_map([$other, 'name'], [1]);
        $row = ['id', 'name'];
        $map = ['a' => $this, 'b' => 'name'];
    }

    private function nameOf(int $id): string
    {
        return 'some';
    }
}

?>
