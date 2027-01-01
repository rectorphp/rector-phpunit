<?php

namespace Rector\PHPUnit\Tests\PHPUnit100\Rector\Class_\RenamePrivateMethodTakenByTestCaseRector\Fixture;

use PHPUnit\Framework\TestCase;

final class RenameMethodAndCalls extends TestCase
{
    public function test()
    {
        self::assertSame('active', self::status(1), 'status');
        $this->assertSame([], $this->groups(['by' => 'name']));
        array_map(static fn (int $id) => static::status($id), [1]);
        array_map(self::status(...), [RenameMethodAndCalls::status(2)]);
        $this->reports()->groups([]);
        Other::status(1);
    }

    private static function status(int $id): string
    {
        return 'active';
    }

    private function groups(array $params): array
    {
        return $this->controller->groups($params);
    }
}

?>
-----
<?php

namespace Rector\PHPUnit\Tests\PHPUnit100\Rector\Class_\RenamePrivateMethodTakenByTestCaseRector\Fixture;

use PHPUnit\Framework\TestCase;

final class RenameMethodAndCalls extends TestCase
{
    public function test()
    {
        self::assertSame('active', self::statusOf(1), 'status');
        $this->assertSame([], $this->groupsOf(['by' => 'name']));
        array_map(static fn (int $id) => static::statusOf($id), [1]);
        array_map(self::statusOf(...), [RenameMethodAndCalls::statusOf(2)]);
        $this->reports()->groups([]);
        Other::status(1);
    }

    private static function statusOf(int $id): string
    {
        return 'active';
    }

    private function groupsOf(array $params): array
    {
        return $this->controller->groups($params);
    }
}

?>
