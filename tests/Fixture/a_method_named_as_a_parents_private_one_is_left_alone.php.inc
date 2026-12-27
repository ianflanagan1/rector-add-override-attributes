<?php

namespace IanFlanagan\RectorRules\AddOverrideAttributes\Tests\Fixture\AMethodNamedAsAParentsPrivateOneIsLeftAlone;

class Base
{
    private function find(): int
    {
        return 1;
    }
}

final class Child extends Base
{
    public function find(): int
    {
        return 1;
    }
}

?>
