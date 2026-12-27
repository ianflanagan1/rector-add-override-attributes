<?php

namespace IanFlanagan\RectorRules\AddOverrideAttributes\Tests\Fixture\AMethodThatHasItInAnotherCaseIsLeftAlone;

interface Port
{
    public function find(): int;
}

final class Adapter implements Port
{
    #[\OVERRIDE]
    public function find(): int
    {
        return 1;
    }
}

?>
