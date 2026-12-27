<?php

namespace IanFlanagan\RectorRules\AddOverrideAttributes\Tests\Fixture\AConstructorAParentsInterfaceDeclaresGetsIt;

interface Built
{
    public function __construct();
}

class Base implements Built
{
    #[\Override]
    public function __construct()
    {
    }
}

final class Child extends Base
{
    public function __construct()
    {
    }
}

?>
-----
<?php

namespace IanFlanagan\RectorRules\AddOverrideAttributes\Tests\Fixture\AConstructorAParentsInterfaceDeclaresGetsIt;

interface Built
{
    public function __construct();
}

class Base implements Built
{
    #[\Override]
    public function __construct()
    {
    }
}

final class Child extends Base
{
    #[\Override]
    public function __construct()
    {
    }
}

?>
