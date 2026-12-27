<?php

namespace IanFlanagan\RectorRules\AddOverrideAttributes\Tests\Fixture\AMethodThatOverridesAParentsGetsIt;

class Base
{
    public function find(): int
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
-----
<?php

namespace IanFlanagan\RectorRules\AddOverrideAttributes\Tests\Fixture\AMethodThatOverridesAParentsGetsIt;

class Base
{
    public function find(): int
    {
        return 1;
    }
}

final class Child extends Base
{
    #[\Override]
    public function find(): int
    {
        return 1;
    }
}

?>
