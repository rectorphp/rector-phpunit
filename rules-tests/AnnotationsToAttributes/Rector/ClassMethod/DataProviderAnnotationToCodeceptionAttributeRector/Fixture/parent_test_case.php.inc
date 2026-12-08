<?php

namespace Rector\PHPUnit\Tests\AnnotationsToAttributes\Rector\ClassMethod\DataProviderAnnotationToCodeceptionAttributeRector\Fixture;

use Rector\PHPUnit\Tests\AnnotationsToAttributes\Rector\ClassMethod\DataProviderAnnotationToCodeceptionAttributeRector\Source\ProjectTestCase;

final class ParentTestCase extends ProjectTestCase
{
    /**
     * @dataProvider provideData
     * @dataProvider Tests\Foo\ExternalProvider::barProvider
     * @throws \Exception
     */
    public function test(string $value): void
    {
    }

    public static function provideData(): array
    {
        return [['foo']];
    }
}

?>
-----
<?php

namespace Rector\PHPUnit\Tests\AnnotationsToAttributes\Rector\ClassMethod\DataProviderAnnotationToCodeceptionAttributeRector\Fixture;

use Rector\PHPUnit\Tests\AnnotationsToAttributes\Rector\ClassMethod\DataProviderAnnotationToCodeceptionAttributeRector\Source\ProjectTestCase;

final class ParentTestCase extends ProjectTestCase
{
    /**
     * @throws \Exception
     */
    #[\Codeception\Attribute\DataProvider('provideData')]
    #[\Codeception\Attribute\DataProvider('Tests\Foo\ExternalProvider::barProvider')]
    public function test(string $value): void
    {
    }

    public static function provideData(): array
    {
        return [['foo']];
    }
}

?>
