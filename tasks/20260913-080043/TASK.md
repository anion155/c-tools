# floating values fixed format

- STATUS: OPEN
- PRIORITY: 90
- TAGS: sb
- BLOCKEDBY: 20261203-093339

Implement `SB_FLOATING_FORMAT_KIND_FIXED` for all floating types. Both the
binary (f32, f64) and generic (f16, f80, f128, f64pair) paths currently hit
`TODO("TASK(20260913-080043)")`.

## Expected behavior

- Print exactly `precision` digits after the decimal point, with no exponent
  notation.
- `precision = 0` (the default) prints no decimal point.
- Round the exact binary value once, to nearest, ties to even. Do not round
  the shortest decimal output a second time.
- Keep the sign when a negative value rounds to zero (`-0.00`).
- Zero respects `precision`. NaN and Infinity print as they do now.
- f64pair formats the exact value of `head + tail`.
- `min_width` and length-only mode work as in other formats.

## Notes

- Zero is handled early in `sb___floating_detect_special`, which always
  prints `0.0`.
- Output length depends on the value and `precision`, so the current fixed
  size limits are not enough. f128 can have over 4900 integer digits.
- The bundled Ryu code has no fixed-format routine.
