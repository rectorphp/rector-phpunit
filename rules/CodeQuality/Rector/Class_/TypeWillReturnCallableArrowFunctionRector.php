<?php

declare(strict_types=1);

namespace Rector\PHPUnit\CodeQuality\Rector\Class_;

use PhpParser\Node;
use PhpParser\Node\Expr;
use PhpParser\Node\Expr\ArrowFunction;
use PhpParser\Node\Expr\Closure;
use PhpParser\Node\Expr\MethodCall;
use PhpParser\Node\Stmt\Class_;
use PhpParser\Node\Stmt\Return_;
use PHPStan\Reflection\ClassReflection;
use PHPStan\Type\MixedType;
use PHPStan\Type\Type;
use PHPStan\Type\UnionType;
use Rector\PhpParser\Node\BetterNodeFinder;
use Rector\PHPStanStaticTypeMapper\Enum\TypeKind;
use Rector\PHPUnit\CodeQuality\NodeAnalyser\MockedMethodTypeResolver;
use Rector\PHPUnit\CodeQuality\NodeAnalyser\SetUpAssignedMockTypesResolver;
use Rector\PHPUnit\CodeQuality\Reflection\MethodParametersAndReturnTypesResolver;
use Rector\PHPUnit\CodeQuality\ValueObject\MockedMethod;
use Rector\PHPUnit\CodeQuality\ValueObject\ParamTypesAndReturnType;
use Rector\PHPUnit\NodeAnalyzer\TestsNodeAnalyzer;
use Rector\Rector\AbstractRector;
use Rector\Reflection\ReflectionResolver;
use Rector\RuleDoc\CodeSample\CodeSample;
use Rector\RuleDoc\RuleDefinition;
use Rector\StaticTypeMapper\StaticTypeMapper;

/**
 * @see \Rector\PHPUnit\Tests\CodeQuality\Rector\Class_\TypeWillReturnCallableArrowFunctionRector\TypeWillReturnCallableArrowFunctionRectorTest
 */
final class TypeWillReturnCallableArrowFunctionRector extends AbstractRector
{
    private const string WILL_RETURN_CALLBACK = 'willReturnCallback';

    public function __construct(
        private readonly TestsNodeAnalyzer $testsNodeAnalyzer,
        private readonly StaticTypeMapper $staticTypeMapper,
        private readonly SetUpAssignedMockTypesResolver $setUpAssignedMockTypesResolver,
        private readonly MethodParametersAndReturnTypesResolver $methodParametersAndReturnTypesResolver,
        private readonly ReflectionResolver $reflectionResolver,
        private readonly MockedMethodTypeResolver $mockedMethodTypeResolver,
        private readonly BetterNodeFinder $betterNodeFinder,
    ) {
    }

    public function getRuleDefinition(): RuleDefinition
    {
        return new RuleDefinition(
            'Decorate callbacks and arrow functions in willReturnCallback() with known param/return types based on reflection method',
            [
                new CodeSample(
                    <<<'CODE_SAMPLE'
use PHPUnit\Framework\TestCase;

final class SomeTest extends TestCase
{
    public function testSomething()
    {
        $this->createMock(SomeClass::class)
            ->method('someMethod')
            ->willReturnCallback(function ($arg) {
                return $arg;
            });
    }
}

final class SomeClass
{
    public function someMethod(string $arg): string
    {
        return $arg . ' !';
    }
}
CODE_SAMPLE
                    ,
                    <<<'CODE_SAMPLE'
use PHPUnit\Framework\TestCase;

final class SomeTest extends TestCase
{
    public function testSomething()
    {
        $this->createMock(SomeClass::class)
            ->method('someMethod')
            ->willReturnCallback(
                function (string $arg): string {
                    return $arg;
                }
            );
    }
}

final class SomeClass
{
    public function someMethod(string $arg): string
    {
        return $arg . ' !';
    }
}
CODE_SAMPLE
                ),
            ]
        );
    }

    /**
     * @return array<class-string<Node>>
     */
    public function getNodeTypes(): array
    {
        return [Class_::class];
    }

