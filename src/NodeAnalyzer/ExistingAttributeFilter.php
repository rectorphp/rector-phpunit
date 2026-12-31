<?php

declare(strict_types=1);

namespace Rector\PHPUnit\NodeAnalyzer;

use PhpParser\Node\Attribute;
use PhpParser\Node\AttributeGroup;
use PhpParser\Node\Stmt\Class_;
use PhpParser\Node\Stmt\ClassMethod;
use Rector\PhpParser\Comparing\NodeComparator;

/**
 * Leaves out new attributes the node already has with the same arguments, next to the annotation
 */
final readonly class ExistingAttributeFilter
{
    public function __construct(
        private NodeComparator $nodeComparator
    ) {
    }

    /**
     * @param AttributeGroup[] $newAttributeGroups
     * @return AttributeGroup[]
     */
    public function filter(Class_|ClassMethod $node, array $newAttributeGroups): array
    {
        return array_values(array_filter(
            $newAttributeGroups,
            fn (AttributeGroup $attributeGroup): bool => ! $this->hasEqualAttribute($node, $attributeGroup->attrs[0])
        ));
    }

    private function hasEqualAttribute(Class_|ClassMethod $node, Attribute $newAttribute): bool
    {
        foreach ($node->attrGroups as $attrGroup) {
            foreach ($attrGroup->attrs as $attribute) {
                if ($this->nodeComparator->areNodesEqual($attribute, $newAttribute)) {
                    return true;
                }
            }
        }

        return false;
    }
}
