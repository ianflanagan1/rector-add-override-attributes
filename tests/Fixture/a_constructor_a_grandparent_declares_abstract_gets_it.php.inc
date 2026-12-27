<?php

namespace IanFlanagan\RectorRules\AddOverrideAttributes\Tests\Fixture\AConstructorAGrandparentDeclaresAbstractGetsIt;

abstract class Base
{
    abstract public function __construct();
}

class Middle extends Base
{
    #[\Override]
    public function __construct()
    {
    }
}

final class Child extends Middle
{
    public function __construct()
    {
    }
}

?>
-----
<?php

namespace IanFlanagan\RectorRules\AddOverrideAttributes\Tests\Fixture\AConstructorAGrandparentDeclaresAbstractGetsIt;

abstract class Base
{
    abstract public function __construct();
}

class Middle extends Base
{
    #[\Override]
    public function __construct()
    {
    }
}

final class Child extends Middle
{
    #[\Override]
    public function __construct()
    {
    }
}

?>
