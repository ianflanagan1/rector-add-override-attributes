<?php

namespace IanFlanagan\RectorRules\AddOverrideAttributes\Tests\Fixture\EveryOverridingMethodOfAClassGetsIt;

interface Pair
{
    public function left(): int;

    public function right(): int;
}

final class Both implements Pair
{
    public function left(): int
    {
        return 1;
    }

    public function right(): int
    {
        return 1;
    }

    public function own(): int
    {
        return 1;
    }
}

?>
-----
<?php

namespace IanFlanagan\RectorRules\AddOverrideAttributes\Tests\Fixture\EveryOverridingMethodOfAClassGetsIt;

interface Pair
{
    public function left(): int;

    public function right(): int;
}

final class Both implements Pair
{
    #[\Override]
    public function left(): int
    {
        return 1;
    }

    #[\Override]
    public function right(): int
    {
        return 1;
    }

    public function own(): int
    {
        return 1;
    }
}

?>
