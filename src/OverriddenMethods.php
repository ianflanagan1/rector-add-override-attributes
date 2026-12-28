<?php

declare(strict_types=1);

namespace IanFlanagan\RectorRules\AddOverrideAttributes;

use PHPStan\Reflection\ClassReflection;

/**
 * Whether a method overrides or implements another, by PHP's own rule for where it takes
 * #[\Override]
 */
final readonly class OverriddenMethods
{
    private function __construct()
    {
    }

    /**
     * @param ClassReflection $class the class, interface or enum that declares the method
     */
    public static function isOverriding(ClassReflection $class, string $method): bool
    {
        return self::isInAnInterface($class->getImmediateInterfaces(), $method)
            || self::isAbstractInATrait($class, $method)
            || self::isInAParent($class, $method);
    }

    /**
     * @param array<ClassReflection> $interfaces
     */
    private static function isInAnInterface(array $interfaces, string $method): bool
    {
        foreach ($interfaces as $interface) {
            if ($interface->hasNativeMethod($method)) {
                return true;
            }
        }

        return false;
    }

    /**
     * A class's own method replaces a trait's, which overrides it only where the trait's is abstract.
     * A trait has the methods of the traits it uses, so theirs are found through it: looking in each
     * of them too would find an abstract method that the class's trait has already implemented.
     */
    private static function isAbstractInATrait(ClassReflection $class, string $method): bool
    {
        foreach ($class->getTraits(false) as $trait) {
            $reflection = $trait->getNativeReflection();

            if ($reflection->hasMethod($method) && $reflection->getMethod($method)->isAbstract()) {
                return true;
            }
        }

        return false;
    }

    private static function isInAParent(ClassReflection $class, string $method): bool
    {
        if (strtolower($method) === '__construct') {
            return self::isConstructorDemandedByAnAncestor($class);
        }

        $parent = $class->getParentClass()?->getNativeReflection();

        return $parent !== null && $parent->hasMethod($method) && ! $parent->getMethod($method)->isPrivate();
    }

    /**
     * A constructor overrides an ancestor's only where the ancestor declares it abstract or takes it
     * from an interface: PHP holds no subclass to any other constructor
     */
    private static function isConstructorDemandedByAnAncestor(ClassReflection $class): bool
    {
        foreach ($class->getParents() as $parent) {
            $reflection = $parent->getNativeReflection();

            if (self::isInAnInterface($parent->getInterfaces(), '__construct')
                || ($reflection->hasMethod('__construct') && $reflection->getMethod('__construct')->isAbstract())
            ) {
                return true;
            }
        }

        return false;
    }
}
