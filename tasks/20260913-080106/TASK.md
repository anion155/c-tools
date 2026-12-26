# floating values generic hex format

- STATUS: OPEN
- PRIORITY: 90
- TAGS: sb
- BLOCKEDBY: 20261203-093339

Implement `SB_FLOATING_FORMAT_KIND_HEX` and `HEX_BIG` in
`sb___append_ryu_generic_floating`, which currently hits
`TODO("TASK(20260913-080106)")`. This covers f16, f80, f128, f64pair and
their canonical variants.

## Expected behavior

- Same layout as f32/f64: `[-]0x<lead>.<fraction>p<exponent>`, with a signed
  decimal exponent.
- `HEX` uses `a-f`, `HEX_BIG` uses `A-F`. The prefix stays `0x`.
- Fraction digits are zero-padded to a fixed width: f16 3, f80 16, f128 28.
- f80 takes the leading digit from its explicit integer bit.
- Subnormals print as `0x0.…` with exponent `1 - bias`.
- f64pair prints the exact value of `head + tail`, with at least 26 fraction
  digits.
- `min_width` and length-only mode (no `String_Builder`) work as in other
  formats.

## Notes

- f32/f64 currently print subnormals with exponent `-bias` instead of
  `1 - bias`. Fix this too.
- f80 infinity is detected as NaN, because the explicit integer bit makes the
  mantissa non-zero.
- `ryu_f64pair_to_ieee` reads sign and exponent from `high`, which aliases
  `tail`. It also ignores the tail's sign and exponent.
- The longest f128 output is 40 characters, above the current limit of 36.
- Check that the integer formatter handles 128-bit values.