    /**
     * @param Class_ $node
     */
    public function refactor(Node $node): ?Class_
    {
        if (! $this->testsNodeAnalyzer->isInTestClass($node)) {
            return null;
        }

        $hasChanged = false;

        $currentClassReflection = $this->reflectionResolver->resolveClassReflection($node);
        if (! $currentClassReflection instanceof ClassReflection) {
            return null;
        }

        $propertyNameToMockedTypes = $this->setUpAssignedMockTypesResolver->resolveFromClass($node);

        $this->traverseNodesWithCallable($node->getMethods(), function (Node $node) use (
            &$hasChanged,
            $propertyNameToMockedTypes,
            $currentClassReflection
        ) {
            if (! $node instanceof MethodCall || $node->isPartialFunctionApplication()) {
                return null;
            }

            $innerClosure = $this->matchInnerClosure($node);
            if (! $innerClosure instanceof Node) {
                return null;
            }

            if (! $node->var instanceof MethodCall) {
                return null;
            }

            $parentMethodCall = $node->var;
            if (! $this->isName($parentMethodCall->name, 'method')) {
                return null;
            }

            $mockedMethod = $this->mockedMethodTypeResolver->resolve($parentMethodCall, $propertyNameToMockedTypes);
            if (! $mockedMethod instanceof MockedMethod) {
                return null;
            }

            $methodName = $mockedMethod->getMethodName();
            $intersectionType = $mockedMethod->getCallerType();

            $parameterTypesAndReturnType = $this->methodParametersAndReturnTypesResolver->resolveFromReflection(
                $intersectionType,
                $methodName,
                $currentClassReflection
            );

            if (! $parameterTypesAndReturnType instanceof ParamTypesAndReturnType) {
                return null;
            }

            foreach ($innerClosure->params as $key => $param) {
                // avoid typing variadic parameters
                if ($param->variadic) {
                    continue;
                }

                // already filled, lets skip it
                if ($param->type instanceof Node) {
                    continue;
                }

                $nativeParameterType = $parameterTypesAndReturnType->getParamTypes()[$key] ?? null;
                // we need specific non-mixed type
                if ($nativeParameterType === null) {
                    continue;
                }

                if ($nativeParameterType instanceof MixedType) {
                    continue;
                }

                $parameterTypeNode = $this->staticTypeMapper->mapPHPStanTypeToPhpParserNode(
                    $nativeParameterType,
                    TypeKind::PARAM
                );

                if (! $parameterTypeNode instanceof Node) {
                    continue;
                }

                $param->type = $parameterTypeNode;
                $hasChanged = true;
            }

            // the with() callback returns bool for the matcher, not the mocked method return type
            if ($this->isName($node->name, 'with')) {
                return null;
            }

            if (! $innerClosure->returnType instanceof Node) {
                $returnType = $parameterTypesAndReturnType->getReturnType();
                if (! $returnType instanceof Type) {
                    return null;
                }

                if ($this->shouldSkipReturnForConflictWithReturnedNodeType($innerClosure, $returnType)) {
                    return null;
                }

                $returnTypeNode = $this->staticTypeMapper->mapPHPStanTypeToPhpParserNode(
                    $returnType,
                    TypeKind::RETURN
                );

                if ($returnTypeNode instanceof Node) {
                    $innerClosure->returnType = $returnTypeNode;
                    $hasChanged = true;
                }
            }
        });

        if (! $hasChanged) {
            return null;
        }

        return $node;
    }

    public function matchInnerClosure(MethodCall $methodCall): null|ArrowFunction|Closure
    {
        if ($this->isName($methodCall->name, 'with')) {
            // special case for nested callback
            $withFirstArg = $methodCall->getArgs()[0];

            if ($withFirstArg->value instanceof MethodCall) {
                $nestedMethodCall = $withFirstArg->value;
                if ($this->isName($nestedMethodCall->name, 'callback')) {
                    $nestedArg = $nestedMethodCall->getArgs()[0];
                    if ($nestedArg->value instanceof ArrowFunction || $nestedArg->value instanceof Closure) {
                        return $nestedArg->value;
                    }
                }
            }
        }

        if ($this->isName($methodCall->name, self::WILL_RETURN_CALLBACK)) {
            $innerArg = $methodCall->getArgs()[0];
            if ($innerArg->value instanceof ArrowFunction || $innerArg->value instanceof Closure) {
                return $innerArg->value;
            }
        }

        return null;
    }

    private function shouldSkipReturnForConflictWithReturnedNodeType(
        Closure|ArrowFunction $functionLike,
        Type $returnType
    ): bool {
        $returnTypes = [];
        foreach ($this->resolveReturnedExprs($functionLike) as $returnedExpr) {
            $returnTypes[] = $this->getType($returnedExpr);
        }

        foreach ($returnTypes as $singleReturnType) {
            // null in a type that does not accept it crashes
            if ($singleReturnType->isNull()->yes() && $returnType->isSuperTypeOf($singleReturnType)->no()) {
                return true;
            }
        }

        if ($this->hasNeverReturnedUnionedType($returnType, $returnTypes)) {
            return true;
        }

        if (count($returnTypes) === 1) {
            $closureReturnedNodeType = $returnTypes[0];
            if (! $closureReturnedNodeType->isSuperTypeOf($returnType)->yes()) {
                return true;
            }
        }

        return false;
    }

    /**
     * @return Expr[]
     */
    private function resolveReturnedExprs(Closure|ArrowFunction $functionLike): array
    {
        if ($functionLike instanceof ArrowFunction) {
            return [$functionLike->expr];
        }

        $returnedExprs = [];
        foreach ($this->betterNodeFinder->findInstancesOfScoped($functionLike->stmts, Return_::class) as $return) {
            if ($return->expr instanceof Expr) {
                $returnedExprs[] = $return->expr;
            }
        }

        return $returnedExprs;
    }

    /**
     * E.g. "object|array|null" on a callback that returns only an object
     *
     * @param Type[] $returnedTypes
     */
    private function hasNeverReturnedUnionedType(Type $returnType, array $returnedTypes): bool
    {
        if (! $returnType instanceof UnionType || $returnedTypes === []) {
            return false;
        }

        return array_any(
            $returnType->getTypes(),
            static fn (Type $unionedType): bool => array_all(
                $returnedTypes,
                static fn (Type $returnedType): bool => $unionedType->isSuperTypeOf($returnedType)
                    ->no()
            )
        );
    }
}
