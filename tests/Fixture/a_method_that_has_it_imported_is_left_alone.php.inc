<?php

namespace IanFlanagan\RectorRules\AddOverrideAttributes\Tests\Fixture\AMethodThatHasItImportedIsLeftAlone;

use Override;

interface Port
{
    public function find(): int;
}

final class Adapter implements Port
{
    #[Override]
    public function find(): int
    {
        return 1;
    }
}

?>
