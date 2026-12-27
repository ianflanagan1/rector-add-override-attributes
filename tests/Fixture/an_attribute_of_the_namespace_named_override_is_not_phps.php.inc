<?php

namespace IanFlanagan\RectorRules\AddOverrideAttributes\Tests\Fixture\AnAttributeOfTheNamespaceNamedOverrideIsNotPhps;

interface Port
{
    public function find(): int;
}

#[\Attribute]
final class Override
{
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
-----
<?php

namespace IanFlanagan\RectorRules\AddOverrideAttributes\Tests\Fixture\AnAttributeOfTheNamespaceNamedOverrideIsNotPhps;

interface Port
{
    public function find(): int;
}

#[\Attribute]
final class Override
{
}

final class Adapter implements Port
{
    #[Override]
    #[\Override]
    public function find(): int
    {
        return 1;
    }
}

?>
