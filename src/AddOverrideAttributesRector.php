<?php

declare(strict_types=1);

namespace IanFlanagan\RectorRules\AddOverrideAttributes;

use Override;
use PhpParser\Node;
use PhpParser\Node\Attribute;
use PhpParser\Node\AttributeGroup;
use PhpParser\Node\Name\FullyQualified;
use PhpParser\Node\Stmt\ClassMethod;
use Rector\PHPStan\ScopeFetcher;
use Rector\Rector\AbstractRector;
use Rector\RuleDoc\CodeSample\CodeSample;
use Rector\RuleDoc\Contract\DocumentedRuleInterface;
use Rector\RuleDoc\RuleDefinition;

/**
 * Adds #[\Override] to every method that overrides or implements another and lacks it, which is
 * every one PHPStan's checkMissingOverrideMethodAttribute reports. Leaves alone a method that
 * overrides nothing, since PHP refuses the attribute there, and a trait's own methods, since
 * whether one overrides anything depends on the class that uses the trait.
 */
final class AddOverrideAttributesRector extends AbstractRector implements DocumentedRuleInterface
{
    #[Override]
    public function getRuleDefinition(): RuleDefinition
    {
        return new RuleDefinition('Add #[\Override] to every method that overrides or implements another', [
            new CodeSample(
                <<<'CODE_SAMPLE'
                    final class Basket implements Countable
                    {
                        public function count(): int
                        {
                            return 0;
                        }
                    }
                    CODE_SAMPLE,
                <<<'CODE_SAMPLE'
                    final class Basket implements Countable
                    {
                        #[\Override]
                        public function count(): int
                        {
                            return 0;
                        }
                    }
                    CODE_SAMPLE,
            ),
        ]);
    }

    /**
     * @return array<class-string<Node>>
     */
    #[Override]
    public function getNodeTypes(): array
    {
        return [ClassMethod::class];
    }

    /**
     * @param ClassMethod $node
     */
    #[Override]
    public function refactor(Node $node): ?Node
    {
        if ($this->hasOverrideAttribute($node)) {
            return null;
        }

        $class = ScopeFetcher::fetch($node)->getClassReflection();

        if ($class === null || $class->isTrait() || ! OverriddenMethods::isOverriding($class, $node->name->toString())) {
            return null;
        }

        $node->attrGroups[] = new AttributeGroup([new Attribute(new FullyQualified('Override'))]);

        return $node;
    }

    private function hasOverrideAttribute(ClassMethod $method): bool
    {
        foreach ($method->attrGroups as $group) {
            foreach ($group->attrs as $attribute) {
                if ($attribute->name->toLowerString() === 'override') {
                    return true;
                }
            }
        }

        return false;
    }
}
