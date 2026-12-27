<?php

namespace IanFlanagan\RectorRules\AddOverrideAttributes\Tests\Fixture\AMethodOfAClassWithNoParentOrInterfaceIsLeftAlone;

final class Alone
{
    public function find(): int
    {
        return 1;
    }
}

?>
