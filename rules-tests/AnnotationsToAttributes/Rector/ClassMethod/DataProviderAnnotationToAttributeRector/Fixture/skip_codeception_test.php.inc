<?php

namespace Rector\PHPUnit\Tests\AnnotationsToAttributes\Rector\ClassMethod\DataProviderAnnotationToAttributeRector\Fixture;

use Rector\PHPUnit\Tests\AnnotationsToAttributes\Rector\ClassMethod\DataProviderAnnotationToAttributeRector\Source\ProjectTestCase;

final class SkipCodeceptionTest extends ProjectTestCase
{
    /**
     * @dataProvider provideData
     * @dataProvider Tests\Foo\ExternalProvider::barProvider
     */
    public function test(string $value): void
    {
    }

    public static function provideData(): array
    {
        return [['foo']];
    }
}

