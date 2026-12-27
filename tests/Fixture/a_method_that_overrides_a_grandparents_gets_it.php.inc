<?php

namespace IanFlanagan\RectorRules\AddOverrideAttributes\Tests\Fixture\AMethodThatOverridesAGrandparentsGetsIt;

class Base
{
    public function find(): int
    {
        return 1;
    }
}

class Middle extends Base
{
}

final class Child extends Middle
{
    public function find(): int
    {
        return 1;
    }
}

?>
-----
<?php

namespace IanFlanagan\RectorRules\AddOverrideAttributes\Tests\Fixture\AMethodThatOverridesAGrandparentsGetsIt;

class Base
{
    public function find(): int
    {
        return 1;
    }
}

class Middle extends Base
{
}

final class Child extends Middle
{
    #[\Override]
    public function find(): int
    {
        return 1;
    }
}

?>
