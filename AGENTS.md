## Branches

The two primary branches in this project are `master` and `vibecoded`. See `README.md` for what goes where.

If you change the parts that are present in both branches (at the time of writing: `src/common/` and `src/generators/common/`, the parser, the Pybind-based Python generator, the C and C# generators, and test inputs and outputs for those languages in `test/`, their examples in `examples/`, their documentation, etc), then those changes must be submitted to `master`. So the `vibecoded` branch shouldn't have any changes to those relative to `master`.

If you're preparing a PR that touches both the common parts and the vibecoded parts, you might need to split it in two: first a PR to `master` with the common parts, and then a PR to `vibecoded`.

## Documentation

All documentation in `master` is mostly human-written. Avoid adding long generated explanations to it. If they're needed, tell the human to write them.

The extra documentation in `vibecoded` is entirely generated.

## Commit messages

Assume that the commit messages will be rendered with markdown:

* Use backticks for inline code.

* Avoid using `_` and `*` outside of inline code, since they can be interpreted as bold/italic. Don't use bold/italic (for emphasis or otherwise).
