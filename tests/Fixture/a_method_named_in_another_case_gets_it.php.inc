<?php

namespace IanFlanagan\RectorRules\AddOverrideAttributes\Tests\Fixture\AMethodNamedInAnotherCaseGetsIt;

interface Port
{
    public function find(): int;
}

final class Adapter implements Port
{
    public function FIND(): int
    {
        return 1;
    }
}

?>
-----
<?php

namespace IanFlanagan\RectorRules\AddOverrideAttributes\Tests\Fixture\AMethodNamedInAnotherCaseGetsIt;

interface Port
{
    public function find(): int;
}

final class Adapter implements Port
{
    #[\Override]
    public function FIND(): int
    {
        return 1;
    }
}

?>
