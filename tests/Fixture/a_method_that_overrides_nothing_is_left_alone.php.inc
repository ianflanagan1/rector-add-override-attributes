<?php

namespace IanFlanagan\RectorRules\AddOverrideAttributes\Tests\Fixture\AMethodThatOverridesNothingIsLeftAlone;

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

    public function reconnect(): int
    {
        return 1;
    }
}

?>
