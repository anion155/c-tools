# implement logging system

- STATUS: CLOSED
- PRIORITY: 100
- TAGS: logs

Add a small logging library (e.g. `log.h`), header-only in the same style as
the others, so programs can report messages by severity without hand-written
`fprintf` calls.

## Expected behavior

- [x] Levels: debug, info, warn, error.
- [x] A macro per level that records the source file and line.
- [x] A minimum level set at runtime, plus a compile-time threshold that removes
  lower-level calls.
- [ ] Arguments of filtered-out messages are not formatted.
- [x] stderr is the default destination. It can be replaced with stdout, a file or
  a custom writer.
- [x] Each message is one line with a level prefix. Timestamps and colors are
  optional.
- [x] A logging failure never aborts the program.

## Notes

- Decide on the message API: printf-style format strings or the `Stringify`
  API.
- Decide whether thread safety is required. If so, lines from different
  threads must not interleave.
- Writing directly without buffers can split a line across several writes,
  which affects interleaving.
