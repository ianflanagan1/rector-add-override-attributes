<?php

namespace IanFlanagan\RectorRules\AddOverrideAttributes\Tests\Fixture\AnEnumsMethodGetsIt;

interface Port
{
    public function find(): int;
}

enum Suit implements Port
{
    case Hearts;

    public function find(): int
    {
        return 1;
    }
}

?>
-----
<?php

namespace IanFlanagan\RectorRules\AddOverrideAttributes\Tests\Fixture\AnEnumsMethodGetsIt;

interface Port
{
    public function find(): int;
}

enum Suit implements Port
{
    case Hearts;

    #[\Override]
    public function find(): int
    {
        return 1;
    }
}

?>
