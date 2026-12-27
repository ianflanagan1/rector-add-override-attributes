<?php

declare(strict_types=1);

use IanFlanagan\RectorRules\AddOverrideAttributes\AddOverrideAttributesRector;
use Rector\Config\RectorConfig;

return RectorConfig::configure()
    ->withRules([AddOverrideAttributesRector::class]);
