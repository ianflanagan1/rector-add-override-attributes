<?php

namespace IanFlanagan\RectorRules\AddOverrideAttributes\Tests\Fixture\AMethodThatImplementsAnAbstractNestedTraitsGetsIt;

trait Finds
{
    abstract public function find(): int;
}

trait Searches
{
    use Finds;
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
-----
<?php

namespace IanFlanagan\RectorRules\AddOverrideAttributes\Tests\Fixture\AMethodThatImplementsAnAbstractNestedTraitsGetsIt;

trait Finds
{
    abstract public function find(): int;
}

trait Searches
{
    use Finds;
}

final class Finder
{
    use Searches;

    #[\Override]
    public function find(): int
    {
        return 1;
    }
}

?>
