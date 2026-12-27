<?php

namespace IanFlanagan\RectorRules\AddOverrideAttributes\Tests\Fixture\AStaticMethodGetsIt;

interface Makes
{
    public static function make(): int;
}

final class Maker implements Makes
{
    public static function make(): int
    {
        return 1;
    }
}

?>
-----
<?php

namespace IanFlanagan\RectorRules\AddOverrideAttributes\Tests\Fixture\AStaticMethodGetsIt;

interface Makes
{
    public static function make(): int;
}

final class Maker implements Makes
{
    #[\Override]
    public static function make(): int
    {
        return 1;
    }
}

?>
