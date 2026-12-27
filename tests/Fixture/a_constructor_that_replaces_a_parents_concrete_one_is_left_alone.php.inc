<?php

namespace IanFlanagan\RectorRules\AddOverrideAttributes\Tests\Fixture\AConstructorThatReplacesAParentsConcreteOneIsLeftAlone;

class Base
{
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
