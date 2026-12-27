<?php

namespace IanFlanagan\RectorRules\AddOverrideAttributes\Tests\Fixture\AMethodOfABuiltInInterfaceGetsIt;

final class Basket implements \Countable
{
    public function count(): int
    {
        return 0;
    }
}

?>
-----
<?php

namespace IanFlanagan\RectorRules\AddOverrideAttributes\Tests\Fixture\AMethodOfABuiltInInterfaceGetsIt;

final class Basket implements \Countable
{
    #[\Override]
    public function count(): int
    {
        return 0;
    }
}

?>
