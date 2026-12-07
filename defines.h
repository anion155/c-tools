/**
 * defines.h - 0.5.0 - Public Domain - https://github.com/anion155/c-tools
 *
 * Preprocessor utilities for c.
 */

#ifndef DEFINES_H
#define DEFINES_H

#define UNUSED_CAST(var) (void)(var)
/** Variadic UNUSED macro, that marks all passed variables as used. */
#define UNUSED(...) (FOR_EACH(UNUSED_CAST, __VA_ARGS__))

/** 'No operation' macro. */
#define NOOP() (void)0

/** Macro to create concat tokens. */
#define _CONCAT(x, y) x##y
#define CONCAT(x, y) _CONCAT(x, y)

#define _STRINGIFY(x) #x
/** Macro to create string literal from tokens. */
#define STRINGIFY(x) _STRINGIFY(x)

/** Macro that expands to __VA_ARGS__. */
#define EXPAND(...) __VA_ARGS__
/** Macro that expands to __VA_ARGS__ with comma before it. */
#define EXPAND_WITH_COMMA(...) __VA_OPT__(, ) __VA_ARGS__
/** Macro that expands to __VA_ARGS__ with comma after it. */
#define EXPAND_BEFORE_COMMA(...) __VA_ARGS__ __VA_OPT__(, )
/** Macro that removes parentheses from `args`. */
#define EXPAND_PARENS(args) EXPAND args
/** Macro that expands to MACRO call with __VA_ARGS__. */
#define EXPAND_MACRO(MACRO, ...) MACRO(__VA_ARGS__)

/** Macro that expands to `yes` if it was provided with __VA_ARGS__ and to `no` if not. */
#define VA_OPT(yes, no, ...) ARG2(__VA_OPT__(, ) yes, no)

#define ARG1(a, ...) a
#define ARG2(a, b, ...) b
#define ARG3(a, b, c, ...) c
#define ARG4(a, b, c, d, ...) d
#define ARG5(a, b, c, d, e, ...) e
#define ARG6(a, b, c, d, e, f, ...) f
#define ARG7(a, b, c, d, e, f, g, ...) g
#define ARG8(a, b, c, d, e, f, g, h, ...) h
#define ARG9(a, b, c, d, e, f, g, h, i, ...) i
#define ARG10(a, b, c, d, e, f, g, h, i, j, ...) j

#define BEHEAD1(a, ...) __VA_ARGS__
#define BEHEAD2(a, b, ...) __VA_ARGS__
#define BEHEAD3(a, b, c, ...) __VA_ARGS__
#define BEHEAD4(a, b, c, d, ...) __VA_ARGS__
#define BEHEAD5(a, b, c, d, e, ...) __VA_ARGS__
#define BEHEAD6(a, b, c, d, e, f, ...) __VA_ARGS__
#define BEHEAD7(a, b, c, d, e, f, g, ...) __VA_ARGS__
#define BEHEAD8(a, b, c, d, e, f, g, h, ...) __VA_ARGS__
#define BEHEAD9(a, b, c, d, e, f, g, h, i, ...) __VA_ARGS__

/** Get number of arguments passed. */
#define NARGS(...) ARG10(__VA_ARGS__ __VA_OPT__(, ) 9, 8, 7, 6, 5, 4, 3, 2, 1, 0)

#define _IS_PAREN_PROBE(...) ~, 1
#define _IS_PAREN_(x) ARG2(_IS_PAREN_PROBE x, 0)
/** Check if argument `x` enclosed in parens (1) or not (0). */
#define IS_PAREN(x) _IS_PAREN_(_IS_PAREN_PROBE x)

#define _HAS_TOKENS(...) ARG2(__VA_OPT__(, 1), 0, 0)
#define HAS_TOKENS(x) _HAS_TOKENS(x)

#define _MAYBE_EXPAND_P0(x) x
#define _MAYBE_EXPAND_P1(x) EXPAND x
#define MAYBE_EXPAND(x) CONCAT(_MAYBE_EXPAND_P, IS_PAREN(x))(x)

#define FE_0(WHAT, S, X, ...)
#define FE_1(WHAT, S, X, ...) WHAT(X)
#define FE_2(WHAT, S, X, ...) WHAT(X) MAYBE_EXPAND(S) FE_1(WHAT, S, __VA_ARGS__)
#define FE_3(WHAT, S, X, ...) WHAT(X) MAYBE_EXPAND(S) FE_2(WHAT, S, __VA_ARGS__)
#define FE_4(WHAT, S, X, ...) WHAT(X) MAYBE_EXPAND(S) FE_3(WHAT, S, __VA_ARGS__)
#define FE_5(WHAT, S, X, ...) WHAT(X) MAYBE_EXPAND(S) FE_4(WHAT, S, __VA_ARGS__)
#define FE_6(WHAT, S, X, ...) WHAT(X) MAYBE_EXPAND(S) FE_5(WHAT, S, __VA_ARGS__)
#define FE_7(WHAT, S, X, ...) WHAT(X) MAYBE_EXPAND(S) FE_6(WHAT, S, __VA_ARGS__)
#define FE_8(WHAT, S, X, ...) WHAT(X) MAYBE_EXPAND(S) FE_7(WHAT, S, __VA_ARGS__)
#define FE_9(WHAT, S, X, ...) WHAT(X) MAYBE_EXPAND(S) FE_8(WHAT, S, __VA_ARGS__)
#define FOR_EACH_S(MACRO, S, ...) ARG10(__VA_ARGS__ __VA_OPT__(, ) FE_9, FE_8, FE_7, FE_6, FE_5, FE_4, FE_3, FE_2, FE_1, FE_0)(MACRO, S, __VA_ARGS__)
/** Macro to run macro for each argument separated by comma. */
#define FOR_EACH(MACRO, ...) FOR_EACH_S(MACRO, (, )__VA_OPT__(, ) __VA_ARGS__)

