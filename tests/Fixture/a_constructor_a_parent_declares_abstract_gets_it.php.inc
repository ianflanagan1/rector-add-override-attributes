<?php

namespace IanFlanagan\RectorRules\AddOverrideAttributes\Tests\Fixture\AConstructorAParentDeclaresAbstractGetsIt;

abstract class Base
{
    abstract public function __construct();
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

namespace IanFlanagan\RectorRules\AddOverrideAttributes\Tests\Fixture\AConstructorAParentDeclaresAbstractGetsIt;

abstract class Base
{
    abstract public function __construct();
}

final class Child extends Base
{
    #[\Override]
    public function __construct()
    {
    }
}

?>
