<?php

namespace IanFlanagan\RectorRules\AddOverrideAttributes\Tests\Fixture\AnAnonymousClasssMethodGetsIt;

interface Port
{
    public function find(): int;
}

$adapter = new class implements Port
{
    public function find(): int
    {
        return 1;
    }
};

?>
-----
<?php

namespace IanFlanagan\RectorRules\AddOverrideAttributes\Tests\Fixture\AnAnonymousClasssMethodGetsIt;

interface Port
{
    public function find(): int;
}

$adapter = new class implements Port
{
    #[\Override]
    public function find(): int
    {
        return 1;
    }
};

?>