#define _DEFAULT_0(d, t) d
#define _DEFAULT_1(d, t) t
/** Expand to `t` or if it's empty to `d`. */
#define DEFAULT(d, t) CONCAT(_DEFAULT_, HAS_TOKENS(t))(d, t)
#define DEFAULT_ARG1(d, ...) DEFAULT(d, ARG1(__VA_ARGS__))
#define DEFAULT_ARG2(d, ...) DEFAULT(d, ARG2(__VA_ARGS__, ))
#define DEFAULT_ARG3(d, ...) DEFAULT(d, ARG3(__VA_ARGS__, , ))
#define DEFAULT_ARG4(d, ...) DEFAULT(d, ARG4(__VA_ARGS__, , , ))
#define DEFAULT_ARG5(d, ...) DEFAULT(d, ARG5(__VA_ARGS__, , , , ))
#define DEFAULT_ARG6(d, ...) DEFAULT(d, ARG6(__VA_ARGS__, , , , , ))
#define DEFAULT_ARG7(d, ...) DEFAULT(d, ARG7(__VA_ARGS__, , , , , , ))
#define DEFAULT_ARG8(d, ...) DEFAULT(d, ARG8(__VA_ARGS__, , , , , , , ))
#define DEFAULT_ARG9(d, ...) DEFAULT(d, ARG9(__VA_ARGS__, , , , , , , , ))

/** Macro that compares two values and returns minimal. */
#define MIN(a, b) ({                 \
  typeof((a) + (b)) _min_a = (a);    \
  typeof((a) + (b)) _min_b = (b);    \
  _min_a < _min_b ? _min_a : _min_b; \
})
/** Macro that compares two values and returns maximum. */
#define MAX(a, b) ({                 \
  typeof(a) _max_a = (a);            \
  typeof(a) _max_b = (typeof(a))(b); \
  _max_a > _max_b ? _max_a : _max_b; \
})

#if defined(__GNUC__) || defined(__clang__)
#  ifdef __MINGW_PRINTF_FORMAT
/** Marks function with printf static check. */
#    define PRINTF_ATTRIBUTE(STRING_INDEX, FIRST_TO_CHECK) __attribute__((format(__MINGW_PRINTF_FORMAT, STRING_INDEX, FIRST_TO_CHECK)))
#  else
/** Marks function with printf static check. */
#    define PRINTF_ATTRIBUTE(STRING_INDEX, FIRST_TO_CHECK) __attribute__((format(printf, STRING_INDEX, FIRST_TO_CHECK)))
#  endif // __MINGW_PRINTF_FORMAT
/** Marks function parameter as printf format argument. */
#  define PRINTF_FMT_PARAM
#elif defined(_MSC_VER)
#  include <sal.h>
/** Marks function with printf static check. */
#  define PRINTF_ATTRIBUTE(STRING_INDEX, FIRST_TO_CHECK)
/** Marks function parameter as printf format argument. */
#  define PRINTF_FMT_PARAM _Printf_format_string_
#else
/** Marks function with printf static check. */
#  define PRINTF_ATTRIBUTE(STRING_INDEX, FIRST_TO_CHECK)
/** Marks function parameter as printf format argument. */
#  define PRINTF_FMT_PARAM
#endif

#endif // DEFINES_H

/**
 * This is free and unencumbered software released into the public domain.
 *
 * Anyone is free to copy, modify, publish, use, compile, sell, or
 * distribute this software, either in source code form or as a compiled
 * binary, for any purpose, commercial or non-commercial, and by any
 * means.
 *
 * In jurisdictions that recognize copyright laws, the author or authors
 * of this software dedicate any and all copyright interest in the
 * software to the public domain. We make this dedication for the benefit
 * of the public at large and to the detriment of our heirs and
 * successors. We intend this dedication to be an overt act of
 * relinquishment in perpetuity of all present and future rights to this
 * software under copyright law.
 *
 * THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND,
 * EXPRESS OR IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF
 * MERCHANTABILITY, FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT.
 * IN NO EVENT SHALL THE AUTHORS BE LIABLE FOR ANY CLAIM, DAMAGES OR
 * OTHER LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE,
 * ARISING FROM, OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR
 * OTHER DEALINGS IN THE SOFTWARE.
 *
 * For more information, please refer to <https://unlicense.org/>
 */
