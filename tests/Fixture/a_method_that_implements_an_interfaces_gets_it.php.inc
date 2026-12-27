<?php

namespace IanFlanagan\RectorRules\AddOverrideAttributes\Tests\Fixture\AMethodThatImplementsAnInterfacesGetsIt;

interface Port
{
    public function find(): int;
}

final class Adapter implements Port
{
    public function find(): int
    {
        return 1;
    }
}

?>
-----
<?php

namespace IanFlanagan\RectorRules\AddOverrideAttributes\Tests\Fixture\AMethodThatImplementsAnInterfacesGetsIt;

interface Port
{
    public function find(): int;
}

final class Adapter implements Port
{
    #[\Override]
    public function find(): int
    {
        return 1;
    }
}

?>
