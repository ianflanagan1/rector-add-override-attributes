# rector-add-override-attributes

A Rector rule that adds the Override attribute to each method that overrides or implements another and lacks it.

## Installation

```sh
composer require --dev ianflanagan1/rector-add-override-attributes
```

Then add the rule to your `rector.php`:

```php
use IanFlanagan\RectorRules\AddOverrideAttributes\AddOverrideAttributesRector;

return RectorConfig::configure()
    ->withRules([AddOverrideAttributesRector::class]);
```

Requires PHP 8.3+ and Rector 2.8+.

## What it changes

It adds `#[\Override]` to each method that overrides or implements another and lacks it:

```php
 final class Basket implements Countable
 {
+    #[\Override]
     public function count(): int
```

These are the methods that PHPStan's `checkMissingOverrideMethodAttribute` reports, so run this rule first and keep that setting to catch what it misses. They are a method that:

- an interface declares, whether a class, an anonymous class, an enum or another interface has it, `__toString()` among them, since a class with one implements `Stringable`;
- a parent class declares, unless it is private there;
- a trait that the class uses declares `abstract`, or takes from a trait of its own without implementing it;
- is a constructor that an interface or an `abstract` constructor above it declares. Any other parent's constructor doesn't count, and PHP refuses the attribute there.

The attribute goes after the method's others. It is written `#[\Override]`; Rector's `withImportNames()` or a formatter can import it.

Where the class's trait implements a method that a trait it uses declares `abstract`, PHPStan 2.4.0 reports the class's method, but PHP refuses the attribute there, so this rule leaves it alone.

It leaves alone a trait's own methods, since whether one overrides anything depends on the class that uses the trait.

It never removes the attribute. PHP itself refuses to compile a method that has it and overrides nothing.

## What it hides

A method that overrides another by accident gets the attribute too. If a library adds a method to an interface that your class already has a method of the same name and a compatible signature for, PHPStan alone would report it, and this rule marks it as meant. Look for the attribute in the diff when you update a dependency.

To leave a file alone, skip the rule for it in `rector.php`: `->withSkip([AddOverrideAttributesRector::class => ['path/to/File.php']])`.

## Development

The tools come from [devbox](https://www.jetify.com/devbox) and the tasks from [Task](https://taskfile.dev):

```sh
devbox run -- task setup   # once after cloning: install the Composer dependencies and turn on the git pre-commit hook
devbox run -- task check   # PHP-CS-Fixer, PHPStan, PHPUnit and Infection, failing on any problem
```

Before each commit the hook runs `task pre-commit`, which formats with PHP-CS-Fixer, then runs PHPStan and PHPUnit; Infection runs only in `task check`. Stage everything first (`git add -A`): the hook refuses a commit that leaves changes unstaged or files untracked.

To run parallel Claude Code sessions, each in its own worktree, start each with `task agent:start` from the repository root. That needs the agent-worktrees repository checked out at `~/projects/go/agent-worktrees`; the other tasks work without it.

The test in `tests/` is built on Rector's `AbstractRectorTestCase` and runs every fixture in `tests/Fixture/`. Each is a `.php.inc` file holding code before the rule, then a `-----` line and the code the rule should produce; a fixture without a `-----` line holds code the rule must leave unchanged. Infection needs a coverage driver such as pcov, and fails unless the tests kill every mutant.

## License

MIT
