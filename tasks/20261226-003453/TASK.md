# canonical <-> native conversion

- STATUS: OPEN
- PRIORITY: 100
- TAGS: floats

Implement the conversions in [`floats.h`](../../src/floats.h) that currently hit
`TODO("TASK(20261226-003453)")`.

Today a conversion works mostly when the compiler can do it natively: the
canonical format matches the host `long double`, or `_Float16` is available.
Everything else aborts at runtime. For example, on x86_64
`f128_canonical_from_float()` aborts, and where `long double` is `double`,
no f80, f128 or f64pair conversion to or from native types works.

## Scope

- f80, f128 and f64pair <-> `float`, `double`, `long double` and `_Float16`,
  on hosts where `long double` has a different format.
- f16 <-> `float`, `double`, `long double` when `_Float16` is unavailable.
- Canonical <-> canonical between f16, f80, f128 and f64pair.

## Expected behavior

- Widening conversions are exact when the target can represent the value.
- Narrowing conversions round to nearest, ties to even, in a single step
  (no double rounding through an intermediate type).
- Signed zeros, infinities and subnormals are handled, including overflow
  to infinity and gradual underflow.
- NaNs stay NaNs. Keep the sign, keep the high payload bits and quiet
  signaling NaNs.
- f80: define how non-canonical encodings (unnormals, pseudo-denormals,
  pseudo-infinities, pseudo-NaNs) are treated.
- f64pair: the value is `head + tail`, so narrowing must take `tail` into
  account. Results written to f64pair must be normalized.

## Notes

- The `low`/`high` fields in `f128_canonical_t` and `f64pair_canonical_t`
  assume a particular word order. Check them on big-endian targets.
- `f_canonical_to_native` has no `_Float16` case. Decide whether it should.
