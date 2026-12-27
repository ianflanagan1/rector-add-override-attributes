<?php

namespace IanFlanagan\RectorRules\AddOverrideAttributes\Tests\Fixture\AMethodThatHasItIsLeftAlone;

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
