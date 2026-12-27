<?php

namespace IanFlanagan\RectorRules\AddOverrideAttributes\Tests\Fixture\AConstructorAnInterfaceDeclaresGetsIt;

interface Built
{
    public function __construct();
}

final class Thing implements Built
{
    public function __construct()
    {
    }
}

?>
-----
<?php

namespace IanFlanagan\RectorRules\AddOverrideAttributes\Tests\Fixture\AConstructorAnInterfaceDeclaresGetsIt;

interface Built
{
    public function __construct();
}

final class Thing implements Built
{
    #[\Override]
    public function __construct()
    {
    }
}

?>
