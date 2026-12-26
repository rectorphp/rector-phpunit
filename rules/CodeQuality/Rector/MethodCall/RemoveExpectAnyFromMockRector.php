<?php

declare(strict_types=1);

namespace Rector\PHPUnit\CodeQuality\Rector\MethodCall;

use PhpParser\Node;
use PhpParser\Node\Expr;
use PhpParser\Node\Expr\MethodCall;
use PhpParser\Node\Stmt\Class_;
use Rector\PhpParser\Node\BetterNodeFinder;
use Rector\PHPUnit\NodeAnalyzer\TestsNodeAnalyzer;
use Rector\Rector\AbstractRector;
use Rector\RuleDoc\CodeSample\CodeSample;
use Rector\RuleDoc\RuleDefinition;
use Rector\VersionBonding\Contract\ComposerPackageConstraintInterface;
use Rector\VersionBonding\ValueObject\ComposerPackageConstraint;

/**
 * @changelog https://github.com/symfony/symfony/pull/30813/files#r270879504
 * @see \Rector\PHPUnit\Tests\CodeQuality\Rector\MethodCall\RemoveExpectAnyFromMockRector\RemoveExpectAnyFromMockRectorTest
 */
final class RemoveExpectAnyFromMockRector extends AbstractRector implements ComposerPackageConstraintInterface
{
    public function __construct(
        private readonly TestsNodeAnalyzer $testsNodeAnalyzer,
        private readonly BetterNodeFinder $betterNodeFinder,
    ) {
    }

    public function provideComposerPackageConstraint(): ComposerPackageConstraint
    {
        return new ComposerPackageConstraint('phpunit/phpunit', '>=11.0');
    }

    public function getRuleDefinition(): RuleDefinition
    {
        return new RuleDefinition(
            'Remove `expect($this->any())` from mocks as it has no added value',
            [
                new CodeSample(
                    <<<'CODE_SAMPLE'
use PHPUnit\Framework\TestCase;

class SomeClass extends TestCase
{
    public function test()
    {
        $translator = $this->getMock('SomeClass');
        $translator->expects($this->any())
            ->method('trans')
            ->willReturn('translated max {{ max }}!');
    }
}
CODE_SAMPLE
                    ,
                    <<<'CODE_SAMPLE'
use PHPUnit\Framework\TestCase;

class SomeClass extends TestCase
{
    public function test()
    {
        $translator = $this->getMock('SomeClass');
        $translator->method('trans')
            ->willReturn('translated max {{ max }}!');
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

        $callIdsBeforeWith = $this->resolveCallIdsBeforeWith($node);
        $hasChanged = false;

        $this->traverseNodesWithCallable($node->getMethods(), function (Node $node) use (
            $callIdsBeforeWith,
            &$hasChanged
        ): ?Expr {
            if (! $node instanceof MethodCall || ! $this->isExpectsAny($node)) {
                return null;
            }

            // with*() without expects() is deprecated in PHPUnit 13
            if (in_array(spl_object_id($node), $callIdsBeforeWith, true)) {
                return null;
            }

            $hasChanged = true;

            return $node->var;
        });

        return $hasChanged ? $node : null;
    }

    /**
     * @return int[]
     */
    private function resolveCallIdsBeforeWith(Class_ $class): array
    {
        $callIds = [];

        /** @var MethodCall[] $methodCalls */
        $methodCalls = $this->betterNodeFinder->findInstanceOf($class->getMethods(), MethodCall::class);
        foreach ($methodCalls as $methodCall) {
            if (! str_starts_with((string) $this->getName($methodCall->name), 'with')) {
                continue;
            }

            $currentCall = $methodCall->var;
            while ($currentCall instanceof MethodCall) {
                $callIds[] = spl_object_id($currentCall);
                $currentCall = $currentCall->var;
            }
        }

        return $callIds;
    }

    private function isExpectsAny(MethodCall $methodCall): bool
    {
        if (! $this->isName($methodCall->name, 'expects')) {
            return false;
        }

        if ($methodCall->isPartialFunctionApplication()) {
            return false;
        }

        if (count($methodCall->args) !== 1) {
            return false;
        }

        return $this->isMethodCallOnVariableNamed($methodCall->getArgs()[0]->value, 'this', 'any');
    }

    private function isMethodCallOnVariableNamed(Expr $expr, string $variableName, string $methodName): bool
    {
        if (! $expr instanceof MethodCall) {
            return false;
        }

        if (! $this->isName($expr->var, $variableName)) {
            return false;
        }

        return $this->isName($expr->name, $methodName);
    }
}
