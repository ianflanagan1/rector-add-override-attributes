<?php

namespace IanFlanagan\RectorRules\AddOverrideAttributes\Tests\Fixture\AnInterfaceRedeclaringAMethodGetsIt;

interface Port
{
    public function find(): int;
}

interface Narrower extends Port
{
    public function find(): int;
}

?>
-----
<?php

namespace IanFlanagan\RectorRules\AddOverrideAttributes\Tests\Fixture\AnInterfaceRedeclaringAMethodGetsIt;

interface Port
{
    public function find(): int;
}

interface Narrower extends Port
{
    #[\Override]
    public function find(): int;
}

?>
