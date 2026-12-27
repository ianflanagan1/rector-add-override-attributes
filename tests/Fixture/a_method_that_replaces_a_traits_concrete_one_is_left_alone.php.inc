<?php

namespace IanFlanagan\RectorRules\AddOverrideAttributes\Tests\Fixture\AMethodThatReplacesATraitsConcreteOneIsLeftAlone;

trait Finds
{
    public function find(): int
    {
        return 1;
    }
}

final class Finder
{
    use Finds;

    public function find(): int
    {
        return 2;
    }
}

?>
