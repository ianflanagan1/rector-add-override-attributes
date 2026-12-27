<?php

namespace IanFlanagan\RectorRules\AddOverrideAttributes\Tests\Fixture\ToStringGetsItWithoutNamingStringable;

final class Name
{
    public function __toString(): string
    {
        return '';
    }
}

?>
-----
<?php

namespace IanFlanagan\RectorRules\AddOverrideAttributes\Tests\Fixture\ToStringGetsItWithoutNamingStringable;

final class Name
{
    #[\Override]
    public function __toString(): string
    {
        return '';
    }
}

?>
