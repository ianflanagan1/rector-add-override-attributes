<?php

namespace IanFlanagan\RectorRules\AddOverrideAttributes\Tests\Fixture\AMethodThatHasItBesideAnotherAttributeIsLeftAlone;

interface Port
{
    public function find(): int;
}

final class Adapter implements Port
{
    #[\NoDiscard, \Override]
    public function find(): int
    {
        return 1;
    }
}

?>
