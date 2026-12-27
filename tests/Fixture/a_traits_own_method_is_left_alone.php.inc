<?php

namespace IanFlanagan\RectorRules\AddOverrideAttributes\Tests\Fixture\ATraitsOwnMethodIsLeftAlone;

interface Port
{
    public function find(): int;
}

trait Finds
{
    public function find(): int
    {
        return 1;
    }
}

final class Finder implements Port
{
    use Finds;
}

?>
