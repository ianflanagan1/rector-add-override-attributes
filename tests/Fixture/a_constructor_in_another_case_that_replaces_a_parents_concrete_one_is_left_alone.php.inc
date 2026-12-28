<?php

namespace IanFlanagan\RectorRules\AddOverrideAttributes\Tests\Fixture\AConstructorInAnotherCaseThatReplacesAParentsConcreteOneIsLeftAlone;

class Base
{
    public function __construct()
    {
    }
}

final class Child extends Base
{
    public function __CONSTRUCT()
    {
    }
}

?>
