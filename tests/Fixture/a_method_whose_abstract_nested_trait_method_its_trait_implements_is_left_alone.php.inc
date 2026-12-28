<?php

namespace IanFlanagan\RectorRules\AddOverrideAttributes\Tests\Fixture\AMethodWhoseAbstractNestedTraitMethodItsTraitImplementsIsLeftAlone;

trait Finds
{
    abstract public function find(): int;
}

trait Searches
{
    use Finds;

    public function find(): int
    {
        return 0;
    }
}

final class Finder
{
    use Searches;

    public function find(): int
    {
        return 1;
    }
}

?>
