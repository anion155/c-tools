# unified write interface

- STATUS: OPEN
- PRIORITY: 100
- TAGS: str
- BLOCKS: 20261203-093339, 20260913-080106

Formatting currently goes through `String_Builder`, so writing to a stream or
file means building the whole string in memory first. Add a common writer
interface that formatters write to directly, whatever the destination:

## Expected behavior

- A small writer type: a write callback for a `(data, length)` chunk, plus a
  context pointer.
- Built-in writers for `String_Builder`, stdout, stderr and files.
- The `Stringify` API targets a writer instead of a `String_Builder *`.
- No intermediate heap or staging buffers. Data goes straight to the
  destination. The destination's own buffering (e.g. `FILE *`) is fine.
- Write errors and partial writes are reported to the caller.
- Length-only mode still works and returns the same count as a real write.
- Existing `sb_append_*` functions keep their behavior, as wrappers over the
  new interface.

## Notes

- `str_floats.h` uses `memmove` on `sb->data` to insert the decimal point and
  to apply `min_width` padding. Both must be replaced: compute lengths first,
  then emit in order.
- Small fixed-size stack arrays for digit generation may be needed. Decide
  whether "no buffers" allows them.
- Decide whether files use `FILE *`, file descriptors or both.
- This affects the fixed format (20260913-080043) and generic hex format
  (20260913-080106) tasks. Doing this first avoids rewriting them.
