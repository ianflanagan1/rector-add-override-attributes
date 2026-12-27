<?php

namespace IanFlanagan\RectorRules\AddOverrideAttributes\Tests\Fixture\AMethodOfAnInterfaceItsInterfaceExtendsGetsIt;

interface Port
{
    public function find(): int;
}

interface Wider extends Port
{
}

final class Adapter implements Wider
{
    public function find(): int
    {
        return 1;
    }
}

?>
-----
<?php

namespace IanFlanagan\RectorRules\AddOverrideAttributes\Tests\Fixture\AMethodOfAnInterfaceItsInterfaceExtendsGetsIt;

interface Port
{
    public function find(): int;
}

interface Wider extends Port
{
}

final class Adapter implements Wider
{
    #[\Override]
    public function find(): int
    {
        return 1;
    }
}

?>
