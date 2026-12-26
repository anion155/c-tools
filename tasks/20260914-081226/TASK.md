# Auto update lines in links to symbols in README

- STATUS: OPEN
- PRIORITY: 95
- TAGS: docs

README links point to symbols by line number (e.g. `./floats.h#L42`), and
these go stale whenever the source changes. Add a script that updates them
automatically.

## Expected behavior

- Find links in `README.md` to local source files with a `#L<n>` or
  `#L<n>-L<m>` anchor.
- Take the symbol name from the link text and find its definition in the
  target file (function, macro, type or enum).
- Prefer the declaration in the public header section over the one in the
  `*_IMPL` section.
- Rewrite only the line numbers and leave the rest of the README unchanged.
- Report missing files, missing symbols and ambiguous matches, without
  guessing.
- A `--check` mode changes nothing and exits non-zero if any link is stale or
  unresolved.

## Notes

- Macros often have several definitions under `#if` branches. Decide which one
  to link, or how to mark it explicitly.
- If a link text isn't the symbol name, it needs another way to name the
  symbol, such as the link title: `[text](./str.h#L10 "symbol_name")`.
