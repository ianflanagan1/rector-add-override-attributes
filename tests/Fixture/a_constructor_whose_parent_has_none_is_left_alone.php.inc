<?php

namespace IanFlanagan\RectorRules\AddOverrideAttributes\Tests\Fixture\AConstructorWhoseParentHasNoneIsLeftAlone;

class Base
{
}

final class Child extends Base
{
    public function __construct()
    {
    }
}

?>
