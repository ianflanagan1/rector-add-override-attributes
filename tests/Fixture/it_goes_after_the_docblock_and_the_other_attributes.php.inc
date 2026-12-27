<?php

namespace IanFlanagan\RectorRules\AddOverrideAttributes\Tests\Fixture\ItGoesAfterTheDocblockAndTheOtherAttributes;

interface Port
{
    public function find(): int;
}

final class Adapter implements Port
{
    /**
     * How many there are
     */
    #[\NoDiscard]
    public function find(): int
    {
        return 1;
    }
}

?>
-----
<?php

namespace IanFlanagan\RectorRules\AddOverrideAttributes\Tests\Fixture\ItGoesAfterTheDocblockAndTheOtherAttributes;

interface Port
{
    public function find(): int;
}

final class Adapter implements Port
{
    /**
     * How many there are
     */
    #[\NoDiscard]
    #[\Override]
    public function find(): int
    {
        return 1;
    }
}

?>
