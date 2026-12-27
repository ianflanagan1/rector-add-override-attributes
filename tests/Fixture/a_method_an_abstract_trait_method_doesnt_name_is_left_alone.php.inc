<?php

namespace IanFlanagan\RectorRules\AddOverrideAttributes\Tests\Fixture\AMethodAnAbstractTraitMethodDoesntNameIsLeftAlone;

trait Finds
{
    abstract public function find(): int;
}

final class Finder
{
    use Finds;

    #[\Override]
    public function find(): int
    {
        return 1;
    }

    public function own(): int
    {
        return 1;
    }
}

?>
