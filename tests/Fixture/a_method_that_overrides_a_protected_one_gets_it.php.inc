<?php

namespace IanFlanagan\RectorRules\AddOverrideAttributes\Tests\Fixture\AMethodThatOverridesAProtectedOneGetsIt;

class Base
{
    protected function find(): int
    {
        return 1;
    }
}

final class Child extends Base
{
    protected function find(): int
    {
        return 1;
    }
}

?>
-----
<?php

namespace IanFlanagan\RectorRules\AddOverrideAttributes\Tests\Fixture\AMethodThatOverridesAProtectedOneGetsIt;

class Base
{
    protected function find(): int
    {
        return 1;
    }
}

final class Child extends Base
{
    #[\Override]
    protected function find(): int
    {
        return 1;
    }
}

?>
