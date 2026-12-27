<?php

namespace IanFlanagan\RectorRules\AddOverrideAttributes\Tests\Fixture\AMethodThatImplementsAnAbstractTraitsGetsIt;

trait Finds
{
    abstract public function find(): int;
}

final class Finder
{
    use Finds;

    public function find(): int
    {
        return 1;
    }
}

?>
-----
<?php

namespace IanFlanagan\RectorRules\AddOverrideAttributes\Tests\Fixture\AMethodThatImplementsAnAbstractTraitsGetsIt;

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
}

?>
