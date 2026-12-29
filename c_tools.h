#ifdef C_TOOLS_ALL
#  define C_TOOLS_DEFINES
#  define C_TOOLS_ABORT
#  define C_TOOLS_DA
#  define C_TOOLS_STR
#  define C_TOOLS_CLI
#  define C_TOOLS_CLI_ARGS
#  define C_TOOLS_FLOATS
#  define C_TOOLS_FS_PATH
#  define C_TOOLS_FS
#  define C_TOOLS_LOG
#  define C_TOOLS_NANOID
#  define C_TOOLS_RC
#  define C_TOOLS_RETURN
#  define C_TOOLS_RUN
#  define C_TOOLS_STR_INTEGERS
#  define C_TOOLS_STR_FLOATS
#  define C_TOOLS_STR_NUMBERS
#  define C_TOOLS_STR_UTF8_GRAPHEMES
#  define C_TOOLS_STR_UTF
#endif // C_TOOLS_ALL
#ifdef C_TOOLS_SCRIPT_GROUP
#  define C_TOOLS_DEFINES
#  define C_TOOLS_ABORT
#  define C_TOOLS_DA
#  define C_TOOLS_STR
#  define C_TOOLS_FLOATS
#  define C_TOOLS_STR_INTEGERS
#  define C_TOOLS_STR_FLOATS
#  define C_TOOLS_STR_NUMBERS
#  define C_TOOLS_BASIC_GROUP
#  define C_TOOLS_CLI
#  define C_TOOLS_CLI_ARGS
#  define C_TOOLS_CLI_GROUP
#  define C_TOOLS_FS_PATH
#  define C_TOOLS_FS
#  define C_TOOLS_RETURN
#  define C_TOOLS_RUN
#endif // C_TOOLS_SCRIPT_GROUP
#ifdef C_TOOLS_CLI_GROUP
#  define C_TOOLS_DEFINES
#  define C_TOOLS_ABORT
#  define C_TOOLS_DA
#  define C_TOOLS_STR
#  define C_TOOLS_FLOATS
#  define C_TOOLS_STR_INTEGERS
#  define C_TOOLS_STR_FLOATS
#  define C_TOOLS_STR_NUMBERS
#  define C_TOOLS_BASIC_GROUP
#  define C_TOOLS_CLI
#  define C_TOOLS_CLI_ARGS
#endif // C_TOOLS_CLI_GROUP
#ifdef C_TOOLS_STR_GROUP
#  define C_TOOLS_DEFINES
#  define C_TOOLS_ABORT
#  define C_TOOLS_DA
#  define C_TOOLS_STR
#  define C_TOOLS_FLOATS
#  define C_TOOLS_STR_INTEGERS
#  define C_TOOLS_STR_FLOATS
#  define C_TOOLS_STR_NUMBERS
#  define C_TOOLS_STR_UTF8_GRAPHEMES
#  define C_TOOLS_STR_UTF
#endif // C_TOOLS_STR_GROUP
#ifdef C_TOOLS_BASIC_GROUP
#  define C_TOOLS_DEFINES
#  define C_TOOLS_ABORT
#  define C_TOOLS_DA
#  define C_TOOLS_STR
#  define C_TOOLS_FLOATS
#  define C_TOOLS_STR_INTEGERS
#  define C_TOOLS_STR_FLOATS
#  define C_TOOLS_STR_NUMBERS
#endif // C_TOOLS_BASIC_GROUP
#ifdef C_TOOLS_STR_UTF
#  define C_TOOLS_STR
#  define C_TOOLS_STR_UTF8_GRAPHEMES
#endif // C_TOOLS_STR_UTF
#ifdef C_TOOLS_STR_UTF8_GRAPHEMES
#  define C_TOOLS_DA
#endif // C_TOOLS_STR_UTF8_GRAPHEMES
#ifdef C_TOOLS_STR_NUMBERS
#  define C_TOOLS_STR
#  define C_TOOLS_STR_FLOATS
#  define C_TOOLS_STR_INTEGERS
#endif // C_TOOLS_STR_NUMBERS
#ifdef C_TOOLS_STR_FLOATS
#  define C_TOOLS_DEFINES
#  define C_TOOLS_FLOATS
#  define C_TOOLS_STR
#  define C_TOOLS_ABORT
#  define C_TOOLS_STR_INTEGERS
#endif // C_TOOLS_STR_FLOATS
#ifdef C_TOOLS_STR_INTEGERS
#  define C_TOOLS_DEFINES
#  define C_TOOLS_STR
#  define C_TOOLS_ABORT
#endif // C_TOOLS_STR_INTEGERS
#ifdef C_TOOLS_RUN
#  define C_TOOLS_DA
#  define C_TOOLS_FS_PATH
#  define C_TOOLS_RETURN
#  define C_TOOLS_STR
#endif // C_TOOLS_RUN
#ifdef C_TOOLS_RETURN
#  define C_TOOLS_DEFINES
#endif // C_TOOLS_RETURN
#ifdef C_TOOLS_RC
#  define C_TOOLS_ABORT
#  define C_TOOLS_DA
#  define C_TOOLS_DEFINES
#endif // C_TOOLS_RC
#ifdef C_TOOLS_NANOID
#  define C_TOOLS_STR
#endif // C_TOOLS_NANOID
#ifdef C_TOOLS_LOG
#  define C_TOOLS_ABORT
#  define C_TOOLS_DA
#  define C_TOOLS_DEFINES
#  define C_TOOLS_FS_PATH
#  define C_TOOLS_STR
#  define C_TOOLS_CLI
#  define C_TOOLS_FS
#endif // C_TOOLS_LOG
#ifdef C_TOOLS_FS
#  define C_TOOLS_FS_PATH
#endif // C_TOOLS_FS
#ifdef C_TOOLS_FS_PATH
#  define C_TOOLS_DA
#  define C_TOOLS_DEFINES
#  define C_TOOLS_STR
#endif // C_TOOLS_FS_PATH
#ifdef C_TOOLS_FLOATS
#  define C_TOOLS_DEFINES
#  define C_TOOLS_ABORT
#endif // C_TOOLS_FLOATS
#ifdef C_TOOLS_CLI_ARGS
#  define C_TOOLS_DA
#  define C_TOOLS_STR
#  define C_TOOLS_ABORT
#endif // C_TOOLS_CLI_ARGS
#ifdef C_TOOLS_CLI
#  define C_TOOLS_ABORT
#  define C_TOOLS_DEFINES
#  define C_TOOLS_STR
#endif // C_TOOLS_CLI
#ifdef C_TOOLS_STR
#  define C_TOOLS_DA
#endif // C_TOOLS_STR
#ifdef C_TOOLS_DA
#  define C_TOOLS_ABORT
#  define C_TOOLS_DEFINES
#endif // C_TOOLS_DA
#ifdef C_TOOLS_ABORT
#  define C_TOOLS_DEFINES
#endif // C_TOOLS_ABORT

#ifdef C_TOOLS_IMPL
#  ifdef C_TOOLS_DEFINES
#    define DEFINES_IMPL
#  endif // C_TOOLS_DEFINES
#  ifdef C_TOOLS_ABORT
#    define ABORT_IMPL
#  endif // C_TOOLS_ABORT
#  ifdef C_TOOLS_DA
#    define DA_IMPL
#  endif // C_TOOLS_DA
#  ifdef C_TOOLS_STR
#    define STR_IMPL
#  endif // C_TOOLS_STR
#  ifdef C_TOOLS_CLI
#    define CLI_IMPL
#  endif // C_TOOLS_CLI
#  ifdef C_TOOLS_CLI_ARGS
#    define CLI_ARGS_IMPL
#  endif // C_TOOLS_CLI_ARGS
#  ifdef C_TOOLS_FLOATS
#    define FLOATS_IMPL
#  endif // C_TOOLS_FLOATS
#  ifdef C_TOOLS_FS_PATH
#    define FS_PATH_IMPL
#  endif // C_TOOLS_FS_PATH
#  ifdef C_TOOLS_FS
#    define FS_IMPL
#  endif // C_TOOLS_FS
#  ifdef C_TOOLS_LOG
#    define LOG_IMPL
#  endif // C_TOOLS_LOG
#  ifdef C_TOOLS_NANOID
#    define NANOID_IMPL
#  endif // C_TOOLS_NANOID
#  ifdef C_TOOLS_RC
#    define RC_IMPL
#  endif // C_TOOLS_RC
#  ifdef C_TOOLS_RETURN
#    define RETURN_IMPL
#  endif // C_TOOLS_RETURN
#  ifdef C_TOOLS_RUN
#    define RUN_IMPL
#  endif // C_TOOLS_RUN
#  ifdef C_TOOLS_STR_INTEGERS
#    define STR_INTEGERS_IMPL
#  endif // C_TOOLS_STR_INTEGERS
#  ifdef C_TOOLS_STR_FLOATS
#    define STR_FLOATS_IMPL
#  endif // C_TOOLS_STR_FLOATS
#  ifdef C_TOOLS_STR_NUMBERS
#    define STR_NUMBERS_IMPL
#  endif // C_TOOLS_STR_NUMBERS
#  ifdef C_TOOLS_STR_UTF8_GRAPHEMES
#    define STR_UTF8_GRAPHEMES_IMPL
#  endif // C_TOOLS_STR_UTF8_GRAPHEMES
#  ifdef C_TOOLS_STR_UTF
#    define STR_UTF_IMPL
#  endif // C_TOOLS_STR_UTF
#endif // C_TOOLS_IMPL

#if defined(C_TOOLS_DEFINES) && !defined(C_TOOLS_DEFINES_H)
#define C_TOOLS_DEFINES_H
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

#define IDENTITY(x) x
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
#define VA_OPT(yes, no, ...) ARG_2(__VA_OPT__(, ) yes, no)

#define ARG_1(a, ...) a
#define ARG_2(a, b, ...) b
#define ARG_3(a, b, c, ...) c
#define ARG_4(a, b, c, d, ...) d
#define ARG_5(a, b, c, d, e, ...) e
#define ARG_6(a, b, c, d, e, f, ...) f
#define ARG_7(a, b, c, d, e, f, g, ...) g
#define ARG_8(a, b, c, d, e, f, g, h, ...) h
#define ARG_9(a, b, c, d, e, f, g, h, i, ...) i
#define ARG_10(a, b, c, d, e, f, g, h, i, j, ...) j

#define ARG_MACRO_1(MACRO, a, ...) MACRO(a)
#define ARG_MACRO_2(MACRO, a, b, ...) MACRO(b)
#define ARG_MACRO_3(MACRO, a, b, c, ...) MACRO(c)
#define ARG_MACRO_4(MACRO, a, b, c, d, ...) MACRO(d)
#define ARG_MACRO_5(MACRO, a, b, c, d, e, ...) MACRO(e)
#define ARG_MACRO_6(MACRO, a, b, c, d, e, f, ...) MACRO(f)
#define ARG_MACRO_7(MACRO, a, b, c, d, e, f, g, ...) MACRO(g)
#define ARG_MACRO_8(MACRO, a, b, c, d, e, f, g, h, ...) MACRO(h)
#define ARG_MACRO_9(MACRO, a, b, c, d, e, f, g, h, i, ...) MACRO(i)

#define BEHEAD_1(a, ...) __VA_ARGS__
#define BEHEAD_2(a, b, ...) __VA_ARGS__
#define BEHEAD_3(a, b, c, ...) __VA_ARGS__
#define BEHEAD_4(a, b, c, d, ...) __VA_ARGS__
#define BEHEAD_5(a, b, c, d, e, ...) __VA_ARGS__
#define BEHEAD_6(a, b, c, d, e, f, ...) __VA_ARGS__
#define BEHEAD_7(a, b, c, d, e, f, g, ...) __VA_ARGS__
#define BEHEAD_8(a, b, c, d, e, f, g, h, ...) __VA_ARGS__
#define BEHEAD_9(a, b, c, d, e, f, g, h, i, ...) __VA_ARGS__

/** Get number of arguments passed. */
#define NARGS(...) ARG_10(__VA_ARGS__ __VA_OPT__(, ) 9, 8, 7, 6, 5, 4, 3, 2, 1, 0)

#define _IS_PAREN_PROBE(...) ~, 1
#define _IS_PAREN_(x) ARG_2(_IS_PAREN_PROBE x, 0)
/** Check if argument `x` enclosed in parens (1) or not (0). */
#define IS_PAREN(x) _IS_PAREN_(_IS_PAREN_PROBE x)

#define _HAS_TOKENS(...) ARG_2(__VA_OPT__(, 1), 0, 0)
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
#define FOR_EACH_S(MACRO, S, ...) ARG_10(__VA_ARGS__ __VA_OPT__(, ) FE_9, FE_8, FE_7, FE_6, FE_5, FE_4, FE_3, FE_2, FE_1, FE_0)(MACRO, S, __VA_ARGS__)
/** Macro to run macro for each argument separated by comma. */
#define FOR_EACH(MACRO, ...) FOR_EACH_S(MACRO, (, )__VA_OPT__(, ) __VA_ARGS__)

#define _DEFAULT_0(d, t) d
#define _DEFAULT_1(d, t) t
/** Expand to `t` or if it's empty to `d`. */
#define DEFAULT_COND(c, d, v) CONCAT(_DEFAULT_, HAS_TOKENS(c))(d, v)
#define DEFAULT(d, t) DEFAULT_COND(t, d, t)
#define DEFAULT_ARG_1(d, ...) DEFAULT(d, ARG_1(__VA_ARGS__))
#define DEFAULT_ARG_2(d, ...) DEFAULT(d, ARG_2(__VA_ARGS__, ))
#define DEFAULT_ARG_3(d, ...) DEFAULT(d, ARG_3(__VA_ARGS__, , ))
#define DEFAULT_ARG_4(d, ...) DEFAULT(d, ARG_4(__VA_ARGS__, , , ))
#define DEFAULT_ARG_5(d, ...) DEFAULT(d, ARG_5(__VA_ARGS__, , , , ))
#define DEFAULT_ARG_6(d, ...) DEFAULT(d, ARG_6(__VA_ARGS__, , , , , ))
#define DEFAULT_ARG_7(d, ...) DEFAULT(d, ARG_7(__VA_ARGS__, , , , , , ))
#define DEFAULT_ARG_8(d, ...) DEFAULT(d, ARG_8(__VA_ARGS__, , , , , , , ))
#define DEFAULT_ARG_9(d, ...) DEFAULT(d, ARG_9(__VA_ARGS__, , , , , , , , ))

#define DEFAULT_ARG_MACRO_1(MACRO, d, ...) DEFAULT_COND(ARG_1(__VA_ARGS__), d, ARG_MACRO_1(MACRO, __VA_ARGS__))
#define DEFAULT_ARG_MACRO_2(MACRO, d, ...) DEFAULT_COND(ARG_2(__VA_ARGS__, ), d, ARG_MACRO_2(MACRO, __VA_ARGS__, ))
#define DEFAULT_ARG_MACRO_3(MACRO, d, ...) DEFAULT_COND(ARG_3(__VA_ARGS__, , ), d, ARG_MACRO_3(MACRO, __VA_ARGS__, , ))
#define DEFAULT_ARG_MACRO_4(MACRO, d, ...) DEFAULT_COND(ARG_4(__VA_ARGS__, , , ), d, ARG_MACRO_4(MACRO, __VA_ARGS__, , , ))
#define DEFAULT_ARG_MACRO_5(MACRO, d, ...) DEFAULT_COND(ARG_5(__VA_ARGS__, , , , ), d, ARG_MACRO_5(MACRO, __VA_ARGS__, , , , ))
#define DEFAULT_ARG_MACRO_6(MACRO, d, ...) DEFAULT_COND(ARG_6(__VA_ARGS__, , , , , ), d, ARG_MACRO_6(MACRO, __VA_ARGS__, , , , , ))
#define DEFAULT_ARG_MACRO_7(MACRO, d, ...) DEFAULT_COND(ARG_7(__VA_ARGS__, , , , , , ), d, ARG_MACRO_7(MACRO, __VA_ARGS__, , , , , , ))
#define DEFAULT_ARG_MACRO_8(MACRO, d, ...) DEFAULT_COND(ARG_8(__VA_ARGS__, , , , , , , ), d, ARG_MACRO_8(MACRO, __VA_ARGS__, , , , , , , ))
#define DEFAULT_ARG_MACRO_9(MACRO, d, ...) DEFAULT_COND(ARG_9(__VA_ARGS__, , , , , , , , ), d, ARG_MACRO_9(MACRO, __VA_ARGS__, , , , , , , , ))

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

#define BLOCK_WRAP(header, block, ...) ({    \
  DEFAULT_ARG_1(typeof(block), __VA_ARGS__)  \
  result = {0};                              \
  header {                                   \
    auto inner = (block);                    \
    memcpy(&result, &inner, sizeof(result)); \
  };                                         \
  result;                                    \
})

#define BLOCK_HEADER_WITH_DEFER(init, free, id)  \
  for (                                          \
      typeof(init) id = (init), *_db_flag = &id; \
      _db_flag;                                  \
      (_db_flag = NULL, (free)))
#define BLOCK_DEFER(init, id, free, block) ({ \
  typeof(init) id = (init);                   \
  auto _bd_inner = (block);                   \
  (free);                                     \
  _bd_inner;                                  \
})

#endif // DEFINES_H
#endif // C_TOOLS_DEFINES

#if defined(C_TOOLS_ABORT) && !defined(C_TOOLS_ABORT_H)
#define C_TOOLS_ABORT_H
#ifndef ABORT_H
#define ABORT_H

#include <stdarg.h>
#include <stdio.h>
#include <stdlib.h>

[[noreturn]] static inline void panicf(const char *file, int line, const char *label, PRINTF_FMT_PARAM const char *format, ...) PRINTF_ATTRIBUTE(4, 5);
static inline void panicf(const char *file, int line, const char *label, const char *format, ...) {
  fprintf(stderr, "%s:%d: %s: ", file, line, label);
  va_list args;
  va_start(args, format);
  vfprintf(stderr, format, args);
  va_end(args);
  fprintf(stderr, "\n");
  abort();
}

#define TODO_DEFAULT_MESSAGE "not implemented yet"
/** Panics with "TODO" message */
#define TODO(...) panicf(__FILE__, __LINE__, "TODO", DEFAULT_ARG_1(TODO_DEFAULT_MESSAGE, __VA_ARGS__) EXPAND_WITH_COMMA(BEHEAD_1(__VA_ARGS__)))

#define UNREACHABLE_DEFAULT_MESSAGE "should never happen"
/** Panics with "UNREACHABLE" message */
#define UNREACHABLE(...) panicf(__FILE__, __LINE__, "UNREACHABLE", DEFAULT_ARG_1(UNREACHABLE_DEFAULT_MESSAGE, __VA_ARGS__) EXPAND_WITH_COMMA(BEHEAD_1(__VA_ARGS__)))

#define ASSERT_DEFAULT_MESSAGE "assertion failed"
/** If not `condition` panics with "ASSERT" message */
#define ASSERT(condition, ...) ({ if (!(condition)) panicf(__FILE__, __LINE__, "ASSERT", DEFAULT_ARG_1(ASSERT_DEFAULT_MESSAGE, __VA_ARGS__)": `%s`" EXPAND_WITH_COMMA(BEHEAD_1(__VA_ARGS__)), STRINGIFY(condition)); })
/** Static assert as an expression. */
#define STATIC_ASSERT(condition, ...) sizeof(struct { _Static_assert((condition), DEFAULT_ARG_1(ASSERT_DEFAULT_MESSAGE, __VA_ARGS__)); int dummy; })

#define TYPE_ASSERT_DEFAULT_MESSAGE "type assertion failed"
/** Static types are compatible assert. */
#define TYPE_ASSERT(value, expected, ...) STATIC_ASSERT(_Generic((value), expected: true, default: false), DEFAULT_ARG_1(TYPE_ASSERT_DEFAULT_MESSAGE, __VA_ARGS__))

#endif // ABORT_H
#endif // C_TOOLS_ABORT

#if defined(C_TOOLS_DA) && !defined(C_TOOLS_DA_H)
#define C_TOOLS_DA_H
#ifndef DA_H
#define DA_H

#include <stddef.h>
#include <stdint.h>
#include <stdlib.h>
#include <string.h>

/** Array size on first initialization. */
#ifndef DA_INIT_CAP
#  define DA_INIT_CAP 256
#endif

#define Da_Fields(Value_Type, ...) \
  {                                \
    Value_Type *const data;        \
    size_t count;                  \
    size_t capacity;               \
  }
/**
 * Macro to create dynamic array structure.
 * Own allocated memory, should be freed after use, which means `data` field is not supposed to be changed.
 */
#define Da(Value_Type, ...) \
  struct ARG_1(__VA_ARGS__) Da_Fields(Value_Type)

#define Da_Slice_Fields(Value_Type) \
  {                                 \
    Value_Type *data;               \
    size_t count;                   \
  }
/**
 * Macro to create dynamic array structure.
 * Does not own anything, `data` can be easily maniputed, but safety guaranteed only when moving forward while `count != 0`.
 */
#define Da_Slice(Value_Type, ...) \
  struct ARG_1(__VA_ARGS__) Da_Slice_Fields(Value_Type)

#define Da_Const_Fields(Value_Type) \
  {                                 \
    const Value_Type *const data;   \
    const size_t count;             \
  }
/**
 * Macro to create constant array structure compatible with dynamic array methods.
 * Own allocated memory, should be freed after use.
 */
#define Da_Const(Value_Type, ...) \
  struct ARG_1(__VA_ARGS__) Da_Const_Fields(Value_Type)

/**
 * Returns the first element of the dynamic array.
 * Can be used with any da compatible structures.
 */
#define da_first(da) ({         \
  typeof((da)) *_da_f_ = &(da); \
  ASSERT(_da_f_->count);        \
  _da_f_->data[0];              \
})

/**
 * Returns the last element of the dynamic array.
 * Can be used with any da compatible structures.
 */
#define da_last(da) ({             \
  typeof((da)) *_da_l_ = &(da);    \
  ASSERT(_da_l_->count);           \
  _da_l_->data[_da_l_->count - 1]; \
})

/**
 * Returns the element at `index`.
 * Can be used with any da compatible structures.
 */
#define da_at(da, index) ({                         \
  typeof((da)) *_da_a_ = &(da);                     \
  size_t _index_ = (index);                         \
  ASSERT(_da_a_->count && _da_a_->count > _index_); \
  _da_a_->data[_index_];                            \
})

/**
 * Iterates over `da`, creating a pointer loop variable named `id` and index `id##_index`.
 * Can be used with any da compatible structures.
 */
#define da_foreach(da, id)                                                                  \
  for (typeof((da)) *_da_##id = &(da); _da_##id; _da_##id = NULL)                           \
    for (size_t id##_index = 0, id##_count = _da_##id->count; !id##_index; id##_index += 1) \
      for (typeof(*_da_##id->data) *id = _da_##id->data; id##_index < id##_count; id += 1, id##_index += 1)

/**
 * Returns index of first element satisfying `expr`, or array's size if not found.
 * `expr` - is supposed to be an expression returning implicitly convertable to `bool` value.
 * Available variables while in expr:
 * - `id` - pointer to item,
 * - `id##_index` - current index,
 * - `id##_data` - pointer to start of the array,
 * - `id##_count` - count of the array.
 *
 * Can be used with any da compatible structures.
 */
#define da_find_index_expr(da, id, expr) ({                  \
  typeof((da)) *_da_fie_ = &(da);                            \
  const typeof(*_da_fie_->data) *id##_data = _da_fie_->data; \
  UNUSED(id##_data);                                         \
  size_t id##_count = _da_fie_->count;                       \
  UNUSED(id##_count);                                        \
  const typeof(*_da_fie_->data) *id;                         \
  UNUSED(id);                                                \
  size_t id##_index = 0;                                     \
  while (id##_index < id##_count) {                          \
    id = &id##_data[id##_index];                             \
    if (expr) break;                                         \
    id##_index += 1;                                         \
  }                                                          \
  id##_index;                                                \
})

/**
 * Returns reference to first element satisfying `expr`, or `NULL` if not found.
 * `expr` - is supposed to be an expression returning implicitly convertable to `bool` value.
 * Available variables while in expr:
 * - `id` - pointer to item,
 * - `id##_index` - current index,
 * - `id##_data` - pointer to start of the array,
 * - `id##_count` - count of the array.
 *
 * Can be used with any da compatible structures.
 */
#define da_find_expr(da, id, expr) ({                                   \
  typeof((da)) *_da_fe_ = &(da);                                        \
  size_t _found_index = da_find_index_expr(*_da_fe_, id, expr);         \
  _found_index >= _da_fe_->count ? NULL : &_da_fe_->data[_found_index]; \
})

/**
 * Returns index of first element satisfying `predicate`, or array's size if not found.
 * `predicate` - is function or macro that accepts (Value_Type *item, size_t index).
 * Can be used with any da compatible structures.
 */
#define da_find_index_pred(da, predicate) ({                 \
  typeof((da)) *_da_fip_ = &(da);                            \
  size_t _index_ = 0;                                        \
  while (_index_ < _da_fip_->count) {                        \
    if (predicate(&_da_fip_->data[_index_], _index_)) break; \
    _index_ += 1;                                            \
  }                                                          \
  _index_;                                                   \
})

/**
 * Returns reference to first element satisfying `predicate`, or `NULL` if not found.
 * `predicate` - is function or macro that accepts (Value_Type *item, size_t index).
 * Can be used with any da compatible structures.
 */
#define da_find_pred(da, predicate) ({                                  \
  typeof((da)) *_da_fp_ = &(da);                                        \
  size_t _found_index = da_find_index_pred(*_da_fp_, id, expr);         \
  _found_index >= _da_fp_->count ? NULL : &_da_fp_->data[_found_index]; \
})

/**
 * Returns `index + 1` of first element from the end satisfying `expr`, or `0` if not found.
 * `expr` - is supposed to be an expression returning implicitly convertable to `bool` value.
 * Available variables while in expr:
 * - `id` - pointer to item,
 * - `id##_index` - current index,
 * - `id##_data` - pointer to start of the array,
 * - `id##_count` - count of the array.
 *
 * Can be used with any da compatible structures.
 */
// FIXME: make proper id##_index
#define da_find_index_right_expr(da, id, expr) ({              \
  typeof((da)) *_da_fire_ = &(da);                             \
  const typeof(*_da_fire_->data) *id##_data = _da_fire_->data; \
  UNUSED(id##_data);                                           \
  size_t id##_count = _da_fire_->count;                        \
  UNUSED(id##_count);                                          \
  const typeof(*_da_fire_->data) *id;                          \
  UNUSED(id);                                                  \
  ssize_t id##_index = id##_count;                             \
  while (id##_index > 0) {                                     \
    id = &id##_data[id##_index - 1];                           \
    if (expr) break;                                           \
    id##_index -= 1;                                           \
  }                                                            \
  id##_index;                                                  \
})

/**
 * Returns reference to first element from the end satisfying `expr`, or `NULL` if not found.
 * `expr` - is supposed to be an expression returning implicitly convertable to `bool` value.
 * Available variables while in expr:
 * - `id` - pointer to item,
 * - `id##_index` - current index,
 * - `id##_data` - pointer to start of the array,
 * - `id##_count` - count of the array.
 *
 * Can be used with any da compatible structures.
 */
#define da_find_right_expr(da, id, expr) ({                            \
  typeof((da)) *_da_fre_ = &(da);                                      \
  size_t _found_index = da_find_index_right_expr(*_da_fre_, id, expr); \
  _found_index == 0 ? NULL : &_da_fre_->data[_found_index];            \
})

/**
 * Returns `index + 1` of first element from the end satisfying `predicate`, or `0` if not found.
 * `predicate` - is function or macro that accepts (Value_Type *item, size_t index).
 * Can be used with any da compatible structures.
 */
#define da_find_index_right_pred(da, predicate) ({                      \
  typeof((da)) *_da_firp_ = &(da);                                      \
  ssize_t _index_ = _da_firp_->count;                                   \
  while (_index_ > 0) {                                                 \
    size_t _real_index_ = _index_ - 1;                                  \
    if (predicate(&_da_firp_->data[_real_index_], _real_index_)) break; \
    _index_ -= 1;                                                       \
  }                                                                     \
  _index_;                                                              \
})

/**
 * Returns reference to first element from the end satisfying `predicate`, or `NULL` if not found.
 * `predicate` - is function or macro that accepts (Value_Type *item, size_t index).
 * Can be used with any da compatible structures.
 */
#define da_find_right_pred(da, predicate) ({                           \
  typeof((da)) *_da_frp_ = &(da);                                      \
  size_t _found_index = da_find_index_right_pred(*_da_frp_, id, expr); \
  _found_index == 0 ? NULL : &_da_frp_->data[_found_index];            \
})

/** Internal helper to get modifiable pointer to `data. */
#define da__reassign(da) ({                    \
  typeof(*(da)) *_da_dnc_ = (da);              \
  (typeof(*_da_dnc_->data) **)&_da_dnc_->data; \
})

/** Frees `data` buffer, zeroes `capacity` and `count`, and resets pointer to `NULL`. */
#define da_free(da) ({                  \
  typeof(*(da)) *_da_f_ = (da);         \
  if (_da_f_->data) free(_da_f_->data); \
  *da__reassign(_da_f_) = NULL;         \
  _da_f_->capacity = 0;                 \
  _da_f_->count = 0;                    \
})

/** Ensures capacity is at least `target_capacity` by doubling capacity geometrically. */
#define da_reserve(da, target_capacity) ({                                                                         \
  typeof(*(da)) *_da_r_ = (da);                                                                                    \
  if ((target_capacity) > _da_r_->capacity) {                                                                      \
    if (_da_r_->capacity == 0) _da_r_->capacity = DA_INIT_CAP;                                                     \
    while ((target_capacity) > _da_r_->capacity) _da_r_->capacity *= 2;                                            \
    *da__reassign(_da_r_) = (typeof(_da_r_->data))realloc(_da_r_->data, _da_r_->capacity * sizeof(*_da_r_->data)); \
    ASSERT(_da_r_->data != NULL, "Failed to reallocate dynamic array");                                            \
  }                                                                                                                \
  _da_r_->capacity;                                                                                                \
})

/** Reallocates capacity to exactly `target_capacity` if needed without geometric growth. */
#define da_reserve_exact(da, target_capacity) ({                                                                        \
  typeof(*(da)) *_da_re_ = (da);                                                                                        \
  size_t _tc_re_ = (target_capacity);                                                                                   \
  if (_tc_re_ > _da_re_->capacity) {                                                                                    \
    _da_re_->capacity = _tc_re_ ? _tc_re_ : 1;                                                                          \
    *da__reassign(_da_re_) = (typeof(_da_re_->data))realloc(_da_re_->data, _da_re_->capacity * sizeof(*_da_re_->data)); \
    ASSERT(_da_re_->data != NULL, "Failed to reallocate dynamic array");                                                \
  }                                                                                                                     \
  _da_re_->capacity;                                                                                                    \
})

/** Shrinks memory allocation so `capacity` matches `count`, or frees if `count == 0`. */
#define da_trim_realloc(da) ({                                                                                         \
  typeof(*(da)) *_da_tr_ = (da);                                                                                       \
  if (_da_tr_->capacity != _da_tr_->count) {                                                                           \
    if (_da_tr_->count == 0) {                                                                                         \
      da_free(_da_tr_);                                                                                                \
    } else {                                                                                                           \
      _da_tr_->capacity = _da_tr_->count;                                                                              \
      *da__reassign(_da_tr_) = (typeof(_da_tr_->data))realloc(_da_tr_->data, _da_tr_->count * sizeof(*_da_tr_->data)); \
      ASSERT(_da_tr_->data != NULL, "Failed to reallocate dynamic array");                                             \
    }                                                                                                                  \
  }                                                                                                                    \
  _da_tr_->capacity;                                                                                                   \
})

/** Reserves memory for `new_size` and sets `count = new_size`. */
#define da_resize(da, new_size) ({   \
  typeof(*(da)) *_da_resize_ = (da); \
  size_t _da_ns_ = (new_size);       \
  da_reserve(_da_resize_, _da_ns_);  \
  _da_resize_->count = _da_ns_;      \
})

/** Appends a single `item` to the dynamic array, growing capacity if necessary. */
#define da_append(da, item) ({                                                     \
  typeof(*(da)) *_da_a_ = (da);                                                    \
  typeof(*_da_a_->data) _item_da_ = (item);                                        \
  da_reserve(_da_a_, _da_a_->count + 1);                                           \
  memcpy(_da_a_->data + _da_a_->count, &_item_da_, sizeof(typeof(*_da_a_->data))); \
  _da_a_->count += 1;                                                              \
  1;                                                                               \
})

/**
 * Emplaces a single `item` to the dynamic array, growing capacity if necessary.
 * Returns reference to added element.
 */
#define da_emplace(da) ({                                     \
  typeof(*(da)) *_da_a_ = (da);                               \
  da_reserve(_da_a_, _da_a_->count + 1);                      \
  typeof(_da_a_->data) _item_ = &_da_a_->data[_da_a_->count]; \
  memset(_item_, 0, sizeof(*_item_));                         \
  _da_a_->count += 1;                                         \
  _item_;                                                     \
})

/** Appends `new_count` elements from buffer `new_items`. */
#define da_append_many_n(da, new_items, new_count) ({                                              \
  typeof(*(da)) *_da_amn_ = (da);                                                                  \
  const typeof(*_da_amn_->data) *_items_damn_ = (new_items);                                       \
  size_t _new_count_ = (new_count);                                                                \
  if (_items_damn_ && _new_count_) {                                                               \
    da_reserve(_da_amn_, _da_amn_->count + _new_count_);                                           \
    memcpy(_da_amn_->data + _da_amn_->count, _items_damn_, _new_count_ * sizeof(*_da_amn_->data)); \
    _da_amn_->count += _new_count_;                                                                \
  }                                                                                                \
  _new_count_;                                                                                     \
})

/** Appends variadic literal items to `da`. */
#define da_append_many(da, ...) ({                              \
  typeof(*(da)) *_da_am_ = (da);                                \
  size_t _added_ = 0;                                           \
  __VA_OPT__(                                                   \
      typeof(*_da_am_->data) items[] = {__VA_ARGS__};           \
      _added_ = sizeof(items) / sizeof(typeof(*_da_am_->data)); \
      da_append_many_n(_da_am_, items, _added_);)               \
  _added_;                                                      \
})

/** Returns the last element and decrements `count`. */
#define da_pop(da) ({                            \
  typeof(*(da)) *_da_p_ = (da);                  \
  typeof(*_da_p_->data) last = da_last(*_da_p_); \
  _da_p_->count -= 1;                            \
  last;                                          \
})

/** Removes element at `index` by swapping it with the last element. */
#define da_remove_unordered(da, index, ...) ({                          \
  typeof(*(da)) *_dru_da = (da);                                        \
  size_t _dru_i = (index);                                              \
  size_t _dru_c = DEFAULT_ARG_1(1, __VA_ARGS__);                        \
  ASSERT(_dru_i < _dru_da->count && _dru_c <= _dru_da->count - _dru_i); \
  size_t _dru_move = MIN(_dru_c, _dru_da->count - _dru_i - _dru_c);     \
  if (_dru_move) {                                                      \
    memcpy(                                                             \
        _dru_da->data + _dru_i,                                         \
        _dru_da->data + (_dru_da->count - _dru_move),                   \
        _dru_move * sizeof(*_dru_da->data));                            \
  }                                                                     \
  _dru_da->count -= _dru_c;                                             \
})

/** Removes element at `index` by moving all further elements left. */
#define da_remove_ordered(da, index, ...) ({                            \
  typeof(*(da)) *_dro_da = (da);                                        \
  size_t _dro_i = (index);                                              \
  size_t _dro_c = DEFAULT_ARG_1(1, __VA_ARGS__);                        \
  ASSERT(_dro_i < _dro_da->count && _dro_c <= _dro_da->count - _dro_i); \
  size_t _dro_move = _dro_da->count - _dro_i - _dro_c;                  \
  if (_dro_move) {                                                      \
    memmove(_dro_da->data + _dro_i,                                     \
            _dro_da->data + _dro_i + _dro_c,                            \
            sizeof(*_dro_da->data) * _dro_move);                        \
  }                                                                     \
  _dro_da->count -= _dro_c;                                             \
})

/** Struct initializer expression for slices, with optional `start` (default `0`) and `count` (defaults to remaining elements). */
#define da_slice_init(da, ...) {.data = (da).data + DEFAULT_ARG_1(0, __VA_ARGS__), .count = DEFAULT_ARG_2(((da).count - DEFAULT_ARG_1(0, __VA_ARGS__)), __VA_ARGS__)}

/** Returns a slice of `Slice_Type` starting at `start` (default `0`) for `count` elements (default remaining elements). */
#define da_slice(da, Slice_Type, ...) ({                                                                       \
  typeof(da) _da_s_ = (da);                                                                                    \
  size_t start = DEFAULT_ARG_1(0, __VA_ARGS__);                                                                \
  ASSERT(_da_s_.count >= start);                                                                               \
  size_t slice_count = EXPAND_MACRO(DEFAULT_ARG_1, _da_s_.count - start __VA_OPT__(, ) BEHEAD_1(__VA_ARGS__)); \
  ASSERT(_da_s_.count >= start + slice_count);                                                                 \
  typeof(*((Slice_Type){0}).data) *_data_ = _da_s_.data;                                                       \
  UNUSED(_data_);                                                                                              \
  (Slice_Type){.data = (typeof(((Slice_Type){0}).data))_da_s_.data + start, .count = slice_count};             \
})

/** Creates a `Slice_Type` putting in it full range of `da`. */
#define da_slice_whole(da, Slice_Type) ({                     \
  typeof((da)) _da_sw_ = (da);                                \
  (Slice_Type){.data = _da_sw_.data, .count = _da_sw_.count}; \
})

/** Shifts slice head forward by 1, decrements `count`, and returns the dropped first element. */
#define da_slice_shift(das) ({                       \
  typeof(*(das)) *_das_s_ = (das);                   \
  typeof(*_das_s_->data) first = da_first(*_das_s_); \
  _das_s_->data += 1;                                \
  _das_s_->count -= 1;                               \
  first;                                             \
})

/** Advances slice head past `n` elements (default `1`) and returns a new slice containing the chopped prefix. */
#define da_slice_chop_left(das, ...) ({                                  \
  typeof(*(das)) *_das_cl_ = (das);                                      \
  size_t _count_ = DEFAULT_ARG_1(1, __VA_ARGS__);                        \
  if (_count_ > _das_cl_->count) _count_ = _das_cl_->count;              \
  typeof(*_das_cl_) result = {.data = _das_cl_->data, .count = _count_}; \
  _das_cl_->data += _count_;                                             \
  _das_cl_->count -= _count_;                                            \
  result;                                                                \
})

/** Shrinks slice tail by `n` elements (default `1`) and returns a new slice containing the chopped suffix. */
#define da_slice_chop_right(das, ...) ({                                                               \
  typeof(*(das)) *_das_cl_ = (das);                                                                    \
  size_t _count_ = DEFAULT_ARG_1(1, __VA_ARGS__);                                                      \
  if (_count_ > _das_cl_->count) _count_ = _das_cl_->count;                                            \
  typeof(*_das_cl_) result = {.data = _das_cl_->data + (_das_cl_->count - _count_), .count = _count_}; \
  _das_cl_->count -= _count_;                                                                          \
  result;                                                                                              \
})

/**
 * Chops and returns prefix of a slice while elements satisfy `expr`.
 * `expr` - is supposed to be an expression returning implicitly convertable to `bool` value.
 * Available variables while in expr:
 * - `id` - pointer to item,
 * - `id##_index` - current index,
 * - `id##_data` - pointer to start of the array,
 * - `id##_count` - count of the array.
 */
#define da_slice_chop_while_expr(das, id, expr) ({              \
  typeof(*(das)) *_das_cwe_ = (das);                            \
  size_t _index_ = da_find_index_expr(*_das_cwe_, id, !(expr)); \
  da_slice_chop_left(_das_cwe_, _index_);                       \
})

/**
 * Chops and returns prefix of a slice while elements satisfy `predicate`.
 * `predicate` - is function or macro that accepts (Value_Type *item, size_t index).
 */
#define da_slice_chop_while_pred(das, predicate) ({              \
  da_slice_chop_while_expr(das, _id, predicate(_id, _id_index)); \
})

/**
 * Chops and returns suffix of a slice while elements satisfy `expr`.
 * `expr` - is supposed to be an expression returning implicitly convertable to `bool` value.
 * Available variables while in expr:
 * - `id` - pointer to item,
 * - `id##_index` - current index,
 * - `id##_data` - pointer to start of the array,
 * - `id##_count` - count of the array.
 */
#define da_slice_chop_right_while_expr(das, id, expr) ({               \
  typeof(*(das)) *_das_crwe_ = (das);                                  \
  size_t _index_ = da_find_index_right_expr(*_das_crwe_, id, !(expr)); \
  da_slice_chop_right(_das_crwe_, _das_crwe_->count - _index_);        \
})

/**
 * Chops and returns suffix of a slice while elements satisfy `predicate`.
 * `predicate` - is function or macro that accepts (Value_Type *item, size_t index).
 */
#define da_slice_chop_right_while_pred(das, predicate) ({              \
  da_slice_chop_right_while_expr(das, _it, predicate(_it, _it_index)); \
})

/**
 * Chops slice up to (and including) the first element matching `expr`.
 * `expr` - is supposed to be an expression returning implicitly convertable to `bool` value.
 * Available variables while in expr:
 * - `id` - pointer to item,
 * - `id##_index` - current index,
 * - `id##_data` - pointer to start of the array,
 * - `id##_count` - count of the array.
 */
#define da_slice_chop_by_delim_expr(das, id, expr) ({          \
  typeof(*(das)) *_das_cde_ = (das);                           \
  size_t _index_ = da_find_index_expr(*_das_cde_, id, (expr)); \
  typeof(*(das)) _head_;                                       \
  if (_index_ >= _das_cde_->count) {                           \
    _head_.data = NULL;                                        \
    _head_.count = _das_cde_->count;                           \
    _das_cde_->data += _das_cde_->count;                       \
    _das_cde_->count = 0;                                      \
  } else {                                                     \
    _head_ = da_slice_chop_left(_das_cde_, _index_ + 1);       \
    _head_.count -= 1;                                         \
  }                                                            \
  _head_;                                                      \
})

/**
 * Chops slice up to (and including) the first element matching `predicate`.
 * `predicate` - is function or macro that accepts (Value_Type *item, size_t index).
 */
#define da_slice_chop_by_delim_pred(das, predicate) ({              \
  da_slice_chop_by_delim_expr(das, _id, predicate(_id, _id_index)); \
})

/**
 * Chops slice from the end up to (and including) the last element matching `expr`
 * `expr` - is supposed to be an expression returning implicitly convertable to `bool` value.
 * Available variables while in expr:
 * - `id` - pointer to item,
 * - `id##_index` - current index,
 * - `id##_data` - pointer to start of the array,
 * - `id##_count` - count of the array.
 */
#define da_slice_chop_right_by_delim_expr(das, id, expr) ({                \
  typeof(*(das)) *_das_crde_ = (das);                                      \
  size_t _index_ = da_find_index_right_expr(*_das_crde_, id, (expr));      \
  typeof(*(das)) _tail_;                                                   \
  if (_index_ == 0) {                                                      \
    _tail_.data = NULL;                                                    \
    _tail_.count = _das_crde_->count;                                      \
    _das_crde_->count = 0;                                                 \
  } else {                                                                 \
    _tail_ = da_slice_chop_right(_das_crde_, _das_crde_->count - _index_); \
    _das_crde_->count -= 1;                                                \
  }                                                                        \
  _tail_;                                                                  \
})

/**
 * Chops slice from the end up to (and including) the last element matching `predicate`
 * `predicate` - is function or macro that accepts (Value_Type *item, size_t index).
 */
#define da_slice_chop_right_by_delim_pred(das, predicate) ({              \
  da_slice_chop_right_by_delim_expr(das, _id, predicate(_id, _id_index)); \
})

/** Constructs a read-only dynamic array compatible structure initialized from a compound literal array. */
#define da_const_init_from_arraylit(Value_Type, ...) EXPAND_PARENS(VA_OPT(                                      \
    ({.data = (Value_Type[]){__VA_ARGS__}, .count = sizeof((Value_Type[]){__VA_ARGS__}) / sizeof(Value_Type)}), \
    ({.data = NULL, .count = 0}), __VA_ARGS__))

#define da_const_assign(dc, src) ({            \
  typeof(*(dc)) *_dc_a_ = (dc);                \
  ASSERT(_dc_a_ && !_dc_a_->data);             \
  typeof(src) _src_dca_ = (src);               \
  memcpy(_dc_a_, &_src_dca_, sizeof(*_dc_a_)); \
})
#define da_const_reassign(dc, src) ({          \
  typeof(*(dc)) *_dc_a_ = (dc);                \
  ASSERT(_dc_a_);                              \
  typeof(src) _src_dca_ = (src);               \
  memcpy(_dc_a_, &_src_dca_, sizeof(*_dc_a_)); \
})

#define da_const_move_to(dc, src) ({   \
  typeof(*(dc)) *_dcb_dc = (dc);       \
  typeof((src)) *_dcb_src = &(src);    \
  da_const_assign(_dcb_dc, *_dcb_src); \
  *da__reassign(_dcb_src) = NULL;      \
  *(size_t *)(&_dcb_src->count) = 0;   \
})

/** Frees `data` buffer, zeroes `count`, and resets pointer to `NULL`. */
#define da_const_free(dc) ({         \
  typeof(*(dc)) *_dc_f_ = (dc);      \
  if (_dc_f_->data) {                \
    free((void *)_dc_f_->data);      \
    *da__reassign(_dc_f_) = NULL;    \
    *(size_t *)(&_dc_f_->count) = 0; \
  }                                  \
})

#define Queue(Value_Type, ...) \
  struct __VA_ARGS__ {         \
    Da(Value_Type) array;      \
    typeof(Value_Type) *data;  \
    size_t count;              \
  }

#define queue_update(qu) ({                                                    \
  typeof(*qu) *_qu_p_ = (qu);                                                  \
  ssize_t offset = _qu_p_->array.data ? _qu_p_->data - _qu_p_->array.data : 0; \
  ASSERT(offset >= 0);                                                         \
  _qu_p_->data = _qu_p_->array.data + offset;                                  \
  _qu_p_->count = _qu_p_->array.count - offset;                                \
})
#define queue_push(qu, value) ({      \
  typeof(*qu) *_qu_p_ = (qu);         \
  da_append(&_qu_p_->array, (value)); \
  queue_update(_qu_p_);               \
})
#define queue_push_many_n(qu, new_items, new_count) ({          \
  typeof(*qu) *_qu_pmn_ = (qu);                                 \
  da_append_many_n(&_qu_pmn_->array, (new_items), (new_count)); \
  queue_update(_qu_pmn_);                                       \
})
#define queue_push_many(qu, ...) ({              \
  typeof(*qu) *_qu_pmn_ = (qu);                  \
  da_append_many(&_qu_pmn_->array, __VA_ARGS__); \
  queue_update(_qu_pmn_);                        \
})
#define queue_shift(qu) ({      \
  typeof(*qu) *_qu_pmn_ = (qu); \
  da_slice_shift(_qu_pmn_);     \
})

#endif // DA_H
#endif // C_TOOLS_DA

#if defined(C_TOOLS_STR) && !defined(C_TOOLS_STR_H)
#define C_TOOLS_STR_H
#ifndef STR_H
#define STR_H

#include <ctype.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stdio.h>

/** Dynamic array of characters. */
typedef Da(char, String_Builder) String_Builder;

/** Slice view to array of characters. */
typedef Da_Slice(char, String_View) String_View;

/** Immutable string container. */
typedef Da_Const(char, String) String;

/** Frees the buffer of `sb` and resets fields to 0. */
#define sb_free(sb) da_free((sb))

/** Reallocate underlying string as cstr with null terminal and `capacity == count + 1`. */
String_Builder *sb_null_terminate(String_Builder *sb);

/** Returns the first character of `sb`. */
#define sb_first(sb) da_first((sb))
/** Returns the last character of `sb`. */
#define sb_last(sb) da_last((sb))
/** Returns the character at `index`. */
#define sb_at(sb, index) da_at((sb), (index))

/**
 * Appends a single character.
 * Returns number of characters added.
 */
#define sb_append(sb, ...) ({                                                   \
  String_Builder *_sa_sb = (sb);                                                \
  size_t _sa_count = sizeof((char[]){__VA_ARGS__}) / sizeof(char);              \
  switch (_sa_count) {                                                          \
    case 0: break;                                                              \
    case 1:                                                                     \
      if (_sa_sb) da_append(_sa_sb, ARG_1(__VA_ARGS__));                        \
      break;                                                                    \
    default:                                                                    \
      if (_sa_sb) da_append_many_n(_sa_sb, ((char[]){__VA_ARGS__}), _sa_count); \
      break;                                                                    \
  }                                                                             \
  _sa_count;                                                                    \
})
/** Appends `separator` string if `sb` isn't already ends with it. */
#define sb_append_separator(sb, separator) ({                                                \
  String_Builder *_saine = (sb);                                                             \
  String_View _saine_sep = sv_from(separator);                                               \
  if (_saine->count && !sv_ends_with(*_saine, _saine_sep)) sb_append_sv(_saine, _saine_sep); \
})
/**
 * Appends `count` characters from `buffer`.
 * Returns number of characters added.
 */
static inline size_t sb_append_buf(String_Builder *sb, const char *buffer, size_t count) {
  switch (count) {
    case 0: return 0;
    case 1:
      if (sb) da_append(sb, buffer[0]);
      return 1;
    default:
      if (sb) da_append_many_n(sb, buffer, count);
      return count;
  }
}
/**
 * Appends formatted string, va_list argument version.
 * Returns number of characters added.
 */
ssize_t sb_vappendf(String_Builder *sb, const char *fmt, va_list ap);
/**
 * Appends formatted string.
 * Returns number of characters added.
 */
ssize_t sb_appendf(String_Builder *sb, PRINTF_FMT_PARAM const char *fmt, ...) PRINTF_ATTRIBUTE(2, 3);
/**
 * Appends a null-terminated C string.
 * Returns number of characters added.
 */
static inline size_t sb_append_cstr(String_Builder *sb, const char *cstr) {
  if (!cstr) return 0;
  if (cstr[0] == '\0') return 0;
  return sb_append_buf(sb, cstr, strlen(cstr));
}
/**
 * Appends a string literal.
 * Returns number of characters added.
 */
#define sb_append_strlit(sb, str) sb_append_buf((sb), (str), sizeof(str) - 1)
static inline size_t sb__append_sv(String_Builder *sb, String_View sv) {
  return sb_append_buf((sb), sv.data, sv.count);
}
/**
 * Appends a `String_View` compatible value.
 * Returns number of characters added.
 */
#define sb_append_sv(sb, sv) sb__append_sv((sb), sv_from(sv))
/**
 * Appends `character` repeated `count` times.
 * Returns number of characters added.
 */
static inline size_t sb_append_repeat(String_Builder *sb, char character, size_t count) {
  if (!sb) return count;
  da_reserve(sb, sb->count + count);
  memset(sb->data + sb->count, character, count);
  sb->count += count;
  return count;
}
/**
 * Appends `'\0'` directly to `sb`. Does not update `count`.
 * Returns number of characters added (0).
 */
static inline size_t sb_append_null(String_Builder *sb) {
  if (!sb) return 0;
  da_reserve(sb, sb->count + 1);
  sb->data[sb->count] = '\0';
  return 0;
}
size_t sb__append_pad_align(String_Builder *sb, size_t size, char filler);
/**
 * Pads `sb` up to a multiple boundary of `size` using `filler` (defaults to `'\0'`).
 * Returns number of characters added.
 */
#define sb_append_pad_align(sb, size, ...) sb__append_pad_align((sb), (size), DEFAULT_ARG_1('\0', __VA_ARGS__))

/** Extracts a `String_View` slice from `sb`. */
#define sb_substr(sb, ...) da_slice((sb), String_View, __VA_ARGS__)

/**
 * Executes `some_sb_append` callback on a temporary `String_Builder` and returns it.
 *
 * Example of usage:
 * ```c
  String_Builder sb = sb_from(sb_append, 't');
 * ```
 */
#define sb_from(some_sb_append, ...) ({           \
  String_Builder sb = {0};                        \
  some_sb_append(&sb __VA_OPT__(, ) __VA_ARGS__); \
  sb;                                             \
})

/** Helper structure to create custom `sb_append_` compatible functions. */
typedef struct Stringify_State {
  String_Builder *sb;
  size_t count;
  size_t start;
} Stringify_State;

/**
 * Example of `sb_append_` like function:
 * ```c
  size_t sb_append_rand(String_Builder *sb, size_t size) {
    Stringify_State state = make_stringify_state(sb, size - 1); // won't be enough eventually, but it's ok, cause we are using String_Builder
    stringify_append(&state, sb_append, ':');
    for (size_t index = 0; index < size; index += 1) {
      stringify_append(&state, sb_append, 'a' + rand() % 10);
    }
    if (state.sb) {
      for (size_t index = 0; index < size; index += 1) {
        state.sb.data[index] += 1;
      }
      da_reserve(&state.sb, state.sb.count + 2);
      *stringify_ptr(&state) = '(';
      state.count += 1;
      *stringify_ptr(&state) = ')';
      state.count += 1;
    } else {
      state.count += 2;
    }
    return state.count;
  }
 * ```
 */

/** Initializes a `Stringify_State` structure, ensuring `sb` has target capacity. */
Stringify_State make_stringify_state(String_Builder *sb, size_t capacity);
/** Runs `some_sb_append` callback into the state's `sb` and updates total appended count. */
#define stringify_append(state, some_sb_append, ...) ({                     \
  Stringify_State *_state_ = (state);                                       \
  _state_->count += some_sb_append(_state_->sb __VA_OPT__(, ) __VA_ARGS__); \
})
/** Computes pointer relative to the start position of this stringify session. */
#define stringify_ptr(state, ...) ({                                                       \
  Stringify_State *_state_ = (state);                                                      \
  _state_->sb ? _state_->sb->data + _state_->start + DEFAULT_ARG_1(0, __VA_ARGS__) : NULL; \
})

/**
 * Formats output directly to `FILE *f` using `some_sb_append` without allocating a long-lived string.
 *
 * Example of usage:
 * ```c
  fprintf_stringify(stderr, sb_append, 't');
 * ```
 */
#define fprintf_stringify(f, some_sb_append, ...) ({ \
  String_Builder sb = {0};                           \
  some_sb_append(&sb __VA_OPT__(, ) __VA_ARGS__);    \
  fprintf((f), "%.*s", (int)sb.count, sb.data);      \
  sb_free(&sb);                                      \
})
/**
 * Formats directly to `stdout` using `some_sb_append`.
 *
 * Example of usage:
 * ```c
  printf_stringify(sb_append, 't');
 * ```
 */
#define printf_stringify(some_sb_append, ...) fprintf_stringify(stdout, some_sb_append __VA_OPT__(, ) __VA_ARGS__)

String string__dup(String_View sv);
/** Creates copy of `sv`, null-terminates it, and wraps it into `String`. */
#define string_dup(sv) string__dup(sv_from(sv))
/** Consumes `sb`, null-terminates it, transfers dynamic buffer ownership to a `String`. */
#define string_from_sb(sb) ({                                 \
  String_Builder *_sb_ = (sb);                                \
  sb_null_terminate(_sb_);                                    \
  String string = {.data = _sb_->data, .count = _sb_->count}; \
  *da__reassign(_sb_) = NULL;                                 \
  _sb_->count = 0;                                            \
  _sb_->capacity = 0;                                         \
  string;                                                     \
})
/** Runs `some_sb_append` to populate a builder and returns an owning `String`. */
#define string_from(some_sb_append, ...) ({                               \
  String_Builder sb = sb_from(some_sb_append __VA_OPT__(, ) __VA_ARGS__); \
  string_from_sb(&sb);                                                    \
})
/** Initializes an immutable `String` wrapper pointing directly to `str`. */
#define string_from_strlit(str) (String){.data = str, .count = sizeof(str) - 1}
static inline void string__assign(String *dst, String_View src) {
  da_const_assign(dst, src);
}
/** Assign `src` to `dst`, `dst` must be empty. */
#define string_assign(dst, src) string__assign((dst), sv_from(src))
static inline void string__reassign(String *dst, String_View src) {
  da_const_reassign(dst, src);
}
#define string_reassign(dst, src) string__reassign((dst), sv_from(src))
/** Copy `src` to `dst`, `dst` must be empty. */
#define string_clone_to(dst, src) string__assign((dst), sv_from_like(string_dup(src)))
/** Frees the heap allocation backing `str` and zeroes out the struct. */
#define string_free(str) da_const_free((str))

/** Constructs a `String_View` from pointer and length. */
#define sv_from_parts(data_, count_) ((String_View){.data = (data_), .count = (count_)})
/** Polymorphic conversion macro mapping any String_View-like into `String_View`. */
#define sv_from_like(value) _Generic((value), String_View: (value), default: ({  \
                                       typeof((value)) _val_ = (value);          \
                                       const char *const data = _val_.data;      \
                                       sv_from_parts((char *)data, _val_.count); \
                                     }))
/** Creates a `String_View` from a compile-time string literal. */
#define sv_from_strlit(str) ((String_View)svlit_from_strlit(str))
/** Creates a `String_View` from a standard C-string (`strlen`). */
#define sv_from_cstr(str) sv_from_parts((str), strlen(str))
/**
 * Some heavy duty macro bs to make `sv_from` accept most of the cases it needs to.
 * Even on -O0 it will throw out most of the code in here.
 */
#define _SV_AS_CSTR(v) _Generic((v), char *: (v), const char *: (v), default: "")
#define _SV_AS_SV(v) _Generic((v), char *: (String_View){0}, const char *: (String_View){0}, default: (v))
#define _SV_MAYBE_LIT(v, lit) ({                                                             \
  char *_sml = (char *)_SV_AS_CSTR(v);                                                       \
  (void)(v);                                                                                 \
  sizeof(lit) == sizeof(char *) ? sv_from_cstr(_sml) : sv_from_parts(_sml, sizeof(lit) - 1); \
})
#define _sv_from_value(x) ({                           \
  auto _sfx = (x);                                     \
  _Generic(_sfx,                                       \
      String_View: _sfx,                               \
      char *: _SV_MAYBE_LIT(_sfx, x),                  \
      const char *: _SV_MAYBE_LIT(_sfx, x),            \
      default: ({                                      \
             auto __sfx = _SV_AS_SV(_sfx);             \
             const char *const data = __sfx.data;      \
             sv_from_parts((char *)data, __sfx.count); \
           }));                                        \
})
#define _sv_from_n1(x) _sv_from_value(x)              /* ((expr))          */
#define _sv_from_n2(x) sv_from_parts x                /* (ptr, len)        */
#define _sv_from_p0(x) _sv_from_value(x)              /* not parenthesized */
#define _sv_from_p1(x) CONCAT(_sv_from_n, NARGS x)(x) /* parenthesized     */
/** Creates a `String_View`. */
#define sv_from(x) CONCAT(_sv_from_p, IS_PAREN(x))(x)

/** Defined a `String_View` literal from a compile-time string literal. */
#define svlit_from_strlit(str) {.data = (str), .count = sizeof(str) - 1}
/** Defined a `String_View` literal from a parts. */
#define svlit_from_parts(data_, count_) {.data = data_, .count = count_}
#define _svlit_from_p0(x) svlit_from_strlit(x) /* not parenthesized */
#define _svlit_from_p1(x) svlit_from_parts x   /* parenthesized     */
/** Defined a `String_View` literal. */
#define svlit_from(x) CONCAT(_svlit_from_p, IS_PAREN(x))(x)

static inline bool sv__eq(String_View a, String_View b) {
  if (a.count != b.count) return false;
  return memcmp(a.data, b.data, a.count) == 0;
}
/** Compares two string views. */
#define sv_eq(a, b) sv__eq(sv_from(a), sv_from(b))

static inline bool sv__ieq(String_View a, String_View b) {
  if (a.count != b.count) return false;
  for (size_t index = 0; index < a.count; index += 1) {
    int ai = tolower((int)(unsigned char)a.data[index]);
    int bi = tolower((int)(unsigned char)b.data[index]);
    if (ai != bi) return false;
  }
  return true;
}
/** Case-insensitively compares two string views. */
#define sv_ieq(a, b) sv__ieq(sv_from(a), sv_from(b))

static inline bool sv__ends_with(String_View sv, String_View suffix) {
  if (sv.count < suffix.count) return false;
  const char *tail = sv.data + sv.count - suffix.count;
  return memcmp(tail, suffix.data, suffix.count) == 0;
}
/** Returns `true` if `sv` ends with `prefix`. */
#define sv_ends_with(sv, suffix) sv__ends_with(sv_from(sv), sv_from(suffix))

static inline bool sv__ends_with_i(String_View sv, String_View suffix) {
  if (sv.count < suffix.count) return false;
  char *tail = sv.data + sv.count - suffix.count;
  return sv__ieq(sv, sv_from_parts(tail, suffix.count));
}
/** Returns `true` if `sv` ends with `prefix`, case-insensitive. */
#define sv_ends_with_i(sv, suffix) sv__ends_with_i(sv_from(sv), sv_from(suffix))

static inline bool sv__starts_with(String_View sv, String_View prefix) {
  if (sv.count < prefix.count) return false;
  return memcmp(sv.data, prefix.data, prefix.count) == 0;
}
/** Returns `true` if `sv` starts with `suffix`. */
#define sv_starts_with(sv, prefix) sv__starts_with(sv_from(sv), sv_from(prefix))

static inline bool sv__starts_with_i(String_View sv, String_View prefix) {
  if (sv.count < prefix.count) return false;
  return sv__ieq(sv_from_parts(sv.data, prefix.count), prefix);
}
/** Returns `true` if `sv` starts with `suffix`, case-insensitive. */
#define sv_starts_with_i(sv, prefix) sv__starts_with_i(sv_from(sv), sv_from(prefix))

static inline String_View sv__chop_left(String_View *sv, size_t count) {
  if (count > sv->count) count = sv->count;
  String_View result = sv_from_parts(sv->data, count);
  sv->data += count;
  sv->count -= count;
  return result;
}
/**
 * Mutates `sv` by removing `n` elements (default `1`) from the left
 * and returns the chopped prefix.
 */
#define sv_chop_left(sv, ...) sv__chop_left((sv), DEFAULT_ARG_1(1, __VA_ARGS__))

static inline String_View sv__chop_right(String_View *sv, size_t count) {
  if (count > sv->count) count = sv->count;
  String_View result = sv_from_parts(sv->data + sv->count - count, count);
  sv->count -= count;
  return result;
}
/**
 * Mutates `sv` by removing `n` elements (default `1`) from the right
 * and returns the chopped suffix.
 */
#define sv_chop_right(sv, ...) sv__chop_right((sv), DEFAULT_ARG_1(1, __VA_ARGS__))

/** Searches forward for element matching `expr`. Same as `da_find_index_expr`. */
#define sv_find_expr(sv, id, expr) da_find_index_expr((sv), id, expr)
/** Searches forward for element satisfying `predicate`. Same as `da_find_index_pred`. */
#define sv_find_pred(sv, predicate) da_find_index_pred((sv), predicate)
/** Searches backward for element matching `expr`. Same as `da_find_index_right_expr`. */
#define sv_find_right_expr(sv, id, expr) da_find_index_right_expr((sv), id, expr)
/** Searches backward for element satisfying `predicate`. Same as `da_find_index_right_pred`. */
#define sv_find_right_pred(sv, predicate) da_find_index_right_pred((sv), predicate)

ssize_t sv__find_int(String_View sv, int (*predicate)(int x));
ssize_t sv__find_i(String_View sv, bool (*predicate)(char character, size_t index));
ssize_t sv__find(String_View sv, bool (*predicate)(char character));
#define sv_find(sv, predicate) _Generic((predicate),                                                                      \
    int (*)(int x): sv__find_int(sv_from(sv), (int (*)(int x))(predicate)),                                               \
    bool (*)(char character, size_t index): sv__find_i(sv_from(sv), (bool (*)(char character, size_t index))(predicate)), \
    bool (*)(char character): sv__find(sv_from(sv), (bool (*)(char character))(predicate)))

ssize_t sv__find_right_int(String_View sv, int (*predicate)(int x));
ssize_t sv__find_right_i(String_View sv, bool (*predicate)(char character, size_t index));
ssize_t sv__find_right(String_View sv, bool (*predicate)(char character));
#define sv_find_right(sv, predicate) _Generic((predicate),                                                                      \
    int (*)(int x): sv__find_right_int(sv_from(sv), (int (*)(int x))(predicate)),                                               \
    bool (*)(char character, size_t index): sv__find_right_i(sv_from(sv), (bool (*)(char character, size_t index))(predicate)), \
    bool (*)(char character): sv__find_right(sv_from(sv), (bool (*)(char character))(predicate)))

ssize_t sv__find_char(String_View sv, char character);
#define sv_find_char(sv, character) sv__find_char(sv_from(sv), (character))

ssize_t sv__find_right_char(String_View sv, char character);
#define sv_find_right_char(sv, character) sv__find_right_char(sv_from(sv), (character))

ssize_t sv__find_sv(String_View sv, String_View subsv);
#define sv_find_sv(sv, subsv) sv__find_sv(sv_from(sv), sv_from(subsv))

ssize_t sv__find_right_sv(String_View sv, String_View subsv);
#define sv_find_right_sv(sv, subsv) sv__find_right_sv(sv_from(sv), sv_from(subsv))

String_View sv__substr(String_View sv, ssize_t start, ssize_t end);
/** Returns a view to `sv` from `[start, end)`. */
#define sv_substr(sv, start, ...) ({                                          \
  String_View _svs = sv_from(sv);                                             \
  sv__substr(_svs, (start), DEFAULT_ARG_1((ssize_t)_svs.count, __VA_ARGS__)); \
})

/** Chops prefix while `expr` evaluates to true. Same as `da_slice_chop_while_expr`. */
#define sv_chop_while_expr(sv, id, expr) da_slice_chop_while_expr((sv), id, expr)
/** Chops prefix while `predicate` evaluates to true. Same as `da_slice_chop_while_pred`. */
#define sv_chop_while_pred(sv, predicate) da_slice_chop_while_pred((sv), predicate)
String_View sv__chop_while_int(String_View *sv, int (*predicate)(int x));
String_View sv__chop_while_i(String_View *sv, bool (*predicate)(char character, size_t index));
String_View sv__chop_while(String_View *sv, bool (*predicate)(char character));
/** Polymorphic chop-left macro accepting. */
#define sv_chop_while(sv, predicate) _Generic((predicate),                                                               \
    int (*)(int x): sv__chop_while_int((sv), (int (*)(int x))(predicate)),                                               \
    bool (*)(char character, size_t index): sv__chop_while_i((sv), (bool (*)(char character, size_t index))(predicate)), \
    bool (*)(char character): sv__chop_while((sv), (bool (*)(char character))(predicate)))

/** Chops suffix from right while `expr` is true. Same as `da_slice_chop_right_while_expr`. */
#define sv_chop_right_while_expr(sv, id, expr) da_slice_chop_right_while_expr((sv), id, expr)
/** Chops suffix from right while `predicate` is true. Same as `da_slice_chop_right_while_pred`. */
#define sv_chop_right_while_pred(sv, predicate) da_slice_chop_right_while_pred((sv), predicate)
String_View sv__chop_right_while_int(String_View *sv, int (*predicate)(int x));
String_View sv__chop_right_while_i(String_View *sv, bool (*predicate)(char character, size_t index));
String_View sv__chop_right_while(String_View *sv, bool (*predicate)(char character));
/** Polymorphic chop-right macro accepting. */
#define sv_chop_right_while(sv, predicate) _Generic((predicate),                                                               \
    int (*)(int x): sv__chop_right_while_int((sv), (int (*)(int x))(predicate)),                                               \
    bool (*)(char character, size_t index): sv__chop_right_while_i((sv), (bool (*)(char character, size_t index))(predicate)), \
    bool (*)(char character): sv__chop_right_while((sv), (bool (*)(char character))(predicate)))

/** Chops prefix up to first match of `expr`. Same as `da_slice_chop_by_delim_expr`. */
#define sv_chop_by_delim_expr(sv, id, expr) da_slice_chop_by_delim_expr((sv), id, expr)
/** Chops prefix up to first match of `predicate`. Same as `da_slice_chop_by_delim_pred`. */
#define sv_chop_by_delim_pred(sv, predicate) da_slice_chop_by_delim_pred((sv), predicate)
String_View sv__chop_by_delim_int(String_View *sv, int (*predicate)(int x));
String_View sv__chop_by_delim_i(String_View *sv, bool (*predicate)(char character, size_t index));
String_View sv__chop_by_delim(String_View *sv, bool (*predicate)(char character));
/** Polymorphic delimiter chop accepting single-char predicate variants. */
#define sv_chop_by_delim(sv, predicate) _Generic((predicate),                                                               \
    int (*)(int x): sv__chop_by_delim_int((sv), (int (*)(int x))(predicate)),                                               \
    bool (*)(char character, size_t index): sv__chop_by_delim_i((sv), (bool (*)(char character, size_t index))(predicate)), \
    bool (*)(char character): sv__chop_by_delim((sv), (bool (*)(char character))(predicate)))

/** Chops suffix back to last match of `expr`. Same as `da_slice_chop_right_by_delim_expr`. */
#define sv_chop_right_by_delim_expr(sv, id, expr) da_slice_chop_right_by_delim_expr((sv), id, expr)
/** Chops suffix back to last match of `predicate`. Same as `da_slice_chop_right_by_delim_pred`. */
#define sv_chop_right_by_delim_pred(sv, predicate) da_slice_chop_right_by_delim_pred((sv), predicate)
String_View sv__chop_right_by_delim_int(String_View *sv, int (*predicate)(int x));
String_View sv__chop_right_by_delim_i(String_View *sv, bool (*predicate)(char character, size_t index));
String_View sv__chop_right_by_delim(String_View *sv, bool (*predicate)(char character));
/** Polymorphic delimiter chop-right accepting single-char predicate variants. */
#define sv_chop_right_by_delim(sv, predicate) _Generic((predicate),                                                               \
    int (*)(int x): sv__chop_right_by_delim_int((sv), (int (*)(int x))(predicate)),                                               \
    bool (*)(char character, size_t index): sv__chop_right_by_delim_i((sv), (bool (*)(char character, size_t index))(predicate)), \
    bool (*)(char character): sv__chop_right_by_delim((sv), (bool (*)(char character))(predicate)))

/** Strips leading whitespace (`isspace`) from `sv`. */
static inline String_View sv_trim_left(String_View *sv) {
  return sv__chop_while_int(sv, isspace);
}
/** Strips trailing whitespace (`isspace`) from `sv`. */
static inline String_View sv_trim_right(String_View *sv) {
  return sv__chop_right_while_int(sv, isspace);
}
/** Trims both leading and trailing whitespace from `sv`. */
static inline size_t sv_trim(String_View *sv) {
  String_View start = sv_trim_left(sv);
  String_View end = sv_trim_right(sv);
  return start.count + end.count;
}

/** Splits `sv` at the first occurrence of character `delimeter`. */
String_View sv_chop_by_char_delim(String_View *sv, char delimeter);
/** Splits `sv` from the right at the last occurrence of character `delimeter`. */
String_View sv_chop_right_by_char_delim(String_View *sv, char delimeter);

/** Splits `sv` at first occurrence of `String_View` `delimeter`. */
String_View sv_chop_by_sv(String_View *sv, String_View delimeter);
/** Splits `sv` from right at last occurrence of `String_View` `delimeter`. */
String_View sv_chop_right_by_sv(String_View *sv, String_View delimeter);

/** Format string constant `"%.*s"` for `printf` family functions. */
#define SV_FMT "%.*s"
/** Expands to `(int)(sv).count, (sv).data` for use with `SV_FMT`. */
#define sv_fmt_arg(sv) (int)(sv).count, (sv).data

/** Expands to `(sv).data, (int)(sv).count` for use with `write`. */
#define sv_wrt_arg(sv) (sv).data, (int)(sv).count
/** Expands to `(str), (sizeof(str) - 1)` for use with `write`. */
#define sv_wrt_lit(str) (str), (sizeof(str) - 1)

typedef struct String_Segment {
  size_t index;
  size_t count;
} String_Segment;
#define Segmented_String_Fields()              \
  {                                            \
    String_Builder buffer;                     \
    struct Da_Fields(String_Segment) segments; \
  }
typedef struct Segmented_String Segmented_String_Fields() Segmented_String;
#define seg_str_reset(ss) ({     \
  typeof(*(ss)) *_ssa_ss = (ss); \
  _ssa_ss->buffer.count = 0;     \
  _ssa_ss->segments.count = 0;   \
})
#define seg_str_trim_realloc(ss) ({    \
  typeof(*(ss)) *_ssf_ss = (ss);       \
  da_trim_realloc(&_ssf_ss->buffer);   \
  da_trim_realloc(&_ssf_ss->segments); \
})
#define seg_str_free(ss) ({      \
  typeof(*(ss)) *_ssf_ss = (ss); \
  da_free(&_ssf_ss->buffer);     \
  da_free(&_ssf_ss->segments);   \
})
void seg_str_destructor(void *data);

#define seg_str_clone(src) ({                                                                                   \
  typeof((src)) *_ssc_src = &(src);                                                                             \
  typeof((src)) _ssc_dst = {0};                                                                                 \
  if (_ssc_src->buffer.count) {                                                                                 \
    da_reserve(&_ssc_dst.buffer, _ssc_src->buffer.count);                                                       \
    memcpy(_ssc_dst.buffer.data, _ssc_src->buffer.data, sizeof(char) * _ssc_src->buffer.count);                 \
    _ssc_dst.buffer.count = _ssc_src->buffer.count;                                                             \
  }                                                                                                             \
  if (_ssc_src->segments.count) {                                                                               \
    da_reserve(&_ssc_dst.segments, _ssc_src->segments.count);                                                   \
    memcpy(_ssc_dst.segments.data, _ssc_src->segments.data, sizeof(String_Segment) * _ssc_src->segments.count); \
    _ssc_dst.segments.count = _ssc_src->segments.count;                                                         \
  }                                                                                                             \
  _ssc_dst;                                                                                                     \
})
#define seg_str__assign(dst, src) ({                      \
  *da__reassign(&(dst)->buffer) = (src)->buffer.data;     \
  (dst)->buffer.count = (src)->buffer.count;              \
  (dst)->buffer.capacity = (src)->buffer.capacity;        \
  *da__reassign(&(dst)->segments) = (src)->segments.data; \
  (dst)->segments.count = (src)->segments.count;          \
  (dst)->segments.capacity = (src)->segments.capacity;    \
})
#define seg_str_assign(dst, src) ({                                       \
  typeof(*(dst)) *_ssa_dst = (dst);                                       \
  typeof(*(dst)) *_ssa_src = &(src);                                      \
  ASSERT(_ssa_dst && !_ssa_dst->buffer.data && !_ssa_dst->segments.data); \
  seg_str__assign(_ssa_dst, _ssa_src);                                    \
})
#define seg_str_reassign(dst, src) ({  \
  typeof(*(dst)) *_ssa_dst = (dst);    \
  typeof(*(dst)) *_ssa_src = &(src);   \
  ASSERT(_ssa_dst);                    \
  seg_str__assign(_ssa_dst, _ssa_src); \
})
#define seg_str_clone_to(dst, src) ({            \
  typeof(*(dst)) _ssct_src = seg_str_clone(src); \
  seg_str_assign(dst, _ssct_src);                \
})
#define seg_str_move_to(dst, src) ({         \
  typeof(*(dst)) *_ssm_dst = (dst);          \
  typeof(*(dst)) *_ssm_src = (src);          \
  seg_str_assign(_ssm_dst, *_ssm_src);       \
  *da__reassign(&_ssm_src->buffer) = NULL;   \
  _ssm_src->buffer.count = 0;                \
  _ssm_src->buffer.capacity = 0;             \
  *da__reassign(&_ssm_src->segments) = NULL; \
  _ssm_src->segments.count = 0;              \
  _ssm_src->segments.capacity = 0;           \
})

#define seg_str_get(ss, _index) ({                                      \
  typeof(ss) *_ssg_ss = &(ss);                                          \
  size_t _ssg_i = (_index);                                             \
  ASSERT(_ssg_i < _ssg_ss->segments.count);                             \
  String_Segment _ssg_seg = _ssg_ss->segments.data[_ssg_i];             \
  sv_from_parts(_ssg_ss->buffer.data + _ssg_seg.index, _ssg_seg.count); \
})
#define seg_str_first(ss) ({       \
  typeof(ss) *_ssf_ss = &(ss);     \
  ASSERT(_ssf_ss->segments.count); \
  seg_str_get(*_ssf_ss, 0);        \
})
#define seg_str_last(ss) ({                           \
  typeof(ss) *_ssl_ss = &(ss);                        \
  ASSERT(_ssl_ss->segments.count);                    \
  seg_str_get(*_ssl_ss, _ssl_ss->segments.count - 1); \
})

#define seg_str_foreach(ss, id)                                                                                                             \
  for (typeof(ss) *_ssf_ss = &(ss), **_ssf_for1_flag = &_ssf_ss; _ssf_for1_flag; _ssf_for1_flag = NULL)                                     \
    for (size_t id##_index = 0, id##_count = _ssf_ss->segments.count, *_ssf_for2_flag = &id##_index; _ssf_for2_flag; _ssf_for2_flag = NULL) \
      for (String_View id; (id##_index < id##_count ? (id = seg_str_get(*_ssf_ss, id##_index), true) : false); id##_index += 1)

#define SEG_STR_SEPARATOR_STRLIT " "
#define SEG_STR_SEPARATOR_COUNT (sizeof(SEG_STR_SEPARATOR_STRLIT) - 1)
#define SEG_STR_SEPARATOR_SV sv_from_parts(SEG_STR_SEPARATOR_STRLIT, SEG_STR_SEPARATOR_COUNT)

#define seg_str__noop(ss) UNUSED(ss)
#define SEG_STR_ON_BUFFER_CHANGE seg_str__noop

#define seg_str__append(ss, sv) ({                                                                           \
  if ((ss)->segments.count) sb_append_buf(&(ss)->buffer, SEG_STR_SEPARATOR_STRLIT, SEG_STR_SEPARATOR_COUNT); \
  String_Segment _ss_a_seg = {.index = (ss)->buffer.count, .count = (sv).count};                             \
  sb_append_buf(&(ss)->buffer, (sv).data, (sv).count);                                                       \
  da_append(&(ss)->segments, _ss_a_seg);                                                                     \
})
#define SEG_STR_APPEND seg_str__append

#define seg_str__parse_to(ss, sv) ({                                    \
  while ((sv).count) {                                                  \
    String_View _sspt_seg = sv_chop_by_sv(&(sv), SEG_STR_SEPARATOR_SV); \
    if (!_sspt_seg.data) _sspt_seg.data = (sv).data - _sspt_seg.count;  \
    SEG_STR_APPEND(ss, _sspt_seg);                                      \
  }                                                                     \
})
#define SEG_STR_PARSE_TO seg_str__parse_to

#define seg_str__modify(ss, id, modify) ({   \
  typeof(*(ss)) *id = (ss);                  \
  ssize_t _ssm_start = id->segments.count;   \
  (modify);                                  \
  (ssize_t) id->segments.count - _ssm_start; \
})

#define seg_str_append(ss, sv) seg_str__modify(                   \
    (ss), _ssa_ss,                                                \
    ({                                                            \
      String_View _ssa_sv = sv_from(sv);                          \
      if (sv_find_right_sv(_ssa_sv, SEG_STR_SEPARATOR_SV) != 0) { \
        SEG_STR_PARSE_TO(_ssa_ss, _ssa_sv);                       \
        SEG_STR_ON_BUFFER_CHANGE(ss);                             \
      } else {                                                    \
        SEG_STR_APPEND(_ssa_ss, _ssa_sv);                         \
        SEG_STR_ON_BUFFER_CHANGE(ss);                             \
      }                                                           \
    }))
#define seg_str_parse_to(ss, sv) seg_str__modify( \
    (ss), _ssp_ss, ({                             \
      String_View _ssp_sv = sv_from(sv);          \
      SEG_STR_PARSE_TO(_ssp_ss, _ssp_sv);         \
    }))
#define seg_str_parse(sv, Type) ({  \
  Type _ssp_ss = {0};               \
  SEG_STR_PARSE_TO(&_ssp_ss, (sv)); \
  _ssp_ss;                          \
})
#define seg_str_append_many_n(ss, items, count) seg_str__modify( \
    (ss), _ssamn_ss,                                             \
    ({                                                           \
      String_View *_ssamn_items = (items);                       \
      size_t _ssamn_count = (count);                             \
      for (size_t index = 0; index < _ssamn_count; index += 1) { \
        seg_str_append(_ssamn_ss, _ssamn_items[index]);          \
      }                                                          \
    }))
#define seg_str_append_many(ss, ...) seg_str_append_many_n( \
    ss,                                                     \
    ((String_View[]){FOR_EACH(sv_from, __VA_ARGS__)}),      \
    (sizeof((String_View[]){FOR_EACH(sv_from, __VA_ARGS__)}) / sizeof(String_View)))
#define seg_str_append_seg_str(dst, src) seg_str__modify( \
    (dst), _ssass_dst,                                    \
    ({                                                    \
      typeof((src)) *_ssass_src = &(src);                 \
      seg_str_foreach(*_ssass_src, _ssass_seg) {          \
        SEG_STR_APPEND(_ssass_dst, _ssass_seg);           \
      }                                                   \
      SEG_STR_ON_BUFFER_CHANGE(_ssass_dst);               \
    }))
#define seg_str_append_sb(ss, some_sb_append, ...) seg_str__modify(           \
    (ss), _ssas_ss,                                                           \
    ({                                                                        \
      String_Builder sb = sb_from(some_sb_append __VA_OPT__(, ) __VA_ARGS__); \
      seg_str_append(_ssas_ss, sv_from_like(sb));                             \
      sb_free(&sb);                                                           \
    }))

#define seg_str_pop(ss) ({                                                         \
  typeof(*(ss)) *_ssp_ss = (ss);                                                   \
  String_View _ssp_last = {0};                                                     \
  if (_ssp_ss->segments.count) {                                                   \
    _ssp_last = seg_str_last(*_ssp_ss);                                            \
    _ssp_ss->buffer.count -= _ssp_last.count;                                      \
    _ssp_ss->segments.count -= 1;                                                  \
    if (_ssp_ss->segments.count) _ssp_ss->buffer.count -= SEG_STR_SEPARATOR_COUNT; \
    SEG_STR_ON_BUFFER_CHANGE(ss);                                                  \
  }                                                                                \
  _ssp_last;                                                                       \
})

#define seg_str_clone_and_modify(ss, id, modify_expr) ({ \
  typeof((ss)) id = seg_str_clone(ss);                   \
  (modify_expr);                                         \
  SEG_STR_ON_BUFFER_CHANGE(&id);                         \
  id;                                                    \
})

#endif // STR_H

#if defined(STR_IMPL) && !defined(STR_IMPL_C)
#define STR_IMPL_C

String_Builder *sb_null_terminate(String_Builder *sb) {
  sb_append_null(sb);
  sb->count += 1;
  da_trim_realloc(sb);
  sb->count -= 1;
  return sb;
}

ssize_t sb_vappendf(String_Builder *sb, const char *fmt, va_list ap) {
  va_list args;
  va_copy(args, ap);
  int length = vsnprintf(NULL, 0, fmt, args);
  va_end(args);
  if (sb && length > 0) {
    da_reserve(sb, sb->count + length + 1);
    va_copy(args, ap);
    vsnprintf(sb->data + sb->count, length + 1, fmt, args);
    va_end(args);
    sb->count += length;
  }
  return length;
}

ssize_t sb_appendf(String_Builder *sb, const char *fmt, ...) {
  va_list args;
  va_start(args, fmt);
  ssize_t length = sb_vappendf(sb, fmt, args);
  va_end(args);
  return length;
}

size_t sb__append_pad_align(String_Builder *sb, size_t size, char filler) {
  size_t rem = sb->count % size;
  if (rem == 0) return 0;
  size_t pad = size - rem;
  da_reserve(sb, sb->count + pad);
  memset(sb->data + sb->count, filler, pad);
  sb->count += pad;
  return pad;
}

Stringify_State make_stringify_state(String_Builder *sb, size_t capacity) {
  if (sb) da_reserve_exact(sb, sb->count + capacity);
  return (Stringify_State){.sb = sb, .count = 0, .start = sb ? sb->count : 0};
}

String string__dup(String_View sv) {
  String string = {.data = malloc(sizeof(char) * sv.count + 1), .count = sv.count};
  memcpy((void *)string.data, (void *)sv.data, sizeof(char) * sv.count);
  ((char *)string.data)[string.count] = '\0';
  return string;
}

ssize_t sv__find_int(String_View sv, int (*predicate)(int x)) {
  return sv_find_expr(sv, character, (bool)predicate((int)(unsigned char)*character));
}

ssize_t sv__find_i(String_View sv, bool (*predicate)(char character, size_t index)) {
  return sv_find_expr(sv, character, predicate(*character, character_index));
}

ssize_t sv__find(String_View sv, bool (*predicate)(char character)) {
  return sv_find_expr(sv, character, predicate(*character));
}

ssize_t sv__find_right_int(String_View sv, int (*predicate)(int x)) {
  return sv_find_right_expr(sv, character, (bool)predicate((int)(unsigned char)*character));
}

ssize_t sv__find_right_i(String_View sv, bool (*predicate)(char character, size_t index)) {
  return sv_find_right_expr(sv, character, predicate(*character, character_index));
}

ssize_t sv__find_right(String_View sv, bool (*predicate)(char character)) {
  return sv_find_right_expr(sv, character, predicate(*character));
}

ssize_t sv__find_char(String_View sv, char character) {
  return sv_find_expr(sv, it, *it == character);
}

ssize_t sv__find_right_char(String_View sv, char character) {
  return sv_find_right_expr(sv, it, *it == character);
}

ssize_t sv__find_sv(String_View sv, String_View subsv) {
  if (sv.count < subsv.count) return sv.count;
  if (sv_eq(sv, subsv)) return 0;
  if (subsv.count == 1) return sv__find_char(sv, subsv.data[0]);
  return sv_find_expr(sv, it, ((it_count - it_index) >= subsv.count) && memcmp(it, subsv.data, subsv.count) == 0);
}

ssize_t sv__find_right_sv(String_View sv, String_View subsv) {
  if (sv.count < subsv.count) return 0;
  if (sv_eq(sv, subsv)) return 1;
  if (subsv.count == 1) return sv__find_right_char(sv, subsv.data[0]);
  return sv_find_right_expr(sv, it, ((it_count - it_index + 1) >= subsv.count) && memcmp(it, subsv.data, subsv.count) == 0);
}

String_View sv__substr(String_View sv, ssize_t start, ssize_t end) {
  ssize_t count = sv.count;
  if (start < 0) start = 0;
  else if (start > count) start = count;
  if (end < 0) end = MAX(count + end, (ssize_t)0);
  else if (end > count) end = count;
  if (start > end) end = start;
  return sv_from_parts(sv.data + start, end - start);
}

String_View sv__chop_while_int(String_View *sv, int (*predicate)(int x)) {
  return sv_chop_while_expr(sv, character, (bool)predicate((int)(unsigned char)*character));
}

String_View sv__chop_while_i(String_View *sv, bool (*predicate)(char character, size_t index)) {
  return sv_chop_while_expr(sv, character, predicate(*character, character_index));
}

String_View sv__chop_while(String_View *sv, bool (*predicate)(char character)) {
  return sv_chop_while_expr(sv, character, predicate(*character));
}

String_View sv__chop_right_while_int(String_View *sv, int (*predicate)(int x)) {
  return sv_chop_right_while_expr(sv, character, (bool)predicate((int)(unsigned char)*character));
}

String_View sv__chop_right_while_i(String_View *sv, bool (*predicate)(char character, size_t index)) {
  return sv_chop_right_while_expr(sv, character, predicate(*character, character_index));
}

String_View sv__chop_right_while(String_View *sv, bool (*predicate)(char character)) {
  return sv_chop_right_while_expr(sv, character, predicate(*character));
}

String_View sv__chop_by_delim_int(String_View *sv, int (*predicate)(int x)) {
  return sv_chop_by_delim_expr(sv, character, (bool)predicate((int)(unsigned char)*character));
}

String_View sv__chop_by_delim_i(String_View *sv, bool (*predicate)(char character, size_t index)) {
  return sv_chop_by_delim_expr(sv, character, predicate(*character, character_index));
}

String_View sv__chop_by_delim(String_View *sv, bool (*predicate)(char character)) {
  return sv_chop_by_delim_expr(sv, character, predicate(*character));
}

String_View sv__chop_right_by_delim_int(String_View *sv, int (*predicate)(int x)) {
  return sv_chop_right_by_delim_expr(sv, character, (bool)predicate((int)(unsigned char)*character));
}

String_View sv__chop_right_by_delim(String_View *sv, bool (*predicate)(char character)) {
  return sv_chop_right_by_delim_expr(sv, character, predicate(*character));
}

String_View sv_chop_by_char_delim(String_View *sv, char delimeter) {
  return sv_chop_by_delim_expr(sv, character, *character == delimeter);
}

String_View sv__chop_right_by_delim_i(String_View *sv, bool (*predicate)(char character, size_t index)) {
  return sv_chop_right_by_delim_expr(sv, character, predicate(*character, character_index));
}

String_View sv_chop_right_by_char_delim(String_View *sv, char delimeter) {
  return sv_chop_right_by_delim_expr(sv, character, *character == delimeter);
}

String_View sv_chop_by_sv(String_View *sv, String_View delimeter) {
  if (!sv->count || !delimeter.count) return (String_View){.data = sv->data, .count = 0};
  if (sv->count == delimeter.count) {
    if (memcmp(sv->data, delimeter.data, delimeter.count) != 0) goto not_found;
    char *data = sv->data;
    sv->data += delimeter.count;
    sv->count = 0;
    return (String_View){.data = data, .count = 0};
  }
  if (sv->count < delimeter.count) goto not_found;
  size_t index = 0, count_no_del = sv->count - delimeter.count;
  while (index <= count_no_del) {
    if (memcmp(sv->data + index, delimeter.data, delimeter.count) == 0) break;
    index += 1;
  }
  if (index > count_no_del) goto not_found;
  String_View result = {.data = sv->data, .count = index};
  index += delimeter.count;
  sv->data += index;
  sv->count -= index;
  return result;

not_found:
  String_View error = {.data = NULL, .count = sv->count};
  sv->data += sv->count;
  sv->count = 0;
  return error;
}

String_View sv_chop_right_by_sv(String_View *sv, String_View delimeter) {
  if (!sv->count || !delimeter.count) return (String_View){.data = sv->data, .count = 0};
  if (sv->count == delimeter.count) {
    if (memcmp(sv->data, delimeter.data, delimeter.count) != 0) goto not_found;
    char *data = sv->data;
    sv->data += delimeter.count;
    sv->count = 0;
    return (String_View){.data = data, .count = 0};
  }
  if (sv->count < delimeter.count) goto not_found;
  size_t index = sv->count - delimeter.count + 1;
  while (index > 0) {
    if (memcmp(sv->data + index - 1, delimeter.data, delimeter.count) == 0) break;
    index -= 1;
  }
  if (index == 0) goto not_found;
  index -= 1;
  size_t del_index = index + delimeter.count;
  String_View result = {.data = sv->data + del_index, .count = sv->count - del_index};
  sv->count = index;
  return result;

not_found:
  String_View error = {.data = NULL, .count = sv->count};
  sv->count = 0;
  return error;
}

void seg_str_destructor(void *data) {
  Segmented_String *ss = data;
  seg_str_free(ss);
}

#endif // STR_IMPL_C
#endif // C_TOOLS_STR

#if defined(C_TOOLS_CLI) && !defined(C_TOOLS_CLI_H)
#define C_TOOLS_CLI_H
#ifndef CLI_H
#define CLI_H

#include <stdlib.h>

#define CLI_ESC "\x1B"
#define CLI_CSI CLI_ESC "["
#define CLI_OSC CLI_ESC "]"
#define CLI_ST CLI_ESC "\\"

// clang-format off
#define CLI_NUM_FMT %d
// clang-format on

#define CLI_CURSOR_MOVE_HOME CLI_CSI "H"

#define CLI_CURSOR_MOVE(line, column) CLI_CSI STRINGIFY(line) ";" STRINGIFY(column) "H"
#define CLI_CURSOR_MOVE_UP(lines) CLI_CSI STRINGIFY(lines) "A"
#define CLI_CURSOR_MOVE_DOWN(lines) CLI_CSI STRINGIFY(lines) "B"
#define CLI_CURSOR_MOVE_RIGHT(lines) CLI_CSI STRINGIFY(lines) "C"
#define CLI_CURSOR_MOVE_LEFT(lines) CLI_CSI STRINGIFY(lines) "D"
#define CLI_CURSOR_MOVE_DOWN_START(lines) CLI_CSI STRINGIFY(lines) "E"
#define CLI_CURSOR_MOVE_UP_START(lines) CLI_CSI STRINGIFY(lines) "F"
#define CLI_CURSOR_MOVE_TO_COLUMN(column) CLI_CSI STRINGIFY(column) "G"

#define CLI_CURSOR_GET CLI_CSI "6n"
#define CLI_CURSOR_MOVE_ONE_UP CLI_ESC "M"
#define CLI_CURSOR_PUSH CLI_ESC "7"
#define CLI_CURSOR_POP CLI_ESC "8"
#define CLI_CURSOR_POS_PUSH CLI_CSI "s"
#define CLI_CURSOR_POS_POP CLI_CSI "u"
#define CLI_DISPLAY_CLEAR_REST CLI_CSI "0J"
#define CLI_DISPLAY_CLEAR_HEAD CLI_CSI "1J"
#define CLI_DISPLAY_CLEAR CLI_CSI "2J"
#define CLI_DISPLAY_CLEAR_SCROLL CLI_CSI "3J"
#define CLI_LINE_CLEAR_REST CLI_CSI "0K"
#define CLI_LINE_CLEAR_HEAD CLI_CSI "1K"
#define CLI_LINE_CLEAR CLI_CSI "2K"

#define CLI_RST CLI_CSI "0m"

#define CLI_BOLD CLI_CSI "1m"

#define CLI_DIM CLI_CSI "2m"
#define CLI_RST_DIM CLI_CSI "22m"

#define CLI_ITALIC CLI_CSI "3m"
#define CLI_RST_ITALIC CLI_CSI "23m"

#define CLI_UNDERLINE CLI_CSI "4m"
#define CLI_RST_UNDERLINE CLI_CSI "24m"

#define CLI_BLINK CLI_CSI "5m"
#define CLI_RST_BLINK CLI_CSI "25m"

#define CLI_INVERSE CLI_CSI "7m"
#define CLI_RST_INVERSE CLI_CSI "27m"

#define CLI_HIDDEN CLI_CSI "8m"
#define CLI_RST_HIDDEN CLI_CSI "28m"

#define CLI_STRIKE CLI_CSI "9m"
#define CLI_RST_STRIKE CLI_CSI "29m"

#define CLI_BLACK 0
#define CLI_RED 1
#define CLI_GREEN 2
#define CLI_YELLOW 3
#define CLI_BLUE 4
#define CLI_MAGENTA 5
#define CLI_CYAN 6
#define CLI_WHITE 7
#define CLI_DEFAULT 9

#define CLI_FG(color) CLI_CSI "3" STRINGIFY(color) "m"
#define CLI_BG(color) CLI_CSI "4" STRINGIFY(color) "m"

#define CLI_BR_FG(color) CLI_CSI "9" STRINGIFY(color) "m"
#define CLI_BR_BG(color) CLI_CSI "10" STRINGIFY(color) "m"

#define CLI_256_BLACK CLI_BLACK
#define CLI_256_RED CLI_RED
#define CLI_256_GREEN CLI_GREEN
#define CLI_256_YELLOW CLI_YELLOW
#define CLI_256_BLUE CLI_BLUE
#define CLI_256_MAGENTA CLI_MAGENTA
#define CLI_256_CYAN CLI_CYAN
#define CLI_256_WHITE CLI_WHITE
#define CLI_256_BR_BLACK 8
#define CLI_256_BR_RED 9
#define CLI_256_BR_GREEN 10
#define CLI_256_BR_YELLOW 11
#define CLI_256_BR_BLUE 12
#define CLI_256_BR_MAGENTA 13
#define CLI_256_BR_CYAN 14
#define CLI_256_BR_WHITE 15

#define _ASSERT_0_5(x) ASSERT((x) >= 0 && (x) <= 5)
#define CLI_256_RGB_ARG(r, g, b) (_ASSERT_0_5(r), _ASSERT_0_5(g), _ASSERT_0_5(b), (16 + 36 * (r) + 6 * (g) + (b)))
#define _ASSERT_0_23(x) ASSERT((x) >= 0 && (x) <= 23)
#define CLI_256_GREY_ARG(x) (_ASSERT_0_23(x), (232 + (x)))

#define CLI_256_FG(color) CLI_CSI "38;5;" STRINGIFY(color) "m"
#define CLI_256_BG(color) CLI_CSI "48;5;" STRINGIFY(color) "m"

#define CLI_TC_FG(r, g, b) CLI_CSI "38;2;" STRINGIFY(r) ";" STRINGIFY(g) ";" STRINGIFY(b) "m"
#define CLI_TC_BG(r, g, b) CLI_CSI "48;2;" STRINGIFY(r) ";" STRINGIFY(g) ";" STRINGIFY(b) "m"

#define CLI_SCREEN_MODE_40x25_MONO 0
#define CLI_SCREEN_MODE_40x25_COLR 1
#define CLI_SCREEN_MODE_80x25_MONO 2
#define CLI_SCREEN_MODE_80x25_COLR 3
#define CLI_SCREEN_MODE_320x200_4CLR 4
#define CLI_SCREEN_MODE_320x200_MONO 5
#define CLI_SCREEN_MODE_640x200_MONO 6
#define CLI_SCREEN_MODE_LINE_WRAP 7
#define CLI_SCREEN_MODE_320x200_COLR 13
#define CLI_SCREEN_MODE_640x200_COLR 14
#define CLI_SCREEN_MODE_640x350_MONO 15
#define CLI_SCREEN_MODE_640x350_COLR 16
#define CLI_SCREEN_MODE_640x480_MONO 17
#define CLI_SCREEN_MODE_640x480_COLR 18
#define CLI_SCREEN_MODE_640x480_MONO 17
#define CLI_SCREEN_MODE_640x480_COLR 18
#define CLI_SCREEN_MODE_320x200_256C 19

#define CLI_SET_SCREEN_MODE(value) CLI_CSI "=" STRINGIFY(value) "h"
#define CLI_RST_SCREEN_MODE(value) CLI_CSI "=" STRINGIFY(value) "l"

#define CLI_CURSOR_HIDE CLI_CSI "?25l"
#define CLI_CURSOR_SHOW CLI_CSI "?25h"
#define CLI_SCREEN_RSTR CLI_CSI "?47l"
#define CLI_SCREEN_SAVE CLI_CSI "?47h"
#define CLI_CURSOR_RSTR_DISABLE_ALT_BUF CLI_CSI "?1049l"
#define CLI_CURSOR_SAVE_ENABLE_ALT_BUF CLI_CSI "?1049h"

#define _CLI_HYPERLINK_PARAM_UNPAIR(key, value) key "=" value
#define _CLI_HYPERLINK_PARAM_P0(param) param
#define _CLI_HYPERLINK_PARAM_P1(param) _CLI_HYPERLINK_PARAM_UNPAIR param
#define _CLI_HYPERLINK_PARAM(param) CONCAT(_CLI_HYPERLINK_PARAM_P, IS_PAREN(param))(param)
#define _CLI_HYPERLINK_CMD(link, ...) CLI_OSC "8;" FOR_EACH_S(_CLI_HYPERLINK_PARAM, ":" __VA_OPT__(, ) __VA_ARGS__) ";" link CLI_ST
#define CLI_HYPERLINK(text, link, ...) _CLI_HYPERLINK_CMD(link __VA_OPT__(, ) __VA_ARGS__) text _CLI_HYPERLINK_CMD("")
#define _CLI_HYPERLINK_ARG_EXPAND_P0(arg) arg
#define _CLI_HYPERLINK_ARG_EXPAND_P1(arg) EXPAND arg
#define _CLI_HYPERLINK_ARG_EXPAND(arg) CONCAT(_CLI_HYPERLINK_ARG_EXPAND_P, IS_PAREN(arg))(arg)
#define CLI_HYPERLINK_ARG(text, link, ...) FOR_EACH(_CLI_HYPERLINK_ARG_EXPAND __VA_OPT__(, ) __VA_ARGS__) __VA_OPT__(, ) _CLI_HYPERLINK_ARG_EXPAND(link), _CLI_HYPERLINK_ARG_EXPAND(text)

typedef struct cli_term_size {
  size_t cols;
  size_t rows;
} cli_term_size;

cli_term_size cli_get_term_size();

int cli_prompt__confirm(const char *question, bool default_answer);
#define cli_prompt_confirm(question, ...) cli_prompt__confirm((question), DEFAULT_ARG_1(false, __VA_ARGS__))
#define CLI_PROMPT_CONFIRM_NO -1
#define CLI_PROMPT_CONFIRM_ERROR_IS_NOT_TTY -2
#define CLI_PROMPT_CONFIRM_ERROR_INVALID_VALUE -3

String_View cli_get_env(const char *env_name);
bool cli_has_env(const char *env_name);

#endif // CLI_H
#if defined(CLI_IMPL) && !defined(CLI_IMPL_C)
#define CLI_IMPL_C

#include <ctype.h>
#include <stdio.h>
#include <sys/ioctl.h>
#include <unistd.h>

cli_term_size cli_get_term_size() {
  struct winsize size;
  if (ioctl(STDOUT_FILENO, TIOCGWINSZ, &size) != 0) return (cli_term_size){80, 40};
  return (cli_term_size){size.ws_col, size.ws_row};
}

int cli_prompt__confirm(const char *question, bool default_answer) {
  if (!isatty(STDIN_FILENO)) return CLI_PROMPT_CONFIRM_ERROR_IS_NOT_TTY;
  fprintf(stderr, "%s ", question);
  if (default_answer) fprintf(stderr, "[Y/n] ");
  else fprintf(stderr, "[y/N] ");
  fflush(stderr);
  int character = getchar();
  while (character != EOF && character != '\n' && isspace(character)) character = getchar();
  int result;
  if (character == EOF || character == '\n') result = default_answer ? 0 : CLI_PROMPT_CONFIRM_NO;
  else if (character == 'y' || character == 'Y' || character == '1') result = 0;
  else if (character == 'n' || character == 'N' || character == '0') result = CLI_PROMPT_CONFIRM_NO;
  else result = CLI_PROMPT_CONFIRM_ERROR_INVALID_VALUE;
  while (character != EOF && character != '\n') character = getchar();
  return result;
}

String_View cli_get_env(const char *env_name) {
  char *value = getenv(env_name);
  return value ? sv_from_cstr(value) : (String_View){0};
}

bool cli_has_env(const char *env_name) {
  return cli_get_env(env_name).count;
}

#endif // CLI_IMPL
#endif // C_TOOLS_CLI

#if defined(C_TOOLS_CLI_ARGS) && !defined(C_TOOLS_CLI_ARGS_H)
#define C_TOOLS_CLI_ARGS_H
#ifndef CLI_ARGS_H
#define CLI_ARGS_H


typedef enum CA_Kind {
  CA_KIND_OPTIONS,
  CA_KIND_COMMANDS,
  CA_KIND_SEQUENCE,
} CA_Kind;

typedef enum CA_Error_Number {
  CA_GENERIC_ERROR_NO_ERROR,
  CA_GENERIC_ERROR_NESTED,
  CA_FLAGS_ERROR_HELP,
  CA_FLAGS_ERROR_UNKNOWN_OPTION,
  CA_FLAGS_ERROR_NO_VALUE,
  CA_FLAGS_ERROR_UNSUPPORTED_VALUE,
  CA_FLAGS_ERROR_INVALID_VALUE,
  CA_COMMANDS_ERROR_NO_COMMAND,
  CA_COMMANDS_ERROR_UNKNOWN_COMMAND,
} CA_Error_Number;
String_View ca_error_message(CA_Error_Number error);

typedef struct CA_Parser_Context {
  CA_Kind kind;
  struct CA_Parser_Context *parent;
  struct CA_Parser_Context *nested;
  CA_Error_Number error;
  String_View error_desc;
  String_View program_name;
  int rest_argc;
  char **rest_argv;
} CA_Parser_Context;
void ca_parser_prepare(CA_Parser_Context *ctx, int argc, char **argv);
bool ca_parse(CA_Parser_Context *ctx, int argc, char **argv);
void ca_print_info(CA_Parser_Context *ctx, FILE *stream, size_t indent);
void ca_print__report(CA_Parser_Context *ctx, FILE *stream, const char *breadcrumbs);
#define ca_print_report(ctx, stream, ...) ca_print__report((ctx), (stream), DEFAULT_ARG_1(NULL, __VA_ARGS__))
void ca_print_subusage(CA_Parser_Context *ctx, FILE *stream);
void ca__print_usage(CA_Parser_Context *ctx, FILE *stream, const char *breadcrumbs, bool print_subusage);
#define ca_print_usage(ctx, stream, ...) ca__print_usage((ctx), (stream), DEFAULT_ARG_1(NULL, __VA_ARGS__), DEFAULT_ARG_2(true, __VA_ARGS__))
void ca__print_help(CA_Parser_Context *ctx, FILE *stream, const char *breadcrumbs);
#define ca_print_help(ctx, stream, ...) ca__print_help((ctx), (stream), DEFAULT_ARG_1(NULL, __VA_ARGS__))
void ca_print_affected_help(CA_Parser_Context *ctx, FILE *stream);

typedef struct CA_Sequence_Item CA_Sequence_Item;
typedef struct CA_Option CA_Option;
typedef struct CA_Command CA_Command;
typedef enum CA_Find_Result_Kind {
  CA_FIND_RESULT_KIND_CTX,
  CA_FIND_RESULT_KIND_SEQUENCE_ITEM,
  CA_FIND_RESULT_KIND_OPTION,
  CA_FIND_RESULT_KIND_COMMAND,
} CA_Find_Result_Kind;
typedef struct CA_Find_Result {
  CA_Find_Result_Kind kind;
  String_Builder breadcrumbs;
  union {
    CA_Parser_Context *as_ctx;
    CA_Sequence_Item *as_sequence_item;
    CA_Option *as_option;
    CA_Command *as_command;
  };
} CA_Find_Result;
typedef Da(CA_Find_Result, CA_Find_Results) CA_Find_Results;
void ca__find_nested(CA_Parser_Context *ctx, CA_Find_Results *results, String_View name, const char *breadcrumbs);
#define ca_find_nested(ctx, results, name, ...) ca__find_nested((ctx), (results), (name), DEFAULT_ARG_1(NULL, __VA_ARGS__))

typedef enum CA_Flag_State {
  CA_FLAG_STATE_UNSET,
  CA_FLAG_STATE_RAISED,
  CA_FLAG_STATE_LOWERED,
} CA_Flag_State;
static inline String_View ca_flag_state_name(CA_Flag_State state) {
  switch (state) {
    case CA_FLAG_STATE_UNSET: return sv_from_strlit("unset");
    case CA_FLAG_STATE_RAISED: return sv_from_strlit("raised");
    case CA_FLAG_STATE_LOWERED: return sv_from_strlit("lowered");
    default: return sv_from_strlit("unknown");
  }
}

typedef Da(String_View, CA_Values_List) CA_Values_List;

typedef struct CA_Enum_Pair {
  String_View name;
  intmax_t value;
} CA_Enum_Pair;
typedef Da(CA_Enum_Pair, CA_Enum_Values_Mut) CA_Enum_Values_Mut;
typedef Da_Slice(CA_Enum_Pair, CA_Enum_Values) CA_Enum_Values;
#define CA_ENUM_AUTO INTMAX_MIN
#define make_ca_enum_values_lit(...) {.data = ((CA_Enum_Pair[]){__VA_ARGS__}), .count = sizeof((CA_Enum_Pair[]){__VA_ARGS__}) / sizeof(CA_Enum_Pair)}
#define make_ca_enum_values(...) ((CA_Enum_Values)make_ca_enum_values_lit(__VA_ARGS__))
#define _ca_enum_values_arg_p0(x) x                     /* not parenthesized */
#define _ca_enum_values_arg_p1(x) make_ca_enum_values x /* parenthesized     */
#define ca_enum_values_arg(x) CONCAT(_ca_enum_values_arg_p, IS_PAREN(x))(x)
static inline void ca_prepare_enum_values(CA_Enum_Values *values) {
  intmax_t counter = 0;
  da_foreach(*values, pair) {
    if (pair->value == CA_ENUM_AUTO) pair->value = ++counter;
    else counter = pair->value;
  }
}
static inline CA_Enum_Values ca_enum_values_from_mut(CA_Enum_Values_Mut mut) {
  CA_Enum_Values values = {.data = mut.data, .count = mut.count};
  ca_prepare_enum_values(&values);
  return values;
}
CA_Enum_Pair *ca_enum_find_pair_by_value(const CA_Enum_Values *values, intmax_t value);
static inline String_View ca_enum_find_name_by_value(const CA_Enum_Values *values, intmax_t value) {
  CA_Enum_Pair *pair = ca_enum_find_pair_by_value(values, value);
  if (!pair) return sv_from_strlit("unknown");
  return pair->name;
}
CA_Enum_Pair *ca_enum_find_pair_by_name(const CA_Enum_Values *values, String_View name);
static inline intmax_t ca_enum_find_value_by_name(const CA_Enum_Values *values, String_View name, intmax_t default_value) {
  CA_Enum_Pair *pair = ca_enum_find_pair_by_name(values, name);
  if (!pair) return default_value;
  return pair->value;
}

typedef struct CA_Options_Closure_Data {
  CA_Parser_Context *ctx;
  String_View value;
  void *data;
} CA_Options_Closure_Data;
typedef CA_Error_Number (*CA_Options_Closure_Fn)(CA_Options_Closure_Data data);

typedef enum CA_Option_Kind {
  CA_OPTION_KIND_UNSET,
  CA_OPTION_KIND_FLAG,
  CA_OPTION_KIND_FLAG_REF,
  CA_OPTION_KIND_BOOL,
  CA_OPTION_KIND_BOOL_REF,
  CA_OPTION_KIND_SINT,
  CA_OPTION_KIND_SINT_REF,
  CA_OPTION_KIND_UINT,
  CA_OPTION_KIND_UINT_REF,
  CA_OPTION_KIND_DOUBLE,
  CA_OPTION_KIND_DOUBLE_REF,
  CA_OPTION_KIND_STRING,
  CA_OPTION_KIND_STRING_REF,
  CA_OPTION_KIND_LIST,
  CA_OPTION_KIND_LIST_REF,
  CA_OPTION_KIND_ENUM,
  CA_OPTION_KIND_ENUM_REF,
  CA_OPTION_KIND_CLOSURE_WITH_ARG,
  CA_OPTION_KIND_CLOSURE,
} CA_Option_Kind;
#define _VALUE_REF(Type) \
  {                      \
    Type value;          \
    Type *ref;           \
  }
#define _VALUE_REF_DEF(Type) \
  {                          \
    Type default_value;      \
    union _VALUE_REF(Type);  \
  }
typedef struct CA_Option {
  String_View name;
  String_View desc;
  CA_Option_Kind kind;
  union {
    union _VALUE_REF(CA_Flag_State) as_flag;
    struct _VALUE_REF_DEF(bool) as_bool;
    struct _VALUE_REF_DEF(intmax_t) as_sint;
    struct _VALUE_REF_DEF(uintmax_t) as_uint;
    struct _VALUE_REF_DEF(double) as_double;
    struct _VALUE_REF_DEF(String_View) as_string;
    union _VALUE_REF(CA_Values_List) as_list;
    struct {
      CA_Enum_Values values;
      intmax_t default_value;
      union _VALUE_REF(intmax_t);
    } as_enum;
    struct {
      CA_Options_Closure_Fn fn;
      void *data;
    } as_closure;
  };
} CA_Option;
#undef _VALUE_REF
#undef _VALUE_REF_DEF
Da(CA_Option, CA_Options);
typedef struct CA_Options_Context {
  struct CA_Parser_Context parser;
  struct CA_Options da;
} CA_Options_Context;
#define make_ca_options() ((CA_Options_Context){.parser = {.kind = CA_KIND_OPTIONS}})
#define ca_options_free(ctx) da_free(&(ctx)->da)

CA_Option *ca_options__append(CA_Options_Context *ctx, String_View name, String_View desc, CA_Option_Kind kind);
#define ca_options_append(ctx, name, desc, ...) ca_options__append((ctx), sv_from(name), sv_from(desc), DEFAULT_ARG_1(CA_OPTION_KIND_UNSET, __VA_ARGS__))
static inline void _ca_option_assert_kind(CA_Option *option, CA_Option_Kind kind) {
  if (option->kind == CA_OPTION_KIND_UNSET) option->kind = kind;
  ASSERT(option->kind == kind);
}

static inline CA_Flag_State *ca_option_get_flag_state(CA_Option *option) {
  _ca_option_assert_kind(option, CA_OPTION_KIND_FLAG);
  option->as_flag.value = CA_FLAG_STATE_UNSET;
  return &option->as_flag.value;
}
#define ca_options_append_flag_state(ctx, name, desc) ca_option_get_flag_state(ca_options_append(ctx, name, desc))
static inline void ca_option_set_flag_state_ref(CA_Option *option, CA_Flag_State *var) {
  _ca_option_assert_kind(option, CA_OPTION_KIND_FLAG_REF);
  option->as_flag.ref = var;
  *option->as_flag.ref = CA_FLAG_STATE_UNSET;
}
#define ca_options_append_flag_state_ref(ctx, name, desc, var) ca_option_set_flag_state_ref(ca_options_append(ctx, name, desc), (var))

#define _GETTERS(name, KIND, type)                                                                  \
  static inline type *ca_option_get_##name(CA_Option *option, type default_value) {                 \
    _ca_option_assert_kind(option, CA_OPTION_KIND_##KIND);                                          \
    option->as_##name.default_value = (default_value);                                              \
    option->as_##name.value = (default_value);                                                      \
    return &option->as_##name.value;                                                                \
  }                                                                                                 \
  static inline void ca_option_set_##name##_ref(CA_Option *option, type *var, type default_value) { \
    _ca_option_assert_kind(option, CA_OPTION_KIND_##KIND##_REF);                                    \
    option->as_##name.default_value = default_value;                                                \
    option->as_##name.ref = var;                                                                    \
    *option->as_##name.ref = (default_value);                                                       \
  }
_GETTERS(bool, BOOL, bool)
#define ca_options_append_bool(ctx, name, desc, ...) ca_option_get_bool(ca_options_append(ctx, name, desc), DEFAULT_ARG_1(false, __VA_ARGS__))
#define ca_options_append_bool_ref(ctx, name, desc, var, ...) ca_option_set_bool_ref(ca_options_append(ctx, name, desc), (var), DEFAULT_ARG_1(false, __VA_ARGS__))
_GETTERS(sint, SINT, intmax_t)
#define ca_options_append_sint(ctx, name, desc, ...) ca_option_get_sint(ca_options_append(ctx, name, desc), DEFAULT_ARG_1(0, __VA_ARGS__))
#define ca_options_append_sint_ref(ctx, name, desc, var, ...) ca_option_set_sint_ref(ca_options_append(ctx, name, desc), (var), DEFAULT_ARG_1(0, __VA_ARGS__))
_GETTERS(uint, UINT, uintmax_t)
#define ca_options_append_uint(ctx, name, desc, ...) ca_option_get_uint(ca_options_append(ctx, name, desc), DEFAULT_ARG_1(0, __VA_ARGS__))
#define ca_options_append_uint_ref(ctx, name, desc, var, ...) ca_option_set_uint_ref(ca_options_append(ctx, name, desc), (var), DEFAULT_ARG_1(0, __VA_ARGS__))
_GETTERS(double, DOUBLE, double)
#define ca_options_append_double(ctx, name, desc, ...) ca_option_get_double(ca_options_append(ctx, name, desc), DEFAULT_ARG_1(0.0, __VA_ARGS__))
#define ca_options_append_double_ref(ctx, name, desc, var, ...) ca_option_set_double_ref(ca_options_append(ctx, name, desc), (var), DEFAULT_ARG_1(0.0, __VA_ARGS__))
_GETTERS(string, STRING, String_View)
#define ca_options_append_string(ctx, name, desc, ...) ca_option_get_string(ca_options_append(ctx, name, desc), DEFAULT_ARG_1((String_View){0}, __VA_ARGS__))
#define ca_options_append_string_ref(ctx, name, desc, var, ...) ca_option_set_string_ref(ca_options_append(ctx, name, desc), (var), DEFAULT_ARG_1((String_View){0}, __VA_ARGS__))
#undef _GETTERS

static inline CA_Option *ca_option__set_enum_values(CA_Option *option, CA_Enum_Values values) {
  ca_prepare_enum_values(&values);
  da_const_assign(&option->as_enum.values, values);
  option->as_enum.default_value = CA_ENUM_AUTO;
  return option;
}
#define ca_option_set_enum_values(option, values) ca_option__set_enum_values((option), ca_enum_values_arg(values))
static inline intmax_t *ca_option_get_enum_value(CA_Option *option, String_View default_name) {
  _ca_option_assert_kind(option, CA_OPTION_KIND_ENUM);
  if (default_name.data) {
    option->as_enum.default_value = ca_enum_find_value_by_name(&option->as_enum.values, default_name, CA_ENUM_AUTO);
    ASSERT(option->as_enum.default_value != CA_ENUM_AUTO);
    option->as_enum.value = option->as_enum.default_value;
  } else {
    option->as_enum.default_value = CA_ENUM_AUTO;
    option->as_enum.value = CA_ENUM_AUTO;
  }
  return &option->as_enum.value;
}
static inline void ca_option_set_enum_value_ref(CA_Option *option, intmax_t *var, String_View default_name) {
  _ca_option_assert_kind(option, CA_OPTION_KIND_ENUM_REF);
  option->as_enum.ref = var;
  if (default_name.data) {
    option->as_enum.default_value = ca_enum_find_value_by_name(&option->as_enum.values, default_name, CA_ENUM_AUTO);
    ASSERT(option->as_enum.default_value != CA_ENUM_AUTO);
    *option->as_enum.ref = option->as_enum.default_value;
  } else {
    option->as_enum.default_value = CA_ENUM_AUTO;
    *option->as_enum.ref = CA_ENUM_AUTO;
  }
}
#define ca_options__append_enum(ctx, _name, desc, values) ca_option__set_enum_values( \
    ca_options_append(ctx, _name, desc),                                              \
    ca_enum_values_arg(values))
#define ca_options__default_value_name(values, ...) VA_OPT(sv_from(ARG_1(__VA_ARGS__)), ((String_View){0}), __VA_ARGS__)
#define ca_options_append_enum(ctx, name, desc, values, ...) ca_option_get_enum_value(ca_options__append_enum(ctx, name, desc, values), ca_options__default_value_name(values, __VA_ARGS__))
#define ca_options_append_enum_ref(ctx, name, desc, values, var, ...) ca_option_set_enum_value_ref(ca_options__append_enum(ctx, name, desc, values), (var), ca_options__default_value_name(values, __VA_ARGS__))

static inline CA_Values_List *ca_option_get_list(CA_Option *option) {
  _ca_option_assert_kind(option, CA_OPTION_KIND_LIST);
  return &option->as_list.value;
}
#define ca_options_append_list(ctx, name, desc) ca_option_get_list(ca_options_append(ctx, name, desc))
static inline void ca_option_set_list_ref(CA_Option *option, CA_Values_List *var) {
  _ca_option_assert_kind(option, CA_OPTION_KIND_LIST_REF);
  option->as_list.ref = var;
}
#define ca_options_append_list_ref(ctx, name, desc, var) ca_option_set_list_ref(ca_options_append(ctx, name, desc), (var))

static inline void ca_option_closure__define(CA_Option *option, CA_Option_Kind kind, CA_Options_Closure_Fn fn, void *data) {
  ASSERT(kind == CA_OPTION_KIND_CLOSURE_WITH_ARG || kind == CA_OPTION_KIND_CLOSURE);
  _ca_option_assert_kind(option, kind);
  option->as_closure.fn = fn;
  option->as_closure.data = data;
}
#define ca_option_closure_with_arg_define(option, fn, ...) ca_option_closure__define((option), CA_OPTION_KIND_CLOSURE_WITH_ARG, (fn), DEFAULT_ARG_1(NULL, __VA_ARGS__))
#define ca_option_append_closure_with_arg(ctx, name, desc, fn, ...) ca_option_closure_with_arg_define(ca_options_append(ctx, name, desc), (fn)__VA_OPT__(, ) __VA_ARGS__)
#define ca_option_closure_define(option, fn, ...) ca_option_closure__define((option), CA_OPTION_KIND_CLOSURE, (fn), DEFAULT_ARG_1(NULL, __VA_ARGS__))
#define ca_option_append_closure(ctx, name, desc, fn, ...) ca_option_closure_define(ca_options_append(ctx, name, desc), (fn)__VA_OPT__(, ) __VA_ARGS__)

void ca_options_help__define(CA_Option *option, CA_Parser_Context *target);
#define ca_options_help_define(option, ...) ca_options_help__define((option), DEFAULT_ARG_1(NULL, __VA_ARGS__))
#define ca_options_append_help(ctx, ...) ({                                         \
  CA_Options_Context *_ctx = (ctx);                                                 \
  ca_options_help__define(                                                          \
      ca_options_append(_ctx,                                                       \
                        sv_from(DEFAULT_ARG_2("help", __VA_ARGS__)),                \
                        sv_from(DEFAULT_ARG_3("Print help message", __VA_ARGS__))), \
      DEFAULT_ARG_1(&_ctx->parser, __VA_ARGS__));                                   \
})

bool ca_options_parse(CA_Options_Context *ctx, int argc, char **argv);
void ca_option_print_info(CA_Option *option, FILE *stream, size_t indent);
void ca_options_print_info(CA_Options_Context *ctx, FILE *stream, size_t indent);
static inline void ca_options_print__report(CA_Options_Context *ctx, FILE *stream, const char *breadcrumbs) {
  ca_print__report(&ctx->parser, stream, breadcrumbs);
}
#define ca_options_print_report(ctx, stream, ...) ca_options_print__report((ctx), (stream), DEFAULT_ARG_1(NULL, __VA_ARGS__))
void ca_options_print_subusage(CA_Options_Context *ctx, FILE *stream);
void ca_options__find_nested(CA_Options_Context *ctx, CA_Find_Results *results, String_View name, const char *breadcrumbs);
#define ca_options_find_nested(ctx, results, name, ...) ca_options__find_nested((ctx), (results), sv_from(name), DEFAULT_ARG_1(NULL, __VA_ARGS__))

typedef struct CA_Commands_Context CA_Commands_Context;
typedef enum CA_Command_Kind {
  CA_COMMAND_KIND_REGULAR,
  CA_COMMAND_KIND_NESTED,
  CA_COMMAND_KIND_CLOSURE,
} CA_Command_Kind;
typedef CA_Error_Number (*CA_Command_Fn)(CA_Parser_Context *ctx, void *data);
typedef struct CA_Command {
  CA_Commands_Context *ctx;
  String_View name;
  String_View desc;
  CA_Command_Kind kind;
  union {
    CA_Parser_Context *as_nested;
    struct {
      String_View usage;
      CA_Command_Fn fn;
      void *data;
    } as_closure;
  };
} CA_Command;
Da(CA_Command, CA_Commands);
typedef struct CA_Commands_Context {
  CA_Parser_Context parser;
  struct CA_Commands da;
  CA_Command *default_command;
  CA_Command *result_command;
} CA_Commands_Context;
#define make_ca_commands() ((CA_Commands_Context){.parser = {.kind = CA_KIND_COMMANDS}})
#define ca_commands_free(ctx) da_free(&(ctx)->da)

CA_Command *ca_commands__append(CA_Commands_Context *ctx, String_View name, String_View desc, CA_Command_Kind kind);
#define ca_commands_append(ctx, name, desc, ...) ca_commands__append((ctx), sv_from(name), sv_from(desc), DEFAULT_ARG_1(CA_COMMAND_KIND_REGULAR, __VA_ARGS__))
#define ca_commands_append_regular(ctx, name, desc) ca_commands_append(ctx, name, desc)
static inline CA_Command *ca_command_set_nested(CA_Command *command, CA_Parser_Context *nested) {
  if (command->kind == CA_COMMAND_KIND_REGULAR) command->kind = CA_COMMAND_KIND_NESTED;
  ASSERT(command->kind == CA_COMMAND_KIND_NESTED);
  command->as_nested = nested;
  nested->parent = &command->ctx->parser;
  return command;
}
#define ca_command_get_nested(command, nested) ((typeof(nested))(((command)->kind == CA_COMMAND_KIND_NESTED && (command)->as_nested) ? ((command)->as_nested) : ca_command_set_nested((command), (CA_Parser_Context *)(nested))->as_nested))
static inline CA_Command *ca_command__define_closure(CA_Command *command, String_View usage, CA_Command_Fn fn, void *data) {
  if (command->kind == CA_COMMAND_KIND_REGULAR) command->kind = CA_COMMAND_KIND_CLOSURE;
  ASSERT(command->kind == CA_COMMAND_KIND_CLOSURE);
  command->as_closure.usage = usage;
  command->as_closure.fn = fn;
  command->as_closure.data = data;
  return command;
}
#define ca_command_define_closure(command, usage, fn, ...) ca_command__define_closure((command), sv_from(usage), (fn), DEFAULT_ARG_1(NULL, __VA_ARGS__))
#define ca_commands_append_closure(ctx, name, desc, fn, ...) ca_command_define_closure(ca_commands_append(ctx, name, desc, CA_COMMAND_KIND_CLOSURE), (fn)__VA_OPT__(, ) __VA_ARGS__)
CA_Command *ca_command__define_help(CA_Command *command);
#define ca_commands_append_help(ctx, ...) ca_command__define_help( \
    ca_commands_append(                                            \
        (ctx),                                                     \
        sv_from(DEFAULT_ARG_1("help", __VA_ARGS__)),               \
        sv_from(DEFAULT_ARG_2("Print help message", __VA_ARGS__)), \
        CA_COMMAND_KIND_CLOSURE))

CA_Command *ca_commands_parse(CA_Commands_Context *ctx, int argc, char **argv);
void ca_command_print_info(CA_Command *command, FILE *stream, size_t indent);
void ca_commands_print_info(CA_Commands_Context *ctx, FILE *stream, size_t indent);
static inline void ca_commands_print__report(CA_Commands_Context *ctx, FILE *stream, const char *breadcrumbs) {
  ca_print__report(&ctx->parser, stream, breadcrumbs);
}
#define ca_commands_print_report(ctx, stream, ...) ca_commands_print__report((ctx), (stream), DEFAULT_ARG_1(NULL, __VA_ARGS__))
void ca_commands_print_subusage(CA_Commands_Context *ctx, FILE *stream);
void ca_commands__find_nested(CA_Commands_Context *ctx, CA_Find_Results *results, String_View name, const char *breadcrumbs);
#define ca_commands_find_nested(ctx, results, name, ...) ca_commands__find_nested((ctx), (results), sv_from(name), DEFAULT_ARG_1(NULL, __VA_ARGS__))

typedef struct CA_Sequence_Item {
  String_View name;
  CA_Parser_Context *ctx;
} CA_Sequence_Item;
Da(CA_Sequence_Item, CA_Sequence);
typedef struct CA_Sequence_Context {
  CA_Parser_Context parser;
  struct CA_Sequence da;
} CA_Sequence_Context;
#define make_ca_sequence() ((CA_Sequence_Context){.parser = {.kind = CA_KIND_SEQUENCE}})
#define ca_sequence_free(ctx) da_free(&(ctx)->da)
CA_Parser_Context *ca_sequence__append(CA_Sequence_Context *ctx, String_View name, CA_Parser_Context *nested);
#define ca_sequence_append(ctx, name, nested) ((typeof(nested))ca_sequence__append((ctx), sv_from(name), (CA_Parser_Context *)(nested)))

bool ca_sequence_parse(CA_Sequence_Context *ctx, int argc, char **argv);
void ca_sequence_print_info(CA_Sequence_Context *ctx, FILE *stream, size_t indent);
static inline void ca_sequence_print__report(CA_Sequence_Context *ctx, FILE *stream, const char *breadcrumbs) {
  ca_print__report(&ctx->parser, stream, breadcrumbs);
}
#define ca_sequence_print_report(ctx, stream, ...) ca_sequence_print__report((ctx), (stream), DEFAULT_ARG_1(NULL, __VA_ARGS__))
void ca_sequence_print_subusage(CA_Sequence_Context *ctx, FILE *stream);
void ca_sequence__find_nested(CA_Sequence_Context *ctx, CA_Find_Results *results, String_View name, const char *breadcrumbs);
#define ca_sequence_find_nested(ctx, results, name, ...) ca_sequence__find_nested((ctx), (results), sv_from(name), DEFAULT_ARG_1(NULL, __VA_ARGS__))

#endif // CLI_ARGS_H

#if defined(CLI_ARGS_IMPL) && !defined(CLI_ARGS_IMPL_C)
#define CLI_ARGS_IMPL_C

#define ABORT_IMPL
#define DA_IMPL
#define STR_IMPL

#include <errno.h>
#include <inttypes.h>

static String_View ca_args_shift(CA_Parser_Context *ctx) {
  ASSERT(ctx->rest_argc > 0, "no arguments left");
  char *result = *ctx->rest_argv;
  ctx->rest_argv += 1;
  ctx->rest_argc -= 1;
  return sv_from_cstr(result);
}

static FILE *ca__pad(FILE *stream, size_t indent) {
  if (indent > 0) fprintf(stream, "%*s", (int)indent, "");
  return stream;
}

#define ca_with_breadcrumbs(ctx, id, ...)                                                                    \
  for (CA_Parser_Context *id##_ctx = (ctx); id##_ctx; id##_ctx = NULL)                                       \
    for (String_Builder id = {0}, *_cwb_##id = ({                                                            \
           const char *_bcp = DEFAULT_ARG_1(NULL, __VA_ARGS__);                                              \
           sb_append_cstr(&id, _bcp);                                                                        \
           while (EXPAND_PARENS(DEFAULT_ARG_2((id##_ctx->error == CA_GENERIC_ERROR_NESTED), __VA_ARGS__))) { \
             sb_append_separator(&id, " ");                                                                  \
             sb_append_sv(&id, id##_ctx->error_desc);                                                        \
             ASSERT(id##_ctx->nested, "nested expected");                                                    \
             id##_ctx = id##_ctx->nested;                                                                    \
           }                                                                                                 \
           sb_append_null(&id);                                                                              \
           &id;                                                                                              \
         });                                                                                                 \
         _cwb_##id; ({                                                                                       \
           _cwb_##id = NULL;                                                                                 \
           sb_free(&id);                                                                                     \
         }))

String_View ca_error_message(CA_Error_Number error) {
  switch (error) {
    case CA_GENERIC_ERROR_NO_ERROR: UNREACHABLE("failed successfully");
    case CA_GENERIC_ERROR_NESTED: UNREACHABLE("nested error");
    case CA_FLAGS_ERROR_HELP: UNREACHABLE("help print not implemented");
    case CA_FLAGS_ERROR_UNKNOWN_OPTION: return sv_from_strlit("unknown option");
    case CA_FLAGS_ERROR_NO_VALUE: return sv_from_strlit("no value provided");
    case CA_FLAGS_ERROR_UNSUPPORTED_VALUE: return sv_from_strlit("unsupported value provided");
    case CA_FLAGS_ERROR_INVALID_VALUE: return sv_from_strlit("invalid value provided");
    case CA_COMMANDS_ERROR_NO_COMMAND: return sv_from_strlit("no command provided");
    case CA_COMMANDS_ERROR_UNKNOWN_COMMAND: return sv_from_strlit("unknown command");
  }
  UNREACHABLE();
}

void ca_parser_prepare(CA_Parser_Context *ctx, int argc, char **argv) {
  ctx->rest_argc = argc;
  ctx->rest_argv = argv;
  if (ctx->program_name.data == NULL) ctx->program_name = ca_args_shift(ctx);
  ctx->error = CA_GENERIC_ERROR_NO_ERROR;
  ctx->error_desc = (String_View){0};
  ctx->nested = NULL;
}

bool ca_parse(CA_Parser_Context *ctx, int argc, char **argv) {
  switch (ctx->kind) {
    case CA_KIND_OPTIONS: return ca_options_parse((CA_Options_Context *)ctx, argc, argv);
    case CA_KIND_COMMANDS: return ca_commands_parse((CA_Commands_Context *)ctx, argc, argv) != NULL;
    case CA_KIND_SEQUENCE: return ca_sequence_parse((CA_Sequence_Context *)ctx, argc, argv);
  }
  UNREACHABLE();
}

void ca_print_info(CA_Parser_Context *ctx, FILE *stream, size_t indent) {
  switch (ctx->kind) {
    case CA_KIND_OPTIONS: ca_options_print_info((CA_Options_Context *)ctx, stream, indent); return;
    case CA_KIND_COMMANDS: ca_commands_print_info((CA_Commands_Context *)ctx, stream, indent); return;
    case CA_KIND_SEQUENCE: ca_sequence_print_info((CA_Sequence_Context *)ctx, stream, indent); return;
  }
  UNREACHABLE();
}

void ca_print__report(CA_Parser_Context *ctx, FILE *stream, const char *breadcrumbs) {
  if (ctx->error == CA_GENERIC_ERROR_NESTED) {
    const char *breadcrumbs_parent = breadcrumbs;
    ca_with_breadcrumbs(ctx, breadcrumbs, breadcrumbs_parent) {
      ca_print__report(breadcrumbs_ctx, stream, breadcrumbs.data);
    }
    return;
  }
  fprintf(stream, "ERROR: ");
  if (breadcrumbs && breadcrumbs[0]) fprintf(stream, "%s: ", breadcrumbs);
  if (ctx->error == CA_GENERIC_ERROR_NO_ERROR) {
    fprintf(stream, "invalid CLI arguments library setup\n");
    return;
  }
  String_View message = ca_error_message(ctx->error);
  fprintf(stream, SV_FMT ": " SV_FMT "\n", sv_fmt_arg(ctx->error_desc), sv_fmt_arg(message));
}

void ca_print_subusage(CA_Parser_Context *ctx, FILE *stream) {
  switch (ctx->kind) {
    case CA_KIND_OPTIONS: ca_options_print_subusage((CA_Options_Context *)ctx, stream); return;
    case CA_KIND_COMMANDS: ca_commands_print_subusage((CA_Commands_Context *)ctx, stream); return;
    case CA_KIND_SEQUENCE: ca_sequence_print_subusage((CA_Sequence_Context *)ctx, stream); return;
  }
  UNREACHABLE();
}

void ca__print_usage(CA_Parser_Context *ctx, FILE *stream, const char *breadcrumbs, bool print_subusage) {
  String_View program_name = ({
    CA_Parser_Context *current = ctx;
    while (!current->program_name.count && current->parent) current = current->parent;
    current->program_name;
  });
  fprintf(stream, "usage: " SV_FMT " ", sv_fmt_arg(program_name));
  if (breadcrumbs && breadcrumbs[0]) fprintf(stream, "%s ", breadcrumbs);
  if (print_subusage) ca_print_subusage(ctx, stream);
  fprintf(stream, "\n");
}

void ca__print_help(CA_Parser_Context *ctx, FILE *stream, const char *breadcrumbs) {
  ca__print_usage(ctx, stream, breadcrumbs, true);
  ca_print_info(ctx, stream, 2);
}

void ca_print_affected_help(CA_Parser_Context *ctx, FILE *stream) {
  if (ctx->error != CA_GENERIC_ERROR_NESTED) {
    ca__print_help(ctx, stream, NULL);
    return;
  }
  ca_with_breadcrumbs(ctx, breadcrumbs) {
    ca__print_help(breadcrumbs_ctx, stream, breadcrumbs.data);
  }
}

void ca__find_nested(CA_Parser_Context *ctx, CA_Find_Results *results, String_View name, const char *breadcrumbs) {
  switch (ctx->kind) {
    case CA_KIND_OPTIONS: ca_options__find_nested((CA_Options_Context *)ctx, results, name, breadcrumbs); return;
    case CA_KIND_COMMANDS: ca_commands__find_nested((CA_Commands_Context *)ctx, results, name, breadcrumbs); return;
    case CA_KIND_SEQUENCE: ca_sequence__find_nested((CA_Sequence_Context *)ctx, results, name, breadcrumbs); return;
  }
  UNREACHABLE();
}

CA_Option *ca_options__append(CA_Options_Context *ctx, String_View name, String_View desc, CA_Option_Kind kind) {
  CA_Option *option = da_emplace(&ctx->da);
  option->kind = kind;
  option->name = name;
  option->desc = desc;
  return option;
}

CA_Enum_Pair *ca_enum_find_pair_by_name(const CA_Enum_Values *values, String_View name) {
  return da_find_expr(*values, pair, sv_ieq(name, pair->name));
}
CA_Enum_Pair *ca_enum_find_pair_by_value(const CA_Enum_Values *values, intmax_t value) {
  return da_find_expr(*values, pair, pair->value == value);
}

CA_Error_Number ca_options_help_closure(CA_Options_Closure_Data data) {
  CA_Parser_Context *target = data.data;
  CA_Parser_Context *root = data.ctx;
  while (root->parent) root = root->parent;
  ca_with_breadcrumbs(root, breadcrumbs, NULL, (breadcrumbs_ctx->nested && breadcrumbs_ctx != target)) {
    ca__print_help(breadcrumbs_ctx, stdout, breadcrumbs.data);
  }
  exit(0);
}
void ca_options_help__define(CA_Option *option, CA_Parser_Context *target) {
  _ca_option_assert_kind(option, CA_OPTION_KIND_CLOSURE);
  option->as_closure.fn = ca_options_help_closure;
  option->as_closure.data = target;
}

static const CA_Enum_Values CA_BOOL_VALUES = make_ca_enum_values_lit(
    {svlit_from_strlit("true"), 1},
    {svlit_from_strlit("false"), 0},
    {svlit_from_strlit("on"), 1},
    {svlit_from_strlit("off"), 0},
    {svlit_from_strlit("high"), 1},
    {svlit_from_strlit("low"), 0},
    {svlit_from_strlit("yes"), 1},
    {svlit_from_strlit("no"), 0});
static struct CA__Parse_Result_Arg {
  String_View name;
  String_View no_name;
  String_View error_description;
  String_View equals;
  bool ignore;
  bool negative;
} ca__options_parse_arg(String_View arg) {
  struct CA__Parse_Result_Arg result = {0};
  String_View tmp = arg;
  result.name = sv_chop_by_char_delim(&tmp, '=');
  if (result.name.data) result.equals = tmp;
  else result.name = arg;
  result.error_description = result.name;
  sv_chop_left(&result.name, 1);
  if (sv_starts_with(result.name, "/")) {
    sv_chop_left(&result.name, 1);
    result.ignore = true;
  }
  result.no_name = result.name;
  if (sv_starts_with_i(result.name, "no-")) {
    sv_chop_left(&result.name, 3);
    result.negative = true;
  }
  return result;
}
#define fail_with_error(_error) ({ \
  ctx->parser.error = (_error);    \
  return false;                    \
})
bool ca_options_parse(CA_Options_Context *ctx, int argc, char **argv) {
  ca_parser_prepare(&ctx->parser, argc, argv);
  while (ctx->parser.rest_argc) {
    if (ctx->parser.rest_argv[0][0] != '-') return true;
    String_View arg = ca_args_shift(&ctx->parser);
    if (sv_eq(arg, "--")) return true;
    auto parsed = ca__options_parse_arg(arg);
    ctx->parser.error_desc = parsed.error_description;
    CA_Option *option = da_find_expr(ctx->da, flag, sv_ieq(flag->name, parsed.name));
    if (parsed.negative && !option) {
      option = da_find_expr(ctx->da, flag, sv_ieq(flag->name, parsed.no_name));
      parsed.negative = false;
    }
    if (!option) fail_with_error(CA_FLAGS_ERROR_UNKNOWN_OPTION);
    if (parsed.negative && parsed.equals.count) fail_with_error(CA_FLAGS_ERROR_INVALID_VALUE);
#define get_value() ({                                                      \
  if (parsed.negative) fail_with_error(CA_FLAGS_ERROR_UNKNOWN_OPTION);      \
  String_View value = {0};                                                  \
  if (parsed.equals.data) {                                                 \
    value = parsed.equals;                                                  \
  } else if (ctx->parser.rest_argc && ctx->parser.rest_argv[0][0] != '-') { \
    value = ca_args_shift(&ctx->parser);                                    \
  }                                                                         \
  if (!value.data) fail_with_error(CA_FLAGS_ERROR_NO_VALUE);                \
  value;                                                                    \
})
#define parse_bool() ({                                                             \
  bool value = true;                                                                \
  if (parsed.equals.count) {                                                        \
    CA_Enum_Pair *pair = ca_enum_find_pair_by_name(&CA_BOOL_VALUES, parsed.equals); \
    if (!pair) fail_with_error(CA_FLAGS_ERROR_UNSUPPORTED_VALUE);                   \
    value = pair->value;                                                            \
  }                                                                                 \
  if (parsed.negative) value = !value;                                              \
  value;                                                                            \
})
#define parse_number(str, Type, parser, ...) ({                                              \
  String_View _str = (str);                                                                  \
  if (isspace((unsigned char)_str.data[0])) fail_with_error(CA_FLAGS_ERROR_INVALID_VALUE);   \
  Type value = 0;                                                                            \
  char *endptr;                                                                              \
  errno = 0;                                                                                 \
  value = parser(_str.data, &endptr __VA_OPT__(, ) __VA_ARGS__);                             \
  if (endptr == _str.data || *endptr != '\0') fail_with_error(CA_FLAGS_ERROR_INVALID_VALUE); \
  if (errno != 0) fail_with_error(CA_FLAGS_ERROR_INVALID_VALUE);                             \
  value;                                                                                     \
})
#define parse_enum(str) ({                                                                       \
  if (parsed.negative) fail_with_error(CA_FLAGS_ERROR_UNKNOWN_OPTION);                           \
  String_View value_str = {0};                                                                   \
  if (parsed.equals.data) {                                                                      \
    value_str = parsed.equals;                                                                   \
  } else if (ctx->parser.rest_argc && ctx->parser.rest_argv[0][0] != '-') {                      \
    value_str = ca_args_shift(&ctx->parser);                                                     \
  }                                                                                              \
  if (option->as_enum.default_value == CA_ENUM_AUTO) {                                           \
    if (!value_str.data) fail_with_error(CA_FLAGS_ERROR_NO_VALUE);                               \
  }                                                                                              \
  CA_Enum_Pair *pair = NULL;                                                                     \
  pair = ca_enum_find_pair_by_name(&option->as_enum.values, value_str);                          \
  if (!pair) {                                                                                   \
    if (value_str.data) {                                                                        \
      char *endptr;                                                                              \
      errno = 0;                                                                                 \
      intmax_t value = strtoimax(value_str.data, &endptr, 10);                                   \
      if (endptr == value_str.data || *endptr != '\0') pair = NULL;                              \
      else if (errno != 0) pair = NULL;                                                          \
      else pair = ca_enum_find_pair_by_value(&option->as_enum.values, value);                    \
    } else {                                                                                     \
      pair = ca_enum_find_pair_by_value(&option->as_enum.values, option->as_enum.default_value); \
    }                                                                                            \
  }                                                                                              \
  if (!pair) fail_with_error(CA_FLAGS_ERROR_UNSUPPORTED_VALUE);                                  \
  pair;                                                                                          \
})
    switch (option->kind) {
      case CA_OPTION_KIND_UNSET: UNREACHABLE("option kind is still unset");
      case CA_OPTION_KIND_FLAG: {
        bool value = parse_bool();
        if (parsed.ignore) continue;
        option->as_flag.value = value ? CA_FLAG_STATE_RAISED : CA_FLAG_STATE_LOWERED;
      } break;
      case CA_OPTION_KIND_FLAG_REF: {
        bool value = parse_bool();
        if (parsed.ignore) continue;
        *option->as_flag.ref = value ? CA_FLAG_STATE_RAISED : CA_FLAG_STATE_LOWERED;
      } break;
      case CA_OPTION_KIND_BOOL: {
        bool value = parse_bool();
        if (parsed.ignore) continue;
        option->as_bool.value = value;
      } break;
      case CA_OPTION_KIND_BOOL_REF: {
        bool value = parse_bool();
        if (parsed.ignore) continue;
        *option->as_bool.ref = value;
      } break;
      case CA_OPTION_KIND_SINT: {
        String_View value_str = get_value();
        intmax_t value = parse_number(value_str, intmax_t, strtoimax, 10);
        if (parsed.ignore) continue;
        option->as_sint.value = value;
      } break;
      case CA_OPTION_KIND_SINT_REF: {
        String_View value_str = get_value();
        intmax_t value = parse_number(value_str, intmax_t, strtoimax, 10);
        if (parsed.ignore) continue;
        *option->as_sint.ref = value;
      } break;
      case CA_OPTION_KIND_UINT: {
        String_View value_str = get_value();
        uintmax_t value = parse_number(value_str, uintmax_t, strtoumax, 10);
        if (parsed.ignore) continue;
        option->as_uint.value = value;
      } break;
      case CA_OPTION_KIND_UINT_REF: {
        String_View value_str = get_value();
        uintmax_t value = parse_number(value_str, uintmax_t, strtoumax, 10);
        if (parsed.ignore) continue;
        *option->as_uint.ref = value;
      } break;
      case CA_OPTION_KIND_DOUBLE: {
        String_View value_str = get_value();
        double value = parse_number(value_str, double, strtod);
        if (parsed.ignore) continue;
        option->as_double.value = value;
      } break;
      case CA_OPTION_KIND_DOUBLE_REF: {
        String_View value_str = get_value();
        double value = parse_number(value_str, double, strtod);
        if (parsed.ignore) continue;
        *option->as_double.ref = value;
      } break;
      case CA_OPTION_KIND_STRING: {
        String_View value = get_value();
        if (parsed.ignore) continue;
        option->as_string.value = value;
      } break;
      case CA_OPTION_KIND_STRING_REF: {
        String_View value = get_value();
        if (parsed.ignore) continue;
        *option->as_string.ref = value;
      } break;
      case CA_OPTION_KIND_LIST: {
        String_View value = get_value();
        if (parsed.ignore) continue;
        da_append(&option->as_list.value, value);
      } break;
      case CA_OPTION_KIND_LIST_REF: {
        String_View value = get_value();
        if (parsed.ignore) continue;
        da_append(option->as_list.ref, value);
      } break;
      case CA_OPTION_KIND_ENUM: {
        CA_Enum_Pair *pair = parse_enum();
        if (parsed.ignore) continue;
        option->as_enum.value = pair->value;
      } break;
      case CA_OPTION_KIND_ENUM_REF: {
        CA_Enum_Pair *pair = parse_enum();
        if (parsed.ignore) continue;
        *option->as_enum.ref = pair->value;
      } break;
      case CA_OPTION_KIND_CLOSURE_WITH_ARG: {
        String_View value = get_value();
        if (parsed.ignore) continue;
        ctx->parser.error = option->as_closure.fn((CA_Options_Closure_Data){.ctx = &ctx->parser, .value = value, .data = option->as_closure.data});
        if (ctx->parser.error != CA_GENERIC_ERROR_NO_ERROR) return false;
      } break;
      case CA_OPTION_KIND_CLOSURE: {
        if (parsed.negative) fail_with_error(CA_FLAGS_ERROR_UNKNOWN_OPTION);
        String_View value = parsed.equals;
        if (parsed.ignore) continue;
        ctx->parser.error = option->as_closure.fn((CA_Options_Closure_Data){.ctx = &ctx->parser, .value = value, .data = option->as_closure.data});
        if (ctx->parser.error != CA_GENERIC_ERROR_NO_ERROR) return false;
      } break;
    }
#undef get_value
#undef parse_bool
#undef parse_number
#undef parse_enum
  }
  return true;
}
#undef fail_with_error

void ca_option_print_info(CA_Option *option, FILE *stream, size_t indent) {
  switch (option->kind) {
    case CA_OPTION_KIND_UNSET: UNREACHABLE();
    case CA_OPTION_KIND_FLAG: {
      fprintf(ca__pad(stream, indent), "-[no-]" SV_FMT "[=<bool>]\n", sv_fmt_arg(option->name));
      fprintf(ca__pad(stream, indent), "  " SV_FMT "\n", sv_fmt_arg(option->desc));
    } break;
    case CA_OPTION_KIND_FLAG_REF: {
      fprintf(ca__pad(stream, indent), "-[no-]" SV_FMT "[=<bool>]\n", sv_fmt_arg(option->name));
      fprintf(ca__pad(stream, indent), "  " SV_FMT "\n", sv_fmt_arg(option->desc));
    } break;
    case CA_OPTION_KIND_BOOL: {
      fprintf(ca__pad(stream, indent), "-[no-]" SV_FMT "[=<bool>]\n", sv_fmt_arg(option->name));
      fprintf(ca__pad(stream, indent), "  " SV_FMT "\n", sv_fmt_arg(option->desc));
      if (option->as_bool.default_value) fprintf(ca__pad(stream, indent), "  Default: true\n");
    } break;
    case CA_OPTION_KIND_BOOL_REF: {
      fprintf(ca__pad(stream, indent), "-[no-]" SV_FMT "[=<bool>]\n", sv_fmt_arg(option->name));
      fprintf(ca__pad(stream, indent), "  " SV_FMT "\n", sv_fmt_arg(option->desc));
      if (option->as_bool.default_value) fprintf(ca__pad(stream, indent), "  Default: true\n");
    } break;
    case CA_OPTION_KIND_SINT: {
      fprintf(ca__pad(stream, indent), "-" SV_FMT "( |=)<signed int>\n", sv_fmt_arg(option->name));
      fprintf(ca__pad(stream, indent), "  " SV_FMT "\n", sv_fmt_arg(option->desc));
      fprintf(ca__pad(stream, indent), "  Default: %" PRIiMAX "\n", option->as_sint.default_value);
    } break;
    case CA_OPTION_KIND_SINT_REF: {
      fprintf(ca__pad(stream, indent), "-" SV_FMT "( |=)<signed int>\n", sv_fmt_arg(option->name));
      fprintf(ca__pad(stream, indent), "  " SV_FMT "\n", sv_fmt_arg(option->desc));
      fprintf(ca__pad(stream, indent), "  Default: %" PRIiMAX "\n", option->as_sint.default_value);
    } break;
    case CA_OPTION_KIND_UINT: {
      fprintf(ca__pad(stream, indent), "-" SV_FMT "( |=)<unsigned int>\n", sv_fmt_arg(option->name));
      fprintf(ca__pad(stream, indent), "  " SV_FMT "\n", sv_fmt_arg(option->desc));
      fprintf(ca__pad(stream, indent), "  Default: %" PRIuMAX "\n", option->as_uint.default_value);
    } break;
    case CA_OPTION_KIND_UINT_REF: {
      fprintf(ca__pad(stream, indent), "-" SV_FMT "( |=)<unsigned int>\n", sv_fmt_arg(option->name));
      fprintf(ca__pad(stream, indent), "  " SV_FMT "\n", sv_fmt_arg(option->desc));
      fprintf(ca__pad(stream, indent), "  Default: %" PRIuMAX "\n", option->as_uint.default_value);
    } break;
    case CA_OPTION_KIND_DOUBLE: {
      fprintf(ca__pad(stream, indent), "-" SV_FMT "( |=)<double>\n", sv_fmt_arg(option->name));
      fprintf(ca__pad(stream, indent), "  " SV_FMT "\n", sv_fmt_arg(option->desc));
      fprintf(ca__pad(stream, indent), "  Default: %lf\n", option->as_double.default_value);
    } break;
    case CA_OPTION_KIND_DOUBLE_REF: {
      fprintf(ca__pad(stream, indent), "-" SV_FMT "( |=)<double>\n", sv_fmt_arg(option->name));
      fprintf(ca__pad(stream, indent), "  " SV_FMT "\n", sv_fmt_arg(option->desc));
      fprintf(ca__pad(stream, indent), "  Default: %lf\n", option->as_double.default_value);
    } break;
    case CA_OPTION_KIND_STRING: {
      fprintf(ca__pad(stream, indent), "-" SV_FMT "( |=)<value>\n", sv_fmt_arg(option->name));
      fprintf(ca__pad(stream, indent), "  " SV_FMT "\n", sv_fmt_arg(option->desc));
      if (option->as_string.default_value.count) {
        fprintf(ca__pad(stream, indent), "  Default: '" SV_FMT "'\n", sv_fmt_arg(option->as_string.default_value));
      }
    } break;
    case CA_OPTION_KIND_STRING_REF: {
      fprintf(ca__pad(stream, indent), "-" SV_FMT "( |=)<value>\n", sv_fmt_arg(option->name));
      fprintf(ca__pad(stream, indent), "  " SV_FMT "\n", sv_fmt_arg(option->desc));
      if (option->as_string.default_value.count) {
        fprintf(ca__pad(stream, indent), "  Default: '" SV_FMT "'\n", sv_fmt_arg(option->as_string.default_value));
      }
    } break;
    case CA_OPTION_KIND_LIST: {
      fprintf(ca__pad(stream, indent), "-" SV_FMT "( |=)<value>\n", sv_fmt_arg(option->name));
      fprintf(ca__pad(stream, indent), "  " SV_FMT "\n", sv_fmt_arg(option->desc));
    } break;
    case CA_OPTION_KIND_LIST_REF: {
      fprintf(ca__pad(stream, indent), "-" SV_FMT "( |=)<value>\n", sv_fmt_arg(option->name));
      fprintf(ca__pad(stream, indent), "  " SV_FMT "\n", sv_fmt_arg(option->desc));
    } break;
#define print_enum() ({                                                    \
  if (option->as_enum.default_value != CA_ENUM_AUTO) fprintf(stream, "["); \
  fprintf(stream, "( |=)");                                                \
  da_foreach(option->as_enum.values, pair) {                               \
    if (pair_index) fprintf(stream, "|");                                  \
    fprintf(stream, SV_FMT, sv_fmt_arg(pair->name));                       \
  }                                                                        \
  if (option->as_enum.default_value != CA_ENUM_AUTO) fprintf(stream, "]"); \
})
    case CA_OPTION_KIND_ENUM: {
      fprintf(ca__pad(stream, indent), "-" SV_FMT, sv_fmt_arg(option->name));
      print_enum();
      fprintf(stream, "\n");
      fprintf(ca__pad(stream, indent), "  " SV_FMT "\n", sv_fmt_arg(option->desc));
      CA_Enum_Pair *pair = ca_enum_find_pair_by_value(&option->as_enum.values, option->as_enum.default_value);
      if (pair) fprintf(ca__pad(stream, indent), "  Default: '" SV_FMT "'\n", sv_fmt_arg(pair->name));
    } break;
    case CA_OPTION_KIND_ENUM_REF: {
      fprintf(ca__pad(stream, indent), "-" SV_FMT, sv_fmt_arg(option->name));
      print_enum();
      fprintf(stream, "\n");
      fprintf(ca__pad(stream, indent), "  " SV_FMT "\n", sv_fmt_arg(option->desc));
      CA_Enum_Pair *pair = ca_enum_find_pair_by_value(&option->as_enum.values, option->as_enum.default_value);
      if (pair) fprintf(ca__pad(stream, indent), "  Default: '" SV_FMT "'\n", sv_fmt_arg(pair->name));
    } break;
#undef print_enum
    case CA_OPTION_KIND_CLOSURE_WITH_ARG: {
      fprintf(ca__pad(stream, indent), "-" SV_FMT "( |=)<value>\n", sv_fmt_arg(option->name));
      fprintf(ca__pad(stream, indent), "  " SV_FMT "\n", sv_fmt_arg(option->desc));
    } break;
    case CA_OPTION_KIND_CLOSURE: {
      fprintf(ca__pad(stream, indent), "-" SV_FMT "[=<value>]\n", sv_fmt_arg(option->name));
      fprintf(ca__pad(stream, indent), "  " SV_FMT "\n", sv_fmt_arg(option->desc));
    } break;
  }
}

void ca_options_print_info(CA_Options_Context *ctx, FILE *stream, size_t indent) {
  da_foreach(ctx->da, option) {
    ca_option_print_info(option, stream, indent);
  }
}

void ca_options_print_subusage(CA_Options_Context *ctx, FILE *stream) {
  UNUSED(ctx);
  fprintf(stream, "[OPTIONS] ");
}

void ca_options__find_nested(CA_Options_Context *ctx, CA_Find_Results *results, String_View name, const char *breadcrumbs) {
  if (!name.count) return;
  if (name.data[0] == '-') sv_chop_left(&name, 1);
  da_foreach(ctx->da, option) {
    if (!sv_ieq(option->name, name)) continue;
    String_Builder bc = {0};
    sb_append_cstr(&bc, breadcrumbs);
    sb_append_separator(&bc, " ");
    sb_append(&bc, '-');
    sb_append_sv(&bc, option->name);
    sb_append_null(&bc);
    da_append(results, ((CA_Find_Result){.kind = CA_FIND_RESULT_KIND_OPTION, .breadcrumbs = bc, .as_option = option}));
  }
}

CA_Command *ca_commands__append(CA_Commands_Context *ctx, String_View name, String_View desc, CA_Command_Kind kind) {
  CA_Command *command = da_emplace(&ctx->da);
  command->ctx = ctx;
  command->name = name;
  command->desc = desc;
  command->kind = kind;
  return command;
}

CA_Error_Number ca_commands_help_closure(CA_Parser_Context *ctx, void *data) {
  UNUSED(data);
  CA_Parser_Context *root = ctx;
  while (root->parent) root = root->parent;
  if (!ctx->rest_argc) {
    ca__print_help(root, stdout, NULL);
    exit(0);
  }
  CA_Find_Results results = {0};
  da_append(&results, ((CA_Find_Result){.kind = CA_FIND_RESULT_KIND_CTX, .as_ctx = root}));
  int argc = ctx->rest_argc;
  char **argv = ctx->rest_argv;
  while (ctx->rest_argc) {
    String_View arg = ca_args_shift(ctx);
    size_t prev_count = results.count;
    for (size_t index = 0; index < prev_count; index += 1) {
      CA_Find_Result result = results.data[index];
      CA_Parser_Context *result_ctx = NULL;
      switch (result.kind) {
        case CA_FIND_RESULT_KIND_CTX: result_ctx = result.as_ctx; break;
        case CA_FIND_RESULT_KIND_SEQUENCE_ITEM: result_ctx = result.as_sequence_item->ctx; break;
        case CA_FIND_RESULT_KIND_OPTION: break;
        case CA_FIND_RESULT_KIND_COMMAND: {
          switch (result.as_command->kind) {
            case CA_COMMAND_KIND_REGULAR: break;
            case CA_COMMAND_KIND_NESTED: result_ctx = result.as_command->as_nested; break;
            case CA_COMMAND_KIND_CLOSURE: break;
          }
        } break;
      }
      if (result_ctx) ca__find_nested(result_ctx, &results, arg, result.breadcrumbs.data);
      sb_free(&result.breadcrumbs);
    }
    if (!prev_count) continue;
    results.count -= prev_count;
    memmove(results.data, results.data + prev_count, results.count * sizeof(CA_Find_Result));
  }
  da_foreach(results, result) {
    if (result_index) fprintf(stdout, "\n");
    fprintf(stdout, SV_FMT " ", sv_fmt_arg(root->program_name));
    if (result->breadcrumbs.count) fprintf(stdout, SV_FMT " ", sv_fmt_arg(result->breadcrumbs));
    switch (result->kind) {
      case CA_FIND_RESULT_KIND_CTX: ca_print_subusage(result->as_ctx, stdout); break;
      case CA_FIND_RESULT_KIND_SEQUENCE_ITEM: ca_print_subusage(result->as_sequence_item->ctx, stdout); break;
      case CA_FIND_RESULT_KIND_OPTION: break;
      case CA_FIND_RESULT_KIND_COMMAND: {
        switch (result->as_command->kind) {
          case CA_COMMAND_KIND_REGULAR: break;
          case CA_COMMAND_KIND_NESTED: ca_print_subusage(result->as_command->as_nested, stdout); break;
          case CA_COMMAND_KIND_CLOSURE: fprintf(stdout, SV_FMT, sv_fmt_arg(result->as_command->as_closure.usage)); break;
        }
      } break;
    }
    fprintf(stdout, "\n");
    switch (result->kind) {
      case CA_FIND_RESULT_KIND_CTX: ca_print_info(result->as_ctx, stdout, 2); break;
      case CA_FIND_RESULT_KIND_SEQUENCE_ITEM: ca_print_info(result->as_sequence_item->ctx, stdout, 2); break;
      case CA_FIND_RESULT_KIND_OPTION: ca_option_print_info(result->as_option, stdout, 2); break;
      case CA_FIND_RESULT_KIND_COMMAND: ca_command_print_info(result->as_command, stdout, 2); break;
    }
    sb_free(&result->breadcrumbs);
  }
  if (!results.count) {
    fprintf(stdout, "no help entry corresponds to this query: '");
    for (int index = 0; index < argc; index += 1) {
      if (index) fprintf(stdout, " ");
      fprintf(stdout, "%s", argv[index]);
    }
    fprintf(stdout, "'\n");
    ca__print_help(root, stdout, NULL);
  }
  da_free(&results);
  exit(0);
}

CA_Command *ca_command__define_help(CA_Command *command) {
  command->as_closure.fn = ca_commands_help_closure;
  command->as_closure.data = NULL;
  command->as_closure.usage = sv_from_strlit("[query...]");
  return command;
}

#define fail_with_error(_error) ({ \
  ctx->parser.error = (_error);    \
  return NULL;                     \
})
CA_Command *ca_commands_parse(CA_Commands_Context *ctx, int argc, char **argv) {
  ca_parser_prepare(&ctx->parser, argc, argv);
  ctx->result_command = ctx->default_command;
  if (!ctx->parser.rest_argc) goto parse_flags;
  String_View arg = ca_args_shift(&ctx->parser);
  if (arg.data[0] == '-') {
    if (arg.count != 2 || arg.data[1] != '-') {
      ctx->parser.rest_argc += 1;
      ctx->parser.rest_argv -= 1;
    }
    goto parse_flags;
  }
  ctx->parser.error_desc = arg;
  ctx->result_command = da_find_expr(ctx->da, command, sv_eq(command->name, arg));
  if (!ctx->result_command) fail_with_error(CA_COMMANDS_ERROR_UNKNOWN_COMMAND);
parse_flags:
  if (!ctx->result_command) fail_with_error(CA_COMMANDS_ERROR_NO_COMMAND);
  switch (ctx->result_command->kind) {
    case CA_COMMAND_KIND_REGULAR: break;
    case CA_COMMAND_KIND_NESTED: {
      CA_Parser_Context *parser = ctx->result_command->as_nested;
      ASSERT(parser, "nested expected");
      parser->program_name = ctx->parser.program_name;
      ctx->parser.nested = parser;
      bool result = ca_parse(parser, ctx->parser.rest_argc, ctx->parser.rest_argv);
      ctx->parser.rest_argc = parser->rest_argc;
      ctx->parser.rest_argv = parser->rest_argv;
      if (!result) fail_with_error(CA_GENERIC_ERROR_NESTED);
    } break;
    case CA_COMMAND_KIND_CLOSURE: {
      auto closure = &ctx->result_command->as_closure;
      ctx->parser.error = closure->fn(&ctx->parser, closure->data);
      if (ctx->parser.error != CA_GENERIC_ERROR_NO_ERROR) return NULL;
    } break;
  }
  return ctx->result_command;
}
#undef fail_with_error

void ca_command_print_info(CA_Command *command, FILE *stream, size_t indent) {
  fprintf(ca__pad(stream, indent), SV_FMT " ", sv_fmt_arg(command->name));
  switch (command->kind) {
    case CA_COMMAND_KIND_REGULAR: break;
    case CA_COMMAND_KIND_NESTED: ca_print_subusage(command->as_nested, stream); break;
    case CA_COMMAND_KIND_CLOSURE: fprintf(stream, SV_FMT " ", sv_fmt_arg(command->as_closure.usage)); break;
  }
  fprintf(stream, "\n");
  if (command == command->ctx->default_command) fprintf(ca__pad(stream, indent), "  [default]\n");
  fprintf(ca__pad(stream, indent), "  " SV_FMT "\n", sv_fmt_arg(command->desc));
  switch (command->kind) {
    case CA_COMMAND_KIND_REGULAR: break;
    case CA_COMMAND_KIND_NESTED: ca_print_info(command->as_nested, stream, indent + 4); break;
    case CA_COMMAND_KIND_CLOSURE: break;
  }
}

void ca_commands_print_info(CA_Commands_Context *ctx, FILE *stream, size_t indent) {
  da_foreach(ctx->da, command) {
    ca_command_print_info(command, stream, indent);
  }
}

void ca_commands_print_subusage(CA_Commands_Context *ctx, FILE *stream) {
  if (!ctx->da.count) return;
  if (ctx->default_command) fprintf(stream, "[");
  da_foreach(ctx->da, command) {
    if (command_index) fprintf(stream, "|");
    fprintf(stream, SV_FMT, sv_fmt_arg(command->name));
  }
  if (ctx->default_command) fprintf(stream, "]");
  fprintf(stream, " ");
}

void ca_commands__find_nested(CA_Commands_Context *ctx, CA_Find_Results *results, String_View name, const char *breadcrumbs) {
  if (!name.count) return;
  da_foreach(ctx->da, command) {
    if (!sv_ieq(command->name, name)) {
      String_Builder bc = {0};
      sb_append_cstr(&bc, breadcrumbs);
      sb_append_separator(&bc, " ");
      sb_append_sv(&bc, command->name);
      sb_append_null(&bc);
      switch (command->kind) {
        case CA_COMMAND_KIND_REGULAR: break;
        case CA_COMMAND_KIND_NESTED: ca__find_nested(command->as_nested, results, name, bc.data); break;
        case CA_COMMAND_KIND_CLOSURE: break;
      }
      sb_free(&bc);
      continue;
    }
    String_Builder bc = {0};
    sb_append_cstr(&bc, breadcrumbs);
    sb_append_separator(&bc, " ");
    sb_append_sv(&bc, command->name);
    sb_append_null(&bc);
    da_append(results, ((CA_Find_Result){.kind = CA_FIND_RESULT_KIND_COMMAND, .breadcrumbs = bc, .as_command = command}));
  }
}

CA_Parser_Context *ca_sequence__append(CA_Sequence_Context *ctx, String_View name, CA_Parser_Context *nested) {
  CA_Sequence_Item *item = da_emplace(&ctx->da);
  item->name = name;
  item->ctx = nested;
  if (nested) nested->parent = &ctx->parser;
  return nested;
}

bool ca_sequence_parse(CA_Sequence_Context *ctx, int argc, char **argv) {
  ca_parser_prepare(&ctx->parser, argc, argv);
  da_foreach(ctx->da, item) {
    item->ctx->program_name = ctx->parser.program_name;
    ctx->parser.nested = item->ctx;
    bool result = ca_parse(item->ctx, ctx->parser.rest_argc, ctx->parser.rest_argv);
    ctx->parser.rest_argc = item->ctx->rest_argc;
    ctx->parser.rest_argv = item->ctx->rest_argv;
    if (!result) {
      ctx->parser.error = CA_GENERIC_ERROR_NESTED;
      return false;
    }
  }
  return true;
}

void ca_sequence_print_info(CA_Sequence_Context *ctx, FILE *stream, size_t indent) {
  da_foreach(ctx->da, item) {
    fprintf(ca__pad(stream, indent), SV_FMT ":\n", sv_fmt_arg(item->name));
    ca_print_info(item->ctx, stream, indent + 2);
  }
}

void ca_sequence_print_subusage(CA_Sequence_Context *ctx, FILE *stream) {
  da_foreach(ctx->da, item) {
    ca_print_subusage(item->ctx, stream);
  }
}

void ca_sequence__find_nested(CA_Sequence_Context *ctx, CA_Find_Results *results, String_View name, const char *breadcrumbs) {
  da_foreach(ctx->da, item) {
    if (sv_ieq(name, item->name)) {
      String_Builder bc = {0};
      sb_append_cstr(&bc, breadcrumbs);
      sb_append_null(&bc);
      da_append(results, ((CA_Find_Result){.kind = CA_FIND_RESULT_KIND_SEQUENCE_ITEM, .breadcrumbs = bc, .as_sequence_item = item}));
    }
    ca__find_nested(item->ctx, results, name, breadcrumbs);
  }
}

#endif // CLI_ARGS_IMPL_C
#endif // C_TOOLS_CLI_ARGS

#if defined(C_TOOLS_FLOATS) && !defined(C_TOOLS_FLOATS_H)
#define C_TOOLS_FLOATS_H
#ifndef FLOATS_H
#define FLOATS_H

#include <float.h>
#include <stdint.h>
#include <string.h>

#define FLOATS_LD_KIND_F64 0
#define FLOATS_LD_KIND_F80 1
#define FLOATS_LD_KIND_F128 2
#define FLOATS_LD_KIND_F64PAIR 3

#if defined(_MSC_VER) || defined(_WIN32)
#  define FLOATS_LD_KIND FLOATS_LD_KIND_F64
#elif defined(__APPLE__) && (defined(__arm64__) || defined(__aarch64__))
#  define FLOATS_LD_KIND FLOATS_LD_KIND_F64
#elif defined(__ppc64__) || defined(__PPC64__) || defined(_ARCH_PPC)
#  if defined(__LONG_DOUBLE_128__) && !defined(__IEEE_FLOAT__)
#    define FLOATS_LD_KIND FLOATS_LD_KIND_F64PAIR
#  elif defined(__IEEE_FLOAT__)
#    define FLOATS_LD_KIND FLOATS_LD_KIND_F128
#  else
#    error "Unsupported or unknown long double architecture."
#  endif
#elif defined(__i386__) || defined(__x86_64__)
#  define FLOATS_LD_KIND FLOATS_LD_KIND_F80
#elif defined(__aarch64__) || defined(__riscv) || defined(__sparc__)
#  define FLOATS_LD_KIND FLOATS_LD_KIND_F128
#elif LDBL_MANT_DIG == 53
#  define FLOATS_LD_KIND FLOATS_LD_KIND_F64
#elif LDBL_MANT_DIG == 64
#  define FLOATS_LD_KIND FLOATS_LD_KIND_F80
#elif LDBL_MANT_DIG == 113
#  define FLOATS_LD_KIND FLOATS_LD_KIND_F128
#elif LDBL_MANT_DIG == 106
#  define FLOATS_LD_KIND FLOATS_LD_KIND_F64PAIR
#else
#  error "Unsupported or unknown long double architecture."
#endif

#pragma pack(push, 1)
typedef struct f16_canonical_t {
  uint16_t bits;
} f16_canonical_t;
typedef struct f80_canonical_t {
  uint64_t mantissa;
  uint16_t exponent_sign;
} f80_canonical_t;
typedef union f128_canonical_t {
  __uint128_t bits;
  struct {
    uint64_t low;
    uint64_t high;
  };
} f128_canonical_t;
typedef union f64pair_canonical_t {
  struct {
    double head;
    double tail;
  };
  struct {
    uint64_t low;
    uint64_t high;
  };
  __uint128_t bits;
} f64pair_canonical_t;
#pragma pack(pop)
_Static_assert(sizeof(f16_canonical_t) == 2, "Canonical f16 struct must be 2 bytes");
_Static_assert(sizeof(f80_canonical_t) == 10, "Canonical f80 struct must be 10 bytes");
_Static_assert(sizeof(f128_canonical_t) == 16, "Canonical f128 struct must be 16 bytes");
_Static_assert(sizeof(f64pair_canonical_t) == 16, "Canonical f64pair struct must be 16 bytes");

#if defined(__FLT16_MAX__)
typedef _Float16 f16_t;
#else
typedef f16_canonical_t f16_t;
#endif
typedef float f32_t;
typedef double f64_t;
#if FLOATS_LD_KIND == FLOATS_LD_KIND_F64
typedef f80_canonical_t f80_t;
typedef f128_canonical_t f128_t;
typedef f64pair_canonical_t f64pair_t;
typedef double fld_canonical_t;
#elif FLOATS_LD_KIND == FLOATS_LD_KIND_F80
typedef long double f80_t;
typedef f128_canonical_t f128_t;
typedef f64pair_canonical_t f64pair_t;
typedef f80_canonical_t fld_canonical_t;
#elif FLOATS_LD_KIND == FLOATS_LD_KIND_F128
typedef f80_canonical_t f80_t;
typedef long double f128_t;
typedef f64pair_canonical_t f64pair_t;
typedef f128_canonical_t fld_canonical_t;
#elif FLOATS_LD_KIND == FLOATS_LD_KIND_F64PAIR
typedef f80_canonical_t f80_t;
typedef f128_canonical_t f128_t;
typedef long double f64pair_t;
typedef f64pair_canonical_t fld_canonical_t;
#else
#  error "Unsupported or unknown long double architecture."
#endif

static inline f16_canonical_t f16_canonical_identity(f16_canonical_t value) { return value; }
#if defined(__FLT16_MAX__)
f16_canonical_t f16_canonical_from_native(_Float16 value);
#  define F16__CANONICAL_FROM_NATIVE_CASE _Float16 : f16_canonical_from_native,
#else
f16_canonical_t f16_canonical_from_native(float value);
#  define F16__CANONICAL_FROM_NATIVE_CASE
#endif
f16_canonical_t f16_canonical_from_float(float value);
f16_canonical_t f16_canonical_from_double(double value);
f16_canonical_t f16_canonical_from_long_double(long double value);
f16_canonical_t f16_canonical_from_f80_canonical(f80_canonical_t value);
f16_canonical_t f16_canonical_from_f128_canonical(f128_canonical_t value);
f16_canonical_t f16_canonical_from_f64pair_canonical(f64pair_canonical_t value);
// clang-format off
#define f16_canonical_from(value) _Generic((value),            \
    F16__CANONICAL_FROM_NATIVE_CASE                            \
    float: f16_canonical_from_float,                           \
    double: f16_canonical_from_double,                         \
    long double: f16_canonical_from_long_double,               \
    f16_canonical_t: f16_canonical_identity,                   \
    f80_canonical_t: f16_canonical_from_f80_canonical,         \
    f128_canonical_t: f16_canonical_from_f128_canonical,       \
    f64pair_canonical_t: f16_canonical_from_f64pair_canonical)((value))
// clang-format on
#if defined(__FLT16_MAX__)
_Float16 f16_canonical_to_half(f16_canonical_t value);
#  define F16__CANONICAL_TO_HALF_CASE _Float16 : f16_canonical_to_half,
#else
#  define F16__CANONICAL_TO_HALF_CASE
#endif
float f16_canonical_to_float(f16_canonical_t value);
double f16_canonical_to_double(f16_canonical_t value);
long double f16_canonical_to_long_double(f16_canonical_t value);
// clang-format off
#define f16_canonical_to(value, type) _Generic((type){0}, \
    F16__CANONICAL_TO_HALF_CASE                           \
    float: f16_canonical_to_float,                        \
    double: f16_canonical_to_double,                      \
    long double: f16_canonical_to_long_double,            \
    f16_canonical_t: f16_canonical_identity,              \
    f80_canonical_t: f80_canonical_from_f16_canonical,    \
    f128_canonical_t: f128_canonical_from_f16_canonical,  \
    f64pair_canonical_t: f64pair_canonical_from_f16_canonical)((value))
// clang-format on

static inline f80_canonical_t f80_canonical_identity(f80_canonical_t value) { return value; }
f80_canonical_t f80_canonical_from_float(float value);
f80_canonical_t f80_canonical_from_double(double value);
f80_canonical_t f80_canonical_from_long_double(long double value);
f80_canonical_t f80_canonical_from_f16_canonical(f16_canonical_t value);
f80_canonical_t f80_canonical_from_f128_canonical(f128_canonical_t value);
f80_canonical_t f80_canonical_from_f64pair_canonical(f64pair_canonical_t value);
// clang-format off
#define f80_canonical_from(value) _Generic((value),            \
    float: f80_canonical_from_float,                           \
    double: f80_canonical_from_double,                         \
    long double: f80_canonical_from_long_double,               \
    f16_canonical_t: f80_canonical_from_f16_canonical,         \
    f80_canonical_t: f80_canonical_identity,                   \
    f128_canonical_t: f80_canonical_from_f128_canonical,       \
    f64pair_canonical_t: f80_canonical_from_f64pair_canonical)((value))
// clang-format on
#if defined(__FLT16_MAX__)
_Float16 f80_canonical_to_half(f80_canonical_t value);
#  define F80__CANONICAL_TO_HALF_CASE _Float16 : f80_canonical_to_half,
#else
#  define F80__CANONICAL_TO_HALF_CASE
#endif
float f80_canonical_to_float(f80_canonical_t value);
double f80_canonical_to_double(f80_canonical_t value);
long double f80_canonical_to_long_double(f80_canonical_t value);
// clang-format off
#define f80_canonical_to(value, type) _Generic((type){0},    \
    F80__CANONICAL_TO_HALF_CASE                              \
    float: f80_canonical_to_float,                           \
    double: f80_canonical_to_double,                         \
    long double: f80_canonical_to_long_double,               \
    f16_canonical_t: f16_canonical_from_f80_canonical,       \
    f80_canonical_t: f80_canonical_identity,                 \
    f128_canonical_t: f128_canonical_from_f80_canonical,     \
    f64pair_canonical_t: f64pair_canonical_from_f80_canonical)((value))
// clang-format on

static inline f128_canonical_t f128_canonical_identity(f128_canonical_t value) { return value; }
f128_canonical_t f128_canonical_from_float(float value);
f128_canonical_t f128_canonical_from_double(double value);
f128_canonical_t f128_canonical_from_long_double(long double value);
f128_canonical_t f128_canonical_from_f16_canonical(f16_canonical_t value);
f128_canonical_t f128_canonical_from_f80_canonical(f80_canonical_t value);
f128_canonical_t f128_canonical_from_f64pair_canonical(f64pair_canonical_t value);
// clang-format off
#define f128_canonical_from(value) _Generic((value),            \
    float: f128_canonical_from_float,                           \
    double: f128_canonical_from_double,                         \
    long double: f128_canonical_from_long_double,               \
    f16_canonical_t: f128_canonical_from_f16_canonical,         \
    f80_canonical_t: f128_canonical_from_f80_canonical,         \
    f128_canonical_t: f128_canonical_identity,                  \
    f64pair_canonical_t: f128_canonical_from_f64pair_canonical)((value))
// clang-format on
#if defined(__FLT16_MAX__)
_Float16 f128_canonical_to_half(f128_canonical_t value);
#  define F128__CANONICAL_TO_HALF_CASE _Float16 : f128_canonical_to_half,
#else
#  define F128__CANONICAL_TO_HALF_CASE
#endif
float f128_canonical_to_float(f128_canonical_t value);
double f128_canonical_to_double(f128_canonical_t value);
long double f128_canonical_to_long_double(f128_canonical_t value);
// clang-format off
#define f128_canonical_to(value, type) _Generic((type){0},    \
    F128__CANONICAL_TO_HALF_CASE                              \
    float: f128_canonical_to_float,                           \
    double: f128_canonical_to_double,                         \
    long double: f128_canonical_to_long_double,               \
    f16_canonical_t: f16_canonical_from_f128_canonical,       \
    f80_canonical_t: f80_canonical_from_f128_canonical,       \
    f128_canonical_t: f128_canonical_identity,                \
    f64pair_canonical_t: f64pair_canonical_from_f128_canonical)((value))
// clang-format on

static inline f64pair_canonical_t f64pair_canonical_identity(f64pair_canonical_t value) { return value; }
f64pair_canonical_t f64pair_canonical_from_float(float value);
f64pair_canonical_t f64pair_canonical_from_double(double value);
f64pair_canonical_t f64pair_canonical_from_long_double(long double value);
f64pair_canonical_t f64pair_canonical_from_f16_canonical(f16_canonical_t value);
f64pair_canonical_t f64pair_canonical_from_f80_canonical(f80_canonical_t value);
f64pair_canonical_t f64pair_canonical_from_f128_canonical(f128_canonical_t value);
// clang-format off
#define f64pair_canonical_from(value) _Generic((value),      \
    float: f64pair_canonical_from_float,                     \
    double: f64pair_canonical_from_double,                   \
    long double: f64pair_canonical_from_long_double,         \
    f16_canonical_t: f64pair_canonical_from_f16_canonical,   \
    f80_canonical_t: f64pair_canonical_from_f80_canonical,   \
    f128_canonical_t: f64pair_canonical_from_f128_canonical, \
    f64pair_canonical_t: f64pair_canonical_identity)((value))
// clang-format on
#if defined(__FLT16_MAX__)
_Float16 f64pair_canonical_to_half(f64pair_canonical_t value);
#  define F64PAIR__CANONICAL_TO_HALF_CASE _Float16 : f64pair_canonical_to_half,
#else
#  define F64PAIR__CANONICAL_TO_HALF_CASE
#endif
float f64pair_canonical_to_float(f64pair_canonical_t value);
double f64pair_canonical_to_double(f64pair_canonical_t value);
long double f64pair_canonical_to_long_double(f64pair_canonical_t value);
// clang-format off
#define f64pair_canonical_to(value, type) _Generic((type){0},    \
    F64PAIR__CANONICAL_TO_HALF_CASE                              \
    float: f64pair_canonical_to_float,                           \
    double: f64pair_canonical_to_double,                         \
    long double: f64pair_canonical_to_long_double,               \
    f16_canonical_t: f16_canonical_from_f64pair_canonical,       \
    f80_canonical_t: f80_canonical_from_f64pair_canonical,       \
    f128_canonical_t: f128_canonical_from_f64pair_canonical,     \
    f64pair_canonical_t: f64pair_canonical_identity)((value))
// clang-format on

static inline float float_identity(float value) { return value; }
static inline double double_identity(double value) { return value; }
static inline long double long_double_identity(long double value) { return value; }
#define f_canonical_to_native(value) _Generic((value), \
    float: float_identity,                             \
    double: double_identity,                           \
    long double: long_double_identity,                 \
    f16_canonical_t: f16_canonical_to_float,           \
    f80_canonical_t: f80_canonical_to_long_double,     \
    f128_canonical_t: f128_canonical_to_long_double,   \
    f64pair_canonical_t: f64pair_canonical_to_long_double)((value))

#define f_canonical_from_native(value, type) _Generic((type){0}, \
    float: float_identity,                                       \
    double: double_identity,                                     \
    long double: long_double_identity,                           \
    f16_canonical_t: f16_canonical_from_native,                  \
    f80_canonical_t: f80_canonical_from_long_double,             \
    f128_canonical_t: f128_canonical_from_long_double,           \
    f64pair_canonical_t: f64pair_canonical_from_long_double)((value))

uint16_t f16_to_bits(f16_t value);
uint32_t f32_to_bits(f32_t value);
uint64_t f64_to_bits(f64_t value);
__uint128_t f80_to_bits(f80_t value);
__uint128_t f128_to_bits(f128_t value);
__uint128_t f64pair_to_bits(f64pair_t value);

#endif // FLOATS_H

#if defined(FLOATS_IMPL) && !defined(FLOATS_IMPL_C)
#define FLOATS_IMPL_C


#define FLOATS_MEMORYCOPY(value, dest_type) ({             \
  dest_type dest = {0};                                    \
  memcpy(&dest, &value, MIN(sizeof(value), sizeof(dest))); \
  dest;                                                    \
})

#if defined(__FLT16_MAX__)
f16_canonical_t f16_canonical_from_native(_Float16 value) {
  return FLOATS_MEMORYCOPY(value, f16_canonical_t);
}
#else
f16_canonical_t f16_canonical_from_native(float value) {
  UNUSED(value);
  TODO("TASK(20261226-003453)");
}
#endif

f16_canonical_t f16_canonical_from_float(float value) {
#if defined(__FLT16_MAX__)
  return f16_canonical_from_native(value);
#else
  TODO("TASK(20261226-003453)");
#endif
  UNUSED(value);
}

f16_canonical_t f16_canonical_from_double(double value) {
#if defined(__FLT16_MAX__)
  return f16_canonical_from_native(value);
#else
  TODO("TASK(20261226-003453)");
#endif
  UNUSED(value);
}

f16_canonical_t f16_canonical_from_long_double(long double value) {
#if defined(__FLT16_MAX__)
  return f16_canonical_from_native(value);
#elif FLOATS_LD_KIND == FLOATS_LD_KIND_F64
  TODO("TASK(20261226-003453)");
#elif FLOATS_LD_KIND == FLOATS_LD_KIND_F80
  TODO("TASK(20261226-003453)");
#elif FLOATS_LD_KIND == FLOATS_LD_KIND_F128
  TODO("TASK(20261226-003453)");
#elif FLOATS_LD_KIND == FLOATS_LD_KIND_F64PAIR
  TODO("TASK(20261226-003453)");
#else
#  error "Unsupported or unknown long double architecture."
#endif
  UNUSED(value);
}

f16_canonical_t f16_canonical_from_f80_canonical(f80_canonical_t value) {
#if !defined(__FLT16_MAX__)
  TODO("TASK(20261226-003453)");
#elif FLOATS_LD_KIND == FLOATS_LD_KIND_F64
  TODO("TASK(20261226-003453)");
#elif FLOATS_LD_KIND == FLOATS_LD_KIND_F80
  return f16_canonical_from_native(FLOATS_MEMORYCOPY(value, long double));
#elif FLOATS_LD_KIND == FLOATS_LD_KIND_F128
  TODO("TASK(20261226-003453)");
#elif FLOATS_LD_KIND == FLOATS_LD_KIND_F64PAIR
  TODO("TASK(20261226-003453)");
#else
#  error "Unsupported or unknown long double architecture."
#endif
  UNUSED(value);
}

f16_canonical_t f16_canonical_from_f128_canonical(f128_canonical_t value) {
#if !defined(__FLT16_MAX__)
  TODO("TASK(20261226-003453)");
#elif FLOATS_LD_KIND == FLOATS_LD_KIND_F64
  TODO("TASK(20261226-003453)");
#elif FLOATS_LD_KIND == FLOATS_LD_KIND_F80
  TODO("TASK(20261226-003453)");
#elif FLOATS_LD_KIND == FLOATS_LD_KIND_F128
  return f16_canonical_from_native(FLOATS_MEMORYCOPY(value, long double));
#elif FLOATS_LD_KIND == FLOATS_LD_KIND_F64PAIR
  TODO("TASK(20261226-003453)");
#else
#  error "Unsupported or unknown long double architecture."
#endif
  UNUSED(value);
}

f16_canonical_t f16_canonical_from_f64pair_canonical(f64pair_canonical_t value) {
#if !defined(__FLT16_MAX__)
  TODO("TASK(20261226-003453)");
#elif FLOATS_LD_KIND == FLOATS_LD_KIND_F64
  TODO("TASK(20261226-003453)");
#elif FLOATS_LD_KIND == FLOATS_LD_KIND_F80
  TODO("TASK(20261226-003453)");
#elif FLOATS_LD_KIND == FLOATS_LD_KIND_F128
  TODO("TASK(20261226-003453)");
#elif FLOATS_LD_KIND == FLOATS_LD_KIND_F64PAIR
  return f16_canonical_from_native(FLOATS_MEMORYCOPY(value, long double));
#else
#  error "Unsupported or unknown long double architecture."
#endif
  UNUSED(value);
}

#if defined(__FLT16_MAX__)
_Float16 f16_canonical_to_half(f16_canonical_t value) {
  return FLOATS_MEMORYCOPY(value, _Float16);
}
#endif

float f16_canonical_to_float(f16_canonical_t value) {
#if defined(__FLT16_MAX__)
  return f16_canonical_to_half(value);
#else
  TODO("TASK(20261226-003453)");
#endif
  UNUSED(value);
}

double f16_canonical_to_double(f16_canonical_t value) {
#if defined(__FLT16_MAX__)
  return f16_canonical_to_half(value);
#else
  TODO("TASK(20261226-003453)");
#endif
  UNUSED(value);
}

long double f16_canonical_to_long_double(f16_canonical_t value) {
#if defined(__FLT16_MAX__)
  return f16_canonical_to_half(value);
#else
  TODO("TASK(20261226-003453)");
#endif
  UNUSED(value);
}

f80_canonical_t f80_canonical_from_float(float value) {
  return f80_canonical_from_long_double(value);
}

f80_canonical_t f80_canonical_from_double(double value) {
  return f80_canonical_from_long_double(value);
}

f80_canonical_t f80_canonical_from_long_double(long double value) {
#if FLOATS_LD_KIND == FLOATS_LD_KIND_F64
  TODO("TASK(20261226-003453)");
#elif FLOATS_LD_KIND == FLOATS_LD_KIND_F80
  return FLOATS_MEMORYCOPY(value, f80_canonical_t);
#elif FLOATS_LD_KIND == FLOATS_LD_KIND_F128
  TODO("TASK(20261226-003453)");
#elif FLOATS_LD_KIND == FLOATS_LD_KIND_F64PAIR
  TODO("TASK(20261226-003453)");
#else
#  error "Unsupported or unknown long double architecture."
#endif
  UNUSED(value);
}

f80_canonical_t f80_canonical_from_f16_canonical(f16_canonical_t value) {
#if defined(__FLT16_MAX__) && FLOATS_LD_KIND == FLOATS_LD_KIND_F80
  return f80_canonical_from_long_double(FLOATS_MEMORYCOPY(value, _Float16));
#else
  TODO("TASK(20261226-003453)");
#endif
  UNUSED(value);
}

f80_canonical_t f80_canonical_from_f128_canonical(f128_canonical_t value) {
  TODO("TASK(20261226-003453)");
  UNUSED(value);
}

f80_canonical_t f80_canonical_from_f64pair_canonical(f64pair_canonical_t value) {
  TODO("TASK(20261226-003453)");
  UNUSED(value);
}

#if defined(__FLT16_MAX__)
_Float16 f80_canonical_to_half(f80_canonical_t value) {
  return f80_canonical_to_long_double(value);
}
#endif

float f80_canonical_to_float(f80_canonical_t value) {
  return f80_canonical_to_long_double(value);
}

double f80_canonical_to_double(f80_canonical_t value) {
  return f80_canonical_to_long_double(value);
}

long double f80_canonical_to_long_double(f80_canonical_t value) {
#if FLOATS_LD_KIND == FLOATS_LD_KIND_F80
  return FLOATS_MEMORYCOPY(value, long double);
#else
  TODO("TASK(20261226-003453)");
#endif
  UNUSED(value);
}

f128_canonical_t f128_canonical_from_float(float value) {
  return f128_canonical_from_long_double(value);
}

f128_canonical_t f128_canonical_from_double(double value) {
  return f128_canonical_from_long_double(value);
}

f128_canonical_t f128_canonical_from_long_double(long double value) {
#if FLOATS_LD_KIND == FLOATS_LD_KIND_F64
  TODO("TASK(20261226-003453)");
#elif FLOATS_LD_KIND == FLOATS_LD_KIND_F80
  TODO("TASK(20261226-003453)");
#elif FLOATS_LD_KIND == FLOATS_LD_KIND_F128
  return FLOATS_MEMORYCOPY(value, f128_canonical_t);
#elif FLOATS_LD_KIND == FLOATS_LD_KIND_F64PAIR
  TODO("TASK(20261226-003453)");
#else
#  error "Unsupported or unknown long double architecture."
#endif
  UNUSED(value);
}

f128_canonical_t f128_canonical_from_f16_canonical(f16_canonical_t value) {
#if defined(__FLT16_MAX__) && FLOATS_LD_KIND == FLOATS_LD_KIND_F128
  return f128_canonical_from_long_double(FLOATS_MEMORYCOPY(value, _Float16));
#else
  TODO("TASK(20261226-003453)");
#endif
  UNUSED(value);
}

f128_canonical_t f128_canonical_from_f80_canonical(f80_canonical_t value) {
  TODO("TASK(20261226-003453)");
  UNUSED(value);
}

f128_canonical_t f128_canonical_from_f64pair_canonical(f64pair_canonical_t value) {
  TODO("TASK(20261226-003453)");
  UNUSED(value);
}

#if defined(__FLT16_MAX__)
_Float16 f128_canonical_to_half(f128_canonical_t value) {
  return f128_canonical_to_long_double(value);
}
#endif

float f128_canonical_to_float(f128_canonical_t value) {
  return f128_canonical_to_long_double(value);
}

double f128_canonical_to_double(f128_canonical_t value) {
  return f128_canonical_to_long_double(value);
}

long double f128_canonical_to_long_double(f128_canonical_t value) {
#if FLOATS_LD_KIND == FLOATS_LD_KIND_F128
  return FLOATS_MEMORYCOPY(value, long double);
#else
  TODO("TASK(20261226-003453)");
#endif
  UNUSED(value);
}

f64pair_canonical_t f64pair_canonical_from_float(float value) {
  return f64pair_canonical_from_long_double(value);
}

f64pair_canonical_t f64pair_canonical_from_double(double value) {
  return f64pair_canonical_from_long_double(value);
}

f64pair_canonical_t f64pair_canonical_from_long_double(long double value) {
#if FLOATS_LD_KIND == FLOATS_LD_KIND_F64
  TODO("TASK(20261226-003453)");
#elif FLOATS_LD_KIND == FLOATS_LD_KIND_F80
  TODO("TASK(20261226-003453)");
#elif FLOATS_LD_KIND == FLOATS_LD_KIND_F128
  TODO("TASK(20261226-003453)");
#elif FLOATS_LD_KIND == FLOATS_LD_KIND_F64PAIR
  return FLOATS_MEMORYCOPY(value, f64pair_canonical_t);
#else
#  error "Unsupported or unknown long double architecture."
#endif
  UNUSED(value);
}

f64pair_canonical_t f64pair_canonical_from_f16_canonical(f16_canonical_t value) {
#if defined(__FLT16_MAX__) && FLOATS_LD_KIND == FLOATS_LD_KIND_F64PAIR
  return f64pair_canonical_from_long_double(FLOATS_MEMORYCOPY(value, _Float16));
#else
  TODO("TASK(20261226-003453)");
#endif
  UNUSED(value);
}

f64pair_canonical_t f64pair_canonical_from_f80_canonical(f80_canonical_t value) {
  TODO("TASK(20261226-003453)");
  UNUSED(value);
}

f64pair_canonical_t f64pair_canonical_from_f128_canonical(f128_canonical_t value) {
  TODO("TASK(20261226-003453)");
  UNUSED(value);
}

#if defined(__FLT16_MAX__)
_Float16 f64pair_canonical_to_half(f64pair_canonical_t value) {
  return f64pair_canonical_to_long_double(value);
}
#endif

float f64pair_canonical_to_float(f64pair_canonical_t value) {
  return f64pair_canonical_to_long_double(value);
}

double f64pair_canonical_to_double(f64pair_canonical_t value) {
  return f64pair_canonical_to_long_double(value);
}

long double f64pair_canonical_to_long_double(f64pair_canonical_t value) {
#if FLOATS_LD_KIND == FLOATS_LD_KIND_F64PAIR
  return FLOATS_MEMORYCOPY(value, long double);
#else
  TODO("TASK(20261226-003453)");
#endif
  UNUSED(value);
}

uint16_t f16_to_bits(f16_t value) {
#if defined(__FLT16_MAX__)
  return FLOATS_MEMORYCOPY(value, uint16_t);
#else
  return value.bits;
#endif
}

uint32_t f32_to_bits(f32_t value) {
  return FLOATS_MEMORYCOPY(value, uint32_t);
}

uint64_t f64_to_bits(f64_t value) {
  return FLOATS_MEMORYCOPY(value, uint64_t);
}

__uint128_t f80_to_bits(f80_t value) {
#if FLOATS_LD_KIND == FLOATS_LD_KIND_F80
  return FLOATS_MEMORYCOPY(FLOATS_MEMORYCOPY(value, f80_canonical_t), __uint128_t);
#else
  return FLOATS_MEMORYCOPY(value, __uint128_t);
#endif
}

__uint128_t f128_to_bits(f128_t value) {
#if FLOATS_LD_KIND == FLOATS_LD_KIND_F128
  return FLOATS_MEMORYCOPY(value, __uint128_t);
#else
  return value.bits;
#endif
}

__uint128_t f64pair_to_bits(f64pair_t value) {
#if FLOATS_LD_KIND == FLOATS_LD_KIND_F64PAIR
  return FLOATS_MEMORYCOPY(value, __uint128_t);
#else
  return value.bits;
#endif
}

#ifdef FLOATS_IGNORE_F16_WARNINGS
#  define FLOATS_IGNORE_FLOATTIHF_WARNING
#  define FLOATS_IGNORE_FLOATUNTIHF_WARNING
#endif

#if !(defined(__has_builtin) && __has_builtin(__builtin_floattihf))
#  ifndef FLOATS_IGNORE_FLOATTIHF_WARNING
#    if defined(_MSC_VER)
#      pragma message("floats.h: ___floattihf fallback provided for int128 -> _Float16 conversion; this is double-rounded and not guaranteed correctly-rounded")
#    elif defined(__GNUC__) || defined(__clang__)
#      warning "___floattihf fallback provided for int128 -> _Float16 conversion; this is double-rounded and not guaranteed correctly-rounded"
#    endif
#  endif
_Float16 ___floattihf(__int128_t a) __asm__("___floattihf");
__attribute__((used, noinline, visibility("default"))) _Float16 ___floattihf(__int128_t a) {
  return (_Float16)(double)a;
}
#endif

#if !(defined(__has_builtin) && __has_builtin(__builtin_floatuntihf))
#  ifndef FLOATS_IGNORE_FLOATUNTIHF_WARNING
#    if defined(_MSC_VER)
#      pragma message("floats.h: ___floatuntihf fallback provided for uint128 -> _Float16 conversion; this is double-rounded and not guaranteed correctly-rounded")
#    elif defined(__GNUC__) || defined(__clang__)
#      warning "___floatuntihf fallback provided for uint128 -> _Float16 conversion; this is double-rounded and not guaranteed correctly-rounded"
#    endif
#  endif
_Float16 ___floatuntihf(__uint128_t a) __asm__("___floatuntihf");
__attribute__((used, noinline, visibility("default"))) _Float16 ___floatuntihf(__uint128_t a) {
  return (_Float16)(double)a;
}
#endif

#undef FLOATS_MEMORYCOPY

#endif // FLOATS_IMPL_C
#endif // C_TOOLS_FLOATS

#if defined(C_TOOLS_FS_PATH) && !defined(C_TOOLS_FS_PATH_H)
#define C_TOOLS_FS_PATH_H
#ifndef FS_PATH_H
#define FS_PATH_H

#include <stdlib.h>

typedef struct Fs_Path Segmented_String_Fields() Fs_Path;

#define __fs_path_arg_p0(path) path
#define __fs_path_arg_p1(path) fs_path_parse path
#define _fs_path_arg(path) CONCAT(__fs_path_arg_p, IS_PAREN(path))(path)
#define FS_PATH_BLOCK_HEADER_WITH_DEFER(path, id) BLOCK_HEADER_WITH_DEFER(_fs_path_arg(path), id, fs_path_free(&id))
#define FS_PATH_BLOCK(path, id, block) BLOCK_DEFER(_fs_path_arg(path), id, fs_path_free(&id), block)

#define fs_path_const(strlit, ...)                                                           \
  {                                                                                          \
    .buffer = {.data = strlit, .capacity = sizeof(strlit) - 1, .count = sizeof(strlit) - 1}, \
    .segments = {                                                                            \
        .data = ((String_Segment[]){__VA_ARGS__}),                                           \
        .capacity = sizeof((String_Segment[]){__VA_ARGS__}) / sizeof(String_Segment),        \
        .count = sizeof((String_Segment[]){__VA_ARGS__}) / sizeof(String_Segment)}           \
  }
void fs_path_reset(Fs_Path *path);
void fs_path_trim_realloc(Fs_Path *path);
void fs_path_free(Fs_Path *path);
#define fs_path_destructor seg_str_destructor
Fs_Path fs_path_clone(Fs_Path path);
void fs_path_clone_to(Fs_Path *dst, Fs_Path src);
#define fs_path_clone_and_modify(path, id, modify_expr) ({ \
  Fs_Path id = fs_path_clone(path);                        \
  (modify_expr);                                           \
  id;                                                      \
})
void fs_path_assign(Fs_Path *dst, Fs_Path src);
void fs_path_reassign(Fs_Path *dst, Fs_Path src);
void fs_path_move_to(Fs_Path *dst, Fs_Path *src);

String_View fs_path_get(Fs_Path path, size_t index);
String_View fs_path_first(Fs_Path path);
String_View fs_path_last(Fs_Path path);

/** "/(<segment>/)*\0" [{count = 0}, <segment>...] */
static inline bool fs_path_is_absolute(Fs_Path path) { return path.segments.count && !path.segments.data[0].count; }
/** "./(<segment>/)*\0" [] or [<segment>...] */
static inline bool fs_path_is_relative(Fs_Path path) { return !path.segments.count ? path.buffer.count : path.segments.data[0].count; }
/** NULL [] */
static inline bool fs_path_is_uninit(Fs_Path path) { return !path.segments.count && !path.buffer.count; }
/** "/\0" [{count = 0}] */
static inline bool fs_path_is_root(Fs_Path path) { return path.segments.count == 1 && !path.segments.data[0].count; }
/** "~/(<segment>/)*\0" [{count = 1}, <segment>...] */
static inline bool fs_path_is_home(Fs_Path path) {
  if (!path.segments.count) return false;
  if (!path.buffer.count) return false;
  String_Segment segment = path.segments.data[0];
  return segment.index == 0 && segment.count == 1 && path.buffer.data[0] == '~';
}

extern const String_View fs_path_root;
extern const String_View fs_path_current_dir;
extern const String_View fs_path_parent_dir;
extern const String_View fs_path_home_dir;
extern const String_View fs_path_separator;

void fs_path__append(Fs_Path *path, String_View file);
void fs_path__parse_to(Fs_Path *path, String_View sv);

#define fs_path_parse_to(path, sv) fs_path__parse_to((path), sv_from(sv))
Fs_Path fs_path__parse(String_View sv);
#define fs_path_parse(sv) fs_path__parse(sv_from(sv))

ssize_t fs_path_append_file(Fs_Path *path, String_View file);
ssize_t fs_path_append_files(Fs_Path *path, String_View *files, size_t count);
ssize_t fs_path_append_path(Fs_Path *dst, Fs_Path src);
#define _fs_path__append_p0(path, part) fs_path_append_path(path, part)
#define _fs_path__append_p1(path, part) fs_path_append_file(path, sv_from(part))
#define _fs_path_append(part) CONCAT(_fs_path__append_p, IS_PAREN(part))(_fpa_path, part)
#define fs_path_append(path, ...) seg_str__modify( \
    (path), _fpa_path,                             \
    ({ FOR_EACH_S(_fs_path_append, (;), __VA_ARGS__); }))
#define fs_path_append_sb(path, some_sb_append, ...) seg_str_append_sb(path, some_sb_append __VA_OPT__(, ) __VA_ARGS__)

#define fs_path_join(...) ({              \
  Fs_Path _fpj_res = {0};                 \
  fs_path_append(&_fpj_res, __VA_ARGS__); \
  _fpj_res;                               \
})

#define fs_path_append_root(path) fs_path_append_file(path, fs_path_root)
#define fs_path_append_relative(path) fs_path_append_file(path, fs_path_current_dir)
#define fs_path_append_home(path) fs_path_append_file(path, fs_path_home_dir)
#define fs_path_pop(path) fs_path_append_file(path, fs_path_parent_dir)

#define _fs_path_from_p0(x) (x)             /* not parenthesized */
#define _fs_path_from_p1(x) fs_path_parse x /* parenthesized     */
#define fs_path_from(x) CONCAT(_fs_path_from_p, IS_PAREN(x))(x)

#define make_fs_path_absolute() ({ \
  Fs_Path path = {0};              \
  fs_path_append_root(&path);      \
  path;                            \
})
#define make_fs_path_relative() ({ \
  Fs_Path path = {0};              \
  fs_path_append_relative(&path);  \
  path;                            \
})

String_View fs_path_file_name(Fs_Path path);
String_View fs_file_name_chop_extension(String_View *file_name);
String_View fs_path_file_ext(Fs_Path path);
Fs_Path fs_path_dir_name(Fs_Path path);
typedef struct Fs_Parsed_File_Name {
  String_View dir_name;
  String_View file_name;
  String_View file_stem;
  String_View file_ext;
} Fs_Parsed_File_Name;
Fs_Parsed_File_Name fs_parse_file_name(Fs_Path path);

void fs_path__set_file_name(Fs_Path *path, String_View file_name);
#define fs_path_set_file_name(path, file_name) fs_path__set_file_name((path), sv_from(file_name))
#define fs_path_rename(path, id, modify_expr) ({               \
  Fs_Path *_fpr_path = (path);                                 \
  String id##_str = string_dup(fs_path_file_name(*_fpr_path)); \
  String_View id = sv_from_like(id##_str);                     \
  modify_expr;                                                 \
  fs_path__set_file_name(_fpr_path, id);                       \
  string_free(&id##_str);                                      \
})
#define fs_path_append_ext(path, ext) ({                                                  \
  String_Builder _fpae_sb = {0};                                                          \
  String_View _fpae_extn = (ext);                                                         \
  fs_path_rename(path, _fpae, ({                                                          \
                   sb_append_sv(&_fpae_sb, _fpae);                                        \
                   if (!sv_starts_with(_fpae_extn, ".")) sb_append(&_fpae_sb, '.');       \
                   sb_append_sv(&_fpae_sb, _fpae_extn);                                   \
                   _fpae = (String_View){.data = _fpae_sb.data, .count = _fpae_sb.count}; \
                 }));                                                                     \
  sb_free(&_fpae_sb);                                                                     \
})

#endif // FS_PATH_H

#if defined(FS_PATH_IMPL) && !defined(FS_PATH_IMPL_C)
#define FS_PATH_IMPL_C

#define STR_IMPL


const String_View fs_path_root = {0};
const String_View fs_path_current_dir = svlit_from_strlit(".");
const String_View fs_path_parent_dir = svlit_from_strlit("..");
const String_View fs_path_home_dir = svlit_from_strlit("~");
const String_View fs_path_separator = svlit_from_strlit("/");

#pragma push_macro("SEG_STR_SEPARATOR_STRLIT")
#undef SEG_STR_SEPARATOR_STRLIT
#define SEG_STR_SEPARATOR_STRLIT fs_path_separator.data
#pragma push_macro("SEG_STR_SEPARATOR_COUNT")
#undef SEG_STR_SEPARATOR_COUNT
#define SEG_STR_SEPARATOR_COUNT fs_path_separator.count
#pragma push_macro("SEG_STR_SEPARATOR_SV")
#undef SEG_STR_SEPARATOR_SV
#define SEG_STR_SEPARATOR_SV fs_path_separator
#pragma push_macro("SEG_STR_ON_BUFFER_CHANGE")
#undef SEG_STR_ON_BUFFER_CHANGE
#define fs_path__on_buffer_change(path) sb_append_null(&(path)->buffer)
#define SEG_STR_ON_BUFFER_CHANGE fs_path__on_buffer_change
#pragma push_macro("SEG_STR_APPEND")
#undef SEG_STR_APPEND
#define SEG_STR_APPEND fs_path__append
#pragma push_macro("SEG_STR_PARSE_TO")
#undef SEG_STR_PARSE_TO
#define SEG_STR_PARSE_TO fs_path__parse_to

void fs_path_reset(Fs_Path *path) { seg_str_reset(path); }
void fs_path_trim_realloc(Fs_Path *path) { seg_str_trim_realloc(path); }
void fs_path_free(Fs_Path *path) { seg_str_free(path); }
Fs_Path fs_path_clone(Fs_Path path) { return seg_str_clone(path); }
void fs_path_clone_to(Fs_Path *dst, Fs_Path src) { fs_path_assign(dst, fs_path_clone(src)); }
void fs_path_assign(Fs_Path *dst, Fs_Path src) { seg_str_assign(dst, src); }
void fs_path_reassign(Fs_Path *dst, Fs_Path src) { seg_str_reassign(dst, src); }
void fs_path_move_to(Fs_Path *dst, Fs_Path *src) { seg_str_move_to(dst, src); }

String_View fs_path_get(Fs_Path path, size_t index) { return seg_str_get(path, index); }
String_View fs_path_first(Fs_Path path) { return seg_str_first(path); }
String_View fs_path_last(Fs_Path path) { return seg_str_last(path); }

void fs_path__append(Fs_Path *path, String_View file) {
  if (!file.count) {
    if (!file.data) {
      fs_path_reset(path);
      sb_append(&path->buffer, '/');
      da_append(&path->segments, ((String_Segment){.index = 0, .count = 0}));
    }
    return;
  }
  if (sv_eq(file, fs_path_home_dir)) {
    fs_path_reset(path);
    sb_append(&path->buffer, '~');
    da_append(&path->segments, ((String_Segment){.index = 0, .count = 1}));
    return;
  }
  if (sv_eq(file, fs_path_current_dir)) {
    if (fs_path_is_uninit(*path)) {
      sb_append(&path->buffer, '.', '/');
    }
    return;
  }
  if (sv_eq(file, fs_path_parent_dir)) {
    if (path->segments.count) {
      if (fs_path_is_root(*path)) return;
      String_View last = seg_str_last(*path);
      if (!sv_eq(last, fs_path_parent_dir)) {
        path->buffer.count -= last.count;
        path->segments.count -= 1;
        if (path->segments.count && !fs_path_is_root(*path)) path->buffer.count -= 1;
        return;
      }
    } else if (fs_path_is_relative(*path)) {
      path->buffer.count = 0;
    }
  }
  if (fs_path_is_uninit(*path)) {
    if (!sv_eq(file, fs_path_parent_dir)) sb_append(&path->buffer, '.', '/');
  } else if (path->segments.count && !fs_path_is_root(*path)) {
    sb_append(&path->buffer, '/');
  }
  String_Segment segment = {.index = path->buffer.count, .count = file.count};
  sb_append_sv(&path->buffer, file);
  da_append(&path->segments, segment);
}

void fs_path__parse_to(Fs_Path *path, String_View sv) {
  if (sv.count && sv.data[0] == '/') fs_path_append_root(path);
  seg_str__parse_to(path, sv);
}
Fs_Path fs_path__parse(String_View sv) { return seg_str_parse(sv, Fs_Path); }

ssize_t fs_path_append_file(Fs_Path *path, String_View file) { return seg_str_append(path, file); }
ssize_t fs_path_append_files(Fs_Path *path, String_View *files, size_t count) { return seg_str_append_many_n(path, files, count); }
ssize_t fs_path_append_path(Fs_Path *dst, Fs_Path src) {
  if (fs_path_is_absolute(src)) fs_path_append_root(dst);
  else if (fs_path_is_home(src)) fs_path_append_home(dst);
  // return seg_str_append_seg_str(dst, src);
  return ({
    typeof(*((dst))) *_ssass_dst = ((dst));
    ssize_t _ssm_start = _ssass_dst->segments.count;
    (({
      typeof((src)) *_ssass_src = &(src);
      for (typeof(*_ssass_src) *_ssf_ss = &(*_ssass_src), **_ssf_for1_flag = &_ssf_ss; _ssf_for1_flag; _ssf_for1_flag = ((void *)0))
        for (size_t _ssass_seg_index = 0, _ssass_seg_count = _ssf_ss->segments.count, *_ssf_for2_flag = &_ssass_seg_index; _ssf_for2_flag; _ssf_for2_flag = ((void *)0))
          for (String_View _ssass_seg; (_ssass_seg_index < _ssass_seg_count ? (_ssass_seg = ({ typeof(*_ssf_ss) *_ssg_ss = &(*_ssf_ss); size_t _ssg_i = (_ssass_seg_index); ({ if (!(_ssg_i < _ssg_ss->segments.count)) panicf("/Users/anion/Sources/anion155/c-tools/src/fs_path.h", 248, "ASSERT", "assertion failed"": `%s`" , "_ssg_i < _ssg_ss->segments.count"); }); String_Segment _ssg_seg = _ssg_ss->segments.data[_ssg_i]; ((String_View){.data = (_ssg_ss->buffer.data + _ssg_seg.index), .count = (_ssg_seg.count)}); }), true) : false); _ssass_seg_index += 1) {
            fs_path__append(_ssass_dst, _ssass_seg);
          }
      sb_append_null(&(_ssass_dst)->buffer);
    }));
    (ssize_t) _ssass_dst->segments.count - _ssm_start;
  });
}

String_View fs_path_file_name(Fs_Path path) {
  if (!path.segments.count) return sv_from_parts(NULL, 0);
  return fs_path_last(path);
}
String_View fs_file_name_chop_extension(String_View *file_name) {
  String_View ext = sv_chop_right_by_char_delim(file_name, '.');
  if (ext.data == NULL) return sv_from_parts(NULL, 0);
  if (ext.data - file_name->data == 1) {
    file_name->count += ext.count + 1;
    return sv_from_parts(NULL, 0);
  }
  return ext;
}
String_View fs_path_file_ext(Fs_Path path) {
  String_View file_name = fs_path_file_name(path);
  if (!file_name.count) return sv_from_parts(NULL, 0);
  return fs_file_name_chop_extension(&file_name);
}
Fs_Path fs_path_dir_name(Fs_Path path) {
  if (!path.segments.count) return make_fs_path_relative();
  if (fs_path_is_root(path)) return make_fs_path_absolute();
  Fs_Path result = fs_path_clone(path);
  fs_path_pop(&result);
  return result;
}
Fs_Parsed_File_Name fs_parse_file_name(Fs_Path path) {
  Fs_Parsed_File_Name file = {0};
  if (!path.segments.count) {
    file.dir_name = sv_from_strlit(".");
  } else if (fs_path_is_root(path)) {
    file.dir_name = sv_from_strlit("/");
  } else {
    file.file_name = fs_path_last(path);
    file.dir_name = sv_from_parts(path.buffer.data, file.file_name.data - path.buffer.data);
    file.file_stem = file.file_name;
    file.file_ext = sv_chop_right_by_char_delim(&file.file_stem, '.');
    if (file.file_ext.data == NULL) {
      file.file_stem = file.file_name;
      file.file_ext = sv_from_parts(NULL, 0);
    } else if (file.file_ext.data - file.file_stem.data == 1) {
      file.file_stem = file.file_name;
      file.file_ext = sv_from_parts(NULL, 0);
    }
  }
  return file;
}

void fs_path__set_file_name(Fs_Path *path, String_View file_name) {
  fs_path_pop(path);
  fs_path_append_file(path, file_name);
}

#pragma pop_macro("SEG_STR_SEPARATOR_STRLIT")
#pragma pop_macro("SEG_STR_SEPARATOR_COUNT")
#pragma pop_macro("SEG_STR_SEPARATOR_SV")
#pragma pop_macro("SEG_STR_ON_BUFFER_CHANGE")
#pragma pop_macro("SEG_STR_APPEND")
#pragma pop_macro("SEG_STR_PARSE_TO")

#endif // FS_PATH_IMPL_C
#endif // C_TOOLS_FS_PATH

#if defined(C_TOOLS_FS) && !defined(C_TOOLS_FS_H)
#define C_TOOLS_FS_H
#ifndef FS_H
#define FS_H

#include <dirent.h>
#include <stdio.h>

Fs_Path fs_path_resolve_to(Fs_Path source);
void fs_path_resolve(Fs_Path *path);
Fs_Path fs_path_relative_to(Fs_Path from, Fs_Path to);
void fs_path_relative(Fs_Path base, Fs_Path *path);

#define fs_file_exists(path) (access((path).buffer.data, F_OK) == 0)

typedef enum Fs_File_Kind {
  FS_FILE_KIND_ERROR = -1,
  FS_FILE_KIND_REGULAR = 0,
  FS_FILE_KIND_DIRECTORY,
  FS_FILE_KIND_CURRENT_DIRECTORY,
  FS_FILE_KIND_PARENT_DIRECTORY,
  FS_FILE_KIND_SYMLINK,
  FS_FILE_KIND_OTHER,
} Fs_File_Kind;
Fs_File_Kind fs_file_kind(Fs_Path path);

#define fs_open(path, mode) (fopen((path).buffer.data, mode))
#define fs_open_read(path, ...) fs_open((path), "r" DEFAULT_ARG_1("b", __VA_ARGS__))
#define fs_open_write(path, ...) fs_open((path), "w" DEFAULT_ARG_1("b", __VA_ARGS__))
#define fs_open_append(path, ...) fs_open((path), "a" DEFAULT_ARG_1("b", __VA_ARGS__))

ssize_t fs_file_size(FILE *f);
ssize_t fs_read___unknown_size(String_Builder *sb, FILE *f, size_t buffer_size);
#define fs_read__unknown_size(sb, f, ...) fs_read___unknown_size((sb), (f), DEFAULT_ARG_1(64 * 1024, __VA_ARGS__))
ssize_t fs_read__seek_size(String_Builder *sb, FILE *f, size_t count);
#define fs_read_from_file(sb, path, ...) fs_read__seek_size((sb), fs_open_read(path), DEFAULT_ARG_1(0, __VA_ARGS__))
#define fs_read_from_stdin(sb) fs_read__unknown_size((sb), stdin)

ssize_t fs__write_sv(FILE *f, String_View sv);
#define fs_write_sv(f, sv) fs__write_sv((f), sv_from(sv))
#define fs_write_sb(f, some_sb_append, ...) ({                                  \
  String_Builder _fw_sb = sb_from(some_sb_append __VA_OPT__(, ) __VA_ARGS__);   \
  ssize_t result = fs__write_sv((f), sv_from_parts(_fw_sb.data, _fw_sb.count)); \
  sb_free(&_fw_sb);                                                             \
  result;                                                                       \
})
#define _fs__write_to_file_p0(file, x) fs__write_sv(file, sv_from(x)) /* not parenthesized */
#define _fs__write_to_file_p1(file, x) fs_write_sb(file, EXPAND x)    /* parenthesized     */
#define fs__write_to_file(file, x) CONCAT(_fs__write_to_file_p, IS_PAREN(x))(file, x)
#define fs_write_to_file(path, x) fs__write_to_file(fs_open_write(path)(path), x)
#define fs_append_to_file(path, x) fs__write_to_file(fs_open_append(path), x)

/** Defined a `String_View` literal from a compile-time string literal. */
#define svlit_from_strlit(str) {.data = (str), .count = sizeof(str) - 1}
/** Defined a `String_View` literal from a parts. */
#define svlit_from_parts(data_, count_) {.data = data_, .count = count_}
#define _svlit_from_p0(x) svlit_from_strlit(x) /* not parenthesized */
#define _svlit_from_p1(x) svlit_from_parts x   /* parenthesized     */
/** Defined a `String_View` literal. */
#define svlit_from(x) CONCAT(_svlit_from_p, IS_PAREN(x))(x)

Fs_Path fs_read_link(Fs_Path path);
Fs_Path fs_real_path(Fs_Path path);

#define fs_rename_file(old_path, new_path) (rename(old_path.buffer.data, new_path.buffer.data) == 0)
int fs_copy_file(Fs_Path src_path, Fs_Path dst_path);
int fs_delete_file(Fs_Path path);

Fs_Path fs_get_cwd();
#define fs_set_cwd(path) (chdir(path.buffer.data))

Fs_Path fs_get_home();

Fs_Path fs_executable_path();

int fs_make_dir(Fs_Path path);
int fs_make_dir_recursive(Fs_Path path);

typedef struct Fs_Dir_Iterator {
  Fs_Path dir_path;
  DIR *dir;
  struct dirent *dirent;
  String_View dir_name;
  Fs_Path absolute_path;
  Fs_File_Kind kind;
} Fs_Dir_Iterator;
int fs_dir_iterator_open(Fs_Path path, Fs_Dir_Iterator *it);
int fs_dir_iterator_next(Fs_Dir_Iterator *it);
int fs_dir_iterator_close(Fs_Dir_Iterator *it);

typedef struct Fs_Dir_Entry {
  String dir_name;
  Fs_Path path;
  Fs_File_Kind kind;
} Fs_Dir_Entry;
typedef Da(Fs_Dir_Entry, Fs_Dir_Entries) Fs_Dir_Entries;
#define fs_dir_entries_free(entries) ({  \
  Fs_Dir_Entries *_entries_ = (entries); \
  da_foreach(*_entries_, entry) {        \
    string_free(&entry->dir_name);       \
    fs_path_free(&entry->path);          \
  }                                      \
  da_free(_entries_);                    \
})
ssize_t fs_read_dir(Fs_Path path, Fs_Dir_Entries *children);

typedef struct Fs_Walk_Dir_Entry {
  Fs_Path absolute_path;
  Fs_Path relative_path;
  Fs_File_Kind kind;
  void *data;
} Fs_Walk_Dir_Entry;
typedef enum Fs_Walk_Kind : int {
  FS_WALK_KIND_CONTINUE = 0,
  FS_WALK_KIND_STOP = 1,
  FS_WALK_KIND_SKIP = 2,
  FS_WALK_KIND_ERROR = -1,
} Fs_Walk_Kind;
typedef Fs_Walk_Kind (*Fs_Walk_Dir_Pred)(Fs_Walk_Dir_Entry entry);
typedef struct Fs_Walk_Dir_Opt {
  Fs_Walk_Dir_Pred predicate;
  void *data;
  bool post_order;
  Fs_Path relative_path;
} Fs_Walk_Dir_Opt;
Fs_Walk_Kind fs__walk_dir_opt(Fs_Path path, Fs_File_Kind kind, Fs_Walk_Dir_Opt opt);
#define fs_walk_dir(_path, _predicate, ...) ({                                \
  Fs_Path _pathwd_ = (_path);                                                 \
  fs_walk_dir_opt(                                                            \
      _pathwd_,                                                               \
      fs_file_kind(_pathwd_),                                                 \
      (Fs_Walk_Dir_Opt){.predicate = _predicate __VA_OPT__(, ) __VA_ARGS__}); \
})

int fs_copy_dir(Fs_Path src_path, Fs_Path dst_path);
int fs_delete_dir(Fs_Path path);

#endif // FS_H

#if defined(FS_IMPL) && !defined(FS_IMPL_C)
#define FS_IMPL_C

#define FS_PATH_IMPL

#include <errno.h>
#include <fcntl.h>
#include <limits.h>
#include <mach-o/dyld.h>
#include <pwd.h>
#include <sys/stat.h>
#include <unistd.h>

void fs_path__resolve_to(Fs_Path *path, Fs_Path source) {
  size_t source_start = 0;
  if (fs_path_is_home(source)) {
    source_start = 1;
    FS_PATH_BLOCK(fs_get_home(), home_path, fs_path_append_path(path, home_path));
  } else {
    Fs_Path cwd = fs_get_cwd();
    fs_path_append(path, cwd);
    fs_path_free(&cwd);
  }
  for (size_t index = source_start; index < source.segments.count; index += 1) {
    fs_path_append_file(path, fs_path_get(source, index));
  }
}

Fs_Path fs_path_resolve_to(Fs_Path source) {
  if (fs_path_is_absolute(source)) return fs_path_clone(source);
  Fs_Path path = make_fs_path_absolute();
  fs_path__resolve_to(&path, source);
  return path;
}

void fs_path_resolve(Fs_Path *path) {
  if (fs_path_is_absolute(*path)) return;
  Fs_Path cloned = fs_path_clone(*path);
  fs_path_reset(path);
  fs_path__resolve_to(path, cloned);
  fs_path_free(&cloned);
}

void fs_path__relative(Fs_Path *path, Fs_Path from, Fs_Path to) {
  ASSERT(!fs_path_is_uninit(from) && !fs_path_is_uninit(to));
  if (sv_eq(from.buffer, to.buffer)) {
    fs_path_append_relative(path);
    return;
  }
  fs_path_reassign(&from, fs_path_resolve_to(from));
  fs_path_reassign(&to, fs_path_resolve_to(to));
  size_t diverge_index = MIN(from.segments.count, to.segments.count);
  for (size_t index = 0; index < diverge_index; index += 1) {
    if (!sv_eq(fs_path_get(from, index), fs_path_get(to, index))) {
      diverge_index = index;
      break;
    }
  }
  for (size_t index = diverge_index; index < from.segments.count; index += 1) {
    fs_path_pop(path);
  }
  for (size_t index = diverge_index; index < to.segments.count; index += 1) {
    fs_path_append_file(path, fs_path_get(to, index));
  }
  if (!path->segments.count) fs_path_append_relative(path);
  fs_path_free(&from);
  fs_path_free(&to);
}

Fs_Path fs_path_relative_to(Fs_Path from, Fs_Path to) {
  if (sv_eq(from.buffer, to.buffer)) return make_fs_path_relative();
  Fs_Path path = {0};
  fs_path__relative(&path, from, to);
  return path;
}

void fs_path_relative(Fs_Path from, Fs_Path *path) {
  if (sv_eq(from.buffer, path->buffer)) {
    fs_path_reset(path);
    fs_path_append_relative(path);
    return;
  }
  Fs_Path to = fs_path_clone(*path);
  fs_path_reset(path);
  fs_path__relative(path, from, to);
  fs_path_free(&to);
}

Fs_File_Kind fs_file_kind(Fs_Path path) {
  struct stat statbuf;
  if (lstat(path.buffer.data, &statbuf) < 0) return FS_FILE_KIND_ERROR;
  if (S_ISREG(statbuf.st_mode)) return FS_FILE_KIND_REGULAR;
  if (S_ISDIR(statbuf.st_mode)) return FS_FILE_KIND_DIRECTORY;
  if (S_ISLNK(statbuf.st_mode)) return FS_FILE_KIND_SYMLINK;
  return FS_FILE_KIND_OTHER;
}

#define defer_return(value) ({ result = value; goto defer; })
ssize_t fs_file_size(FILE *f) {
  ssize_t result = 0;
  if (f == NULL) defer_return(-1);
  long start_pos = ftell(f);
  if (fseek(f, 0, SEEK_END) < 0) defer_return(-2);
  long count = ftell(f);
  if (fseek(f, start_pos, SEEK_SET) < 0) defer_return(-2);
  if (count < 0) defer_return(-3);
  return count;
defer:
  return result;
}
#undef defer_return

ssize_t fs_read___unknown_size(String_Builder *sb, FILE *f, size_t buffer_size) {
  if (f == NULL) return -1;
  char buffer[buffer_size];
  size_t start = sb->count;
  while (true) {
    size_t readed_count = fread(buffer, sizeof(char), buffer_size, f);
    if (!readed_count) break;
    da_append_many_n(sb, buffer, readed_count);
  }
  if (ferror(f)) return -2;
  return sb->count - start;
}

#define defer_return(value) ({ result = value; goto defer; })
ssize_t fs_read__seek_size(String_Builder *sb, FILE *f, size_t count) {
  ssize_t result = 0;
  if (f == NULL) defer_return(-1);
  result = fs_file_size(f);
  if (result < 0) defer_return(result);
  if (!count) count = result;
  else if (count > (size_t)result) count = result;
  result = 0;
  da_reserve(sb, sb->count + count);
  result = fread(sb->data + sb->count, sizeof(char), count, f);
  if (result != (ssize_t)count) defer_return(-4);
  sb->count += result;
  if (ferror(f)) defer_return(-5);
defer:
  if (f && fclose(f) && !result) return -10;
  return result;
}
#undef defer_return

#define defer_return(value) ({ result = value; goto defer; })
ssize_t fs__write_sv(FILE *f, String_View sv) {
  ssize_t result = 0;
  if (f == NULL) defer_return(-1);
  String_View it = sv;
  while (it.count > 0) {
    size_t count = fwrite(it.data, sizeof(char), it.count, f);
    if (ferror(f)) defer_return(-2);
    it.data += count;
    it.count -= count;
  }
defer:
  if (f && fclose(f) && !result) return -10;
  return result;
}
#undef defer_return

Fs_Path fs_read_link(Fs_Path path) {
  char buf[PATH_MAX + 1] = {0};
  ssize_t count = readlink(path.buffer.data, buf, PATH_MAX);
  buf[count] = '\0';
  return fs_path_parse((buf, count));
}

Fs_Path fs_real_path(Fs_Path path) {
  char buf[PATH_MAX + 1] = {0};
  realpath(path.buffer.data, buf);
  return fs_path_parse((buf, strlen(buf)));
}

#define defer_return(value) ({ result = value; goto defer; })
int fs_copy_file(Fs_Path src_path, Fs_Path dst_path) {
  int result = 0;
  int src_fd = -1;
  int dst_fd = -1;
  char *read_buf = NULL;
  src_fd = open(src_path.buffer.data, O_RDONLY);
  if (src_fd < 0) defer_return(-1);
  struct stat src_stat;
  if (fstat(src_fd, &src_stat) < 0) defer_return(-2);
  dst_fd = open(dst_path.buffer.data, O_CREAT | O_TRUNC | O_WRONLY, src_stat.st_mode);
  if (dst_fd < 0) defer_return(-3);
  size_t buf_size = src_stat.st_blksize * sizeof(char);
  read_buf = malloc(buf_size);
  if (!read_buf) defer_return(-4);
  while (true) {
    ssize_t readed_count = read(src_fd, read_buf, buf_size);
    if (readed_count == 0) break;
    if (readed_count < 0) defer_return(-5);
    char *write_buf = read_buf;
    while (readed_count > 0) {
      ssize_t written_count = write(dst_fd, write_buf, readed_count);
      if (written_count < 0) defer_return(-6);
      readed_count -= written_count;
      write_buf += written_count;
    }
  }
defer:
  if (read_buf) free(read_buf);
  if (src_fd >= 0 && close(src_fd) && !result) result = -10;
  if (dst_fd >= 0 && close(dst_fd) && !result) result = -11;
  return result;
}
#undef defer_return

int fs_delete_file(Fs_Path path) {
  int res = remove(path.buffer.data);
  if (res == 0) return 0;
  if (errno == ENOENT) return 0;
  return res;
}

Fs_Path fs_get_cwd() {
  char buffer[PATH_MAX];
  getcwd(buffer, PATH_MAX);
  return fs_path_parse((buffer, strlen(buffer)));
}

Fs_Path fs_get_home() {
  const char *env = getenv("HOME");
  if (env && env[0]) return fs_path_parse(env);
  struct passwd *pw = getpwuid(getuid());
  if (pw && pw->pw_dir && pw->pw_dir[0]) return fs_path_parse(pw->pw_dir);
  return (Fs_Path){0};
}

Fs_Path fs_executable_path() {
  char buf[PATH_MAX + 1];
  String_View sv;
#if defined(__linux__)
  ssize_t count = readlink("/proc/self/exe", buf, PATH_MAX);
  ASSERT(count > 0, "failed to get executable path");
  buf[count] = '\0';
  sv = sv_from_parts(buf, count);
#elif defined(_WIN32)
  DWORD count = GetModuleFileNameA(NULL, buf, PATH_MAX + 1);
  ASSERT(count > 0, "failed to get executable path");
  sv = sv_from_parts(buf, count);
#elif defined(__APPLE__)
  uint32_t size = PATH_MAX + 1;
  int ns_result = _NSGetExecutablePath(buf, &size);
  ASSERT(ns_result == 0, "failed to get executable path");
  sv = sv_from_cstr(buf);
#else
  TODO("fs_executable_path is not implemented for this platform\n");
#endif
  Fs_Path path = fs_path_parse(sv);
  fs_path_resolve(&path);
  return path;
}

int fs_make_dir(Fs_Path path) {
  if (mkdir(path.buffer.data, 0755) == 0) return 0;
  if (errno != EEXIST) return -1;
  struct stat statbuf;
  if (lstat(path.buffer.data, &statbuf) < 0) return -2;
  if (!S_ISDIR(statbuf.st_mode)) return -3;
  return 0;
}

int fs_make_dir_recursive(Fs_Path path) {
  for (size_t index = 0; index < path.segments.count; index += 1) {
    String_View part = fs_path_get(path, index);
    if (index == 0 && !part.count) continue;
    char value = part.data[part.count];
    part.data[part.count] = '\0';
    int result = fs_make_dir(path);
    part.data[part.count] = value;
    if (result < 0) return result;
  }
  return 0;
}

int fs_dir_iterator_open(Fs_Path path, Fs_Dir_Iterator *it) {
  memset(it, 0, sizeof(Fs_Dir_Iterator));
  fs_path_clone_to(&it->dir_path, path);
  it->dir = opendir(path.buffer.data);
  it->dirent = NULL;
  if (it->dir == NULL) return -1;
  return 0;
}

int fs_dir_iterator_next(Fs_Dir_Iterator *it) {
  if (!it->dir) return -1;
  errno = 0;
  it->dirent = readdir(it->dir);
  if (it->dirent == NULL) return -2;
#if defined(__APPLE__) || defined(_DIRENT_HAVE_D_NAMLEN)
  String_View dir_name = sv_from_parts(it->dirent->d_name, it->dirent->d_namlen);
#else
  String_View dir_name = sv_from_cstr(it->dirent->d_name);
#endif
  if (sv_eq(dir_name, fs_path_current_dir)) {
    it->dir_name = sv_from_like(fs_path_current_dir);
    Fs_Path parent_path = fs_path_clone(it->dir_path);
    fs_path_free(&it->absolute_path);
    fs_path_move_to(&it->absolute_path, &parent_path);
    it->kind = FS_FILE_KIND_CURRENT_DIRECTORY;
    return 0;
  }
  if (sv_eq(dir_name, fs_path_parent_dir)) {
    it->dir_name = sv_from_like(fs_path_parent_dir);
    Fs_Path parent_path = fs_path_clone(it->dir_path);
    fs_path_pop(&parent_path);
    fs_path_free(&it->absolute_path);
    fs_path_move_to(&it->absolute_path, &parent_path);
    it->kind = FS_FILE_KIND_PARENT_DIRECTORY;
    return 0;
  }
  it->dir_name = dir_name;
  Fs_Path absolute_path = {0};
  fs_path_append_path(&absolute_path, it->dir_path);
  fs_path_append(&absolute_path, (dir_name));
  fs_path_free(&it->absolute_path);
  fs_path_move_to(&it->absolute_path, &absolute_path);
  switch (it->dirent->d_type) {
    case DT_REG: it->kind = FS_FILE_KIND_REGULAR; break;
    case DT_DIR: it->kind = FS_FILE_KIND_DIRECTORY; break;
    case DT_LNK: it->kind = FS_FILE_KIND_SYMLINK; break;
    case DT_UNKNOWN: it->kind = fs_file_kind(it->absolute_path); break;
    default: it->kind = FS_FILE_KIND_OTHER;
  }
  return 0;
}

int fs_dir_iterator_close(Fs_Dir_Iterator *it) {
  if (it->dir_path.segments.data) fs_path_free(&it->dir_path);
  if (!it->dir) return -1;
  int result = 0;
  if (closedir(it->dir) < 0) result = -2;
  it->dir = NULL;
  it->dirent = NULL;
  fs_path_free(&it->absolute_path);
  memset(it, 0, sizeof(Fs_Dir_Iterator));
  return result;
}

#define defer_return(value) ({ result = value; goto defer; })
ssize_t fs_read_dir(Fs_Path path, Fs_Dir_Entries *children) {
  ssize_t result = 0;
  Fs_Dir_Iterator it = {0};
  if (fs_dir_iterator_open(path, &it) < 0) defer_return(-1);
  while (fs_dir_iterator_next(&it)) {
    Fs_Dir_Entry entry = {
        .dir_name = string_from(sb_append_sv, it.dir_name),
        .path = fs_path_clone(it.absolute_path),
        .kind = it.kind};
    da_append(children, entry);
  }
  if (errno != 0) defer_return(-2);
defer:
  if (!fs_dir_iterator_close(&it) && !result) return -3;
  return result;
}
#undef defer_return

Fs_Walk_Kind fs_walk_dir_opt(Fs_Path path, Fs_File_Kind kind, Fs_Walk_Dir_Opt opt) {
  if (kind == FS_FILE_KIND_ERROR) return FS_WALK_KIND_ERROR;
  if (!opt.post_order) {
    switch (opt.predicate((Fs_Walk_Dir_Entry){.absolute_path = path, .relative_path = opt.relative_path, .data = opt.data, .kind = kind})) {
      case FS_WALK_KIND_CONTINUE: break;
      case FS_WALK_KIND_STOP: return FS_WALK_KIND_STOP;
      case FS_WALK_KIND_SKIP: return FS_WALK_KIND_CONTINUE;
      case FS_WALK_KIND_ERROR: return FS_WALK_KIND_ERROR;
      default: break;
    }
  }
  if (kind == FS_FILE_KIND_DIRECTORY) {
    Fs_Dir_Entries children = {0};
    if (fs_read_dir(path, &children) < 0) {
      fs_dir_entries_free(&children);
      return FS_WALK_KIND_ERROR;
    }
    Fs_Path relative_path = fs_path_clone(opt.relative_path);
    da_foreach(children, child) {
      fs_path_append(&relative_path, (child->dir_name));
      Fs_Walk_Dir_Opt child_opt = {
          .predicate = opt.predicate,
          .data = opt.data,
          .post_order = opt.post_order,
          .relative_path = relative_path,
      };
      Fs_Walk_Kind walk = fs_walk_dir_opt(child->path, child->kind, child_opt);
      relative_path.segments.count -= 1;
      switch (walk) {
        case FS_WALK_KIND_CONTINUE: break;
        case FS_WALK_KIND_STOP: {
          fs_path_free(&relative_path);
          fs_dir_entries_free(&children);
          return FS_WALK_KIND_STOP;
        } break;
        case FS_WALK_KIND_SKIP: break;
        case FS_WALK_KIND_ERROR: {
          fs_path_free(&relative_path);
          fs_dir_entries_free(&children);
          return FS_WALK_KIND_ERROR;
        } break;
        default: break;
      }
    }
    fs_path_free(&relative_path);
    fs_dir_entries_free(&children);
  }
  if (opt.post_order) {
    switch (opt.predicate((Fs_Walk_Dir_Entry){.absolute_path = path, .relative_path = opt.relative_path, .data = opt.data, .kind = kind})) {
      case FS_WALK_KIND_CONTINUE: break;
      case FS_WALK_KIND_STOP: return FS_WALK_KIND_STOP;
      case FS_WALK_KIND_SKIP: break;
      case FS_WALK_KIND_ERROR: return FS_WALK_KIND_ERROR;
      default: break;
    }
  }
  return FS_WALK_KIND_CONTINUE;
}

Fs_Walk_Kind fs_copy_directory_predicate(Fs_Walk_Dir_Entry entry) {
  switch (entry.kind) {
    case FS_FILE_KIND_ERROR: UNREACHABLE();
    case FS_FILE_KIND_REGULAR: break;
    case FS_FILE_KIND_DIRECTORY: break;
    case FS_FILE_KIND_CURRENT_DIRECTORY: return FS_WALK_KIND_CONTINUE;
    case FS_FILE_KIND_PARENT_DIRECTORY: return FS_WALK_KIND_CONTINUE;
    case FS_FILE_KIND_SYMLINK: TODO("fs_copy_dir symlinks are not implemented yet");
    case FS_FILE_KIND_OTHER: TODO("fs_copy_dir non regular files are not implemented yet");
  }
  Fs_Path *dst_base_path = entry.data;
  Fs_Path dst_path = fs_path_join(*dst_base_path, entry.relative_path);
  Fs_Walk_Kind result = FS_WALK_KIND_CONTINUE;
  if (entry.kind == FS_FILE_KIND_DIRECTORY) {
    if (fs_make_dir(dst_path) < 0) result = FS_WALK_KIND_ERROR;
  } else {
    if (fs_copy_file(entry.absolute_path, dst_path) < 0) result = FS_WALK_KIND_ERROR;
  }
  fs_path_free(&dst_path);
  return result;
}
int fs_copy_dir(Fs_Path src_path, Fs_Path dst_path) {
  return fs_walk_dir(src_path, fs_copy_directory_predicate, .data = &dst_path);
}

Fs_Walk_Kind fs_delete_directory_predicate(Fs_Walk_Dir_Entry entry) {
  switch (entry.kind) {
    case FS_FILE_KIND_ERROR: UNREACHABLE();
    case FS_FILE_KIND_CURRENT_DIRECTORY: return FS_WALK_KIND_CONTINUE;
    case FS_FILE_KIND_PARENT_DIRECTORY: return FS_WALK_KIND_CONTINUE;
    default:
  }
  if (fs_delete_file(entry.absolute_path) < 0) return FS_WALK_KIND_ERROR;
  return FS_WALK_KIND_CONTINUE;
}
int fs_delete_dir(Fs_Path path) {
  return fs_walk_dir(path, fs_delete_directory_predicate, .post_order = true);
}

#endif // FS_IMPL_C
#endif // C_TOOLS_FS

#if defined(C_TOOLS_LOG) && !defined(C_TOOLS_LOG_H)
#define C_TOOLS_LOG_H
#ifndef LOG_H
#define LOG_H

#include <stdarg.h>
#include <sys/types.h>

typedef enum Log_Level {
  LOG_TRACE,
  LOG_DEBUG,
  LOG_INFO,
  LOG_WARN,
  LOG_ERROR,
  LOG_FATAL,
} Log_Level;
void log__writev(Log_Level level, const char *file, size_t line, const char *message_fmt, va_list ap);
void log__write(Log_Level level, const char *file, size_t line, PRINTF_FMT_PARAM const char *message_fmt, ...) PRINTF_ATTRIBUTE(4, 5);
[[noreturn]] void log__write_panic(Log_Level level, const char *file, size_t line, PRINTF_FMT_PARAM const char *message_fmt, ...) PRINTF_ATTRIBUTE(4, 5);

#define LOG_MIN
#ifdef LOG_MIN
#  if !HAS_TOKENS(LOG_MIN)
#    undef LOG_MIN
#  endif
#endif

#if defined(LOG_MIN) && LOG_MIN > 0
#  define log_trace(message_fmt, ...)
#else
#  define log_trace(message_fmt, ...) log__write(LOG_TRACE, __FILE__, __LINE__, message_fmt __VA_OPT__(, ) __VA_ARGS__)
#endif
#if defined(LOG_MIN) && LOG_MIN > 1
#  define log_debug(message_fmt, ...)
#else
#  define log_debug(message_fmt, ...) log__write(LOG_DEBUG, __FILE__, __LINE__, message_fmt __VA_OPT__(, ) __VA_ARGS__)
#endif
#if defined(LOG_MIN) && LOG_MIN > 2
#  define log_info(message_fmt, ...)
#else
#  define log_info(message_fmt, ...) log__write(LOG_INFO, __FILE__, __LINE__, message_fmt __VA_OPT__(, ) __VA_ARGS__)
#endif
#if defined(LOG_MIN) && LOG_MIN > 3
#  define log_warn(message_fmt, ...)
#else
#  define log_warn(message_fmt, ...) log__write(LOG_WARN, __FILE__, __LINE__, message_fmt __VA_OPT__(, ) __VA_ARGS__)
#endif
#if defined(LOG_MIN) && LOG_MIN > 4
#  define log_error(message_fmt, ...)
#else
#  define log_error(message_fmt, ...) log__write(LOG_ERROR, __FILE__, __LINE__, message_fmt __VA_OPT__(, ) __VA_ARGS__)
#endif
#if defined(LOG_MIN) && LOG_MIN > 5
#  define log_fatal(message_fmt, ...) abort()
#else
#  define log_fatal(message_fmt, ...) log__write_panic(LOG_FATAL, __FILE__, __LINE__, message_fmt __VA_OPT__(, ) __VA_ARGS__)
#endif

#ifdef LOG_MIN
#  define log_at(level, message_fmt, ...) ({ if ((level) >= LOG_MIN) log__write(level, __FILE__, __LINE__, message_fmt __VA_OPT__(, ) __VA_ARGS__); })
#else
#  define log_at(level, message_fmt, ...) log__write((level), __FILE__, __LINE__, message_fmt __VA_OPT__(, ) __VA_ARGS__)
#endif

typedef struct Log_Record {
  Log_Level level;
  String_View file;
  Fs_Path file_path;
  size_t line;
  String_View message;
  struct tm timestamp;
} Log_Record;
typedef void (*Log_Handler_Fn)(Log_Record *record, void *data);
typedef struct Log_Handler {
  Log_Handler_Fn fn;
  void *data;
} Log_Handler;
extern Log_Handler log__handler;
Log_Handler log_get_handler();
void log_set_handler(Log_Handler handler);
#ifndef LOG_HANDLER
#  define LOG_HANDLER (&log__handler)
#endif

Fs_Path log_file_path(Log_Record *record, Fs_Path *base_dir_path) {
  if (fs_path_is_uninit(*base_dir_path)) {
    String_View env = cli_get_env("LOG_SOURCE_BASE_DIR");
    if (env.count) {
      fs_path_assign(base_dir_path, fs_path_parse(env));
    } else {
      Fs_Path this_file = fs_path_parse(__FILE__);
      fs_path_resolve(&this_file);
      fs_path_assign(base_dir_path, fs_path_dir_name(this_file));
      fs_path_free(&this_file);
    }
  }
  if (fs_path_is_uninit(record->file_path)) {
    fs_path_assign(&record->file_path, fs_path_parse(record->file));
  }
  return fs_path_join(*base_dir_path, record->file_path);
}

#define log_stream(stream, file_path, ...) ({                                        \
  if (!*(stream) && (file_path).buffer.count) *(stream) = fs_open_append(file_path); \
  if (!*(stream)) *(stream) = DEFAULT_ARG_1(stderr, __VA_ARGS__);                    \
  *(stream);                                                                         \
})

typedef enum Log_Bool {
  LOG_BOOL_UNSET = 0,
  LOG_BOOL_TRUE,
  LOG_BOOL_FALSE,
} Log_Bool;
#define log_bool_read(storage, init_block) ({                                     \
  Log_Bool *_lbr_storage = (storage);                                             \
  bool value = false;                                                             \
  if (_lbr_storage) {                                                             \
    switch (*_lbr_storage) {                                                      \
      case LOG_BOOL_FALSE: value = false; break;                                  \
      case LOG_BOOL_TRUE: value = true; break;                                    \
      case LOG_BOOL_UNSET: {                                                      \
        value = (init_block);                                                     \
        if (_lbr_storage) *_lbr_storage = value ? LOG_BOOL_TRUE : LOG_BOOL_FALSE; \
      } break;                                                                    \
      default: UNREACHABLE();                                                     \
    }                                                                             \
  }                                                                               \
  value;                                                                          \
})

void log_silent_handler(Log_Record *record, void *data);

typedef struct Log_Base_Handler {
  pthread_mutex_t *mutex;
  Log_Level min_level;
} Log_Base_Handler;
#define BLOCK_HEADER_LOG_BASE_HANDLER(record, base)                     \
  BLOCK_HEADER_WITH_DEFER(                                              \
      ({                                                                \
        Log_Base_Handler *_blbh_base = (base);                          \
        if ((record)->level < _blbh_base->min_level) return;            \
        if (_blbh_base->mutex) pthread_mutex_lock(_blbh_base->mutex);   \
        _blbh_base;                                                     \
      }),                                                               \
      ({                                                                \
        if (_blbh_base->mutex) pthread_mutex_unlock(_blbh_base->mutex); \
      }),                                                               \
      _blbh_base)

typedef struct Log_Console_Handler {
  struct Log_Base_Handler base;
  FILE *stream;
  Fs_Path stream_file_path;
  Log_Bool term_support;
  Log_Bool print_colors;
  Log_Bool print_hyperlink;
  Log_Bool print_timestamp;
  Fs_Path base_dir_path;
} Log_Console_Handler;
void log_console_handler(Log_Record *record, void *data);

typedef struct Log_File_JSON_Handler {
  struct Log_Base_Handler base;
  FILE *stream;
  Fs_Path stream_file_path;
  Fs_Path base_dir_path;
} Log_File_JSON_Handler;
void log_file_json_handler(Log_Record *record, void *data);

typedef struct Da_Fields(Log_Handler, Log_Handlers_Sequence) Log_Handlers_Sequence;
void log_sequence_handler(Log_Record *record, void *data);

typedef struct Log_Wrapper_Handler {
  struct Log_Base_Handler base;
  Log_Handler handler;
} Log_Wrapper_Handler;
void log_wrapper_handler(Log_Record *record, void *data);

void log_network_handler(Log_Record *record, void *data);

#endif // LOG_H

#if defined(LOG_IMPL) && !defined(LOG_IMPL_C)
#define LOG_IMPL_C

#define STR_IMPL

#include <pthread.h>
#include <unistd.h>

pthread_mutex_t log__console_mutex = PTHREAD_MUTEX_INITIALIZER;
#ifndef LOG_DEFAULT_HANDLER
#  define LOG_DEFAULT_HANDLER {  \
      .fn = log_console_handler, \
      .data = &((Log_Console_Handler){.base = {.mutex = &log__console_mutex}})}
#endif
Log_Handler log__handler = LOG_DEFAULT_HANDLER;

Log_Handler log_get_handler() {
  return log__handler;
}

void log_set_handler(Log_Handler handler) {
  log__handler = handler;
}

int log__fprint_iso8601_utc(FILE *stream, struct tm *timestamp) {
  char buf[32];
  if (strftime(buf, sizeof(buf), "%FT%TZ", timestamp) == 0) {
    fprintf(stream, "1970-01-01T00:00:00Z");
  } else {
    fprintf(stream, "%s", buf);
  }
  return 0;
}

void log_silent_handler(Log_Record *record, void *data) {
  UNUSED(record, data);
}

void log_console_handler(Log_Record *record, void *data) {
  BLOCK_HEADER_LOG_BASE_HANDLER(record, data) {
    Log_Console_Handler *ctx = data;
    FILE *stream = log_stream(&ctx->stream, ctx->stream_file_path, stderr);
    bool term_support = log_bool_read(&ctx->term_support, !sv_eq(cli_get_env("TERM"), "dumb") && isatty(fileno(stream)));
    bool print_colors = log_bool_read(&ctx->print_colors, term_support && !cli_has_env("NO_COLOR"));
    bool print_hyperlink = log_bool_read(&ctx->print_hyperlink, term_support && !cli_has_env("NO_HYPERLINKS"));
    bool print_timestamp = log_bool_read(&ctx->print_timestamp, stream != stderr && !cli_has_env("NO_PRINT_TIMESTAMP"));
    const char *badge_style = NULL;
    const char *badge = NULL;
    const char *message_style = NULL;
    switch (record->level) {
      case LOG_TRACE: (badge_style = (CLI_DIM CLI_BG(CLI_WHITE) CLI_FG(CLI_BLACK)), badge = "TRACE", message_style = CLI_DIM); break;
      case LOG_DEBUG: (badge_style = (CLI_BG(CLI_CYAN) CLI_FG(CLI_BLACK)), badge = "DEBUG", message_style = ""); break;
      case LOG_INFO: (badge_style = (CLI_BG(CLI_GREEN) CLI_FG(CLI_BLACK)), badge = "INFO", message_style = ""); break;
      case LOG_WARN: (badge_style = (CLI_BG(CLI_YELLOW) CLI_FG(CLI_BLACK)), badge = "WARN", message_style = ""); break;
      case LOG_ERROR: (badge_style = (CLI_BOLD CLI_BG(CLI_RED) CLI_FG(CLI_WHITE)), badge = "ERROR", message_style = ""); break;
      case LOG_FATAL: (badge_style = (CLI_BOLD CLI_BG(CLI_RED) CLI_FG(CLI_WHITE)), badge = "FATAL", message_style = badge_style); break;
      default: UNREACHABLE();
    }
    if (print_colors) fprintf(stream, "%s", badge_style);
    if (print_colors) fprintf(stream, " ");
    if (print_timestamp) {
      log__fprint_iso8601_utc(stream, &record->timestamp);
      fprintf(stream, ": ");
    }
    if (print_hyperlink) {
      Fs_Path file_path = log_file_path(record, &ctx->base_dir_path);
      fprintf(stream, CLI_HYPERLINK("%5s: ", "file://" SV_FMT "#%zu"), CLI_HYPERLINK_ARG(badge, (sv_fmt_arg(file_path.buffer), record->line)));
      fs_path_free(&file_path);
    } else {
      fprintf(stream, "%5s:", badge);
    }
    if (print_colors) fprintf(stream, CLI_RST);
    if (print_colors) fprintf(stream, "%s", message_style);
    fprintf(stream, " ");
    fprintf(stream, SV_FMT, sv_fmt_arg(record->message));
    if (print_colors) fprintf(stream, " " CLI_RST);
    fprintf(stream, "\n");
    if (stream != stderr && record->level >= LOG_ERROR) fflush(stream);
  };
}

void log_file_json_handler(Log_Record *record, void *data) {
  BLOCK_HEADER_LOG_BASE_HANDLER(record, data) {
    Log_File_JSON_Handler *ctx = data;
    FILE *stream = log_stream(&ctx->stream, ctx->stream_file_path, stderr);
    const char *badge = NULL;
    switch (record->level) {
      case LOG_TRACE: badge = "TRACE"; break;
      case LOG_DEBUG: badge = "DEBUG"; break;
      case LOG_INFO: badge = "INFO"; break;
      case LOG_WARN: badge = "WARN"; break;
      case LOG_ERROR: badge = "ERROR"; break;
      case LOG_FATAL: badge = "FATAL"; break;
      default: UNREACHABLE();
    }
    Fs_Path file_path = log_file_path(record, &ctx->base_dir_path);
    fprintf(stream, "\n{\"timestamp\": \"");
    log__fprint_iso8601_utc(stream, &record->timestamp);
    fprintf(stream, "\", \"level\": \"%s\", \"message\": \"" SV_FMT "\", \"file\": \"" SV_FMT "\", \"line\": %zu}", badge, sv_fmt_arg(record->message), sv_fmt_arg(file_path.buffer), record->line);
    fs_path_free(&file_path);
  };
}

void log_sequence_handler(Log_Record *record, void *data) {
  Log_Handlers_Sequence *handlers_sequence = data;
  da_foreach(*handlers_sequence, handler) {
    handler->fn(record, handler->data);
  }
}

void log_wrapper_handler(Log_Record *record, void *data) {
  BLOCK_HEADER_LOG_BASE_HANDLER(record, data) {
    Log_Wrapper_Handler *ctx = data;
    ctx->handler.fn(record, ctx->handler.data);
  };
}

void log_network_handler(Log_Record *record, void *data) {
  UNUSED(record, data);
  TODO("log_network_handler()");
}

void log__writev(Log_Level level, const char *file, size_t line, const char *message_fmt, va_list ap) {
  va_list args;
  va_copy(args, ap);
  String message = string_from(sb_vappendf, message_fmt, args);
  va_end(args);
  Log_Record record = {
      .level = level,
      .file = sv_from_cstr((char *)file),
      .line = line,
      .message = sv_from_like(message),
  };
  time_t timestamp = time(NULL);
  if (timestamp != (time_t)-1) gmtime_r(&timestamp, &record.timestamp);
  Log_Handler *handler = LOG_HANDLER;
  handler->fn(&record, handler->data);
  if (fs_path_is_uninit(record.file_path)) fs_path_free(&record.file_path);
  string_free(&message);
  if (level >= LOG_FATAL) abort();
}

void log__write(Log_Level level, const char *file, size_t line, const char *message_fmt, ...) {
  va_list args;
  va_start(args, message_fmt);
  log__writev(level, file, line, message_fmt, args);
  va_end(args);
}

void log__write_panic(Log_Level level, const char *file, size_t line, const char *message_fmt, ...) {
  va_list args;
  va_start(args, message_fmt);
  log__writev(level, file, line, message_fmt, args);
  va_end(args);
  abort();
}

#endif // LOG_IMPL_C
#endif // C_TOOLS_LOG

#if defined(C_TOOLS_NANOID) && !defined(C_TOOLS_NANOID_H)
#define C_TOOLS_NANOID_H
#ifndef NANOID_H
#define NANOID_H

#include <stdio.h>

char *nanoid_alph(String_View alphabet, const char *prefix, size_t size);
char *nanoid(const char *prefix, size_t size);

#endif // NANOID_H

#if defined(NANOID_IMPL) && !defined(NANOID_IMPL_C)
#define NANOID_IMPL_C

#define STR_IMPL

#include <stdlib.h>

char *nanoid_alph(String_View alphabet, const char *prefix, size_t size) {
  size_t prefix_size = prefix ? strlen(prefix) : 0;
  char *buf = malloc((prefix_size + size + 1) * sizeof(char));
  buf[prefix_size + size] = 0;
  if (prefix) memcpy(buf, prefix, prefix_size);
  for (size_t index = 0; index < size; index += 1) {
    buf[prefix_size + index] = alphabet.data[rand() % alphabet.count];
  }
  return buf;
}

String_View NANOID_ALPHABET = {0};

char *nanoid(const char *prefix, size_t size) {
  if (!NANOID_ALPHABET.data) NANOID_ALPHABET = sv_from_cstr("useandom-26T198340PX75pxJACKVERYMINDBUSHWOLF_GQZbfghjklqvwyzrict");
  return nanoid_alph(NANOID_ALPHABET, prefix, size);
}

#endif // NANOID_IMPL
#endif // C_TOOLS_NANOID

#if defined(C_TOOLS_RC) && !defined(C_TOOLS_RC_H)
#define C_TOOLS_RC_H
#ifndef RC_H
#define RC_H

#include <assert.h>
#include <stddef.h>

typedef struct Rc_Circulars Rc_Circulars;

typedef struct Rc_Header {
  size_t strong;
  size_t weak;
} Rc_Header;

typedef void (*Rc_Method_Destructor)(void *data);
typedef void (*Rc_Method_Graph_Visitor)(Rc_Circulars *circulars, const void *data, const void *source);

typedef struct Rc_Methods {
  Rc_Method_Destructor destructor;
  Rc_Method_Graph_Visitor graph_visitor;
} Rc_Methods;

typedef struct Rc {
  Rc_Header *header;
  Rc_Methods methods;
} Rc;

Rc *rc_get(const void *data);

void *rc__alloc(void *(*alloc)(size_t size), void (*free)(void *data), size_t size, Rc_Methods opt);
#define rc_malloc(size, ...) rc__alloc(malloc, free, (size), (Rc_Methods){__VA_ARGS__})
void *rc__realloc(void *(*realloc)(void *__ptr, size_t __size), const void *data, size_t size);
#define rc_realloc(data, size) ((__typeof__(data))rc__realloc(realloc, (data), (size)))
void *rc__manage(void *(*alloc)(size_t size), void (*free)(void *data), void *data, size_t size, Rc_Methods opt);
#define rc_manage(data, size, ...) ((__typeof__(data))rc__manage(malloc, free, (data), (size), (Rc_Methods){__VA_ARGS__}))

void *rc__acquire(void *data);
#define rc_acquire(data) ((__typeof__(data))rc__acquire((data)))
void rc__acquire_all(void *items[], size_t count);
#define rc_acquire_all(...) VA_OPT(rc__acquire_all((void *[]){__VA_ARGS__}, sizeof((void *[]){__VA_ARGS__}) / sizeof(void *)), NOOP(), __VA_ARGS__)
void *rc__move(void *data);
#define rc_move(data) ((__typeof__(data))rc__move((data)))
void rc_release(void *data);
void rc__release_all(void *items[], size_t count);
#define rc_release_all(...) VA_OPT(rc__release_all((void *[]){__VA_ARGS__}, sizeof((void *[]){__VA_ARGS__}) / sizeof(void *)), NOOP(), __VA_ARGS__)

#define rc__guarded(items, size) for (bool _run = (rc__acquire_all(items, size), true); _run; (_run = false, rc__release_all(items, size)))
#define rc_guarded(...) rc__guarded((void *[]){__VA_ARGS__}, sizeof((void *[]){__VA_ARGS__}) / sizeof(void *))

void **rc__downgrade(void *(*alloc)(size_t size), void *data);
#define rc_downgrade(data) ((__typeof__(data) *)rc__downgrade(malloc, (data)))
void *rc__upgrade(void (*free)(void *data), void **weak_data);
#define rc_upgrade(weak_data) ((__typeof__(*weak_data))rc__upgrade(free, (weak_data)))
void rc__weak_free(void (*free)(void *data), void **weak_data);
#define rc_weak_free(weak_data) rc__weak_free(free, (weak_data))

size_t rc_count(const void *data);

struct Rc_Circulars {
  void ***data;
  size_t count;
  size_t capacity;
};

void rc_graph_visitor(Rc_Circulars *circulars, void **data, const void *source);

#endif // RC_H

#if defined(RC_IMPL) && !defined(RC_IMPL_C)
#define RC_IMPL_C


inline Rc *rc_get(const void *data) {
  return (Rc *)data - 1;
}

void *rc__alloc(void *(*alloc)(size_t size), void (*free)(void *data), size_t size, Rc_Methods opt) {
  Rc *rc = alloc(sizeof(Rc) + size);
  if (!rc) return NULL;
  rc->header = alloc(sizeof(Rc_Header));
  if (!rc->header) return (free(rc), NULL);
  rc->header->strong = 0;
  rc->header->weak = 0;
  rc->methods = opt;
  return rc + 1;
}

void *rc__realloc(void *(*realloc)(void *__ptr, size_t __size), const void *data, size_t size) {
  Rc *rc = rc_get(data);
  rc = realloc(rc, sizeof(Rc) + size);
  assert(rc);
  return rc + 1;
}

void *rc__manage(void *(*alloc)(size_t size), void (*free)(void *data), void *data, size_t size, Rc_Methods opt) {
  Rc *rc = (Rc *)rc__alloc(alloc, free, size, opt) - 1;
  memcpy(rc + 1, data, size);
  free(data);
  return rc + 1;
}

void *rc__acquire(void *data) {
  if (!data) return data;
  Rc *rc = rc_get(data);
  rc->header->strong += 1;
  return data;
}

void rc__acquire_all(void *items[], size_t count) {
  for (size_t index = 0; index < count; index += 1) {
    if (items[index]) rc_acquire(items[index]);
  }
}

void *rc__move(void *data) {
  if (!data) return data;
  Rc *rc = rc_get(data);
  if (!rc->header->strong) UNREACHABLE("trying to move floating memory");
  rc->header->strong -= 1;
  return data;
}

void rc_release(void *data) {
  if (!data) return;
  Rc *rc = rc_get(data);
  Rc_Header *header = rc->header;
  if (!header->strong) UNREACHABLE("trying to either double free memory or release floating memory");
  header->strong -= 1;
  if (!header->strong) {
    if (rc->methods.destructor) rc->methods.destructor(data);
    free(rc);
    if (!header->weak) free(header);
  } else if (rc->methods.graph_visitor) {
    Rc_Circulars circulars = {0};
    rc->methods.graph_visitor(&circulars, data, data);
    if (header->strong == circulars.count) {
      da_foreach(circulars, link) **link = NULL;
      for (size_t index = 0; index < circulars.count; index++) rc_release(data);
    }
    da_free(&circulars);
  }
}

void rc__release_all(void *items[], size_t count) {
  for (size_t index = 0; index < count; index += 1) {
    if (items[index]) rc_release(items[index]);
  }
}

void **rc__downgrade(void *(*alloc)(size_t size), void *data) {
  Rc_Header **weak = alloc(sizeof(Rc_Header *) + sizeof(void *));
  assert(weak);
  *weak = rc_get(data)->header;
  (*weak)->weak += 1;
  *((void **)(weak + 1)) = data;
  return (void **)(weak + 1);
}

void *rc__upgrade(void (*free)(void *data), void **weak_data) {
  Rc_Header **weak = ((Rc_Header **)weak_data - 1);
  Rc_Header *header = *weak;
  void *data = *weak_data;
  if (!header->weak) UNREACHABLE("trying to double free weak pointer");
  free(weak);
  header->weak -= 1;
  if (!header->weak && !header->strong) return (free(header), NULL);
  if (!header->strong) return NULL;
  return rc_acquire(data);
}

void rc__weak_free(void (*free)(void *data), void **weak_data) {
  Rc_Header **weak = ((Rc_Header **)weak_data - 1);
  Rc_Header *header = *weak;
  if (!header->weak) UNREACHABLE("trying to double free weak pointer");
  free(weak);
  header->weak -= 1;
  if (!header->weak && !header->strong) free(header);
}

size_t rc_count(const void *data) {
  Rc *rc = rc_get(data);
  return rc->header->strong;
}

void rc_graph_visitor(Rc_Circulars *circulars, void **data, const void *source) {
  if (*data == source) {
    da_append(circulars, data);
    return;
  }
  Rc *rc = (Rc *)(*data) - 1;
  if (rc->methods.graph_visitor) rc->methods.graph_visitor(circulars, *data, source);
}

#endif // RC_IMPL
#endif // C_TOOLS_RC

#if defined(C_TOOLS_RETURN) && !defined(C_TOOLS_RETURN_H)
#define C_TOOLS_RETURN_H
#ifndef RETURN_H
#define RETURN_H

#include <errno.h>
#include <unistd.h>

#define RT_DEFAULT_WRAP_SHIFT_BITS 3
#ifndef RT_WRAP_SHIFT_BITS
#  define RT_WRAP_SHIFT_BITS RT_DEFAULT_WRAP_SHIFT_BITS
#endif
#define rt_wrap_error_shift_bits(err, code, ...) ((err) * (1 << (DEFAULT_ARG_3(RT_WRAP_SHIFT_BITS, __VA_ARGS__))))
#define rt_unwrap_error_shift_bits(err, code, ...) ((err) >> (DEFAULT_ARG_1(RT_WRAP_SHIFT_BITS, __VA_ARGS__)))
#define rt_get_error_shift_bits(err, code, ...) ((err) & ((1 << (DEFAULT_ARG_1(RT_WRAP_SHIFT_BITS, __VA_ARGS__))) - 1))

#define rt_wrap_error_shift_10(err, code) (((err) * 10) + (code))
#define rt_unwrap_error_shift_10(err, ...) ((err) / 10)
#define rt_get_error_shift_10(err, ...) ((err) % 10)

#define RT_DEFAULT_WRAP_METHOD shift_10
#ifndef RT_WRAP_METHOD
#  define RT_WRAP_METHOD RT_DEFAULT_WRAP_METHOD
#endif

#define rt_wrap_error(err, code, ...) CONCAT(rt_wrap_error_, RT_WRAP_METHOD)(err, code __VA_OPT__(, ) __VA_ARGS__)
#define rt_unwrap_error(err, ...) CONCAT(rt_unwrap_error_, RT_WRAP_METHOD)(err __VA_OPT__(, ) __VA_ARGS__)
#define rt_get_error(err, ...) CONCAT(rt_get_error_, RT_WRAP_METHOD)(err __VA_OPT__(, ) __VA_ARGS__)

#define rt_deferred_storage _result
#define rt_defer_label _defer
#define rt_defer_init(...) DEFAULT_ARG_1(int, __VA_ARGS__) rt_deferred_storage = DEFAULT_ARG_2({0}, __VA_ARGS__)
#define rt_defer_return(code) ({ rt_deferred_storage = (code); goto rt_defer_label; })

#define rt_create_error__err(err, code, ...) err
#define rt_create_error__code(err, code, ...) code
#define rt_create_error__errno(err, code, ...) errno
#define rt_create_error__wrap_err(err, code, ...) rt_wrap_error(err, code __VA_OPT__(, ) __VA_ARGS__)
#define rt_create_error__wrap_errno(err, code, ...) rt_wrap_error(errno, code __VA_OPT__(, ) __VA_ARGS__)
#define RT_DEFAULT_CREATE_ERROR_METHOD _code
#ifndef RT_CREATE_ERROR_METHOD
#  define RT_CREATE_ERROR_METHOD RT_DEFAULT_CREATE_ERROR_METHOD
#endif
#define rt_create_error(err, code, ...) CONCAT(rt_create_error_, DEFAULT_ARG_2(RT_CREATE_ERROR_METHOD, __VA_ARGS__))(err, code __VA_OPT__(, ) __VA_ARGS__)

#define DEFINE_RT_STORAGE(Type, name) [[maybe_unused]] static thread_local Type name = 0
DEFINE_RT_STORAGE(int, rt_int);
DEFINE_RT_STORAGE(ssize_t, rt_size);

#define RT_STORAGE__INT rt_int
#define RT_STORAGE__SIZE rt_size
#define RT_DEFAULT_STORAGE RT_STORAGE__INT
#ifndef RT_STORAGE
#  define RT_STORAGE RT_DEFAULT_STORAGE
#endif

#define RT_CONDITION__NOT_0(storage) storage != 0
#define RT_CONDITION__LESS_THAN_0(storage) storage < 0
#define RT_DEFAULT_CONDITION RT_CONDITION__NOT_0
#ifndef RT_CONDITION
#  define RT_CONDITION RT_DEFAULT_CONDITION
#endif

#define RT_RTRN__RETURN(storage) return storage
#define RT_RTRN__DEFER(storage) rt_defer_return(storage)
#define RT_RTRN__EXIT(storage) _exit(storage)
#define RT_DEFAULT_RTRN RT_RTRN__RETURN
#ifndef RT_RTRN
#  define RT_RTRN RT_DEFAULT_RTRN
#endif

#define rt_return_custom(value, storage, rtrn, ...) (DEFAULT(storage, RT_STORAGE) = (value), ({                                                                            \
                                                       VA_OPT(DEFAULT(storage, RT_STORAGE) = (rt_create_error(DEFAULT(storage, RT_STORAGE), __VA_ARGS__)), , __VA_ARGS__); \
                                                       DEFAULT(RT_RTRN, rtrn)(DEFAULT(storage, RT_STORAGE));                                                               \
                                                     }))
#define rt_return(value, ...) rt_return_custom(value, , __VA_OPT__(, ) __VA_ARGS__)

#define rt_call_custom(call, storage, condition, rtrn, ...) (DEFAULT(storage, RT_STORAGE) = (call),                                                                                  \
                                                             ({                                                                                                                      \
                                                               if (DEFAULT(RT_CONDITION, condition)(DEFAULT(storage, RT_STORAGE))) {                                                 \
                                                                 VA_OPT(DEFAULT(storage, RT_STORAGE) = (rt_create_error(DEFAULT(storage, RT_STORAGE), __VA_ARGS__)), , __VA_ARGS__); \
                                                                 DEFAULT(RT_RTRN, rtrn)(DEFAULT(storage, RT_STORAGE));                                                               \
                                                               }                                                                                                                     \
                                                             }),                                                                                                                     \
                                                             DEFAULT(storage, RT_STORAGE))
#define rt_call(call, ...) rt_call_custom(call, , , __VA_OPT__(, ) __VA_ARGS__)

#define rt_cleanup_custom(call, storage, ...) (DEFAULT(storage, RT_STORAGE) = (call), __VA_ARGS__, DEFAULT(storage, RT_STORAGE))
#define rt_cleanup(call, ...) rt_cleanup_custom(call, __VA_OPT__(, ) __VA_ARGS__)

#endif // RETURN_H
#endif // C_TOOLS_RETURN

#if defined(C_TOOLS_RUN) && !defined(C_TOOLS_RUN_H)
#define C_TOOLS_RUN_H
#ifndef RUN_H
#define RUN_H


typedef int Fd;
#define FD_INVALID (-1)

Fd fd_open_to_read(Fs_Path path);
Fd fd_open_to_write(Fs_Path path);
int fd_close(Fd *fd);
int fd_create_pipe(Fd *rd, Fd *wr);
int fd_dup_to(Fd from, Fd to);

typedef enum Run_Result : int {
  RUN_RESULT_UNSET = 0b0,
  RUN_RESULT_RUNNING = 0b1,
  RUN_RESULT_FAILED = 0b001 << 1,
  RUN_RESULT_SUCCESSFUL = 0b011 << 1,
  RUN_RESULT_SIGNALED = 0b101 << 1,
  RUN_RESULT_CMD_MALFORMED = 0b010 << 4,
  RUN_RESULT_STDIN_FAILED = 0b011 << 4,
  RUN_RESULT_STDOUT_FAILED = 0b100 << 4,
  RUN_RESULT_STDERR_FAILED = 0b101 << 4,
  RUN_RESULT_FORK_FAILED = 0b110 << 4,
  RUN_RESULT_WAIT_FAILED = 0b111 << 4,
} Run_Result;
#define RUN_RESULT_EXITED_FLAG 0b10
#define run_result_is_exited(result) (((result) & RUN_RESULT_EXITED_FLAG) != 0)
typedef enum Run_Exit_Status : int {
  RUN_EXIT_STATUS_NOT_FOUND = 110, /* ENOENT, ENOTDIR, ENAMETOOLONG, ELOOP */
  RUN_EXIT_STATUS_DENIED,          /* EACCES, EPERM, EISDIR, ENOEXEC, EINVAL */
  RUN_EXIT_STATUS_RESOURCE,        /* E2BIG, ENOMEM, EMFILE, ENFILE, EAGAIN, EIO */
  RUN_EXIT_STATUS_INVALID,         /* EFAULT */
  RUN_EXIT_STATUS_UNKNOWN,
  RUN_EXIT_STATUS_STDIN,
  RUN_EXIT_STATUS_STDOUT,
  RUN_EXIT_STATUS_STDERR,
} Run_Exit_Status;
#define run_exit_status_is_exec_failure(exit_status) ({                           \
  int _resief_es = (exit_status);                                                 \
  _resief_es >= RUN_EXIT_STATUS_NOT_FOUND &&_resief_es <= RUN_EXIT_STATUS_STDERR; \
})

typedef struct Run_IO {
  Fd in_wr, out_rd, err_rd;
  String_View sv_stdin;
  String_Builder *sb_stdout, *sb_stderr;
} Run_IO;
typedef struct Run_Cmd {
  struct Segmented_String_Fields();
  pid_t cpid;
  Run_Result result;
  union {
    int exit_status;
    int signal;
  };
  Run_IO io;
} Run_Cmd;

void run_cmd_reset(Run_Cmd *cmd);
void run_cmd_free(Run_Cmd *cmd);
Run_Cmd run_cmd_clone(Run_Cmd cmd);
void run_cmd_clone_to(Run_Cmd *dst, Run_Cmd src);
void run_cmd_assign(Run_Cmd *dst, Run_Cmd src);
void run_cmd_reassign(Run_Cmd *dst, Run_Cmd src);
void run_cmd_move_to(Run_Cmd *dst, Run_Cmd *src);

static inline bool run_cmd_is_exec_failure(Run_Cmd *cmd) { return cmd->result == RUN_RESULT_FAILED && run_exit_status_is_exec_failure(cmd->exit_status); }

void run_cmd__parse_to(Run_Cmd *path, String_View sv);
#define run_cmd_parse_to(path, sv) run_cmd__parse_to((path), sv_from(sv))
Run_Cmd run_cmd__parse(String_View sv);
#define run_cmd_parse(sv) run_cmd__parse(sv)

ssize_t run_cmd_append_arg(Run_Cmd *path, String_View arg);
ssize_t run_cmd_append_argv(Run_Cmd *path, String_View *argv, size_t argc);
ssize_t run_cmd_append_cmd(Run_Cmd *dst, Run_Cmd src);
#define _run_cmd__append_p0(path, part) run_cmd_append_cmd(path, part)
#define _run_cmd__append_p1(path, part) run_cmd_append_arg(path, sv_from(part))
#define _run_cmd_append(part) CONCAT(_run_cmd__append_p, IS_PAREN(part))(_fpa_path, part)
#define run_cmd_append(path, ...) seg_str__modify( \
    (path), _fpa_path,                             \
    FOR_EACH(_run_cmd_append, __VA_ARGS__))
#define run_cmd_append_sb(cmd, some_sb_append, ...) seg_str_append_sb(cmd, some_sb_append __VA_OPT__(, ) __VA_ARGS__)

typedef struct Run_Async {
  struct Da_Fields(Run_Cmd);
  size_t running_count;
} Run_Async;
#define run_async_free(async) ({ \
  Run_Async *_raf_a = (async);   \
  run_async_wait(_raf_a);        \
  da_free(_raf_a);               \
})

typedef struct Run_Cmd_Opt {
  bool do_not_reset;
  Run_Async *async;
  size_t max_async;
  Fd *fdin;
  Fs_Path *file_stdin;
  String_View sv_stdin;
  Fd *fdout;
  Fs_Path *file_stdout;
  String_Builder *sb_stdout;
  Fd *fderr;
  Fs_Path *file_stderr;
  String_Builder *sb_stderr;
} Run_Cmd_Opt;
Run_Result run__cmd(Run_Cmd *cmd, Run_Cmd_Opt opt);
#define run_cmd(cmd, ...) run__cmd((cmd), ((Run_Cmd_Opt){__VA_ARGS__}))
typedef struct Run_Wait_Opt {
  bool do_not_reset;
  int flags;
} Run_Wait_Opt;
Run_Result run__wait(Run_Cmd *cmd, Run_Wait_Opt opt);
#define run_wait(cmd, ...) run__wait((cmd), ((Run_Wait_Opt){__VA_ARGS__}))

Run_Cmd *run_async_move(Run_Async *async, Run_Cmd *cmd, bool copy_source);
void run_async_poll(Run_Async *async);
ssize_t run_async__wait_first(Run_Async *async, bool do_not_reset);
#define run_async_wait_first(async, ...) run_async__wait_first((async), DEFAULT_ARG_1(false, __VA_ARGS__))
int run__async_wait(Run_Async *async, bool do_not_reset);
#define run_async_wait(async, ...) run__async_wait((async), DEFAULT_ARG_1(false, __VA_ARGS__))
int run__async_wait_if_max_reached(Run_Async *async, size_t max_count, bool do_not_reset);
#define run_async_wait_if_max_reached(async, max_count, ...) run__async_wait_if_max_reached((async), (max_count), DEFAULT_ARG_1(false, __VA_ARGS__))

#endif // RUN_H

#if defined(RUN_IMPL) && !defined(RUN_IMPL_C)
#define RUN_IMPL_C

#include <errno.h>
#include <fcntl.h>
#include <limits.h>
#include <poll.h>
#include <signal.h>
#include <sys/stat.h>
#include <sys/types.h>
#include <sys/wait.h>
#include <time.h>
#include <unistd.h>

const String_View run_separator = {.data = "\0", .count = 1};

#pragma push_macro("SEG_STR_SEPARATOR_STRLIT")
#undef SEG_STR_SEPARATOR_STRLIT
#define SEG_STR_SEPARATOR_STRLIT run_separator.data
#pragma push_macro("SEG_STR_SEPARATOR_COUNT")
#undef SEG_STR_SEPARATOR_COUNT
#define SEG_STR_SEPARATOR_COUNT run_separator.count
#pragma push_macro("SEG_STR_SEPARATOR_SV")
#undef SEG_STR_SEPARATOR_SV
#define SEG_STR_SEPARATOR_SV run_separator
#pragma push_macro("SEG_STR_ON_BUFFER_CHANGE")
#undef SEG_STR_ON_BUFFER_CHANGE
#define run_cmd__on_buffer_change(path) sb_append_null(&(path)->buffer)
#define SEG_STR_ON_BUFFER_CHANGE run_cmd__on_buffer_change

void run_cmd_reset(Run_Cmd *cmd) {
  ASSERT(cmd->result != RUN_RESULT_RUNNING);
  seg_str_reset(cmd);
  cmd->cpid = 0;
  cmd->exit_status = 0;
}
void run_cmd_free(Run_Cmd *cmd) {
  if (cmd->result == RUN_RESULT_RUNNING) run_wait(cmd);
  seg_str_free(cmd);
}
Run_Cmd run_cmd_clone(Run_Cmd cmd) { return seg_str_clone(cmd); }
void run_cmd_clone_to(Run_Cmd *dst, Run_Cmd src) { run_cmd_assign(dst, run_cmd_clone(src)); }
void run_cmd_assign(Run_Cmd *dst, Run_Cmd src) { seg_str_assign(dst, src); }
void run_cmd_reassign(Run_Cmd *dst, Run_Cmd src) { seg_str_reassign(dst, src); }
void run_cmd_move_to(Run_Cmd *dst, Run_Cmd *src) { seg_str_move_to(dst, src); }

void run_cmd__parse_to(Run_Cmd *path, String_View sv) { seg_str_parse_to(path, sv); }
Run_Cmd run_cmd__parse(String_View sv) { return seg_str_parse(sv, Run_Cmd); }

ssize_t run_cmd_append_arg(Run_Cmd *cmd, String_View arg) { return seg_str_append(cmd, arg); }
ssize_t run_cmd_append_argv(Run_Cmd *cmd, String_View *argv, size_t argc) { return seg_str_append_many_n(cmd, argv, argc); }
ssize_t run_cmd_append_cmd(Run_Cmd *dst, Run_Cmd src) { return seg_str_append_seg_str(dst, src); }

Fd fd_open_to_read(Fs_Path path) {
  return open(path.buffer.data, O_RDONLY | O_CLOEXEC);
}

Fd fd_open_to_write(Fs_Path path) {
  return open(path.buffer.data, O_WRONLY | O_CREAT | O_TRUNC | O_CLOEXEC, S_IRUSR | S_IWUSR | S_IRGRP | S_IROTH);
}

int fd_close(Fd *fd) {
  if (!fd || *fd == FD_INVALID) return 0;
  Fd _fd = *fd;
  *fd = FD_INVALID;
  return close(_fd);
}

int fd_create_pipe(Fd *rd, Fd *wr) {
  int pipefd[2];
#if defined(__linux__) && defined(_GNU_SOURCE)
  if (pipe2(pipefd, O_CLOEXEC) < 0) return 1;
#else
  if (pipe(pipefd) < 0) return 1;
  if (fcntl(pipefd[0], F_SETFD, FD_CLOEXEC) < 0 || fcntl(pipefd[1], F_SETFD, FD_CLOEXEC) < 0) {
    int saved_errno = errno;
    fd_close(pipefd + 0);
    fd_close(pipefd + 1);
    errno = saved_errno;
    return 2;
  }
#endif
  *rd = pipefd[0];
  *wr = pipefd[1];
  return 0;
}

int fd_dup_to(Fd from, Fd to) {
  if (from == FD_INVALID || to == FD_INVALID) return -1;
  if (from == to) {
    int flags = fcntl(from, F_GETFD);
    if (flags < 0) return -1;
    return fcntl(from, F_SETFD, flags & ~FD_CLOEXEC);
  }
  if (dup2(from, to) < 0) return -1;
  return 0;
}

static bool run__poll_input(Fd fd, String_View *sv, short revents) {
  if (fd == FD_INVALID) return true;
  if (revents & (POLLERR | POLLHUP | POLLNVAL)) {
    return false;
  } else if (revents & POLLOUT) {
    ssize_t n = write(fd, sv->data, MIN(sv->count, PIPE_BUF));
    if (n < 0) {
      if (errno != EINTR) return false;
    } else {
      sv_chop_left(sv, n);
      if (!sv->count) return false;
    }
  }
  return true;
}

static bool run__poll_output(Fd fd, char buf[PIPE_BUF], String_Builder *sb, short revents) {
  if (fd == FD_INVALID) return true;
  if (revents & POLLNVAL) {
    return false;
  } else if (revents & (POLLIN | POLLHUP | POLLERR)) {
    ssize_t n = read(fd, buf, sizeof(char[PIPE_BUF]));
    if (n < 0) {
      if (errno != EINTR) return false;
    } else if (n == 0) {
      return false;
    } else {
      sb_append_buf(sb, buf, (size_t)n);
    }
  }
  return true;
}

static void run__poll(
    size_t poll_fds_count,
    struct pollfd poll_fds[poll_fds_count],
    void *data[poll_fds_count]) {
  bool sigpipe_ignore = false;
  for (size_t index = 0; index < poll_fds_count; index += 1) {
    if (poll_fds[index].events != POLLOUT || poll_fds[index].fd == FD_INVALID) continue;
    sigpipe_ignore = true;
    break;
  }

  struct sigaction ign = {0}, old = {0};
  if (sigpipe_ignore) {
    ign.sa_handler = SIG_IGN;
    sigemptyset(&ign.sa_mask);
    if (sigaction(SIGPIPE, &ign, &old) < 0) {
      sigaction(SIGPIPE, &old, NULL);
      sigpipe_ignore = false;
    }
  }

  char buf[PIPE_BUF];
  for (;;) {
    bool done = true;
    for (size_t index = 0; index < poll_fds_count; index += 1) {
      if (poll_fds[index].fd == FD_INVALID) continue;
      done = false;
      break;
    }
    if (done) break;
    if (poll(poll_fds, poll_fds_count, -1) < 0) {
      if (errno == EINTR) continue;
      break;
    }
    for (size_t index = 0; index < poll_fds_count; index += 1) {
      struct pollfd *poll_fd = poll_fds + index;
      if (poll_fd->fd == FD_INVALID) continue;
      if (poll_fd->events == POLLOUT) {
        String_View *input = data[index];
        if (!run__poll_input(poll_fd->fd, input, poll_fd->revents)) fd_close(&poll_fd->fd);
      } else if (poll_fd->events == POLLIN) {
        String_Builder *output = data[index];
        if (!run__poll_output(poll_fd->fd, buf, output, poll_fd->revents)) fd_close(&poll_fd->fd);
      }
    }
  }
  for (size_t index = 0; index < poll_fds_count; index += 1) {
    fd_close(&poll_fds[index].fd);
  }

  if (sigpipe_ignore) sigaction(SIGPIPE, &old, NULL);
}

static void run__io_poll(Run_IO *io) {
  if (io->in_wr == FD_INVALID && io->out_rd == FD_INVALID && io->err_rd == FD_INVALID) return;
  run__poll(
      3,
      (struct pollfd[3]){
          {.fd = io->in_wr, .events = POLLOUT},
          {.fd = io->out_rd, .events = POLLIN},
          {.fd = io->err_rd, .events = POLLIN}},
      (void *[3]){&io->sv_stdin, io->sb_stdout, io->sb_stderr});
  io->in_wr = FD_INVALID;
  io->out_rd = FD_INVALID;
  io->err_rd = FD_INVALID;
}

static int run__exec_failure_code(int e) {
  switch (e) {
    case ENOENT:
    case ENOTDIR:
    case ENAMETOOLONG:
    case ELOOP:
      return RUN_EXIT_STATUS_NOT_FOUND;
    case EACCES:
    case EPERM:
    case EISDIR:
    case ENOEXEC:
#ifdef ELIBBAD
    case ELIBBAD:
#endif
    case ETXTBSY:
    case EINVAL:
      return RUN_EXIT_STATUS_DENIED;
    case E2BIG:
    case ENOMEM:
    case EMFILE:
    case ENFILE:
    case EAGAIN:
    case EIO:
      return RUN_EXIT_STATUS_RESOURCE;
    case EFAULT:
      return RUN_EXIT_STATUS_INVALID;
    default:
      return RUN_EXIT_STATUS_UNKNOWN;
  }
}

#pragma push_macro("RT_WRAP_METHOD")
#undef RT_WRAP_METHOD
#define RT_WRAP_METHOD RT_DEFAULT_WRAP_METHOD
#pragma push_macro("RT_CREATE_ERROR_METHOD")
#undef RT_CREATE_ERROR_METHOD
#define RT_CREATE_ERROR_METHOD RT_DEFAULT_CREATE_ERROR_METHOD
#pragma push_macro("RT_STORAGE")
#undef RT_STORAGE
#define RT_STORAGE RT_DEFAULT_STORAGE
#pragma push_macro("RT_CONDITION")
#undef RT_CONDITION
#define RT_CONDITION RT_DEFAULT_CONDITION
#pragma push_macro("RT_RTRN")
#undef RT_RTRN
#define RT_RTRN RT_RTRN__DEFER
Run_Result run__cmd(Run_Cmd *cmd, Run_Cmd_Opt opt) {
  cmd->io = (Run_IO){.in_wr = FD_INVALID, .out_rd = FD_INVALID, .err_rd = FD_INVALID, .sv_stdin = opt.sv_stdin, .sb_stdout = opt.sb_stdout, .sb_stderr = opt.sb_stderr};
  Da(const char *) argv = {0};
  Fd in_rd = FD_INVALID;
  Fd out_wr = FD_INVALID;
  Fd err_wr = FD_INVALID;
  rt_defer_init(Run_Result, RUN_RESULT_RUNNING);
  if (!cmd->segments.count) rt_defer_return(RUN_RESULT_CMD_MALFORMED);
  cmd->result = RUN_RESULT_RUNNING;

  da_reserve(&argv, cmd->segments.count + 1);
  seg_str_foreach(*cmd, arg) argv.data[arg_index] = arg.data;
  argv.data[cmd->segments.count] = NULL;
  argv.count = cmd->segments.count;

  if (opt.async) run_async_wait_if_max_reached(opt.async, opt.max_async, true);

  Fd *_fdin = NULL;
  Fd *_fdout = NULL;
  Fd *_fderr = NULL;
  if (opt.fdin) {
    _fdin = opt.fdin;
  } else if (opt.file_stdin) {
    in_rd = rt_call_custom(fd_open_to_read(*opt.file_stdin), , RT_CONDITION__LESS_THAN_0, , RUN_RESULT_STDIN_FAILED);
    _fdin = &in_rd;
  } else if (opt.sv_stdin.count) {
    rt_call(fd_create_pipe(&in_rd, &cmd->io.in_wr), RUN_RESULT_STDIN_FAILED);
    _fdin = &in_rd;
  }
  if (opt.fdout) {
    _fdout = opt.fdout;
  } else if (opt.file_stdout) {
    out_wr = rt_call_custom(fd_open_to_write(*opt.file_stdout), , RT_CONDITION__LESS_THAN_0, , RUN_RESULT_STDOUT_FAILED);
    _fdout = &out_wr;
  } else if (opt.sb_stdout) {
    rt_call(fd_create_pipe(&cmd->io.out_rd, &out_wr), RUN_RESULT_STDOUT_FAILED);
    _fdout = &out_wr;
  }
  if (opt.fderr) {
    _fderr = opt.fderr;
  } else if (opt.file_stderr) {
    err_wr = rt_call_custom(fd_open_to_write(*opt.file_stderr), , RT_CONDITION__LESS_THAN_0, , RUN_RESULT_STDERR_FAILED);
    _fderr = &err_wr;
  } else if (opt.sb_stderr) {
    rt_call(fd_create_pipe(&cmd->io.err_rd, &err_wr), RUN_RESULT_STDERR_FAILED);
    _fderr = &err_wr;
  }

  cmd->cpid = fork();
  if (cmd->cpid < 0) rt_return(RUN_RESULT_FORK_FAILED);
  if (cmd->cpid == 0) {
    if (_fdin && fd_dup_to(*_fdin, STDIN_FILENO) != 0) _exit(RUN_EXIT_STATUS_STDIN);
    if (_fdout && fd_dup_to(*_fdout, STDOUT_FILENO) != 0) _exit(RUN_EXIT_STATUS_STDOUT);
    if (_fderr && fd_dup_to(*_fderr, STDERR_FILENO) != 0) _exit(RUN_EXIT_STATUS_STDERR);
    execvp(argv.data[0], (char *const *)argv.data);
    _exit(run__exec_failure_code(errno));
  }
  fd_close(&in_rd);
  fd_close(&out_wr);
  fd_close(&err_wr);

  if (opt.async) {
    cmd = run_async_move(opt.async, cmd, opt.do_not_reset);
  } else {
    run__io_poll(&cmd->io);
    rt_deferred_storage = run_wait(cmd, .do_not_reset = true);
  }

rt_defer_label:
  int saved_errno = errno;
  if (!opt.do_not_reset && !(opt.async && rt_deferred_storage == RUN_RESULT_RUNNING)) seg_str_reset(cmd);
  cmd->result = rt_deferred_storage;
  fd_close(&in_rd);
  fd_close(&out_wr);
  fd_close(&err_wr);
  da_free(&argv);
  if (rt_deferred_storage != RUN_RESULT_RUNNING) {
    fd_close(&cmd->io.in_wr);
    fd_close(&cmd->io.out_rd);
    fd_close(&cmd->io.err_rd);
  }
  errno = saved_errno;
  return cmd->result;
}
#pragma pop_macro("RT_RTRN")
#pragma pop_macro("RT_CONDITION")
#pragma pop_macro("RT_STORAGE")
#pragma pop_macro("RT_CREATE_ERROR_METHOD")
#pragma pop_macro("RT_WRAP_METHOD")

Run_Result run__wait(Run_Cmd *cmd, Run_Wait_Opt opt) {
  if (cmd->result != RUN_RESULT_RUNNING) return cmd->result;
  for (;;) {
    int wstatus = 0;
    for (;;) {
      int ret = waitpid(cmd->cpid, &wstatus, opt.flags);
      if (ret == 0) return RUN_RESULT_RUNNING;
      if (ret > 0) break;
      if (errno == EINTR) continue;
      cmd->result = RUN_RESULT_WAIT_FAILED;
      return cmd->result;
    }
    if (WIFSIGNALED(wstatus)) {
      cmd->result = RUN_RESULT_SIGNALED;
      cmd->signal = WTERMSIG(wstatus);
      break;
    }
    if (WIFEXITED(wstatus)) {
      cmd->exit_status = WEXITSTATUS(wstatus);
      cmd->result = cmd->exit_status == 0 ? RUN_RESULT_SUCCESSFUL : RUN_RESULT_FAILED;
      break;
    }
  }
  fd_close(&cmd->io.in_wr);
  fd_close(&cmd->io.out_rd);
  fd_close(&cmd->io.err_rd);
  if (!opt.do_not_reset) seg_str_reset(cmd);
  return cmd->result;
}

Run_Cmd *run_async_move(Run_Async *async, Run_Cmd *cmd, bool copy_source) {
  da_append(async, *cmd);
  async->running_count += 1;
  *da__reassign(&cmd->buffer) = NULL;
  da_free(&cmd->buffer);
  *da__reassign(&cmd->segments) = NULL;
  da_free(&cmd->segments);
  cmd->result = RUN_RESULT_UNSET;
  cmd->cpid = 0;
  Run_Cmd *async_cmd = async->data + (async->count - 1);
  if (copy_source) run_cmd_append_cmd(cmd, *async_cmd);
  return async_cmd;
}

void run_async_poll(Run_Async *async) {
  bool skip = true;
  da_foreach(*async, cmd) {
    if (cmd->io.in_wr != FD_INVALID || cmd->io.out_rd != FD_INVALID || cmd->io.err_rd != FD_INVALID) {
      skip = false;
      break;
    }
  }
  if (skip) return;
  size_t count = async->count * 3;
  struct pollfd poll_fds[count];
  void *data[count];
  da_foreach(*async, cmd) {
    size_t offset = cmd_index * 3;
    poll_fds[offset + 0] = (struct pollfd){.fd = cmd->io.in_wr, .events = POLLOUT};
    data[offset + 0] = &cmd->io.sv_stdin;
    poll_fds[offset + 1] = (struct pollfd){.fd = cmd->io.out_rd, .events = POLLIN};
    data[offset + 1] = cmd->io.sb_stdout;
    poll_fds[offset + 2] = (struct pollfd){.fd = cmd->io.err_rd, .events = POLLIN};
    data[offset + 2] = cmd->io.sb_stderr;
  }
  run__poll(count, poll_fds, data);
  da_foreach(*async, cmd) {
    cmd->io.in_wr = FD_INVALID;
    cmd->io.out_rd = FD_INVALID;
    cmd->io.err_rd = FD_INVALID;
  }
}

ssize_t run_async__wait_first(Run_Async *async, bool do_not_reset) {
  if (!async->running_count) return -1;

  bool polling = false, sigpipe_ignore = false;
  size_t poll_fds_count = async->count * 3;
  struct pollfd poll_fds[poll_fds_count];
  Fd *poll_fds_ptrs[poll_fds_count];
  void *poll_fds_data[poll_fds_count];
  da_foreach(*async, cmd) {
    size_t offset = cmd_index * 3;
    if (!polling) polling = cmd->io.in_wr != FD_INVALID || cmd->io.out_rd != FD_INVALID || cmd->io.err_rd != FD_INVALID;
    if (!sigpipe_ignore) sigpipe_ignore = cmd->io.in_wr != FD_INVALID;
    poll_fds_ptrs[offset + 0] = &cmd->io.in_wr;
    poll_fds[offset + 0] = (struct pollfd){.fd = cmd->io.in_wr, .events = POLLOUT};
    poll_fds_data[offset + 0] = &cmd->io.sv_stdin;

    poll_fds_ptrs[offset + 1] = &cmd->io.out_rd;
    poll_fds[offset + 1] = (struct pollfd){.fd = cmd->io.out_rd, .events = POLLIN};
    poll_fds_data[offset + 1] = cmd->io.sb_stdout;

    poll_fds_ptrs[offset + 2] = &cmd->io.err_rd;
    poll_fds[offset + 2] = (struct pollfd){.fd = cmd->io.err_rd, .events = POLLIN};
    poll_fds_data[offset + 2] = cmd->io.sb_stderr;
  }
  char poll_buf[PIPE_BUF];
  struct sigaction ign = {0}, old = {0};
  if (sigpipe_ignore) {
    ign.sa_handler = SIG_IGN;
    sigemptyset(&ign.sa_mask);
    if (sigaction(SIGPIPE, &ign, &old) < 0) {
      sigpipe_ignore = false;
    }
  }

  ssize_t reaped = -1;
  for (;;) {
    if (polling) {
      if (poll(poll_fds, poll_fds_count, 0) < 0) {
        if (errno != EINTR) polling = false;
        goto poll_break;
      }
      for (size_t index = 0; index < poll_fds_count; index += 1) {
        struct pollfd *poll_fd = poll_fds + index;
        if (poll_fd->fd == FD_INVALID) continue;
        if (poll_fd->events == POLLOUT) {
          String_View *input = poll_fds_data[index];
          if (!run__poll_input(poll_fd->fd, input, poll_fd->revents)) {
            fd_close(poll_fds_ptrs[index]);
            poll_fd->fd = FD_INVALID;
          }
        } else if (poll_fd->events == POLLIN) {
          String_Builder *output = poll_fds_data[index];
          if (!run__poll_output(poll_fd->fd, poll_buf, output, poll_fd->revents)) {
            fd_close(poll_fds_ptrs[index]);
            poll_fd->fd = FD_INVALID;
          }
        }
      }
      polling = false;
      for (size_t index = 0; index < poll_fds_count; index += 1) {
        if (poll_fds[index].fd == FD_INVALID) continue;
        polling = true;
        break;
      }
    poll_break:
    }

    size_t running = 0;
    for (size_t index = 0; index < async->count; index += 1) {
      Run_Cmd *cmd = async->data + index;
      if (cmd->result != RUN_RESULT_RUNNING) continue;
      running += 1;
      if (cmd->io.in_wr != FD_INVALID || cmd->io.out_rd != FD_INVALID || cmd->io.err_rd != FD_INVALID) continue;
      run_wait(cmd, .do_not_reset = true, .flags = WNOHANG);
      if (cmd->result == RUN_RESULT_RUNNING) continue;
      running -= 1;
      async->running_count -= 1;
      if (!do_not_reset) seg_str_reset(cmd);
      reaped = index;
      goto loop_break;
    }
    if (!running) {
      async->running_count = 0;
      break;
    }

    nanosleep(&(struct timespec){.tv_nsec = 1000000}, NULL);
  }
loop_break:

  if (sigpipe_ignore) sigaction(SIGPIPE, &old, NULL);
  return reaped;
}

int run__async_wait(Run_Async *async, bool do_not_reset) {
  int result = 0;
  while (async->running_count) run_async__wait_first(async, true);
  da_foreach(*async, cmd) {
    if (cmd->result == RUN_RESULT_SUCCESSFUL) continue;
    result = -1;
    break;
  }
  if (!do_not_reset) {
    da_foreach(*async, cmd) seg_str_free(cmd);
    async->count = 0;
    async->running_count = 0;
  }
  return result;
}

static size_t run__nprocs(void) {
  long cpus = sysconf(_SC_NPROCESSORS_ONLN);
  return cpus > 0 ? cpus : 0;
}

int run__async_wait_if_max_reached(Run_Async *async, size_t max_count, bool do_not_reset) {
  if (max_count == 0) max_count = run__nprocs();
  if (max_count == 0) max_count = 4;
  int result = 0;
  while (async->running_count >= max_count) {
    ssize_t index = run_async__wait_first(async, do_not_reset);
    if (result != 0) continue;
    if (index < 0) continue;
    Run_Cmd *cmd = async->data + index;
    if (cmd->result != RUN_RESULT_SUCCESSFUL) result = -1;
  }
  return result;
}

#pragma pop_macro("SEG_STR_ON_BUFFER_CHANGE")
#pragma pop_macro("SEG_STR_SEPARATOR_SV")
#pragma pop_macro("SEG_STR_SEPARATOR_COUNT")
#pragma pop_macro("SEG_STR_SEPARATOR_STRLIT")

#endif // RUN_IMPL_C
#endif // C_TOOLS_RUN

#if defined(C_TOOLS_STR_INTEGERS) && !defined(C_TOOLS_STR_INTEGERS_H)
#define C_TOOLS_STR_INTEGERS_H
#ifndef STR_INTEGERS_H
#define STR_INTEGERS_H

#include <limits.h>
#include <stddef.h>
#include <stdint.h>

#ifndef __INT128_MAX__
#  define __INT128_MAX__ ((__int128_t) ~(((__uint128_t)1) << 127))
#endif
#ifndef __INT128_MIN__
#  define __INT128_MIN__ ((__int128_t)1 << 127)
#endif
#ifndef __UINT128_MAX__
#  define __UINT128_MAX__ (~((__uint128_t)0))
#endif

/** Integer format kinds. */
typedef enum Sb_Integer_Format_Kind {
  SB_INTEGER_FORMAT_KIND_DECIMAL = 0, /** regular decimal format */
  SB_INTEGER_FORMAT_KIND_BINARY,      /** binary number format, provides default prefix `0b` */
  SB_INTEGER_FORMAT_KIND_OCTAL,       /** octal number format, provides default prefix `0o` */
  SB_INTEGER_FORMAT_KIND_HEX,         /** hex number format, using a-f alphadigits, provides default prefix `0x` */
  SB_INTEGER_FORMAT_KIND_HEX_BIG,     /** hex number format, using A-F alphadigits, provides default prefix `0x` */
} Sb_Integer_Format_Kind;

/** Represents how integer must be formated in the string. */
typedef struct Sb_Integer_Format {
  Sb_Integer_Format_Kind kind;
  bool hide_prefix;   /** hides prefix */
  String_View prefix; /** custom prefix */
  size_t min_width;   /** minimal width of whole resulting string, if too small will padd with spaces at string begining  */
} Sb_Integer_Format;

/** Signed formatter functions. */
size_t sb_append_i8_number_fmt(String_Builder *sb, int8_t value, Sb_Integer_Format fmt);
size_t sb_append_i16_number_fmt(String_Builder *sb, int16_t value, Sb_Integer_Format fmt);
size_t sb_append_i32_number_fmt(String_Builder *sb, int32_t value, Sb_Integer_Format fmt);
size_t sb_append_i64_number_fmt(String_Builder *sb, int64_t value, Sb_Integer_Format fmt);
size_t sb_append_i128_number_fmt(String_Builder *sb, __int128_t value, Sb_Integer_Format fmt);
/** Signed formatter functions with format options accepted as __VA_ARGS__. */
#define sb_append_i8_number(sb, value, ...) sb_append_i8_number_fmt((sb), (value), ((Sb_Integer_Format){__VA_ARGS__}))
#define sb_append_i16_number(sb, value, ...) sb_append_i16_number_fmt((sb), (value), ((Sb_Integer_Format){__VA_ARGS__}))
#define sb_append_i32_number(sb, value, ...) sb_append_i32_number_fmt((sb), (value), ((Sb_Integer_Format){__VA_ARGS__}))
#define sb_append_i64_number(sb, value, ...) sb_append_i64_number_fmt((sb), (value), ((Sb_Integer_Format){__VA_ARGS__}))
#define sb_append_i128_number(sb, value, ...) sb_append_i128_number_fmt((sb), (value), ((Sb_Integer_Format){__VA_ARGS__}))

/** Unsigned formatter functions. */
size_t sb_append_u8_number_fmt(String_Builder *sb, uint8_t value, Sb_Integer_Format fmt);
size_t sb_append_u16_number_fmt(String_Builder *sb, uint16_t value, Sb_Integer_Format fmt);
size_t sb_append_u32_number_fmt(String_Builder *sb, uint32_t value, Sb_Integer_Format fmt);
size_t sb_append_u64_number_fmt(String_Builder *sb, uint64_t value, Sb_Integer_Format fmt);
size_t sb_append_u128_number_fmt(String_Builder *sb, __uint128_t value, Sb_Integer_Format fmt);
/** Unsigned formatter functions with format options accepted as __VA_ARGS__. */
#define sb_append_u8_number(sb, value, ...) sb_append_u8_number_fmt((sb), (value), ((Sb_Integer_Format){__VA_ARGS__}))
#define sb_append_u16_number(sb, value, ...) sb_append_u16_number_fmt((sb), (value), ((Sb_Integer_Format){__VA_ARGS__}))
#define sb_append_u32_number(sb, value, ...) sb_append_u32_number_fmt((sb), (value), ((Sb_Integer_Format){__VA_ARGS__}))
#define sb_append_u64_number(sb, value, ...) sb_append_u64_number_fmt((sb), (value), ((Sb_Integer_Format){__VA_ARGS__}))
#define sb_append_u128_number(sb, value, ...) sb_append_u128_number_fmt((sb), (value), ((Sb_Integer_Format){__VA_ARGS__}))

#if CHAR_MIN < 0
#  define SB_APPEND_NUMBER_FN_CHAR_CASE char : sb_append_i8_number_fmt
#  define SB_APPEND_NUMBER_FN_SCHAR_CASE , SB_APPEND_NUMBER_FN_CHAR_CASE
#  define SB_APPEND_NUMBER_FN_UCHAR_CASE
#else
#  define SB_APPEND_NUMBER_FN_CHAR_CASE char : sb_append_u8_number_fmt
#  define SB_APPEND_NUMBER_FN_SCHAR_CASE
#  define SB_APPEND_NUMBER_FN_UCHAR_CASE , SB_APPEND_NUMBER_FN_CHAR_CASE
#endif

#if SHRT_MAX == 32767
#  define SB_APPEND_NUMBER_FN_SSHORT_CASE signed short : sb_append_i16_number_fmt
#  define SB_APPEND_NUMBER_FN_USHORT_CASE unsigned short : sb_append_u16_number_fmt
#elif SHRT_MAX == 2147483647
#  define SB_APPEND_NUMBER_FN_SSHORT_CASE signed short : sb_append_i32_number_fmt
#  define SB_APPEND_NUMBER_FN_USHORT_CASE unsigned short : sb_append_u32_number_fmt
#else
#  error "short size not supported"
#endif
#define SB_APPEND_NUMBER_FN_SHORT_CASE SB_APPEND_NUMBER_FN_SSHORT_CASE, SB_APPEND_NUMBER_FN_USHORT_CASE

#if INT_MAX == 32767
#  define SB_APPEND_NUMBER_FN_SINT_CASE signed int : sb_append_i16_number_fmt
#  define SB_APPEND_NUMBER_FN_UINT_CASE unsigned int : sb_append_u16_number_fmt
#elif INT_MAX == 2147483647
#  define SB_APPEND_NUMBER_FN_SINT_CASE signed int : sb_append_i32_number_fmt
#  define SB_APPEND_NUMBER_FN_UINT_CASE unsigned int : sb_append_u32_number_fmt
#elif INT_MAX == 9223372036854775807
#  define SB_APPEND_NUMBER_FN_SINT_CASE signed int : sb_append_i64_number_fmt
#  define SB_APPEND_NUMBER_FN_UINT_CASE unsigned int : sb_append_u64_number_fmt
#else
#  error "int size not supported"
#endif
#define SB_APPEND_NUMBER_FN_INT_CASE SB_APPEND_NUMBER_FN_SINT_CASE, SB_APPEND_NUMBER_FN_UINT_CASE

#if LONG_MAX == 2147483647
#  define SB_APPEND_NUMBER_FN_SLONG_CASE signed long : sb_append_i32_number_fmt
#  define SB_APPEND_NUMBER_FN_ULONG_CASE unsigned long : sb_append_u32_number_fmt
#elif LONG_MAX == 9223372036854775807
#  define SB_APPEND_NUMBER_FN_SLONG_CASE signed long : sb_append_i64_number_fmt
#  define SB_APPEND_NUMBER_FN_ULONG_CASE unsigned long : sb_append_u64_number_fmt
#else
#  error "long size not supported"
#endif
#define SB_APPEND_NUMBER_FN_LONG_CASE SB_APPEND_NUMBER_FN_SLONG_CASE, SB_APPEND_NUMBER_FN_ULONG_CASE

#if LLONG_MAX == 9223372036854775807
#  define SB_APPEND_NUMBER_FN_SLLONG_CASE signed long long : sb_append_i64_number_fmt
#  define SB_APPEND_NUMBER_FN_ULLONG_CASE unsigned long long : sb_append_u64_number_fmt
#else
#  error "long size not supported"
#endif
#define SB_APPEND_NUMBER_FN_LLONG_CASE SB_APPEND_NUMBER_FN_SLLONG_CASE, SB_APPEND_NUMBER_FN_ULLONG_CASE

#if defined(__SIZEOF_INT128__)
#  define SB_APPEND_NUMBER_FN_SI128_CASE , __int128_t : sb_append_i128_number_fmt
#  define SB_APPEND_NUMBER_FN_UI128_CASE , __uint128_t : sb_append_u128_number_fmt
#  define SB_APPEND_NUMBER_FMT_SI128_CASE , __int128_t : ((Sb_Integer_Format){0})
#  define SB_APPEND_NUMBER_FMT_UI128_CASE , __uint128_t : ((Sb_Integer_Format){0})
#else
#  error "128bit integer type not supported"
#endif
#define SB_APPEND_NUMBER_FN_I128_CASE SB_APPEND_NUMBER_FN_SI128_CASE SB_APPEND_NUMBER_FN_UI128_CASE
#define SB_APPEND_NUMBER_FMT_I128_CASE SB_APPEND_NUMBER_FMT_SI128_CASE SB_APPEND_NUMBER_FMT_UI128_CASE

// clang-format off
/** Polymorphic signed integers formatter. */
#define sb_append_signed_integer_number_fmt(sb, value, fmt) _Generic((value), \
  signed char: sb_append_i8_number_fmt,    \
  SB_APPEND_NUMBER_FN_SSHORT_CASE,         \
  SB_APPEND_NUMBER_FN_SINT_CASE,           \
  SB_APPEND_NUMBER_FN_SLONG_CASE,          \
  SB_APPEND_NUMBER_FN_SLLONG_CASE          \
  SB_APPEND_NUMBER_FN_SCHAR_CASE           \
  SB_APPEND_NUMBER_FN_SI128_CASE)((sb), (value), (fmt))
/** Polymorphic signed integers formatter with format options accepted as `__VA_ARGS__`. */
#define sb_append_signed_integer_number(sb, value, ...) sb_append_signed_integer_number_fmt(sb, value, ((Sb_Integer_Format){__VA_ARGS__}))

/** Polymorphic unsigned integers formatter. */
#define sb_append_unsigned_integer_number_fmt(sb, value, fmt) _Generic((value), \
  unsigned char: sb_append_u8_number_fmt,  \
  SB_APPEND_NUMBER_FN_USHORT_CASE,         \
  SB_APPEND_NUMBER_FN_UINT_CASE,           \
  SB_APPEND_NUMBER_FN_ULONG_CASE,          \
  SB_APPEND_NUMBER_FN_ULLONG_CASE          \
  SB_APPEND_NUMBER_FN_UCHAR_CASE           \
  SB_APPEND_NUMBER_FN_UI128_CASE)((sb), (value), (fmt))
/** Polymorphic unsigned integers formatter with format options accepted as `__VA_ARGS__`. */
#define sb_append_unsigned_integer_number(sb, value, ...) sb_append_unsigned_integer_number_fmt(sb, value, ((Sb_Integer_Format){ __VA_ARGS__ }))

/** Polymorphic integers formatter. */
#define sb_append_integer_number_fmt(sb, value, fmt) _Generic((value), \
  SB_APPEND_NUMBER_FN_CHAR_CASE,           \
  signed char: sb_append_i8_number_fmt,    \
  unsigned char: sb_append_u8_number_fmt,  \
  SB_APPEND_NUMBER_FN_SHORT_CASE,          \
  SB_APPEND_NUMBER_FN_INT_CASE,            \
  SB_APPEND_NUMBER_FN_LONG_CASE,           \
  SB_APPEND_NUMBER_FN_LLONG_CASE           \
  SB_APPEND_NUMBER_FN_I128_CASE)((sb), (value), (fmt))
/** Polymorphic integers formatter with format options accepted as `__VA_ARGS__`. */
#define sb_append_integer_number(sb, value, ...) sb_append_integer_number_fmt(sb, value, ((Sb_Integer_Format){__VA_ARGS__}))
// clang-format on

#endif // STR_INTEGERS_H

#if defined(STR_INTEGERS_IMPL) && !defined(STR_INTEGERS_IMPL_C)
#define STR_INTEGERS_IMPL_C

#define STR_IMPL


void __string_reverse(char *string, size_t width) {
  if (width < 2) return;
  char *left = string;
  char *right = string + width - 1;
  while (left < right) {
    char tmp = *left;
    *left++ = *right;
    *right-- = tmp;
  }
}

#define sb___unsigned_integer_max_width(fmt, decimal_width, binary_width) ({                   \
  fmt.kind == SB_INTEGER_FORMAT_KIND_DECIMAL  ? decimal_width                                  \
  : fmt.kind == SB_INTEGER_FORMAT_KIND_BINARY ? binary_width                                   \
  : fmt.kind == SB_INTEGER_FORMAT_KIND_OCTAL  ? binary_width / 3 + (binary_width % 3 ? 1 : 0)  \
                                              : binary_width / 4 + (binary_width % 4 ? 1 : 0); \
})
#define sb___append_integer_prefix(state, fmt) ({                                                       \
  if (!fmt.hide_prefix) {                                                                               \
    if (state.sb) {                                                                                     \
      if (fmt.prefix.data) {                                                                            \
        stringify_append(&state, sb_append_sv, fmt.prefix);                                             \
      } else {                                                                                          \
        switch (fmt.kind) {                                                                             \
          case SB_INTEGER_FORMAT_KIND_BINARY: stringify_append(&state, sb_append_strlit, "0b"); break;  \
          case SB_INTEGER_FORMAT_KIND_OCTAL: stringify_append(&state, sb_append_strlit, "0o"); break;   \
          case SB_INTEGER_FORMAT_KIND_DECIMAL: break;                                                   \
          case SB_INTEGER_FORMAT_KIND_HEX: stringify_append(&state, sb_append_strlit, "0x"); break;     \
          case SB_INTEGER_FORMAT_KIND_HEX_BIG: stringify_append(&state, sb_append_strlit, "0x"); break; \
        }                                                                                               \
      }                                                                                                 \
    } else {                                                                                            \
      if (fmt.prefix.data) {                                                                            \
        state.count += fmt.prefix.count;                                                                \
      } else if (fmt.kind != SB_INTEGER_FORMAT_KIND_DECIMAL) {                                          \
        state.count += 2;                                                                               \
      }                                                                                                 \
    }                                                                                                   \
  }                                                                                                     \
})
#define sb___stringify_unsigned_integer(state, value, fmt, digits_start) ({                                              \
  if (state.sb) {                                                                                                        \
    switch (fmt.kind) {                                                                                                  \
      case SB_INTEGER_FORMAT_KIND_BINARY: {                                                                              \
        for (typeof(value) it = value; it != 0; it = it >> 1) stringify_append(&state, sb_append, it & 0b1 ? '1' : '0'); \
      } break;                                                                                                           \
      case SB_INTEGER_FORMAT_KIND_OCTAL: {                                                                               \
        for (typeof(value) it = value; it != 0; it = it >> 3) stringify_append(&state, sb_append, '0' + (it & 0b111));   \
      } break;                                                                                                           \
      case SB_INTEGER_FORMAT_KIND_DECIMAL: {                                                                             \
        for (typeof(value) it = value; it != 0; it /= 10) stringify_append(&state, sb_append, '0' + it % 10);            \
      } break;                                                                                                           \
      case SB_INTEGER_FORMAT_KIND_HEX: {                                                                                 \
        for (typeof(value) it = value; it != 0; it = it >> 4) {                                                          \
          uint8_t digit = it & 0b1111;                                                                                   \
          if (digit < 10) stringify_append(&state, sb_append, '0' + digit);                                              \
          else stringify_append(&state, sb_append, 'a' + (digit - 10));                                                  \
        }                                                                                                                \
      } break;                                                                                                           \
      case SB_INTEGER_FORMAT_KIND_HEX_BIG: {                                                                             \
        for (typeof(value) it = value; it != 0; it = it >> 4) {                                                          \
          uint8_t digit = it & 0b1111;                                                                                   \
          if (digit < 10) stringify_append(&state, sb_append, '0' + digit);                                              \
          else stringify_append(&state, sb_append, 'A' + (digit - 10));                                                  \
        }                                                                                                                \
      } break;                                                                                                           \
    }                                                                                                                    \
    __string_reverse(stringify_ptr(&state, digits_start), state.count - digits_start);                                   \
  } else {                                                                                                               \
    switch (fmt.kind) {                                                                                                  \
      case SB_INTEGER_FORMAT_KIND_BINARY: {                                                                              \
        for (typeof(value) it = value; it != 0; it = it >> 1) state.count += 1;                                          \
      } break;                                                                                                           \
      case SB_INTEGER_FORMAT_KIND_OCTAL: {                                                                               \
        for (typeof(value) it = value; it != 0; it = it >> 3) state.count += 1;                                          \
      } break;                                                                                                           \
      case SB_INTEGER_FORMAT_KIND_DECIMAL: {                                                                             \
        for (typeof(value) it = value; it != 0; it /= 10) state.count += 1;                                              \
      } break;                                                                                                           \
      case SB_INTEGER_FORMAT_KIND_HEX:                                                                                   \
      case SB_INTEGER_FORMAT_KIND_HEX_BIG: {                                                                             \
        for (typeof(value) it = value; it != 0; it = it >> 4) state.count += 1;                                          \
      } break;                                                                                                           \
    }                                                                                                                    \
  }                                                                                                                      \
})

#define sb___format_padding_unsigned_integer(state, value, fmt, digits_start) ({    \
  size_t number_width = state.count - digits_start;                                 \
  if (state.sb) {                                                                   \
    if (fmt.min_width && fmt.min_width > number_width) {                            \
      size_t unfilled = fmt.min_width - number_width;                               \
      stringify_append(&state, sb_append_repeat, '0', unfilled);                    \
      char *ptr = stringify_ptr(&state, digits_start);                              \
      memmove(ptr + unfilled, ptr, number_width);                                   \
      memset(ptr, '0', unfilled);                                                   \
    }                                                                               \
  } else {                                                                          \
    if (fmt.min_width && fmt.min_width > number_width) state.count = fmt.min_width; \
  }                                                                                 \
})

#define sb___append_signed_integer(sb, value, fmt, minimal, binary_width, decimal_width) ({                                \
  Stringify_State state = make_stringify_state(sb, sb___unsigned_integer_max_width(fmt, decimal_width, binary_width) + 1); \
  if (value < 0) stringify_append(&state, sb_append, '-');                                                                 \
  sb___append_integer_prefix(state, fmt);                                                                                  \
  size_t digits_start = state.count;                                                                                       \
  if (value == 0) {                                                                                                        \
    stringify_append(&state, sb_append, '0');                                                                              \
  } else if (value == minimal) {                                                                                           \
    if (state.sb) {                                                                                                        \
      switch (fmt.kind) {                                                                                                  \
        case SB_INTEGER_FORMAT_KIND_BINARY: {                                                                              \
          stringify_append(&state, sb_append, '1');                                                                        \
          for (size_t i = 1; i < binary_width; i += 1) stringify_append(&state, sb_append, '0');                           \
        } break;                                                                                                           \
        case SB_INTEGER_FORMAT_KIND_OCTAL: {                                                                               \
          stringify_append(&state, sb_append, '0' + (1 << ((binary_width - 1) % 3)));                                      \
          for (size_t i = 0, c = binary_width / 3; i < c; i += 1) {                                                        \
            stringify_append(&state, sb_append, '0');                                                                      \
          }                                                                                                                \
        } break;                                                                                                           \
        case SB_INTEGER_FORMAT_KIND_DECIMAL: {                                                                             \
          typeof(value) it = value;                                                                                        \
          stringify_append(&state, sb_append, '0' - (it % 10));                                                            \
          it = -(it / 10);                                                                                                 \
          for (; it != 0; it /= 10) stringify_append(&state, sb_append, '0' + it % 10);                                    \
          __string_reverse(stringify_ptr(&state, digits_start), state.count - digits_start);                               \
        } break;                                                                                                           \
        case SB_INTEGER_FORMAT_KIND_HEX:                                                                                   \
        case SB_INTEGER_FORMAT_KIND_HEX_BIG: {                                                                             \
          stringify_append(&state, sb_append, '8');                                                                        \
          for (size_t i = 0, c = binary_width / 4 - 1; i < c; i += 1) stringify_append(&state, sb_append, '0');            \
        } break;                                                                                                           \
      }                                                                                                                    \
    } else {                                                                                                               \
      switch (fmt.kind) {                                                                                                  \
        case SB_INTEGER_FORMAT_KIND_BINARY: state.count += binary_width; break;                                            \
        case SB_INTEGER_FORMAT_KIND_OCTAL: state.count += binary_width / 3 + (binary_width % 3 ? 1 : 0); break;            \
        case SB_INTEGER_FORMAT_KIND_DECIMAL: state.count += decimal_width; break;                                          \
        case SB_INTEGER_FORMAT_KIND_HEX: state.count += binary_width / 4 + (binary_width % 4 ? 1 : 0); break;              \
        case SB_INTEGER_FORMAT_KIND_HEX_BIG: state.count += binary_width / 4 + (binary_width % 4 ? 1 : 0); break;          \
      }                                                                                                                    \
    }                                                                                                                      \
  } else {                                                                                                                 \
    if (value < 0) value = 0 - value;                                                                                      \
    sb___stringify_unsigned_integer(state, value, fmt, digits_start);                                                      \
  }                                                                                                                        \
  sb___format_padding_unsigned_integer(state, value, fmt, digits_start);                                                   \
  state.count;                                                                                                             \
})
size_t sb_append_i8_number_fmt(String_Builder *sb, int8_t value, Sb_Integer_Format fmt) { return sb___append_signed_integer(sb, value, fmt, INT8_MIN, 8, 3); }
size_t sb_append_i16_number_fmt(String_Builder *sb, int16_t value, Sb_Integer_Format fmt) { return sb___append_signed_integer(sb, value, fmt, INT16_MIN, 16, 5); }
size_t sb_append_i32_number_fmt(String_Builder *sb, int32_t value, Sb_Integer_Format fmt) { return sb___append_signed_integer(sb, value, fmt, INT32_MIN, 32, 10); }
size_t sb_append_i64_number_fmt(String_Builder *sb, int64_t value, Sb_Integer_Format fmt) { return sb___append_signed_integer(sb, value, fmt, INT64_MIN, 64, 19); }
size_t sb_append_i128_number_fmt(String_Builder *sb, __int128_t value, Sb_Integer_Format fmt) { return sb___append_signed_integer(sb, value, fmt, __INT128_MIN__, 128, 39); }
#undef sb___append_signed_integer

#define sb___append_unsigned_integer(sb, value, fmt, binary_width, decimal_width) ({                                   \
  Stringify_State state = make_stringify_state(sb, sb___unsigned_integer_max_width(fmt, decimal_width, binary_width)); \
  sb___append_integer_prefix(state, fmt);                                                                              \
  size_t digits_start = state.count;                                                                                   \
  if (value == 0) {                                                                                                    \
    stringify_append(&state, sb_append, '0');                                                                          \
  } else {                                                                                                             \
    sb___stringify_unsigned_integer(state, value, fmt, digits_start);                                                  \
  }                                                                                                                    \
  sb___format_padding_unsigned_integer(state, value, fmt, digits_start);                                               \
  state.count;                                                                                                         \
})
size_t sb_append_u8_number_fmt(String_Builder *sb, uint8_t value, Sb_Integer_Format fmt) { return sb___append_unsigned_integer(sb, value, fmt, 8, 3); }
size_t sb_append_u16_number_fmt(String_Builder *sb, uint16_t value, Sb_Integer_Format fmt) { return sb___append_unsigned_integer(sb, value, fmt, 16, 5); }
size_t sb_append_u32_number_fmt(String_Builder *sb, uint32_t value, Sb_Integer_Format fmt) { return sb___append_unsigned_integer(sb, value, fmt, 32, 10); }
size_t sb_append_u64_number_fmt(String_Builder *sb, uint64_t value, Sb_Integer_Format fmt) { return sb___append_unsigned_integer(sb, value, fmt, 64, 19); }
size_t sb_append_u128_number_fmt(String_Builder *sb, __uint128_t value, Sb_Integer_Format fmt) { return sb___append_unsigned_integer(sb, value, fmt, 128, 39); }
#undef sb___append_unsigned_integer
#undef sb___unsigned_integer_max_width
#undef sb___stringify_unsigned_integer
#undef sb___format_padding_unsigned_integer

#endif // STR_INTEGERS_IMPL_C
#endif // C_TOOLS_STR_INTEGERS

#if defined(C_TOOLS_STR_FLOATS) && !defined(C_TOOLS_STR_FLOATS_H)
#define C_TOOLS_STR_FLOATS_H
#ifndef STR_FLOATS_H
#define STR_FLOATS_H


/** Floating format kinds. */
typedef enum Sb_Floating_Format_Kind {
  SB_FLOATING_FORMAT_KIND_DECIMAL = 0, /** regular decimal format */
  SB_FLOATING_FORMAT_KIND_FIXED,       /** fixed decimal format */
  SB_FLOATING_FORMAT_KIND_HEX,         /** hex mantissa format, using a-f alphadigits */
  SB_FLOATING_FORMAT_KIND_HEX_BIG,     /** hex mantissa format, using A-F alphadigits */
} Sb_Floating_Format_Kind;

typedef struct Sb_Floating_Format {
  Sb_Floating_Format_Kind kind;
  size_t min_width; /** minimal width of whole resulting string, if string is too small it will pad with spaces at string begining */
  size_t precision; /** precision for fixed format */
} Sb_Floating_Format;

/** Floating formatter functions. */
size_t sb_append_f16_number_fmt(String_Builder *sb, f16_t value, Sb_Floating_Format fmt);
size_t sb_append_f32_number_fmt(String_Builder *sb, f32_t value, Sb_Floating_Format fmt);
size_t sb_append_f64_number_fmt(String_Builder *sb, f64_t value, Sb_Floating_Format fmt);
size_t sb_append_f80_number_fmt(String_Builder *sb, f80_t value, Sb_Floating_Format fmt);
size_t sb_append_f128_number_fmt(String_Builder *sb, f128_t value, Sb_Floating_Format fmt);
size_t sb_append_f64pair_number_fmt(String_Builder *sb, f64pair_t value, Sb_Floating_Format fmt);
size_t sb_append_f16_canonical_number_fmt(String_Builder *sb, f16_canonical_t value, Sb_Floating_Format fmt);
size_t sb_append_f80_canonical_number_fmt(String_Builder *sb, f80_canonical_t value, Sb_Floating_Format fmt);
size_t sb_append_f128_canonical_number_fmt(String_Builder *sb, f128_canonical_t value, Sb_Floating_Format fmt);
size_t sb_append_f64pair_canonical_number_fmt(String_Builder *sb, f64pair_canonical_t value, Sb_Floating_Format fmt);
/** Floating formatter functions with format options accepted as __VA_ARGS__. */
#define sb_append_f16_number(sb, value, ...) sb_append_f16_number_fmt((sb), (value), ((Sb_Floating_Format){__VA_ARGS__}))
#define sb_append_f32_number(sb, value, ...) sb_append_f32_number_fmt((sb), (value), ((Sb_Floating_Format){__VA_ARGS__}))
#define sb_append_f64_number(sb, value, ...) sb_append_f64_number_fmt((sb), (value), ((Sb_Floating_Format){__VA_ARGS__}))
#define sb_append_f80_number(sb, value, ...) sb_append_f80_number_fmt((sb), (value), ((Sb_Floating_Format){__VA_ARGS__}))
#define sb_append_f128_number(sb, value, ...) sb_append_f128_number_fmt((sb), (value), ((Sb_Floating_Format){__VA_ARGS__}))
#define sb_append_f64pair_number(sb, value, ...) sb_append_f64pair_number_fmt((sb), (value), ((Sb_Floating_Format){__VA_ARGS__}))
#define sb_append_f16_canonical_number(sb, value, ...) sb_append_f16_canonical_number_fmt((sb), (value), ((Sb_Floating_Format){__VA_ARGS__}))
#define sb_append_f80_canonical_number(sb, value, ...) sb_append_f80_canonical_number_fmt((sb), (value), ((Sb_Floating_Format){__VA_ARGS__}))
#define sb_append_f128_canonical_number(sb, value, ...) sb_append_f128_canonical_number_fmt((sb), (value), ((Sb_Floating_Format){__VA_ARGS__}))
#define sb_append_f64pair_canonical_number(sb, value, ...) sb_append_f64pair_canonical_number_fmt((sb), (value), ((Sb_Floating_Format){__VA_ARGS__}))

#if defined(__FLT16_MAX__)
#  define SB_APPEND_NUMBER_FN_F16_CASE , _Float16 : sb_append_f16_number_fmt, f16_canonical_t : sb_append_f16_canonical_number_fmt
#  define SB_APPEND_NUMBER_FMT_F16_CASE , _Float16 : ((Sb_Floating_Format){0}), f16_canonical_t : ((Sb_Floating_Format){0})
#else
#  define SB_APPEND_NUMBER_FN_F16_CASE , f16_canonical_t : sb_append_f16_canonical_number_fmt
#  define SB_APPEND_NUMBER_FMT_F16_CASE , f16_canonical_t : ((Sb_Floating_Format){0})
#endif
#if defined(__FLT32_MAX__)
#  define SB_APPEND_NUMBER_FN_F32_CASE , _Float32 : sb_append_f32_number_fmt
#  define SB_APPEND_NUMBER_FMT_F32_CASE , _Float32 : ((Sb_Floating_Format){0})
#else
#  define SB_APPEND_NUMBER_FN_F32_CASE
#  define SB_APPEND_NUMBER_FMT_F32_CASE
#endif
#if defined(__FLT64_MAX__)
#  define SB_APPEND_NUMBER_FN_F64_CASE , _Float64 : sb_append_f64_number_fmt
#  define SB_APPEND_NUMBER_FMT_F64_CASE , _Float64 : ((Sb_Floating_Format){0})
#else
#  define SB_APPEND_NUMBER_FN_F64_CASE
#  define SB_APPEND_NUMBER_FMT_F64_CASE
#endif
#if defined(__FLT128_MAX__)
#  define SB_APPEND_NUMBER_FN_F128_CASE , _Float128 : sb_append_f128_number_fmt
#  define SB_APPEND_NUMBER_FMT_F128_CASE , _Float128 : ((Sb_Floating_Format){0})
#else
#  define SB_APPEND_NUMBER_FN_F128_CASE
#  define SB_APPEND_NUMBER_FMT_F128_CASE
#endif
#define SB_APPEND_NUMBER_FN_FIXED_FLOATS_CASE SB_APPEND_NUMBER_FN_F16_CASE SB_APPEND_NUMBER_FN_F32_CASE SB_APPEND_NUMBER_FN_F64_CASE SB_APPEND_NUMBER_FN_F128_CASE
#define SB_APPEND_NUMBER_FMT_FIXED_FLOATS_CASE SB_APPEND_NUMBER_FMT_F16_CASE SB_APPEND_NUMBER_FMT_F32_CASE SB_APPEND_NUMBER_FMT_F64_CASE SB_APPEND_NUMBER_FMT_F128_CASE

#if FLOATS_LD_KIND == FLOATS_LD_KIND_F64
#  define SB_APPEND_NUMBER_FN_LDOUBLE_CASE long double : sb_append_f64_number_fmt
#  define SB_APPEND_NUMBER_FMT_LDOUBLE_CASE long double : ((Sb_Floating_Format){0})
#elif FLOATS_LD_KIND == FLOATS_LD_KIND_F80
#  define SB_APPEND_NUMBER_FN_LDOUBLE_CASE \
  f80_canonical_t:                         \
    sb_append_f80_canonical_number_fmt
#  define SB_APPEND_NUMBER_FMT_LDOUBLE_CASE \
  f80_canonical_t:                          \
    ((Sb_Floating_Format){0})
#elif FLOATS_LD_KIND == FLOATS_LD_KIND_F128
#  define SB_APPEND_NUMBER_FN_LDOUBLE_CASE \
  f128_canonical_t:                        \
    sb_append_f128_canonical_number_fmt
#  define SB_APPEND_NUMBER_FMT_LDOUBLE_CASE \
  f128_canonical_t:                         \
    ((Sb_Floating_Format){__VA_ARGS__})
#elif FLOATS_LD_KIND == FLOATS_LD_KIND_F64PAIR
#  define SB_APPEND_NUMBER_FN_LDOUBLE_CASE \
  f64pair_canonical_t:                     \
    sb_append_f64pair_canonical_number_fmt
#  define SB_APPEND_NUMBER_FMT_LDOUBLE_CASE \
  f64pair_canonical_t:                      \
    ((Sb_Floating_Format){__VA_ARGS__})
#else
#  error "Unsupported or unknown long double architecture."
#endif

// clang-format off
/** Polymorphic floating formatter. */
#define sb_append_floating_number_fmt(sb, value, fmt) _Generic((value), \
  float: sb_append_f32_number_fmt,         \
  double: sb_append_f64_number_fmt,        \
  SB_APPEND_NUMBER_FN_LDOUBLE_CASE,        \
  f80_t: sb_append_f80_number_fmt,         \
  f128_t: sb_append_f128_number_fmt,       \
  f64pair_t: sb_append_f64pair_number_fmt  \
  SB_APPEND_NUMBER_FN_FIXED_FLOATS_CASE)((sb), (value), (fmt))
/** Polymorphic floating formatter with format options accepted as `__VA_ARGS__`. */
#define sb_append_floating_number(sb, value, ...) sb_append_floating_number_fmt(sb, value, ((Sb_Floating_Format){__VA_ARGS__}))
// clang-format on

#endif // STR_FLOATS_H

#if defined(STR_FLOATS_IMPL) && !defined(STR_FLOATS_IMPL_C)
#define STR_FLOATS_IMPL_C

#define RYU_COMMON_INCL
#define RYU_DIGIT_TABLE_INCL
#define RYU_D2S_INTRINSICS_INCL
#if defined(RYU_OPTIMIZE_SIZE)
#  define RYU_D2S_SMALL_TABLE_INCL
#else
#  define RYU_D2S_FULL_TABLE_INCL
#endif
#define RYU_D2S_IMPL
#define RYU_F2S_INTRINSICS_INCL
#if defined(RYU_FLOAT_FULL_TABLE)
#  define RYU_F2S_FULL_TABLE_INCL
#elif defined(RYU_OPTIMIZE_SIZE)
#  define RYU_D2S_SMALL_TABLE_INCL
#else
#  define RYU_D2S_FULL_TABLE_INCL
#endif
#define RYU_F2S_IMPL
#define RYU_GENERIC_INTRINSICS_IMPL
#define RYU_GENERIC_IMPL

#define STR_IMPL
#define FLOATS_IMPL


#define sb___mantissa_type(binary_width) typeof((struct floating_decimal_f##binary_width){0}.mantissa)

typedef struct floating_ieee_f32 {
  uint32_t mantissa;
  int32_t exponent;
  bool sign;
} floating_ieee_f32;

typedef struct floating_decimal_f32 {
  uint32_t mantissa;
  int32_t exponent;
} floating_decimal_f32;

#define RYU_F32_MANTISSA_BITS 23
#define RYU_F32_EXPONENT_BITS 8
static inline floating_ieee_f32 ryu_f32_to_ieee(f32_t value);
static inline bool ryu_f32_is_nan(floating_ieee_f32 ieee);
static inline bool ryu_f32_is_infinity(floating_ieee_f32 ieee);
static inline bool ryu_f32_is_zero(floating_ieee_f32 ieee);
static inline uint32_t ryu_decimalLength_f32(const uint32_t value);
floating_decimal_f32 ryu_f32_parse(floating_ieee_f32 ieee);

typedef struct floating_ieee_f64 {
  uint64_t mantissa;
  int32_t exponent;
  bool sign;
} floating_ieee_f64;

typedef struct floating_decimal_f64 {
  uint64_t mantissa;
  int32_t exponent;
} floating_decimal_f64;

#define RYU_F64_MANTISSA_BITS 52
#define RYU_F64_EXPONENT_BITS 11
static inline floating_ieee_f64 ryu_f64_to_ieee(f64_t value);
static inline bool ryu_f64_is_nan(floating_ieee_f64 ieee);
static inline bool ryu_f64_is_infinity(floating_ieee_f64 ieee);
static inline bool ryu_f64_is_zero(floating_ieee_f64 ieee);
static inline uint32_t ryu_decimalLength_f64(const uint64_t value);
floating_decimal_f64 ryu_f64_parse(floating_ieee_f64 ieee);

typedef struct floating_ieee_generic {
  __uint128_t mantissa;
  int64_t exponent;
  bool sign;
  const uint32_t mantissaBits;
  const uint32_t exponentBits;
  const bool explicitLeadingBit;
} floating_ieee_generic;

typedef struct floating_decimal_generic {
  __uint128_t mantissa;
  int64_t exponent;
} floating_decimal_generic;

static inline floating_ieee_generic ryu_f16_to_ieee(f16_t value);
static inline floating_ieee_generic ryu_f80_to_ieee(f80_t value);
static inline floating_ieee_generic ryu_f128_to_ieee(f128_t value);
static inline floating_ieee_generic ryu_f64pair_to_ieee(f64pair_t value);
static inline bool ryu_generic_is_nan(floating_ieee_generic ieee);
static inline bool ryu_generic_is_infinity(floating_ieee_generic ieee);
static inline bool ryu_generic_is_zero(floating_ieee_generic ieee);
static inline uint32_t ryu_decimalLength_generic(__uint128_t ieee);
floating_decimal_generic ryu_generic_parse(floating_ieee_generic ieee);

void sb___floating_format_width(Stringify_State *state, Sb_Floating_Format *fmt, size_t number_start) {
  size_t width = state->count - number_start;
  if (!fmt->min_width || fmt->min_width <= width) return;
  size_t unfilled = fmt->min_width - width;
  if (!state->sb) return (void)(state->count += unfilled);
  stringify_append(state, sb_append_repeat, ' ', unfilled);
  char *start = state->sb->data + state->sb->count - fmt->min_width;
  memmove(start + unfilled, start, width);
  memset(start, ' ', unfilled);
}

#define sb___floating_detect_special(state, ieee, fmt, type, number_start) ({ \
  if (ryu_##type##_is_nan(ieee)) {                                            \
    stringify_append(&state, sb_append_strlit, "NaN");                        \
    sb___floating_format_width(&state, &fmt, number_start);                   \
    return state.count;                                                       \
  }                                                                           \
  if (ryu_##type##_is_infinity(ieee)) {                                       \
    if (ieee.sign) stringify_append(&state, sb_append, '-');                  \
    stringify_append(&state, sb_append_strlit, "Infinity");                   \
    sb___floating_format_width(&state, &fmt, number_start);                   \
    return state.count;                                                       \
  }                                                                           \
  if (ryu_##type##_is_zero(ieee)) {                                           \
    if (ieee.sign) stringify_append(&state, sb_append, '-');                  \
    stringify_append(&state, sb_append_strlit, "0.0");                        \
    sb___floating_format_width(&state, &fmt, number_start);                   \
    return state.count;                                                       \
  }                                                                           \
  if (ieee.sign) stringify_append(&state, sb_append, '-');                    \
  (void)0;                                                                    \
})

#define sb___ryu_floating_to_decimal_chars(state, ieee, type) ({                                  \
  floating_decimal_##type decimal = ryu_##type##_parse(ieee);                                     \
  if (!decimal.exponent) {                                                                        \
    stringify_append(&state, sb_append_unsigned_integer_number, decimal.mantissa);                \
    stringify_append(&state, sb_append_strlit, ".0");                                             \
  } else if (decimal.exponent < 0) {                                                              \
    size_t exponent = -decimal.exponent;                                                          \
    size_t count = ryu_decimalLength_##type(decimal.mantissa);                                    \
    if (exponent >= count) stringify_append(&state, sb_append_repeat, '0', exponent - count + 1); \
    stringify_append(&state, sb_append_unsigned_integer_number, decimal.mantissa);                \
    stringify_append(&state, sb_append, '.');                                                     \
    if (state.sb) {                                                                               \
      char *start = state.sb->data + state.sb->count - exponent - 1;                              \
      memmove(start + 1, start, exponent);                                                        \
      *start = '.';                                                                               \
    }                                                                                             \
  } else {                                                                                        \
    stringify_append(&state, sb_append_unsigned_integer_number, decimal.mantissa);                \
    stringify_append(&state, sb_append_repeat, '0', decimal.exponent);                            \
    stringify_append(&state, sb_append_strlit, ".0");                                             \
  }                                                                                               \
  (void)0;                                                                                        \
})

#define sb___ryu_floating_to_hex_chars(state, ieee, binary_width, fmt_kind, fmt_min_width) ({                             \
  stringify_append(&state, sb_append_strlit, "0x");                                                                       \
  stringify_append(&state, sb_append, (ieee.exponent ? '1' : '0'));                                                       \
  stringify_append(&state, sb_append, '.');                                                                               \
  size_t mantissa_width = RYU_F##binary_width##_MANTISSA_BITS / 4 + (RYU_F##binary_width##_MANTISSA_BITS % 4 ? 1 : 0);    \
  sb___mantissa_type(binary_width) mantissa = ieee.mantissa;                                                              \
  if (RYU_F##binary_width##_MANTISSA_BITS % 4 != 0) mantissa = mantissa << (4 - RYU_F##binary_width##_MANTISSA_BITS % 4); \
  Sb_Integer_Format mantissa_fmt = {.kind = SB_INTEGER_FORMAT_KIND_##fmt_kind, .min_width = mantissa_width};              \
  stringify_append(&state, sb_append_unsigned_integer_number_fmt, mantissa, mantissa_fmt);                                \
  stringify_append(&state, sb_append, 'p');                                                                               \
  int64_t exponent = (int64_t)ieee.exponent - (int64_t)(((1u << RYU_F##binary_width##_EXPONENT_BITS) - 1u) >> 1);         \
  if (exponent > 0) stringify_append(&state, sb_append, '+');                                                             \
  stringify_append(&state, sb_append_signed_integer_number, exponent);                                                    \
  (void)0;                                                                                                                \
})

#define sb___append_ryu_floating(sb, value, fmt, binary_width, max_width) ({                                                        \
  Stringify_State state = make_stringify_state(sb, max_width);                                                                      \
  struct floating_ieee_f##binary_width ieee = ryu_f##binary_width##_to_ieee(value);                                                 \
  size_t number_start = state.count;                                                                                                \
  sb___floating_detect_special(state, ieee, fmt, f##binary_width, number_start);                                                    \
  switch (fmt.kind) {                                                                                                               \
    case SB_FLOATING_FORMAT_KIND_DECIMAL: sb___ryu_floating_to_decimal_chars(state, ieee, f##binary_width); break;                  \
    case SB_FLOATING_FORMAT_KIND_FIXED: TODO("TASK(20260913-080043)"); break;                                                       \
    case SB_FLOATING_FORMAT_KIND_HEX: sb___ryu_floating_to_hex_chars(state, ieee, binary_width, HEX, fmt.min_width); break;         \
    case SB_FLOATING_FORMAT_KIND_HEX_BIG: sb___ryu_floating_to_hex_chars(state, ieee, binary_width, HEX_BIG, fmt.min_width); break; \
  }                                                                                                                                 \
  sb___floating_format_width(&state, &fmt, number_start);                                                                           \
  state.count;                                                                                                                      \
})

#define sb___append_ryu_generic_floating(sb, value, fmt, type, max_width) ({                               \
  Stringify_State state = make_stringify_state(sb, max_width);                                             \
  struct floating_ieee_generic ieee = ryu_##type##_to_ieee(value);                                         \
  size_t number_start = state.count;                                                                       \
  sb___floating_detect_special(state, ieee, fmt, generic, number_start);                                   \
  switch (fmt.kind) {                                                                                      \
    case SB_FLOATING_FORMAT_KIND_DECIMAL: sb___ryu_floating_to_decimal_chars(state, ieee, generic); break; \
    case SB_FLOATING_FORMAT_KIND_FIXED: TODO("TASK(20260913-080043)"); break;                              \
    case SB_FLOATING_FORMAT_KIND_HEX: TODO("TASK(20260913-080106)"); break;                                \
    case SB_FLOATING_FORMAT_KIND_HEX_BIG: TODO("TASK(20260913-080106)"); break;                            \
  }                                                                                                        \
  sb___floating_format_width(&state, &fmt, number_start);                                                  \
  state.count;                                                                                             \
})

size_t sb_append_f16_number_fmt(String_Builder *sb, f16_t value, Sb_Floating_Format fmt) { return sb___append_ryu_generic_floating(sb, value, fmt, f16, 8); }
size_t sb_append_f32_number_fmt(String_Builder *sb, f32_t value, Sb_Floating_Format fmt) { return sb___append_ryu_floating(sb, value, fmt, 32, 16); }
size_t sb_append_f64_number_fmt(String_Builder *sb, f64_t value, Sb_Floating_Format fmt) { return sb___append_ryu_floating(sb, value, fmt, 64, 27); }
size_t sb_append_f80_number_fmt(String_Builder *sb, f80_t value, Sb_Floating_Format fmt) { return sb___append_ryu_generic_floating(sb, value, fmt, f80, 36); }
size_t sb_append_f128_number_fmt(String_Builder *sb, f128_t value, Sb_Floating_Format fmt) { return sb___append_ryu_generic_floating(sb, value, fmt, f128, 36); }
size_t sb_append_f64pair_number_fmt(String_Builder *sb, f64pair_t value, Sb_Floating_Format fmt) { return sb___append_ryu_generic_floating(sb, value, fmt, f64pair, 36); }

size_t sb_append_f16_canonical_number_fmt(String_Builder *sb, f16_canonical_t value, Sb_Floating_Format fmt) {
#if defined(__FLT16_MAX__)
  _Float16 native = 0;
  memcpy(&native, &value, sizeof(native));
  return sb_append_f16_number_fmt(sb, native, fmt);
#else
  return sb_append_f16_number_fmt(sb, native, fmt);
#endif
}

size_t sb_append_f80_canonical_number_fmt(String_Builder *sb, f80_canonical_t value, Sb_Floating_Format fmt) {
#if FLOATS_LD_KIND == FLOATS_LD_KIND_F80
  long double native = 0;
  memcpy(&native, &value, sizeof(native));
  return sb_append_f80_number_fmt(sb, native, fmt);
#else
  return sb_append_f80_number_fmt(sb, value, fmt);
#endif
}

size_t sb_append_f128_canonical_number_fmt(String_Builder *sb, f128_canonical_t value, Sb_Floating_Format fmt) {
#if FLOATS_LD_KIND == FLOATS_LD_KIND_F128
  long double native = 0;
  memcpy(&native, &value, sizeof(native));
  return sb_append_f128_number_fmt(sb, native, fmt);
#else
  return sb_append_f128_number_fmt(sb, value, fmt);
#endif
}

size_t sb_append_f64pair_canonical_number_fmt(String_Builder *sb, f64pair_canonical_t value, Sb_Floating_Format fmt) {
#if FLOATS_LD_KIND == FLOATS_LD_KIND_F64PAIR
  long double native = 0;
  memcpy(&native, &value, sizeof(native));
  return sb_append_f64pair_number_fmt(sb, native, fmt);
#else
  return sb_append_f64pair_number_fmt(sb, value, fmt);
#endif
}

#undef sb___mantissa_type
#undef sb___ryu_floating_to_bits
#undef sb___floating_detect_special
#undef sb___ryu_floating_to_decimal_chars
#undef sb___ryu_floating_to_hex_chars
#undef sb___append_ryu_floating

#endif // STR_FLOATS_IMPL_C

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

/**
 * Next part of the file is an actual implementation of ryu algorithm.
 * https://github.com/ulfjack/ryu
 * Copyright 2018 Ulf Adams
 *
 * It is distributed with Boost Software License, Version 1.0.
 * Boost Software License - Version 1.0 - August 17th, 2003
 *
 * Permission is hereby granted, free of charge, to any person or organization
 * obtaining a copy of the software and accompanying documentation covered by
 * this license (the "Software") to use, reproduce, display, distribute,
 * execute, and transmit the Software, and to prepare derivative works of the
 * Software, and to permit third-parties to whom the Software is furnished to
 * do so, all subject to the following:
 *
 * The copyright notices in the Software and this entire statement, including
 * the above license grant, this restriction and the following disclaimer,
 * must be included in all copies of the Software, in whole or in part, and
 * all derivative works of the Software, unless such copies or derivative
 * works are solely in the form of machine-executable object code generated by
 * a source language processor.
 *
 * THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR
 * IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY,
 * FITNESS FOR A PARTICULAR PURPOSE, TITLE AND NON-INFRINGEMENT. IN NO EVENT
 * SHALL THE COPYRIGHT HOLDERS OR ANYONE DISTRIBUTING THE SOFTWARE BE LIABLE
 * FOR ANY DAMAGES OR OTHER LIABILITY, WHETHER IN CONTRACT, TORT OR OTHERWISE,
 * ARISING FROM, OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER
 * DEALINGS IN THE SOFTWARE.
 *
 * Unless required by applicable law or agreed to in writing, this software
 * is distributed on an "AS IS" BASIS, WITHOUT WARRANTIES OR CONDITIONS OF ANY
 * KIND, either express or implied.
 */

#if defined(RYU_COMMON_INCL) && !defined(RYU_COMMON_H)
#define RYU_COMMON_H

#include <assert.h>
#include <stdint.h>
#include <string.h>

#if defined(_M_IX86) || defined(_M_ARM)
#  define RYU_32_BIT_PLATFORM
#endif

// Returns the number of decimal digits in v, which must not contain more than 9 digits.
static inline uint32_t ryu_decimalLength_f32(const uint32_t v) {
  // Function precondition: v is not a 10-digit number.
  // (f2s: 9 digits are sufficient for round-tripping.)
  // (d2fixed: We print 9-digit blocks.)
  assert(v < 1000000000);
  if (v >= 100000000) {
    return 9;
  }
  if (v >= 10000000) {
    return 8;
  }
  if (v >= 1000000) {
    return 7;
  }
  if (v >= 100000) {
    return 6;
  }
  if (v >= 10000) {
    return 5;
  }
  if (v >= 1000) {
    return 4;
  }
  if (v >= 100) {
    return 3;
  }
  if (v >= 10) {
    return 2;
  }
  return 1;
}

// Returns e == 0 ? 1 : [log_2(5^e)]; requires 0 <= e <= 3528.
static inline int32_t ryu_log2pow5(const int32_t e) {
  // This approximation works up to the point that the multiplication overflows at e = 3529.
  // If the multiplication were done in 64 bits, it would fail at 5^4004 which is just greater
  // than 2^9297.
  assert(e >= 0);
  assert(e <= 3528);
  return (int32_t)((((uint32_t)e) * 1217359) >> 19);
}

// Returns e == 0 ? 1 : ceil(log_2(5^e)); requires 0 <= e <= 3528.
static inline int32_t ryu_pow5bits(const int32_t e) {
  // This approximation works up to the point that the multiplication overflows at e = 3529.
  // If the multiplication were done in 64 bits, it would fail at 5^4004 which is just greater
  // than 2^9297.
  assert(e >= 0);
  assert(e <= 3528);
  return (int32_t)(((((uint32_t)e) * 1217359) >> 19) + 1);
}

// Returns e == 0 ? 1 : ceil(log_2(5^e)); requires 0 <= e <= 3528.
static inline int32_t ryu_ceil_log2pow5(const int32_t e) {
  return ryu_log2pow5(e) + 1;
}

// Returns floor(log_10(2^e)); requires 0 <= e <= 1650.
static inline uint32_t ryu_log10Pow2(const int32_t e) {
  // The first value this approximation fails for is 2^1651 which is just greater than 10^297.
  assert(e >= 0);
  assert(e <= 1650);
  return (((uint32_t)e) * 78913) >> 18;
}

// Returns floor(log_10(5^e)); requires 0 <= e <= 2620.
static inline uint32_t ryu_log10Pow5(const int32_t e) {
  // The first value this approximation fails for is 5^2621 which is just greater than 10^1832.
  assert(e >= 0);
  assert(e <= 2620);
  return (((uint32_t)e) * 732923) >> 20;
}

static inline uint32_t ryu_f32_to_bits(const float f) {
  uint32_t bits = 0;
  memcpy(&bits, &f, sizeof(float));
  return bits;
}

static inline uint64_t ryu_f64_to_bits(const double d) {
  uint64_t bits = 0;
  memcpy(&bits, &d, sizeof(double));
  return bits;
}

#endif // RYU_COMMON_H

#if defined(RYU_DIGIT_TABLE_INCL) && !defined(RYU_DIGIT_TABLE_H)
#define RYU_DIGIT_TABLE_H

// A table of all two-digit numbers. This is used to speed up decimal digit
// generation by copying pairs of digits into the final output.
static const char RYU_DIGIT_TABLE[200] = {
    '0', '0', '0', '1', '0', '2', '0', '3', '0', '4', '0', '5', '0', '6', '0', '7', '0', '8', '0', '9',
    '1', '0', '1', '1', '1', '2', '1', '3', '1', '4', '1', '5', '1', '6', '1', '7', '1', '8', '1', '9',
    '2', '0', '2', '1', '2', '2', '2', '3', '2', '4', '2', '5', '2', '6', '2', '7', '2', '8', '2', '9',
    '3', '0', '3', '1', '3', '2', '3', '3', '3', '4', '3', '5', '3', '6', '3', '7', '3', '8', '3', '9',
    '4', '0', '4', '1', '4', '2', '4', '3', '4', '4', '4', '5', '4', '6', '4', '7', '4', '8', '4', '9',
    '5', '0', '5', '1', '5', '2', '5', '3', '5', '4', '5', '5', '5', '6', '5', '7', '5', '8', '5', '9',
    '6', '0', '6', '1', '6', '2', '6', '3', '6', '4', '6', '5', '6', '6', '6', '7', '6', '8', '6', '9',
    '7', '0', '7', '1', '7', '2', '7', '3', '7', '4', '7', '5', '7', '6', '7', '7', '7', '8', '7', '9',
    '8', '0', '8', '1', '8', '2', '8', '3', '8', '4', '8', '5', '8', '6', '8', '7', '8', '8', '8', '9',
    '9', '0', '9', '1', '9', '2', '9', '3', '9', '4', '9', '5', '9', '6', '9', '7', '9', '8', '9', '9'};

#endif // RYU_DIGIT_TABLE_H

#if defined(RYU_D2S_INTRINSICS_INCL) && !defined(RYU_D2S_INTRINSICS_H)
#define RYU_D2S_INTRINSICS_H

#include <assert.h>
#include <stdint.h>

// ABSL avoids __uint128_t on Win32 even if __SIZEOF_INT128__ is defined.
// Let's do the same for now.
#if defined(__SIZEOF_INT128__) && !defined(_MSC_VER) && !defined(RYU_ONLY_64_BIT_OPS)
#  define HAS_UINT128
#elif defined(_MSC_VER) && !defined(RYU_ONLY_64_BIT_OPS) && defined(_M_X64)
#  define HAS_64_BIT_INTRINSICS
#endif

#if defined(HAS_64_BIT_INTRINSICS)

#  include <intrin.h>

static inline uint64_t ryu_umul128(const uint64_t a, const uint64_t b, uint64_t *const productHi) {
  return _umul128(a, b, productHi);
}

// Returns the lower 64 bits of (hi*2^64 + lo) >> dist, with 0 < dist < 64.
static inline uint64_t ryu_shiftright128(const uint64_t lo, const uint64_t hi, const uint32_t dist) {
  // For the __shiftright128 intrinsic, the shift value is always
  // modulo 64.
  // In the current implementation of the double-precision version
  // of Ryu, the shift value is always < 64. (In the case
  // RYU_OPTIMIZE_SIZE == 0, the shift value is in the range [49, 58].
  // Otherwise in the range [2, 59].)
  // However, this function is now also called by s2d, which requires supporting
  // the larger shift range (TODO: what is the actual range?).
  // Check this here in case a future change requires larger shift
  // values. In this case this function needs to be adjusted.
  assert(dist < 64);
  return __shiftright128(lo, hi, (unsigned char)dist);
}

#else // defined(HAS_64_BIT_INTRINSICS)

static inline uint64_t ryu_umul128(const uint64_t a, const uint64_t b, uint64_t *const productHi) {
  // The casts here help MSVC to avoid calls to the __allmul library function.
  const uint32_t aLo = (uint32_t)a;
  const uint32_t aHi = (uint32_t)(a >> 32);
  const uint32_t bLo = (uint32_t)b;
  const uint32_t bHi = (uint32_t)(b >> 32);

  const uint64_t b00 = (uint64_t)aLo * bLo;
  const uint64_t b01 = (uint64_t)aLo * bHi;
  const uint64_t b10 = (uint64_t)aHi * bLo;
  const uint64_t b11 = (uint64_t)aHi * bHi;

  const uint32_t b00Lo = (uint32_t)b00;
  const uint32_t b00Hi = (uint32_t)(b00 >> 32);

  const uint64_t mid1 = b10 + b00Hi;
  const uint32_t mid1Lo = (uint32_t)(mid1);
  const uint32_t mid1Hi = (uint32_t)(mid1 >> 32);

  const uint64_t mid2 = b01 + mid1Lo;
  const uint32_t mid2Lo = (uint32_t)(mid2);
  const uint32_t mid2Hi = (uint32_t)(mid2 >> 32);

  const uint64_t pHi = b11 + mid1Hi + mid2Hi;
  const uint64_t pLo = ((uint64_t)mid2Lo << 32) | b00Lo;

  *productHi = pHi;
  return pLo;
}

static inline uint64_t ryu_shiftright128(const uint64_t lo, const uint64_t hi, const uint32_t dist) {
  // We don't need to handle the case dist >= 64 here (see above).
  assert(dist < 64);
  assert(dist > 0);
  return (hi << (64 - dist)) | (lo >> dist);
}

#endif // defined(HAS_64_BIT_INTRINSICS)

#if defined(RYU_32_BIT_PLATFORM)

// Returns the high 64 bits of the 128-bit product of a and b.
static inline uint64_t ryu_umulh(const uint64_t a, const uint64_t b) {
  // Reuse the ryu_umul128 implementation.
  // Optimizers will likely eliminate the instructions used to compute the
  // low part of the product.
  uint64_t hi;
  ryu_umul128(a, b, &hi);
  return hi;
}

// On 32-bit platforms, compilers typically generate calls to library
// functions for 64-bit divisions, even if the divisor is a constant.
//
// E.g.:
// https://bugs.llvm.org/show_bug.cgi?id=37932
// https://gcc.gnu.org/bugzilla/show_bug.cgi?id=17958
// https://gcc.gnu.org/bugzilla/show_bug.cgi?id=37443
//
// The functions here perform division-by-constant using multiplications
// in the same way as 64-bit compilers would do.
//
// NB:
// The multipliers and shift values are the ones generated by clang x64
// for expressions like x/5, x/10, etc.

static inline uint64_t ryu_div5(const uint64_t x) {
  return ryu_umulh(x, 0xCCCCCCCCCCCCCCCDu) >> 2;
}

static inline uint64_t ryu_div10(const uint64_t x) {
  return ryu_umulh(x, 0xCCCCCCCCCCCCCCCDu) >> 3;
}

static inline uint64_t ryu_div100(const uint64_t x) {
  return ryu_umulh(x >> 2, 0x28F5C28F5C28F5C3u) >> 2;
}

static inline uint64_t ryu_div1e8(const uint64_t x) {
  return ryu_umulh(x, 0xABCC77118461CEFDu) >> 26;
}

static inline uint64_t ryu_div1e9(const uint64_t x) {
  return ryu_umulh(x >> 9, 0x44B82FA09B5A53u) >> 11;
}

static inline uint32_t ryu_mod1e9(const uint64_t x) {
  // Avoid 64-bit math as much as possible.
  // Returning (uint32_t) (x - 1000000000 * ryu_div1e9(x)) would
  // perform 32x64-bit multiplication and 64-bit subtraction.
  // x and 1000000000 * ryu_div1e9(x) are guaranteed to differ by
  // less than 10^9, so their highest 32 bits must be identical,
  // so we can truncate both sides to uint32_t before subtracting.
  // We can also simplify (uint32_t) (1000000000 * ryu_div1e9(x)).
  // We can truncate before multiplying instead of after, as multiplying
  // the highest 32 bits of ryu_div1e9(x) can't affect the lowest 32 bits.
  return ((uint32_t)x) - 1000000000 * ((uint32_t)ryu_div1e9(x));
}

#else // defined(RYU_32_BIT_PLATFORM)

static inline uint64_t ryu_div5(const uint64_t x) {
  return x / 5;
}

static inline uint64_t ryu_div10(const uint64_t x) {
  return x / 10;
}

static inline uint64_t ryu_div100(const uint64_t x) {
  return x / 100;
}

static inline uint64_t ryu_div1e8(const uint64_t x) {
  return x / 100000000;
}

static inline uint64_t ryu_div1e9(const uint64_t x) {
  return x / 1000000000;
}

static inline uint32_t ryu_mod1e9(const uint64_t x) {
  return (uint32_t)(x - 1000000000 * ryu_div1e9(x));
}

#endif // defined(RYU_32_BIT_PLATFORM)

static inline uint32_t ryu_pow5Factor(uint64_t value) {
  const uint64_t m_inv_5 = 14757395258967641293u; // 5 * m_inv_5 = 1 (mod 2^64)
  const uint64_t n_div_5 = 3689348814741910323u;  // #{ n | n = 0 (mod 2^64) } = 2^64 / 5
  uint32_t count = 0;
  for (;;) {
    assert(value != 0);
    value *= m_inv_5;
    if (value > n_div_5)
      break;
    ++count;
  }
  return count;
}

// Returns true if value is divisible by 5^p.
static inline bool ryu_multipleOfPowerOf5(const uint64_t value, const uint32_t p) {
  // I tried a case distinction on p, but there was no performance difference.
  return ryu_pow5Factor(value) >= p;
}

// Returns true if value is divisible by 2^p.
static inline bool ryu_multipleOfPowerOf2(const uint64_t value, const uint32_t p) {
  assert(value != 0);
  assert(p < 64);
  // __builtin_ctzll doesn't appear to be faster here.
  return (value & ((1ull << p) - 1)) == 0;
}

// We need a 64x128-bit multiplication and a subsequent 128-bit shift.
// Multiplication:
//   The 64-bit factor is variable and passed in, the 128-bit factor comes
//   from a lookup table. We know that the 64-bit factor only has 55
//   significant bits (i.e., the 9 topmost bits are zeros). The 128-bit
//   factor only has 124 significant bits (i.e., the 4 topmost bits are
//   zeros).
// Shift:
//   In principle, the multiplication result requires 55 + 124 = 179 bits to
//   represent. However, we then shift this value to the right by j, which is
//   at least j >= 115, so the result is guaranteed to fit into 179 - 115 = 64
//   bits. This means that we only need the topmost 64 significant bits of
//   the 64x128-bit multiplication.
//
// There are several ways to do this:
// 1. Best case: the compiler exposes a 128-bit type.
//    We perform two 64x64-bit multiplications, add the higher 64 bits of the
//    lower result to the higher result, and shift by j - 64 bits.
//
//    We explicitly cast from 64-bit to 128-bit, so the compiler can tell
//    that these are only 64-bit inputs, and can map these to the best
//    possible sequence of assembly instructions.
//    x64 machines happen to have matching assembly instructions for
//    64x64-bit multiplications and 128-bit shifts.
//
// 2. Second best case: the compiler exposes intrinsics for the x64 assembly
//    instructions mentioned in 1.
//
// 3. We only have 64x64 bit instructions that return the lower 64 bits of
//    the result, i.e., we have to use plain C.
//    Our inputs are less than the full width, so we have three options:
//    a. Ignore this fact and just implement the intrinsics manually.
//    b. Split both into 31-bit pieces, which guarantees no internal overflow,
//       but requires extra work upfront (unless we change the lookup table).
//    c. Split only the first factor into 31-bit pieces, which also guarantees
//       no internal overflow, but requires extra work since the intermediate
//       results are not perfectly aligned.
#if defined(HAS_UINT128)

// Best case: use 128-bit type.
static inline uint64_t ryu_mulShift64(const uint64_t m, const uint64_t *const mul, const int32_t j) {
  const __uint128_t b0 = ((__uint128_t)m) * mul[0];
  const __uint128_t b2 = ((__uint128_t)m) * mul[1];
  return (uint64_t)(((b0 >> 64) + b2) >> (j - 64));
}

static inline uint64_t ryu_mulShiftAll64(const uint64_t m, const uint64_t *const mul, const int32_t j,
                                         uint64_t *const vp, uint64_t *const vm, const uint32_t mmShift) {
  //  m <<= 2;
  //  __uint128_t b0 = ((__uint128_t) m) * mul[0]; // 0
  //  __uint128_t b2 = ((__uint128_t) m) * mul[1]; // 64
  //
  //  __uint128_t hi = (b0 >> 64) + b2;
  //  __uint128_t lo = b0 & 0xffffffffffffffffull;
  //  __uint128_t factor = (((__uint128_t) mul[1]) << 64) + mul[0];
  //  __uint128_t vpLo = lo + (factor << 1);
  //  *vp = (uint64_t) ((hi + (vpLo >> 64)) >> (j - 64));
  //  __uint128_t vmLo = lo - (factor << mmShift);
  //  *vm = (uint64_t) ((hi + (vmLo >> 64) - (((__uint128_t) 1ull) << 64)) >> (j - 64));
  //  return (uint64_t) (hi >> (j - 64));
  *vp = ryu_mulShift64(4 * m + 2, mul, j);
  *vm = ryu_mulShift64(4 * m - 1 - mmShift, mul, j);
  return ryu_mulShift64(4 * m, mul, j);
}

#elif defined(HAS_64_BIT_INTRINSICS)

static inline uint64_t ryu_mulShift64(const uint64_t m, const uint64_t *const mul, const int32_t j) {
  // m is maximum 55 bits
  uint64_t high1;                                       // 128
  const uint64_t low1 = ryu_umul128(m, mul[1], &high1); // 64
  uint64_t high0;                                       // 64
  ryu_umul128(m, mul[0], &high0);                       // 0
  const uint64_t sum = high0 + low1;
  if (sum < high0) {
    ++high1; // overflow into high1
  }
  return ryu_shiftright128(sum, high1, j - 64);
}

static inline uint64_t ryu_mulShiftAll64(const uint64_t m, const uint64_t *const mul, const int32_t j,
                                         uint64_t *const vp, uint64_t *const vm, const uint32_t mmShift) {
  *vp = ryu_mulShift64(4 * m + 2, mul, j);
  *vm = ryu_mulShift64(4 * m - 1 - mmShift, mul, j);
  return ryu_mulShift64(4 * m, mul, j);
}

#else // !defined(HAS_UINT128) && !defined(HAS_64_BIT_INTRINSICS)

static inline uint64_t ryu_mulShift64(const uint64_t m, const uint64_t *const mul, const int32_t j) {
  // m is maximum 55 bits
  uint64_t high1;                                       // 128
  const uint64_t low1 = ryu_umul128(m, mul[1], &high1); // 64
  uint64_t high0;                                       // 64
  ryu_umul128(m, mul[0], &high0);                       // 0
  const uint64_t sum = high0 + low1;
  if (sum < high0) {
    ++high1; // overflow into high1
  }
  return ryu_shiftright128(sum, high1, j - 64);
}

// This is faster if we don't have a 64x64->128-bit multiplication.
static inline uint64_t ryu_mulShiftAll64(uint64_t m, const uint64_t *const mul, const int32_t j,
                                         uint64_t *const vp, uint64_t *const vm, const uint32_t mmShift) {
  m <<= 1;
  // m is maximum 55 bits
  uint64_t tmp;
  const uint64_t lo = ryu_umul128(m, mul[0], &tmp);
  uint64_t hi;
  const uint64_t mid = tmp + ryu_umul128(m, mul[1], &hi);
  hi += mid < tmp; // overflow into hi

  const uint64_t lo2 = lo + mul[0];
  const uint64_t mid2 = mid + mul[1] + (lo2 < lo);
  const uint64_t hi2 = hi + (mid2 < mid);
  *vp = ryu_shiftright128(mid2, hi2, (uint32_t)(j - 64 - 1));

  if (mmShift == 1) {
    const uint64_t lo3 = lo - mul[0];
    const uint64_t mid3 = mid - mul[1] - (lo3 > lo);
    const uint64_t hi3 = hi - (mid3 > mid);
    *vm = ryu_shiftright128(mid3, hi3, (uint32_t)(j - 64 - 1));
  } else {
    const uint64_t lo3 = lo + lo;
    const uint64_t mid3 = mid + mid + (lo3 < lo);
    const uint64_t hi3 = hi + hi + (mid3 < mid);
    const uint64_t lo4 = lo3 - mul[0];
    const uint64_t mid4 = mid3 - mul[1] - (lo4 > lo3);
    const uint64_t hi4 = hi3 - (mid4 > mid3);
    *vm = ryu_shiftright128(mid4, hi4, (uint32_t)(j - 64));
  }

  return ryu_shiftright128(mid, hi, (uint32_t)(j - 64 - 1));
}

#endif // HAS_64_BIT_INTRINSICS

#endif // RYU_D2S_INTRINSICS_H

#if defined(RYU_D2S_SMALL_TABLE_INCL) && !defined(RYU_D2S_SMALL_TABLE_H)
#define RYU_D2S_SMALL_TABLE_H

// These tables are generated by PrintDoubleLookupTable.
#define RYU_DOUBLE_POW5_INV_BITCOUNT 125
#define RYU_DOUBLE_POW5_BITCOUNT 125

static const uint64_t RYU_DOUBLE_POW5_INV_SPLIT2[15][2] = {
    {1u, 2305843009213693952u},
    {5955668970331000884u, 1784059615882449851u},
    {8982663654677661702u, 1380349269358112757u},
    {7286864317269821294u, 2135987035920910082u},
    {7005857020398200553u, 1652639921975621497u},
    {17965325103354776697u, 1278668206209430417u},
    {8928596168509315048u, 1978643211784836272u},
    {10075671573058298858u, 1530901034580419511u},
    {597001226353042382u, 1184477304306571148u},
    {1527430471115325346u, 1832889850782397517u},
    {12533209867169019542u, 1418129833677084982u},
    {5577825024675947042u, 2194449627517475473u},
    {11006974540203867551u, 1697873161311732311u},
    {10313493231639821582u, 1313665730009899186u},
    {12701016819766672773u, 2032799256770390445u}};
static const uint32_t RYU_POW5_INV_OFFSETS[19] = {
    0x54544554, 0x04055545, 0x10041000, 0x00400414, 0x40010000, 0x41155555,
    0x00000454, 0x00010044, 0x40000000, 0x44000041, 0x50454450, 0x55550054,
    0x51655554, 0x40004000, 0x01000001, 0x00010500, 0x51515411, 0x05555554,
    0x00000000};

static const uint64_t RYU_DOUBLE_POW5_SPLIT2[13][2] = {
    {0u, 1152921504606846976u},
    {0u, 1490116119384765625u},
    {1032610780636961552u, 1925929944387235853u},
    {7910200175544436838u, 1244603055572228341u},
    {16941905809032713930u, 1608611746708759036u},
    {13024893955298202172u, 2079081953128979843u},
    {6607496772837067824u, 1343575221513417750u},
    {17332926989895652603u, 1736530273035216783u},
    {13037379183483547984u, 2244412773384604712u},
    {1605989338741628675u, 1450417759929778918u},
    {9630225068416591280u, 1874621017369538693u},
    {665883850346957067u, 1211445438634777304u},
    {14931890668723713708u, 1565756531257009982u}};
static const uint32_t RYU_POW5_OFFSETS[21] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x40000000, 0x59695995,
    0x55545555, 0x56555515, 0x41150504, 0x40555410, 0x44555145, 0x44504540,
    0x45555550, 0x40004000, 0x96440440, 0x55565565, 0x54454045, 0x40154151,
    0x55559155, 0x51405555, 0x00000105};

#define RYU_POW5_TABLE_SIZE 26
static const uint64_t RYU_DOUBLE_POW5_TABLE[RYU_POW5_TABLE_SIZE] = {
    1ull, 5ull, 25ull, 125ull, 625ull, 3125ull, 15625ull, 78125ull, 390625ull,
    1953125ull, 9765625ull, 48828125ull, 244140625ull, 1220703125ull, 6103515625ull,
    30517578125ull, 152587890625ull, 762939453125ull, 3814697265625ull,
    19073486328125ull, 95367431640625ull, 476837158203125ull,
    2384185791015625ull, 11920928955078125ull, 59604644775390625ull,
    298023223876953125ull //, 1490116119384765625ull
};

#if defined(HAS_UINT128)

// Computes 5^i in the form required by Ryu, and stores it in the given pointer.
static inline void ryu_double_computePow5(const uint32_t i, uint64_t *const result) {
  const uint32_t base = i / RYU_POW5_TABLE_SIZE;
  const uint32_t base2 = base * RYU_POW5_TABLE_SIZE;
  const uint32_t offset = i - base2;
  const uint64_t *const mul = RYU_DOUBLE_POW5_SPLIT2[base];
  if (offset == 0) {
    result[0] = mul[0];
    result[1] = mul[1];
    return;
  }
  const uint64_t m = RYU_DOUBLE_POW5_TABLE[offset];
  const __uint128_t b0 = ((__uint128_t)m) * mul[0];
  const __uint128_t b2 = ((__uint128_t)m) * mul[1];
  const uint32_t delta = ryu_pow5bits(i) - ryu_pow5bits(base2);
  const __uint128_t shiftedSum = (b0 >> delta) + (b2 << (64 - delta)) + ((RYU_POW5_OFFSETS[i / 16] >> ((i % 16) << 1)) & 3);
  result[0] = (uint64_t)shiftedSum;
  result[1] = (uint64_t)(shiftedSum >> 64);
}

// Computes 5^-i in the form required by Ryu, and stores it in the given pointer.
static inline void ryu_double_computeInvPow5(const uint32_t i, uint64_t *const result) {
  const uint32_t base = (i + RYU_POW5_TABLE_SIZE - 1) / RYU_POW5_TABLE_SIZE;
  const uint32_t base2 = base * RYU_POW5_TABLE_SIZE;
  const uint32_t offset = base2 - i;
  const uint64_t *const mul = RYU_DOUBLE_POW5_INV_SPLIT2[base]; // 1/5^base2
  if (offset == 0) {
    result[0] = mul[0];
    result[1] = mul[1];
    return;
  }
  const uint64_t m = RYU_DOUBLE_POW5_TABLE[offset]; // 5^offset
  const __uint128_t b0 = ((__uint128_t)m) * (mul[0] - 1);
  const __uint128_t b2 = ((__uint128_t)m) * mul[1]; // 1/5^base2 * 5^offset = 1/5^(base2-offset) = 1/5^i
  const uint32_t delta = ryu_pow5bits(base2) - ryu_pow5bits(i);
  const __uint128_t shiftedSum =
      ((b0 >> delta) + (b2 << (64 - delta))) + 1 + ((RYU_POW5_INV_OFFSETS[i / 16] >> ((i % 16) << 1)) & 3);
  result[0] = (uint64_t)shiftedSum;
  result[1] = (uint64_t)(shiftedSum >> 64);
}

#else // defined(HAS_UINT128)

// Computes 5^i in the form required by Ryu, and stores it in the given pointer.
static inline void ryu_double_computePow5(const uint32_t i, uint64_t *const result) {
  const uint32_t base = i / RYU_POW5_TABLE_SIZE;
  const uint32_t base2 = base * RYU_POW5_TABLE_SIZE;
  const uint32_t offset = i - base2;
  const uint64_t *const mul = RYU_DOUBLE_POW5_SPLIT2[base];
  if (offset == 0) {
    result[0] = mul[0];
    result[1] = mul[1];
    return;
  }
  const uint64_t m = RYU_DOUBLE_POW5_TABLE[offset];
  uint64_t high1;
  const uint64_t low1 = ryu_umul128(m, mul[1], &high1);
  uint64_t high0;
  const uint64_t low0 = ryu_umul128(m, mul[0], &high0);
  const uint64_t sum = high0 + low1;
  if (sum < high0) {
    ++high1; // overflow into high1
  }
  // high1 | sum | low0
  const uint32_t delta = ryu_pow5bits(i) - ryu_pow5bits(base2);
  result[0] = ryu_shiftright128(low0, sum, delta) + ((RYU_POW5_OFFSETS[i / 16] >> ((i % 16) << 1)) & 3);
  result[1] = ryu_shiftright128(sum, high1, delta);
}

// Computes 5^-i in the form required by Ryu, and stores it in the given pointer.
static inline void ryu_double_computeInvPow5(const uint32_t i, uint64_t *const result) {
  const uint32_t base = (i + RYU_POW5_TABLE_SIZE - 1) / RYU_POW5_TABLE_SIZE;
  const uint32_t base2 = base * RYU_POW5_TABLE_SIZE;
  const uint32_t offset = base2 - i;
  const uint64_t *const mul = RYU_DOUBLE_POW5_INV_SPLIT2[base]; // 1/5^base2
  if (offset == 0) {
    result[0] = mul[0];
    result[1] = mul[1];
    return;
  }
  const uint64_t m = RYU_DOUBLE_POW5_TABLE[offset];
  uint64_t high1;
  const uint64_t low1 = ryu_umul128(m, mul[1], &high1);
  uint64_t high0;
  const uint64_t low0 = ryu_umul128(m, mul[0] - 1, &high0);
  const uint64_t sum = high0 + low1;
  if (sum < high0) {
    ++high1; // overflow into high1
  }
  // high1 | sum | low0
  const uint32_t delta = ryu_pow5bits(base2) - ryu_pow5bits(i);
  result[0] = ryu_shiftright128(low0, sum, delta) + 1 + ((RYU_POW5_INV_OFFSETS[i / 16] >> ((i % 16) << 1)) & 3);
  result[1] = ryu_shiftright128(sum, high1, delta);
}

#endif // defined(HAS_UINT128)

#endif // RYU_D2S_SMALL_TABLE_H

#if defined(RYU_D2S_FULL_TABLE_INCL) && !defined(RYU_D2S_FULL_TABLE_H)
#define RYU_D2S_FULL_TABLE_H

// These tables are generated by PrintDoubleLookupTable.
#define RYU_DOUBLE_POW5_INV_BITCOUNT 125
#define RYU_DOUBLE_POW5_BITCOUNT 125

#define RYU_DOUBLE_POW5_INV_TABLE_SIZE 342
#define RYU_DOUBLE_RYU_POW5_TABLE_SIZE 326

static const uint64_t RYU_DOUBLE_POW5_INV_SPLIT[RYU_DOUBLE_POW5_INV_TABLE_SIZE][2] = {
    {1u, 2305843009213693952u}, {11068046444225730970u, 1844674407370955161u}, {5165088340638674453u, 1475739525896764129u}, {7821419487252849886u, 1180591620717411303u}, {8824922364862649494u, 1888946593147858085u}, {7059937891890119595u, 1511157274518286468u}, {13026647942995916322u, 1208925819614629174u}, {9774590264567735146u, 1934281311383406679u}, {11509021026396098440u, 1547425049106725343u}, {16585914450600699399u, 1237940039285380274u}, {15469416676735388068u, 1980704062856608439u}, {16064882156130220778u, 1584563250285286751u}, {9162556910162266299u, 1267650600228229401u}, {7281393426775805432u, 2028240960365167042u}, {16893161185646375315u, 1622592768292133633u}, {2446482504291369283u, 1298074214633706907u}, {7603720821608101175u, 2076918743413931051u}, {2393627842544570617u, 1661534994731144841u}, {16672297533003297786u, 1329227995784915872u}, {11918280793837635165u, 2126764793255865396u}, {5845275820328197809u, 1701411834604692317u}, {15744267100488289217u, 1361129467683753853u}, {3054734472329800808u, 2177807148294006166u}, {17201182836831481939u, 1742245718635204932u}, {6382248639981364905u, 1393796574908163946u}, {2832900194486363201u, 2230074519853062314u}, {5955668970331000884u, 1784059615882449851u}, {1075186361522890384u, 1427247692705959881u}, {12788344622662355584u, 2283596308329535809u}, {13920024512871794791u, 1826877046663628647u}, {3757321980813615186u, 1461501637330902918u}, {10384555214134712795u, 1169201309864722334u}, {5547241898389809503u, 1870722095783555735u}, {4437793518711847602u, 1496577676626844588u}, {10928932444453298728u, 1197262141301475670u}, {17486291911125277965u, 1915619426082361072u}, {6610335899416401726u, 1532495540865888858u}, {12666966349016942027u, 1225996432692711086u}, {12888448528943286597u, 1961594292308337738u}, {17689456452638449924u, 1569275433846670190u}, {14151565162110759939u, 1255420347077336152u}, {7885109000409574610u, 2008672555323737844u}, {9997436015069570011u, 1606938044258990275u}, {7997948812055656009u, 1285550435407192220u}, {12796718099289049614u, 2056880696651507552u}, {2858676849947419045u, 1645504557321206042u}, {13354987924183666206u, 1316403645856964833u}, {17678631863951955605u, 2106245833371143733u}, {3074859046935833515u, 1684996666696914987u}, {13527933681774397782u, 1347997333357531989u}, {10576647446613305481u, 2156795733372051183u}, {15840015586774465031u, 1725436586697640946u}, {8982663654677661702u, 1380349269358112757u}, {18061610662226169046u, 2208558830972980411u}, {10759939715039024913u, 1766847064778384329u}, {12297300586773130254u, 1413477651822707463u}, {15986332124095098083u, 2261564242916331941u}, {9099716884534168143u, 1809251394333065553u}, {14658471137111155161u, 1447401115466452442u}, {4348079280205103483u, 1157920892373161954u}, {14335624477811986218u, 1852673427797059126u}, {7779150767507678651u, 1482138742237647301u}, {2533971799264232598u, 1185710993790117841u}, {15122401323048503126u, 1897137590064188545u}, {12097921058438802501u, 1517710072051350836u}, {5988988032009131678u, 1214168057641080669u}, {16961078480698431330u, 1942668892225729070u}, {13568862784558745064u, 1554135113780583256u}, {7165741412905085728u, 1243308091024466605u}, {11465186260648137165u, 1989292945639146568u}, {16550846638002330379u, 1591434356511317254u}, {16930026125143774626u, 1273147485209053803u}, {4951948911778577463u, 2037035976334486086u}, {272210314680951647u, 1629628781067588869u}, {3907117066486671641u, 1303703024854071095u}, {6251387306378674625u, 2085924839766513752u}, {16069156289328670670u, 1668739871813211001u}, {9165976216721026213u, 1334991897450568801u}, {7286864317269821294u, 2135987035920910082u}, {16897537898041588005u, 1708789628736728065u}, {13518030318433270404u, 1367031702989382452u}, {6871453250525591353u, 2187250724783011924u}, {9186511415162383406u, 1749800579826409539u}, {11038557946871817048u, 1399840463861127631u}, {10282995085511086630u, 2239744742177804210u}, {8226396068408869304u, 1791795793742243368u}, {13959814484210916090u, 1433436634993794694u}, {11267656730511734774u, 2293498615990071511u}, {5324776569667477496u, 1834798892792057209u}, {7949170070475892320u, 1467839114233645767u}, {17427382500606444826u, 1174271291386916613u}, {5747719112518849781u, 1878834066219066582u}, {15666221734240810795u, 1503067252975253265u}, {12532977387392648636u, 1202453802380202612u}, {5295368560860596524u, 1923926083808324180u}, {4236294848688477220u, 1539140867046659344u}, {7078384693692692099u, 1231312693637327475u}, {11325415509908307358u, 1970100309819723960u}, {9060332407926645887u, 1576080247855779168u}, {14626963555825137356u, 1260864198284623334u}, {12335095245094488799u, 2017382717255397335u}, {9868076196075591040u, 1613906173804317868u}, {15273158586344293478u, 1291124939043454294u}, {13369007293925138595u, 2065799902469526871u}, {7005857020398200553u, 1652639921975621497u}, {16672732060544291412u, 1322111937580497197u}, {11918976037903224966u, 2115379100128795516u}, {5845832015580669650u, 1692303280103036413u}, {12055363241948356366u, 1353842624082429130u}, {841837113407818570u, 2166148198531886609u}, {4362818505468165179u, 1732918558825509287u}, {14558301248600263113u, 1386334847060407429u}, {12225235553534690011u, 2218135755296651887u}, {2401490813343931363u, 1774508604237321510u}, {1921192650675145090u, 1419606883389857208u}, {17831303500047873437u, 2271371013423771532u}, {6886345170554478103u, 1817096810739017226u}, {1819727321701672159u, 1453677448591213781u}, {16213177116328979020u, 1162941958872971024u}, {14873036941900635463u, 1860707134196753639u}, {15587778368262418694u, 1488565707357402911u}, {8780873879868024632u, 1190852565885922329u}, {2981351763563108441u, 1905364105417475727u}, {13453127855076217722u, 1524291284333980581u}, {7073153469319063855u, 1219433027467184465u}, {11317045550910502167u, 1951092843947495144u}, {12742985255470312057u, 1560874275157996115u}, {10194388204376249646u, 1248699420126396892u}, {1553625868034358140u, 1997919072202235028u}, {8621598323911307159u, 1598335257761788022u}, {17965325103354776697u, 1278668206209430417u}, {13987124906400001422u, 2045869129935088668u}, {121653480894270168u, 1636695303948070935u}, {97322784715416134u, 1309356243158456748u}, {14913111714512307107u, 2094969989053530796u}, {8241140556867935363u, 1675975991242824637u}, {17660958889720079260u, 1340780792994259709u}, {17189487779326395846u, 2145249268790815535u}, {13751590223461116677u, 1716199415032652428u}, {18379969808252713988u, 1372959532026121942u}, {14650556434236701088u, 2196735251241795108u}, {652398703163629901u, 1757388200993436087u}, {11589965406756634890u, 1405910560794748869u}, {7475898206584884855u, 2249456897271598191u}, {2291369750525997561u, 1799565517817278553u}, {9211793429904618695u, 1439652414253822842u}, {18428218302589300235u, 2303443862806116547u}, {7363877012587619542u, 1842755090244893238u}, {13269799239553916280u, 1474204072195914590u}, {10615839391643133024u, 1179363257756731672u}, {2227947767661371545u, 1886981212410770676u}, {16539753473096738529u, 1509584969928616540u}, {13231802778477390823u, 1207667975942893232u}, {6413489186596184024u, 1932268761508629172u}, {16198837793502678189u, 1545815009206903337u}, {5580372605318321905u, 1236652007365522670u}, {8928596168509315048u, 1978643211784836272u}, {18210923379033183008u, 1582914569427869017u}, {7190041073742725760u, 1266331655542295214u}, {436019273762630246u, 2026130648867672343u}, {7727513048493924843u, 1620904519094137874u}, {9871359253537050198u, 1296723615275310299u}, {4726128361433549347u, 2074757784440496479u}, {7470251503888749801u, 1659806227552397183u}, {13354898832594820487u, 1327844982041917746u}, {13989140502667892133u, 2124551971267068394u}, {14880661216876224029u, 1699641577013654715u}, {11904528973500979224u, 1359713261610923772u}, {4289851098633925465u, 2175541218577478036u}, {18189276137874781665u, 1740432974861982428u}, {3483374466074094362u, 1392346379889585943u}, {1884050330976640656u, 2227754207823337509u}, {5196589079523222848u, 1782203366258670007u}, {15225317707844309248u, 1425762693006936005u}, {5913764258841343181u, 2281220308811097609u}, {8420360221814984868u, 1824976247048878087u}, {17804334621677718864u, 1459980997639102469u}, {17932816512084085415u, 1167984798111281975u}, {10245762345624985047u, 1868775676978051161u}, {4507261061758077715u, 1495020541582440929u}, {7295157664148372495u, 1196016433265952743u}, {7982903447895485668u, 1913626293225524389u}, {10075671573058298858u, 1530901034580419511u}, {4371188443704728763u, 1224720827664335609u}, {14372599139411386667u, 1959553324262936974u}, {15187428126271019657u, 1567642659410349579u}, {15839291315758726049u, 1254114127528279663u}, {3206773216762499739u, 2006582604045247462u}, {13633465017635730761u, 1605266083236197969u}, {14596120828850494932u, 1284212866588958375u}, {4907049252451240275u, 2054740586542333401u}, {236290587219081897u, 1643792469233866721u}, {14946427728742906810u, 1315033975387093376u}, {16535586736504830250u, 2104054360619349402u}, {5849771759720043554u, 1683243488495479522u}, {15747863852001765813u, 1346594790796383617u}, {10439186904235184007u, 2154551665274213788u}, {15730047152871967852u, 1723641332219371030u}, {12584037722297574282u, 1378913065775496824u}, {9066413911450387881u, 2206260905240794919u}, {10942479943902220628u, 1765008724192635935u}, {8753983955121776503u, 1412006979354108748u}, {10317025513452932081u, 2259211166966573997u}, {874922781278525018u, 1807368933573259198u}, {8078635854506640661u, 1445895146858607358u}, {13841606313089133175u, 1156716117486885886u}, {14767872471458792434u, 1850745787979017418u}, {746251532941302978u, 1480596630383213935u}, {597001226353042382u, 1184477304306571148u}, {15712597221132509104u, 1895163686890513836u}, {8880728962164096960u, 1516130949512411069u}, {10793931984473187891u, 1212904759609928855u}, {17270291175157100626u, 1940647615375886168u}, {2748186495899949531u, 1552518092300708935u}, {2198549196719959625u, 1242014473840567148u}, {18275073973719576693u, 1987223158144907436u}, {10930710364233751031u, 1589778526515925949u}, {12433917106128911148u, 1271822821212740759u}, {8826220925580526867u, 2034916513940385215u}, {7060976740464421494u, 1627933211152308172u}, {16716827836597268165u, 1302346568921846537u}, {11989529279587987770u, 2083754510274954460u}, {9591623423670390216u, 1667003608219963568u}, {15051996368420132820u, 1333602886575970854u}, {13015147745246481542u, 2133764618521553367u}, {3033420566713364587u, 1707011694817242694u}, {6116085268112601993u, 1365609355853794155u}, {9785736428980163188u, 2184974969366070648u}, {15207286772667951197u, 1747979975492856518u}, {1097782973908629988u, 1398383980394285215u}, {1756452758253807981u, 2237414368630856344u}, {5094511021344956708u, 1789931494904685075u}, {4075608817075965366u, 1431945195923748060u}, {6520974107321544586u, 2291112313477996896u}, {1527430471115325346u, 1832889850782397517u}, {12289990821117991246u, 1466311880625918013u}, {17210690286378213644u, 1173049504500734410u}, {9090360384495590213u, 1876879207201175057u}, {18340334751822203140u, 1501503365760940045u}, {14672267801457762512u, 1201202692608752036u}, {16096930852848599373u, 1921924308174003258u}, {1809498238053148529u, 1537539446539202607u}, {12515645034668249793u, 1230031557231362085u}, {1578287981759648052u, 1968050491570179337u}, {12330676829633449412u, 1574440393256143469u}, {13553890278448669853u, 1259552314604914775u}, {3239480371808320148u, 2015283703367863641u}, {17348979556414297411u, 1612226962694290912u}, {6500486015647617283u, 1289781570155432730u}, {10400777625036187652u, 2063650512248692368u}, {15699319729512770768u, 1650920409798953894u}, {16248804598352126938u, 1320736327839163115u}, {7551343283653851484u, 2113178124542660985u}, {6041074626923081187u, 1690542499634128788u}, {12211557331022285596u, 1352433999707303030u}, {1091747655926105338u, 2163894399531684849u}, {4562746939482794594u, 1731115519625347879u}, {7339546366328145998u, 1384892415700278303u}, {8053925371383123274u, 2215827865120445285u}, {6443140297106498619u, 1772662292096356228u}, {12533209867169019542u, 1418129833677084982u}, {5295740528502789974u, 2269007733883335972u}, {15304638867027962949u, 1815206187106668777u}, {4865013464138549713u, 1452164949685335022u}, {14960057215536570740u, 1161731959748268017u}, {9178696285890871890u, 1858771135597228828u}, {14721654658196518159u, 1487016908477783062u}, {4398626097073393881u, 1189613526782226450u}, {7037801755317430209u, 1903381642851562320u}, {5630241404253944167u, 1522705314281249856u}, {814844308661245011u, 1218164251424999885u}, {1303750893857992017u, 1949062802279999816u}, {15800395974054034906u, 1559250241823999852u}, {5261619149759407279u, 1247400193459199882u}, {12107939454356961969u, 1995840309534719811u}, {5997002748743659252u, 1596672247627775849u}, {8486951013736837725u, 1277337798102220679u}, {2511075177753209390u, 2043740476963553087u}, {13076906586428298482u, 1634992381570842469u}, {14150874083884549109u, 1307993905256673975u}, {4194654460505726958u, 2092790248410678361u}, {18113118827372222859u, 1674232198728542688u}, {3422448617672047318u, 1339385758982834151u}, {16543964232501006678u, 2143017214372534641u}, {9545822571258895019u, 1714413771498027713u}, {15015355686490936662u, 1371531017198422170u}, {5577825024675947042u, 2194449627517475473u}, {11840957649224578280u, 1755559702013980378u}, {16851463748863483271u, 1404447761611184302u}, {12204946739213931940u, 2247116418577894884u}, {13453306206113055875u, 1797693134862315907u}, {3383947335406624054u, 1438154507889852726u}, {16482362180876329456u, 2301047212623764361u}, {9496540929959153242u, 1840837770099011489u}, {11286581558709232917u, 1472670216079209191u}, {5339916432225476010u, 1178136172863367353u}, {4854517476818851293u, 1885017876581387765u}, {3883613981455081034u, 1508014301265110212u}, {14174937629389795797u, 1206411441012088169u}, {11611853762797942306u, 1930258305619341071u}, {5600134195496443521u, 1544206644495472857u}, {15548153800622885787u, 1235365315596378285u}, {6430302007287065643u, 1976584504954205257u}, {16212288050055383484u, 1581267603963364205u}, {12969830440044306787u, 1265014083170691364u}, {9683682259845159889u, 2024022533073106183u}, {15125643437359948558u, 1619218026458484946u}, {8411165935146048523u, 1295374421166787957u}, {17147214310975587960u, 2072599073866860731u}, {10028422634038560045u, 1658079259093488585u}, {8022738107230848036u, 1326463407274790868u}, {9147032156827446534u, 2122341451639665389u}, {11006974540203867551u, 1697873161311732311u}, {5116230817421183718u, 1358298529049385849u}, {15564666937357714594u, 2173277646479017358u}, {1383687105660440706u, 1738622117183213887u}, {12174996128754083534u, 1390897693746571109u}, {8411947361780802685u, 2225436309994513775u}, {6729557889424642148u, 1780349047995611020u}, {5383646311539713719u, 1424279238396488816u}, {1235136468979721303u, 2278846781434382106u}, {15745504434151418335u, 1823077425147505684u}, {16285752362063044992u, 1458461940118004547u}, {5649904260166615347u, 1166769552094403638u}, {5350498001524674232u, 1866831283351045821u}, {591049586477829062u, 1493465026680836657u}, {11540886113407994219u, 1194772021344669325u}, {18673707743239135u, 1911635234151470921u}, {14772334225162232601u, 1529308187321176736u}, {8128518565387875758u, 1223446549856941389u}, {1937583260394870242u, 1957514479771106223u}, {8928764237799716840u, 1566011583816884978u}, {14521709019723594119u, 1252809267053507982u}, {8477339172590109297u, 2004494827285612772u}, {17849917782297818407u, 1603595861828490217u}, {6901236596354434079u, 1282876689462792174u}, {18420676183650915173u, 2052602703140467478u}, {3668494502695001169u, 1642082162512373983u}, {10313493231639821582u, 1313665730009899186u}, {9122891541139893884u, 2101865168015838698u}, {14677010862395735754u, 1681492134412670958u}, {673562245690857633u, 1345193707530136767u}};

static const uint64_t RYU_DOUBLE_POW5_SPLIT[RYU_DOUBLE_RYU_POW5_TABLE_SIZE][2] = {
    {0u, 1152921504606846976u}, {0u, 1441151880758558720u}, {0u, 1801439850948198400u}, {0u, 2251799813685248000u}, {0u, 1407374883553280000u}, {0u, 1759218604441600000u}, {0u, 2199023255552000000u}, {0u, 1374389534720000000u}, {0u, 1717986918400000000u}, {0u, 2147483648000000000u}, {0u, 1342177280000000000u}, {0u, 1677721600000000000u}, {0u, 2097152000000000000u}, {0u, 1310720000000000000u}, {0u, 1638400000000000000u}, {0u, 2048000000000000000u}, {0u, 1280000000000000000u}, {0u, 1600000000000000000u}, {0u, 2000000000000000000u}, {0u, 1250000000000000000u}, {0u, 1562500000000000000u}, {0u, 1953125000000000000u}, {0u, 1220703125000000000u}, {0u, 1525878906250000000u}, {0u, 1907348632812500000u}, {0u, 1192092895507812500u}, {0u, 1490116119384765625u}, {4611686018427387904u, 1862645149230957031u}, {9799832789158199296u, 1164153218269348144u}, {12249790986447749120u, 1455191522836685180u}, {15312238733059686400u, 1818989403545856475u}, {14528612397897220096u, 2273736754432320594u}, {13692068767113150464u, 1421085471520200371u}, {12503399940464050176u, 1776356839400250464u}, {15629249925580062720u, 2220446049250313080u}, {9768281203487539200u, 1387778780781445675u}, {7598665485932036096u, 1734723475976807094u}, {274959820560269312u, 2168404344971008868u}, {9395221924704944128u, 1355252715606880542u}, {2520655369026404352u, 1694065894508600678u}, {12374191248137781248u, 2117582368135750847u}, {14651398557727195136u, 1323488980084844279u}, {13702562178731606016u, 1654361225106055349u}, {3293144668132343808u, 2067951531382569187u}, {18199116482078572544u, 1292469707114105741u}, {8913837547316051968u, 1615587133892632177u}, {15753982952572452864u, 2019483917365790221u}, {12152082354571476992u, 1262177448353618888u}, {15190102943214346240u, 1577721810442023610u}, {9764256642163156992u, 1972152263052529513u}, {17631875447420442880u, 1232595164407830945u}, {8204786253993389888u, 1540743955509788682u}, {1032610780636961552u, 1925929944387235853u}, {2951224747111794922u, 1203706215242022408u}, {3689030933889743652u, 1504632769052528010u}, {13834660704216955373u, 1880790961315660012u}, {17870034976990372916u, 1175494350822287507u}, {17725857702810578241u, 1469367938527859384u}, {3710578054803671186u, 1836709923159824231u}, {26536550077201078u, 2295887403949780289u}, {11545800389866720434u, 1434929627468612680u}, {14432250487333400542u, 1793662034335765850u}, {8816941072311974870u, 2242077542919707313u}, {17039803216263454053u, 1401298464324817070u}, {12076381983474541759u, 1751623080406021338u}, {5872105442488401391u, 2189528850507526673u}, {15199280947623720629u, 1368455531567204170u}, {9775729147674874978u, 1710569414459005213u}, {16831347453020981627u, 2138211768073756516u}, {1296220121283337709u, 1336382355046097823u}, {15455333206886335848u, 1670477943807622278u}, {10095794471753144002u, 2088097429759527848u}, {6309871544845715001u, 1305060893599704905u}, {12499025449484531656u, 1631326116999631131u}, {11012095793428276666u, 2039157646249538914u}, {11494245889320060820u, 1274473528905961821u}, {532749306367912313u, 1593091911132452277u}, {5277622651387278295u, 1991364888915565346u}, {7910200175544436838u, 1244603055572228341u}, {14499436237857933952u, 1555753819465285426u}, {8900923260467641632u, 1944692274331606783u}, {12480606065433357876u, 1215432671457254239u}, {10989071563364309441u, 1519290839321567799u}, {9124653435777998898u, 1899113549151959749u}, {8008751406574943263u, 1186945968219974843u}, {5399253239791291175u, 1483682460274968554u}, {15972438586593889776u, 1854603075343710692u}, {759402079766405302u, 1159126922089819183u}, {14784310654990170340u, 1448908652612273978u}, {9257016281882937117u, 1811135815765342473u}, {16182956370781059300u, 2263919769706678091u}, {7808504722524468110u, 1414949856066673807u}, {5148944884728197234u, 1768687320083342259u}, {1824495087482858639u, 2210859150104177824u}, {1140309429676786649u, 1381786968815111140u}, {1425386787095983311u, 1727233711018888925u}, {6393419502297367043u, 2159042138773611156u}, {13219259225790630210u, 1349401336733506972u}, {16524074032238287762u, 1686751670916883715u}, {16043406521870471799u, 2108439588646104644u}, {803757039314269066u, 1317774742903815403u}, {14839754354425000045u, 1647218428629769253u}, {4714634887749086344u, 2059023035787211567u}, {9864175832484260821u, 1286889397367007229u}, {16941905809032713930u, 1608611746708759036u}, {2730638187581340797u, 2010764683385948796u}, {10930020904093113806u, 1256727927116217997u}, {18274212148543780162u, 1570909908895272496u}, {4396021111970173586u, 1963637386119090621u}, {5053356204195052443u, 1227273366324431638u}, {15540067292098591362u, 1534091707905539547u}, {14813398096695851299u, 1917614634881924434u}, {13870059828862294966u, 1198509146801202771u}, {12725888767650480803u, 1498136433501503464u}, {15907360959563101004u, 1872670541876879330u}, {14553786618154326031u, 1170419088673049581u}, {4357175217410743827u, 1463023860841311977u}, {10058155040190817688u, 1828779826051639971u}, {7961007781811134206u, 2285974782564549964u}, {14199001900486734687u, 1428734239102843727u}, {13137066357181030455u, 1785917798878554659u}, {11809646928048900164u, 2232397248598193324u}, {16604401366885338411u, 1395248280373870827u}, {16143815690179285109u, 1744060350467338534u}, {10956397575869330579u, 2180075438084173168u}, {6847748484918331612u, 1362547148802608230u}, {17783057643002690323u, 1703183936003260287u}, {17617136035325974999u, 2128979920004075359u}, {17928239049719816230u, 1330612450002547099u}, {17798612793722382384u, 1663265562503183874u}, {13024893955298202172u, 2079081953128979843u}, {5834715712847682405u, 1299426220705612402u}, {16516766677914378815u, 1624282775882015502u}, {11422586310538197711u, 2030353469852519378u}, {11750802462513761473u, 1268970918657824611u}, {10076817059714813937u, 1586213648322280764u}, {12596021324643517422u, 1982767060402850955u}, {5566670318688504437u, 1239229412751781847u}, {2346651879933242642u, 1549036765939727309u}, {7545000868343941206u, 1936295957424659136u}, {4715625542714963254u, 1210184973390411960u}, {5894531928393704067u, 1512731216738014950u}, {16591536947346905892u, 1890914020922518687u}, {17287239619732898039u, 1181821263076574179u}, {16997363506238734644u, 1477276578845717724u}, {2799960309088866689u, 1846595723557147156u}, {10973347230035317489u, 1154122327223216972u}, {13716684037544146861u, 1442652909029021215u}, {12534169028502795672u, 1803316136286276519u}, {11056025267201106687u, 2254145170357845649u}, {18439230838069161439u, 1408840731473653530u}, {13825666510731675991u, 1761050914342066913u}, {3447025083132431277u, 2201313642927583642u}, {6766076695385157452u, 1375821026829739776u}, {8457595869231446815u, 1719776283537174720u}, {10571994836539308519u, 2149720354421468400u}, {6607496772837067824u, 1343575221513417750u}, {17482743002901110588u, 1679469026891772187u}, {17241742735199000331u, 2099336283614715234u}, {15387775227926763111u, 1312085177259197021u}, {5399660979626290177u, 1640106471573996277u}, {11361262242960250625u, 2050133089467495346u}, {11712474920277544544u, 1281333180917184591u}, {10028907631919542777u, 1601666476146480739u}, {7924448521472040567u, 2002083095183100924u}, {14176152362774801162u, 1251301934489438077u}, {3885132398186337741u, 1564127418111797597u}, {9468101516160310080u, 1955159272639746996u}, {15140935484454969608u, 1221974545399841872u}, {479425281859160394u, 1527468181749802341u}, {5210967620751338397u, 1909335227187252926u}, {17091912818251750210u, 1193334516992033078u}, {12141518985959911954u, 1491668146240041348u}, {15176898732449889943u, 1864585182800051685u}, {11791404716994875166u, 1165365739250032303u}, {10127569877816206054u, 1456707174062540379u}, {8047776328842869663u, 1820883967578175474u}, {836348374198811271u, 2276104959472719343u}, {7440246761515338900u, 1422565599670449589u}, {13911994470321561530u, 1778206999588061986u}, {8166621051047176104u, 2222758749485077483u}, {2798295147690791113u, 1389224218428173427u}, {17332926989895652603u, 1736530273035216783u}, {17054472718942177850u, 2170662841294020979u}, {8353202440125167204u, 1356664275808763112u}, {10441503050156459005u, 1695830344760953890u}, {3828506775840797949u, 2119787930951192363u}, {86973725686804766u, 1324867456844495227u}, {13943775212390669669u, 1656084321055619033u}, {3594660960206173375u, 2070105401319523792u}, {2246663100128858359u, 1293815875824702370u}, {12031700912015848757u, 1617269844780877962u}, {5816254103165035138u, 2021587305976097453u}, {5941001823691840913u, 1263492066235060908u}, {7426252279614801142u, 1579365082793826135u}, {4671129331091113523u, 1974206353492282669u}, {5225298841145639904u, 1233878970932676668u}, {6531623551432049880u, 1542348713665845835u}, {3552843420862674446u, 1927935892082307294u}, {16055585193321335241u, 1204959932551442058u}, {10846109454796893243u, 1506199915689302573u}, {18169322836923504458u, 1882749894611628216u}, {11355826773077190286u, 1176718684132267635u}, {9583097447919099954u, 1470898355165334544u}, {11978871809898874942u, 1838622943956668180u}, {14973589762373593678u, 2298278679945835225u}, {2440964573842414192u, 1436424174966147016u}, {3051205717303017741u, 1795530218707683770u}, {13037379183483547984u, 2244412773384604712u}, {8148361989677217490u, 1402757983365377945u}, {14797138505523909766u, 1753447479206722431u}, {13884737113477499304u, 2191809349008403039u}, {15595489723564518921u, 1369880843130251899u}, {14882676136028260747u, 1712351053912814874u}, {9379973133180550126u, 2140438817391018593u}, {17391698254306313589u, 1337774260869386620u}, {3292878744173340370u, 1672217826086733276u}, {4116098430216675462u, 2090272282608416595u}, {266718509671728212u, 1306420176630260372u}, {333398137089660265u, 1633025220787825465u}, {5028433689789463235u, 2041281525984781831u}, {10060300083759496378u, 1275800953740488644u}, {12575375104699370472u, 1594751192175610805u}, {1884160825592049379u, 1993438990219513507u}, {17318501580490888525u, 1245899368887195941u}, {7813068920331446945u, 1557374211108994927u}, {5154650131986920777u, 1946717763886243659u}, {915813323278131534u, 1216698602428902287u}, {14979824709379828129u, 1520873253036127858u}, {9501408849870009354u, 1901091566295159823u}, {12855909558809837702u, 1188182228934474889u}, {2234828893230133415u, 1485227786168093612u}, {2793536116537666769u, 1856534732710117015u}, {8663489100477123587u, 1160334207943823134u}, {1605989338741628675u, 1450417759929778918u}, {11230858710281811652u, 1813022199912223647u}, {9426887369424876662u, 2266277749890279559u}, {12809333633531629769u, 1416423593681424724u}, {16011667041914537212u, 1770529492101780905u}, {6179525747111007803u, 2213161865127226132u}, {13085575628799155685u, 1383226165704516332u}, {16356969535998944606u, 1729032707130645415u}, {15834525901571292854u, 2161290883913306769u}, {2979049660840976177u, 1350806802445816731u}, {17558870131333383934u, 1688508503057270913u}, {8113529608884566205u, 2110635628821588642u}, {9682642023980241782u, 1319147268013492901u}, {16714988548402690132u, 1648934085016866126u}, {11670363648648586857u, 2061167606271082658u}, {11905663298832754689u, 1288229753919426661u}, {1047021068258779650u, 1610287192399283327u}, {15143834390605638274u, 2012858990499104158u}, {4853210475701136017u, 1258036869061940099u}, {1454827076199032118u, 1572546086327425124u}, {1818533845248790147u, 1965682607909281405u}, {3442426662494187794u, 1228551629943300878u}, {13526405364972510550u, 1535689537429126097u}, {3072948650933474476u, 1919611921786407622u}, {15755650962115585259u, 1199757451116504763u}, {15082877684217093670u, 1499696813895630954u}, {9630225068416591280u, 1874621017369538693u}, {8324733676974063502u, 1171638135855961683u}, {5794231077790191473u, 1464547669819952104u}, {7242788847237739342u, 1830684587274940130u}, {18276858095901949986u, 2288355734093675162u}, {16034722328366106645u, 1430222333808546976u}, {1596658836748081690u, 1787777917260683721u}, {6607509564362490017u, 2234722396575854651u}, {1823850468512862308u, 1396701497859909157u}, {6891499104068465790u, 1745876872324886446u}, {17837745916940358045u, 2182346090406108057u}, {4231062170446641922u, 1363966306503817536u}, {5288827713058302403u, 1704957883129771920u}, {6611034641322878003u, 2131197353912214900u}, {13355268687681574560u, 1331998346195134312u}, {16694085859601968200u, 1664997932743917890u}, {11644235287647684442u, 2081247415929897363u}, {4971804045566108824u, 1300779634956185852u}, {6214755056957636030u, 1625974543695232315u}, {3156757802769657134u, 2032468179619040394u}, {6584659645158423613u, 1270292612261900246u}, {17454196593302805324u, 1587865765327375307u}, {17206059723201118751u, 1984832206659219134u}, {6142101308573311315u, 1240520129162011959u}, {3065940617289251240u, 1550650161452514949u}, {8444111790038951954u, 1938312701815643686u}, {665883850346957067u, 1211445438634777304u}, {832354812933696334u, 1514306798293471630u}, {10263815553021896226u, 1892883497866839537u}, {17944099766707154901u, 1183052186166774710u}, {13206752671529167818u, 1478815232708468388u}, {16508440839411459773u, 1848519040885585485u}, {12623618533845856310u, 1155324400553490928u}, {15779523167307320387u, 1444155500691863660u}, {1277659885424598868u, 1805194375864829576u}, {1597074856780748586u, 2256492969831036970u}, {5609857803915355770u, 1410308106144398106u}, {16235694291748970521u, 1762885132680497632u}, {1847873790976661535u, 2203606415850622041u}, {12684136165428883219u, 1377254009906638775u}, {11243484188358716120u, 1721567512383298469u}, {219297180166231438u, 2151959390479123087u}, {7054589765244976505u, 1344974619049451929u}, {13429923224983608535u, 1681218273811814911u}, {12175718012802122765u, 2101522842264768639u}, {14527352785642408584u, 1313451776415480399u}, {13547504963625622826u, 1641814720519350499u}, {12322695186104640628u, 2052268400649188124u}, {16925056528170176201u, 1282667750405742577u}, {7321262604930556539u, 1603334688007178222u}, {18374950293017971482u, 2004168360008972777u}, {4566814905495150320u, 1252605225005607986u}, {14931890668723713708u, 1565756531257009982u}, {9441491299049866327u, 1957195664071262478u}, {1289246043478778550u, 1223247290044539049u}, {6223243572775861092u, 1529059112555673811u}, {3167368447542438461u, 1911323890694592264u}, {1979605279714024038u, 1194577431684120165u}, {7086192618069917952u, 1493221789605150206u}, {18081112809442173248u, 1866527237006437757u}, {13606538515115052232u, 1166579523129023598u}, {7784801107039039482u, 1458224403911279498u}, {507629346944023544u, 1822780504889099373u}, {5246222702107417334u, 2278475631111374216u}, {3278889188817135834u, 1424047269444608885u}, {8710297504448807696u, 1780059086805761106u}};

#endif // RYU_D2S_FULL_TABLE_H

#if defined(RYU_D2S_IMPL) && !defined(RYU_D2S_IMPL_C)
#define RYU_D2S_IMPL_C

#include <assert.h>
#include <stdbool.h>
#include <stdint.h>
#include <stdlib.h>
#include <string.h>

#ifdef RYU_DEBUG
#  include <inttypes.h>
#  include <stdio.h>
#endif

#define RYU_F64_MANTISSA_BASE 1ull
#define RYU_F64_MANTISSA_BITS 52
#define RYU_F64_EXPONENT_BITS 11
#define RYU_F64_BIAS 1023

static inline uint32_t ryu_decimalLength_f64(const uint64_t v) {
  // This is slightly faster than a loop.
  // The average output length is 16.38 digits, so we check high-to-low.
  // Function precondition: v is not an 18, 19, or 20-digit number.
  // (17 digits are sufficient for round-tripping.)
  assert(v < 100000000000000000L);
  if (v >= 10000000000000000L) {
    return 17;
  }
  if (v >= 1000000000000000L) {
    return 16;
  }
  if (v >= 100000000000000L) {
    return 15;
  }
  if (v >= 10000000000000L) {
    return 14;
  }
  if (v >= 1000000000000L) {
    return 13;
  }
  if (v >= 100000000000L) {
    return 12;
  }
  if (v >= 10000000000L) {
    return 11;
  }
  if (v >= 1000000000L) {
    return 10;
  }
  if (v >= 100000000L) {
    return 9;
  }
  if (v >= 10000000L) {
    return 8;
  }
  if (v >= 1000000L) {
    return 7;
  }
  if (v >= 100000L) {
    return 6;
  }
  if (v >= 10000L) {
    return 5;
  }
  if (v >= 1000L) {
    return 4;
  }
  if (v >= 100L) {
    return 3;
  }
  if (v >= 10L) {
    return 2;
  }
  return 1;
}

static inline floating_ieee_f64 ryu_f64_to_ieee(const double value) {
  uint64_t bits = ryu_f64_to_bits(value);
  bool sign = ((bits >> (RYU_F64_MANTISSA_BITS + RYU_F64_EXPONENT_BITS)) & 1) != 0;
  uint64_t mantissa = bits & ((RYU_F64_MANTISSA_BASE << RYU_F64_MANTISSA_BITS) - 1);
  uint32_t exponent = (bits >> RYU_F64_MANTISSA_BITS) & ((1u << RYU_F64_EXPONENT_BITS) - 1);
  return (floating_ieee_f64){.mantissa = mantissa, .exponent = exponent, .sign = sign};
}

static inline bool ryu_f64_is_nan(floating_ieee_f64 ieee) {
  return (ieee.exponent == ((1u << RYU_F64_EXPONENT_BITS) - 1u)) && ieee.mantissa;
}
static inline bool ryu_f64_is_infinity(floating_ieee_f64 ieee) {
  return (ieee.exponent == ((1u << RYU_F64_EXPONENT_BITS) - 1u)) && !ieee.mantissa;
}

static inline bool ryu_f64_is_zero(floating_ieee_f64 ieee) {
  return ieee.exponent == 0 && ieee.mantissa == 0;
}

floating_decimal_f64 ryu_f64_parse(floating_ieee_f64 ieee) {
  uint64_t m2 = (1ull << RYU_F64_MANTISSA_BITS) | ieee.mantissa;
  int32_t e2 = (int32_t)ieee.exponent - RYU_F64_BIAS - RYU_F64_MANTISSA_BITS;

  // f = m2 * 2^e2 >= 2^53 is an integer.
  // Ignore this case for now.
  if (e2 <= 0 &&
      // f < 1.
      e2 >= -52 && ({
                     // Since 2^52 <= m2 < 2^53 and 0 <= -e2 <= 52: 1 <= f = m2 / 2^-e2 < 2^53.
                     // Test if the lower -e2 bits of the significand are 0, i.e. whether the fraction is 0.
                     const uint64_t mask = (1ull << -e2) - 1;
                     const uint64_t fraction = m2 & mask;
                     fraction;
                   }) == 0) {
    floating_decimal_f64 v = {.mantissa = m2 >> -e2};
    for (;;) {
      uint64_t q = ryu_div10(v.mantissa);
      uint32_t r = ((uint32_t)v.mantissa) - 10 * ((uint32_t)q);
      if (r != 0) break;
      v.mantissa = q;
      ++v.exponent;
    }
    return v;
  }

  if (ieee.exponent == 0) {
    // We subtract 2 so that the bounds computation has 2 additional bits.
    e2 = 1 - RYU_F64_BIAS - RYU_F64_MANTISSA_BITS - 2;
    m2 = ieee.mantissa;
  } else {
    e2 = (int32_t)ieee.exponent - RYU_F64_BIAS - RYU_F64_MANTISSA_BITS - 2;
    m2 = (1ull << RYU_F64_MANTISSA_BITS) | ieee.mantissa;
  }
  const bool even = (m2 & 1) == 0;
  const bool acceptBounds = even;

#ifdef RYU_DEBUG
  printf("-> %" PRIu64 " * 2^%d\n", m2, e2 + 2);
#endif

  // Step 2: Determine the interval of valid decimal representations.
  const uint64_t mv = 4 * m2;
  // Implicit bool -> int conversion. True is 1, false is 0.
  const uint32_t mmShift = ieee.mantissa != 0 || ieee.exponent <= 1;
  // We would compute mp and mm like this:
  // uint64_t mp = 4 * m2 + 2;
  // uint64_t mm = mv - 1 - mmShift;

  // Step 3: Convert to a decimal power base using 128-bit arithmetic.
  uint64_t vr, vp, vm;
  int32_t e10;
  bool vmIsTrailingZeros = false;
  bool vrIsTrailingZeros = false;
  if (e2 >= 0) {
    // I tried special-casing q == 0, but there was no effect on performance.
    // This expression is slightly faster than max(0, ryu_log10Pow2(e2) - 1).
    const uint32_t q = ryu_log10Pow2(e2) - (e2 > 3);
    e10 = (int32_t)q;
    const int32_t k = RYU_DOUBLE_POW5_INV_BITCOUNT + ryu_pow5bits((int32_t)q) - 1;
    const int32_t i = -e2 + (int32_t)q + k;
#if defined(RYU_OPTIMIZE_SIZE)
    uint64_t pow5[2];
    ryu_double_computeInvPow5(q, pow5);
    vr = ryu_mulShiftAll64(m2, pow5, i, &vp, &vm, mmShift);
#else
    vr = ryu_mulShiftAll64(m2, RYU_DOUBLE_POW5_INV_SPLIT[q], i, &vp, &vm, mmShift);
#endif
#ifdef RYU_DEBUG
    printf("%" PRIu64 " * 2^%d / 10^%u\n", mv, e2, q);
    printf("V+=%" PRIu64 "\nV =%" PRIu64 "\nV-=%" PRIu64 "\n", vp, vr, vm);
#endif
    if (q <= 21) {
      // This should use q <= 22, but I think 21 is also safe. Smaller values
      // may still be safe, but it's more difficult to reason about them.
      // Only one of mp, mv, and mm can be a multiple of 5, if any.
      const uint32_t mvMod5 = ((uint32_t)mv) - 5 * ((uint32_t)ryu_div5(mv));
      if (mvMod5 == 0) {
        vrIsTrailingZeros = ryu_multipleOfPowerOf5(mv, q);
      } else if (acceptBounds) {
        // Same as min(e2 + (~mm & 1), ryu_pow5Factor(mm)) >= q
        // <=> e2 + (~mm & 1) >= q && ryu_pow5Factor(mm) >= q
        // <=> true && ryu_pow5Factor(mm) >= q, since e2 >= q.
        vmIsTrailingZeros = ryu_multipleOfPowerOf5(mv - 1 - mmShift, q);
      } else {
        // Same as min(e2 + 1, ryu_pow5Factor(mp)) >= q.
        vp -= ryu_multipleOfPowerOf5(mv + 2, q);
      }
    }
  } else {
    // This expression is slightly faster than max(0, ryu_log10Pow5(-e2) - 1).
    const uint32_t q = ryu_log10Pow5(-e2) - (-e2 > 1);
    e10 = (int32_t)q + e2;
    const int32_t i = -e2 - (int32_t)q;
    const int32_t k = ryu_pow5bits(i) - RYU_DOUBLE_POW5_BITCOUNT;
    const int32_t j = (int32_t)q - k;
#if defined(RYU_OPTIMIZE_SIZE)
    uint64_t pow5[2];
    ryu_double_computePow5(i, pow5);
    vr = ryu_mulShiftAll64(m2, pow5, j, &vp, &vm, mmShift);
#else
    vr = ryu_mulShiftAll64(m2, RYU_DOUBLE_POW5_SPLIT[i], j, &vp, &vm, mmShift);
#endif
#ifdef RYU_DEBUG
    printf("%" PRIu64 " * 5^%d / 10^%u\n", mv, -e2, q);
    printf("%u %d %d %d\n", q, i, k, j);
    printf("V+=%" PRIu64 "\nV =%" PRIu64 "\nV-=%" PRIu64 "\n", vp, vr, vm);
#endif
    if (q <= 1) {
      // {vr,vp,vm} is trailing zeros if {mv,mp,mm} has at least q trailing 0 bits.
      // mv = 4 * m2, so it always has at least two trailing 0 bits.
      vrIsTrailingZeros = true;
      if (acceptBounds) {
        // mm = mv - 1 - mmShift, so it has 1 trailing 0 bit iff mmShift == 1.
        vmIsTrailingZeros = mmShift == 1;
      } else {
        // mp = mv + 2, so it always has at least one trailing 0 bit.
        --vp;
      }
    } else if (q < 63) { // TODO(ulfjack): Use a tighter bound here.
      // We want to know if the full product has at least q trailing zeros.
      // We need to compute min(p2(mv), p5(mv) - e2) >= q
      // <=> p2(mv) >= q && p5(mv) - e2 >= q
      // <=> p2(mv) >= q (because -e2 >= q)
      vrIsTrailingZeros = ryu_multipleOfPowerOf2(mv, q);
#ifdef RYU_DEBUG
      printf("vr is trailing zeros=%s\n", vrIsTrailingZeros ? "true" : "false");
#endif
    }
  }
#ifdef RYU_DEBUG
  printf("e10=%d\n", e10);
  printf("V+=%" PRIu64 "\nV =%" PRIu64 "\nV-=%" PRIu64 "\n", vp, vr, vm);
  printf("vm is trailing zeros=%s\n", vmIsTrailingZeros ? "true" : "false");
  printf("vr is trailing zeros=%s\n", vrIsTrailingZeros ? "true" : "false");
#endif

  // Step 4: Find the shortest decimal representation in the interval of valid representations.
  int32_t removed = 0;
  uint8_t lastRemovedDigit = 0;
  uint64_t output;
  // On average, we remove ~2 digits.
  if (vmIsTrailingZeros || vrIsTrailingZeros) {
    // General case, which happens rarely (~0.7%).
    for (;;) {
      const uint64_t vpDiv10 = ryu_div10(vp);
      const uint64_t vmDiv10 = ryu_div10(vm);
      if (vpDiv10 <= vmDiv10) {
        break;
      }
      const uint32_t vmMod10 = ((uint32_t)vm) - 10 * ((uint32_t)vmDiv10);
      const uint64_t vrDiv10 = ryu_div10(vr);
      const uint32_t vrMod10 = ((uint32_t)vr) - 10 * ((uint32_t)vrDiv10);
      vmIsTrailingZeros &= vmMod10 == 0;
      vrIsTrailingZeros &= lastRemovedDigit == 0;
      lastRemovedDigit = (uint8_t)vrMod10;
      vr = vrDiv10;
      vp = vpDiv10;
      vm = vmDiv10;
      ++removed;
    }
#ifdef RYU_DEBUG
    printf("V+=%" PRIu64 "\nV =%" PRIu64 "\nV-=%" PRIu64 "\n", vp, vr, vm);
    printf("d-10=%s\n", vmIsTrailingZeros ? "true" : "false");
#endif
    if (vmIsTrailingZeros) {
      for (;;) {
        const uint64_t vmDiv10 = ryu_div10(vm);
        const uint32_t vmMod10 = ((uint32_t)vm) - 10 * ((uint32_t)vmDiv10);
        if (vmMod10 != 0) {
          break;
        }
        const uint64_t vpDiv10 = ryu_div10(vp);
        const uint64_t vrDiv10 = ryu_div10(vr);
        const uint32_t vrMod10 = ((uint32_t)vr) - 10 * ((uint32_t)vrDiv10);
        vrIsTrailingZeros &= lastRemovedDigit == 0;
        lastRemovedDigit = (uint8_t)vrMod10;
        vr = vrDiv10;
        vp = vpDiv10;
        vm = vmDiv10;
        ++removed;
      }
    }
#ifdef RYU_DEBUG
    printf("%" PRIu64 " %d\n", vr, lastRemovedDigit);
    printf("vr is trailing zeros=%s\n", vrIsTrailingZeros ? "true" : "false");
#endif
    if (vrIsTrailingZeros && lastRemovedDigit == 5 && vr % 2 == 0) {
      // Round even if the exact number is .....50..0.
      lastRemovedDigit = 4;
    }
    // We need to take vr + 1 if vr is outside bounds or we need to round up.
    output = vr + ((vr == vm && (!acceptBounds || !vmIsTrailingZeros)) || lastRemovedDigit >= 5);
  } else {
    // Specialized for the common case (~99.3%). Percentages below are relative to this.
    bool roundUp = false;
    const uint64_t vpDiv100 = ryu_div100(vp);
    const uint64_t vmDiv100 = ryu_div100(vm);
    if (vpDiv100 > vmDiv100) { // Optimization: remove two digits at a time (~86.2%).
      const uint64_t vrDiv100 = ryu_div100(vr);
      const uint32_t vrMod100 = ((uint32_t)vr) - 100 * ((uint32_t)vrDiv100);
      roundUp = vrMod100 >= 50;
      vr = vrDiv100;
      vp = vpDiv100;
      vm = vmDiv100;
      removed += 2;
    }
    // Loop iterations below (approximately), without optimization above:
    // 0: 0.03%, 1: 13.8%, 2: 70.6%, 3: 14.0%, 4: 1.40%, 5: 0.14%, 6+: 0.02%
    // Loop iterations below (approximately), with optimization above:
    // 0: 70.6%, 1: 27.8%, 2: 1.40%, 3: 0.14%, 4+: 0.02%
    for (;;) {
      const uint64_t vpDiv10 = ryu_div10(vp);
      const uint64_t vmDiv10 = ryu_div10(vm);
      if (vpDiv10 <= vmDiv10) {
        break;
      }
      const uint64_t vrDiv10 = ryu_div10(vr);
      const uint32_t vrMod10 = ((uint32_t)vr) - 10 * ((uint32_t)vrDiv10);
      roundUp = vrMod10 >= 5;
      vr = vrDiv10;
      vp = vpDiv10;
      vm = vmDiv10;
      ++removed;
    }
#ifdef RYU_DEBUG
    printf("%" PRIu64 " roundUp=%s\n", vr, roundUp ? "true" : "false");
    printf("vr is trailing zeros=%s\n", vrIsTrailingZeros ? "true" : "false");
#endif
    // We need to take vr + 1 if vr is outside bounds or we need to round up.
    output = vr + (vr == vm || roundUp);
  }
  const int32_t exp = e10 + removed;

#ifdef RYU_DEBUG
  printf("V+=%" PRIu64 "\nV =%" PRIu64 "\nV-=%" PRIu64 "\n", vp, vr, vm);
  printf("O=%" PRIu64 "\n", output);
  printf("EXP=%d\n", exp);
#endif

  floating_decimal_f64 fd;
  fd.exponent = exp;
  fd.mantissa = output;
  return fd;
}

#endif // RYU_D2S_IMPL_C

#if defined(RYU_F2S_FULL_TABLE_INCL_INCL) && !defined(RYU_F2S_FULL_TABLE_INCL_H)
#define RYU_F2S_FULL_TABLE_INCL_H

// This table is generated by PrintFloatLookupTable.
#define RYU_FLOAT_POW5_INV_BITCOUNT 59
#define RYU_FLOAT_POW5_BITCOUNT 61

static uint64_t RYU_FLOAT_POW5_INV_SPLIT[55] = {
    576460752303423489u, 461168601842738791u, 368934881474191033u, 295147905179352826u,
    472236648286964522u, 377789318629571618u, 302231454903657294u, 483570327845851670u,
    386856262276681336u, 309485009821345069u, 495176015714152110u, 396140812571321688u,
    316912650057057351u, 507060240091291761u, 405648192073033409u, 324518553658426727u,
    519229685853482763u, 415383748682786211u, 332306998946228969u, 531691198313966350u,
    425352958651173080u, 340282366920938464u, 544451787073501542u, 435561429658801234u,
    348449143727040987u, 557518629963265579u, 446014903970612463u, 356811923176489971u,
    570899077082383953u, 456719261665907162u, 365375409332725730u, 292300327466180584u,
    467680523945888934u, 374144419156711148u, 299315535325368918u, 478904856520590269u,
    383123885216472215u, 306499108173177772u, 490398573077084435u, 392318858461667548u,
    313855086769334039u, 502168138830934462u, 401734511064747569u, 321387608851798056u,
    514220174162876889u, 411376139330301511u, 329100911464241209u, 526561458342785934u,
    421249166674228747u, 336999333339382998u, 539198933343012796u, 431359146674410237u,
    345087317339528190u, 552139707743245103u, 441711766194596083u};
static const uint64_t RYU_FLOAT_POW5_SPLIT[47] = {
    1152921504606846976u, 1441151880758558720u, 1801439850948198400u, 2251799813685248000u,
    1407374883553280000u, 1759218604441600000u, 2199023255552000000u, 1374389534720000000u,
    1717986918400000000u, 2147483648000000000u, 1342177280000000000u, 1677721600000000000u,
    2097152000000000000u, 1310720000000000000u, 1638400000000000000u, 2048000000000000000u,
    1280000000000000000u, 1600000000000000000u, 2000000000000000000u, 1250000000000000000u,
    1562500000000000000u, 1953125000000000000u, 1220703125000000000u, 1525878906250000000u,
    1907348632812500000u, 1192092895507812500u, 1490116119384765625u, 1862645149230957031u,
    1164153218269348144u, 1455191522836685180u, 1818989403545856475u, 2273736754432320594u,
    1421085471520200371u, 1776356839400250464u, 2220446049250313080u, 1387778780781445675u,
    1734723475976807094u, 2168404344971008868u, 1355252715606880542u, 1694065894508600678u,
    2117582368135750847u, 1323488980084844279u, 1654361225106055349u, 2067951531382569187u,
    1292469707114105741u, 1615587133892632177u, 2019483917365790221u};

#endif // RYU_F2S_FULL_TABLE_INCL_H

#if defined(RYU_F2S_INTRINSICS_INCL) && !defined(RYU_F2S_INTRINSICS_H)
#define RYU_F2S_INTRINSICS_H

#ifndef RYU_FLOAT_FULL_TABLE
#  define RYU_FLOAT_POW5_INV_BITCOUNT (RYU_DOUBLE_POW5_INV_BITCOUNT - 64)
#  define RYU_FLOAT_POW5_BITCOUNT (RYU_DOUBLE_POW5_BITCOUNT - 64)
#endif

static inline uint32_t ryu_pow5factor_32(uint32_t value) {
  uint32_t count = 0;
  for (;;) {
    assert(value != 0);
    const uint32_t q = value / 5;
    const uint32_t r = value % 5;
    if (r != 0) {
      break;
    }
    value = q;
    ++count;
  }
  return count;
}

// Returns true if value is divisible by 5^p.
static inline bool ryu_multipleOfPowerOf5_32(const uint32_t value, const uint32_t p) {
  return ryu_pow5factor_32(value) >= p;
}

// Returns true if value is divisible by 2^p.
static inline bool ryu_multipleOfPowerOf2_32(const uint32_t value, const uint32_t p) {
  // __builtin_ctz doesn't appear to be faster here.
  return (value & ((1u << p) - 1)) == 0;
}

// It seems to be slightly faster to avoid __uint128_t here, although the
// generated code for __uint128_t looks slightly nicer.
static inline uint32_t ryu_mulShift32(const uint32_t m, const uint64_t factor, const int32_t shift) {
  assert(shift > 32);

  // The casts here help MSVC to avoid calls to the __allmul library
  // function.
  const uint32_t factorLo = (uint32_t)(factor);
  const uint32_t factorHi = (uint32_t)(factor >> 32);
  const uint64_t bits0 = (uint64_t)m * factorLo;
  const uint64_t bits1 = (uint64_t)m * factorHi;

#if defined(RYU_32_BIT_PLATFORM)
  // On 32-bit platforms we can avoid a 64-bit shift-right since we only
  // need the upper 32 bits of the result and the shift value is > 32.
  const uint32_t bits0Hi = (uint32_t)(bits0 >> 32);
  uint32_t bits1Lo = (uint32_t)(bits1);
  uint32_t bits1Hi = (uint32_t)(bits1 >> 32);
  bits1Lo += bits0Hi;
  bits1Hi += (bits1Lo < bits0Hi);
  if (shift >= 64) {
    // s2f can call this with a shift value >= 64, which we have to handle.
    // This could now be slower than the !defined(RYU_32_BIT_PLATFORM) case.
    return (uint32_t)(bits1Hi >> (shift - 64));
  } else {
    const int32_t s = shift - 32;
    return (bits1Hi << (32 - s)) | (bits1Lo >> s);
  }
#else  // RYU_32_BIT_PLATFORM
  const uint64_t sum = (bits0 >> 32) + bits1;
  const uint64_t shiftedSum = sum >> (shift - 32);
  assert(shiftedSum <= UINT32_MAX);
  return (uint32_t)shiftedSum;
#endif // RYU_32_BIT_PLATFORM
}

static inline uint32_t ryu_mulPow5InvDivPow2(const uint32_t m, const uint32_t q, const int32_t j) {
#if defined(RYU_FLOAT_FULL_TABLE)
  return ryu_mulShift32(m, RYU_FLOAT_POW5_INV_SPLIT[q], j);
#elif defined(RYU_OPTIMIZE_SIZE)
  // The inverse multipliers are defined as [2^x / 5^y] + 1; the upper 64 bits from the double lookup
  // table are the correct bits for [2^x / 5^y], so we have to add 1 here. Note that we rely on the
  // fact that the added 1 that's already stored in the table never overflows into the upper 64 bits.
  uint64_t pow5[2];
  ryu_double_computeInvPow5(q, pow5);
  return ryu_mulShift32(m, pow5[1] + 1, j);
#else
  return ryu_mulShift32(m, RYU_DOUBLE_POW5_INV_SPLIT[q][1] + 1, j);
#endif
}

static inline uint32_t ryu_mulPow5divPow2(const uint32_t m, const uint32_t i, const int32_t j) {
#if defined(RYU_FLOAT_FULL_TABLE)
  return ryu_mulShift32(m, RYU_FLOAT_POW5_SPLIT[i], j);
#elif defined(RYU_OPTIMIZE_SIZE)
  uint64_t pow5[2];
  ryu_double_computePow5(i, pow5);
  return ryu_mulShift32(m, pow5[1], j);
#else
  return ryu_mulShift32(m, RYU_DOUBLE_POW5_SPLIT[i][1], j);
#endif
}

#endif // RYU_F2S_INTRINSICS_H

#if defined(RYU_F2S_IMPL) && !defined(RYU_F2S_IMPL_C)
#define RYU_F2S_IMPL_C

#include <assert.h>
#include <limits.h>
#include <stdbool.h>
#include <stdint.h>
#include <stdlib.h>
#include <string.h>

#ifdef RYU_DEBUG
#  include <stdio.h>
#endif

#define RYU_F32_MANTISSA_BASE 1u
#define RYU_F32_MANTISSA_BITS 23
#define RYU_F32_EXPONENT_BITS 8
#define RYU_F32_BIAS 127

static inline floating_ieee_f32 ryu_f32_to_ieee(const float value) {
  uint64_t bits = ryu_f32_to_bits(value);
  bool sign = ((bits >> (RYU_F32_MANTISSA_BITS + RYU_F32_EXPONENT_BITS)) & 1) != 0;
  uint64_t mantissa = bits & ((RYU_F32_MANTISSA_BASE << RYU_F32_MANTISSA_BITS) - 1);
  uint32_t exponent = (bits >> RYU_F32_MANTISSA_BITS) & ((1u << RYU_F32_EXPONENT_BITS) - 1);
  return (floating_ieee_f32){.mantissa = mantissa, .exponent = exponent, .sign = sign};
}

static inline bool ryu_f32_is_nan(floating_ieee_f32 ieee) {
  return (ieee.exponent == ((1u << RYU_F32_EXPONENT_BITS) - 1u)) && ieee.mantissa;
}

static inline bool ryu_f32_is_infinity(floating_ieee_f32 ieee) {
  return (ieee.exponent == ((1u << RYU_F32_EXPONENT_BITS) - 1u)) && !ieee.mantissa;
}

static inline bool ryu_f32_is_zero(floating_ieee_f32 ieee) {
  return ieee.exponent == 0 && ieee.mantissa == 0;
}

floating_decimal_f32 ryu_f32_parse(floating_ieee_f32 ieee) {
  int32_t e2;
  uint32_t m2;
  if (ieee.exponent == 0) {
    // We subtract 2 so that the bounds computation has 2 additional bits.
    e2 = 1 - RYU_F32_BIAS - RYU_F32_MANTISSA_BITS - 2;
    m2 = ieee.mantissa;
  } else {
    e2 = (int32_t)ieee.exponent - RYU_F32_BIAS - RYU_F32_MANTISSA_BITS - 2;
    m2 = (1u << RYU_F32_MANTISSA_BITS) | ieee.mantissa;
  }
  const bool even = (m2 & 1) == 0;
  const bool acceptBounds = even;

#ifdef RYU_DEBUG
  printf("-> %u * 2^%d\n", m2, e2 + 2);
#endif

  // Step 2: Determine the interval of valid decimal representations.
  const uint32_t mv = 4 * m2;
  const uint32_t mp = 4 * m2 + 2;
  // Implicit bool -> int conversion. True is 1, false is 0.
  const uint32_t mmShift = ieee.mantissa != 0 || ieee.exponent <= 1;
  const uint32_t mm = 4 * m2 - 1 - mmShift;

  // Step 3: Convert to a decimal power base using 64-bit arithmetic.
  uint32_t vr, vp, vm;
  int32_t e10;
  bool vmIsTrailingZeros = false;
  bool vrIsTrailingZeros = false;
  uint8_t lastRemovedDigit = 0;
  if (e2 >= 0) {
    const uint32_t q = ryu_log10Pow2(e2);
    e10 = (int32_t)q;
    const int32_t k = RYU_FLOAT_POW5_INV_BITCOUNT + ryu_pow5bits((int32_t)q) - 1;
    const int32_t i = -e2 + (int32_t)q + k;
    vr = ryu_mulPow5InvDivPow2(mv, q, i);
    vp = ryu_mulPow5InvDivPow2(mp, q, i);
    vm = ryu_mulPow5InvDivPow2(mm, q, i);
#ifdef RYU_DEBUG
    printf("%u * 2^%d / 10^%u\n", mv, e2, q);
    printf("V+=%u\nV =%u\nV-=%u\n", vp, vr, vm);
#endif
    if (q != 0 && (vp - 1) / 10 <= vm / 10) {
      // We need to know one removed digit even if we are not going to loop below. We could use
      // q = X - 1 above, except that would require 33 bits for the result, and we've found that
      // 32-bit arithmetic is faster even on 64-bit machines.
      const int32_t l = RYU_FLOAT_POW5_INV_BITCOUNT + ryu_pow5bits((int32_t)(q - 1)) - 1;
      lastRemovedDigit = (uint8_t)(ryu_mulPow5InvDivPow2(mv, q - 1, -e2 + (int32_t)q - 1 + l) % 10);
    }
    if (q <= 9) {
      // The largest power of 5 that fits in 24 bits is 5^10, but q <= 9 seems to be safe as well.
      // Only one of mp, mv, and mm can be a multiple of 5, if any.
      if (mv % 5 == 0) {
        vrIsTrailingZeros = ryu_multipleOfPowerOf5_32(mv, q);
      } else if (acceptBounds) {
        vmIsTrailingZeros = ryu_multipleOfPowerOf5_32(mm, q);
      } else {
        vp -= ryu_multipleOfPowerOf5_32(mp, q);
      }
    }
  } else {
    const uint32_t q = ryu_log10Pow5(-e2);
    e10 = (int32_t)q + e2;
    const int32_t i = -e2 - (int32_t)q;
    const int32_t k = ryu_pow5bits(i) - RYU_FLOAT_POW5_BITCOUNT;
    int32_t j = (int32_t)q - k;
    vr = ryu_mulPow5divPow2(mv, (uint32_t)i, j);
    vp = ryu_mulPow5divPow2(mp, (uint32_t)i, j);
    vm = ryu_mulPow5divPow2(mm, (uint32_t)i, j);
#ifdef RYU_DEBUG
    printf("%u * 5^%d / 10^%u\n", mv, -e2, q);
    printf("%u %d %d %d\n", q, i, k, j);
    printf("V+=%u\nV =%u\nV-=%u\n", vp, vr, vm);
#endif
    if (q != 0 && (vp - 1) / 10 <= vm / 10) {
      j = (int32_t)q - 1 - (ryu_pow5bits(i + 1) - RYU_FLOAT_POW5_BITCOUNT);
      lastRemovedDigit = (uint8_t)(ryu_mulPow5divPow2(mv, (uint32_t)(i + 1), j) % 10);
    }
    if (q <= 1) {
      // {vr,vp,vm} is trailing zeros if {mv,mp,mm} has at least q trailing 0 bits.
      // mv = 4 * m2, so it always has at least two trailing 0 bits.
      vrIsTrailingZeros = true;
      if (acceptBounds) {
        // mm = mv - 1 - mmShift, so it has 1 trailing 0 bit iff mmShift == 1.
        vmIsTrailingZeros = mmShift == 1;
      } else {
        // mp = mv + 2, so it always has at least one trailing 0 bit.
        --vp;
      }
    } else if (q < 31) { // TODO(ulfjack): Use a tighter bound here.
      vrIsTrailingZeros = ryu_multipleOfPowerOf2_32(mv, q - 1);
#ifdef RYU_DEBUG
      printf("vr is trailing zeros=%s\n", vrIsTrailingZeros ? "true" : "false");
#endif
    }
  }
#ifdef RYU_DEBUG
  printf("e10=%d\n", e10);
  printf("V+=%u\nV =%u\nV-=%u\n", vp, vr, vm);
  printf("vm is trailing zeros=%s\n", vmIsTrailingZeros ? "true" : "false");
  printf("vr is trailing zeros=%s\n", vrIsTrailingZeros ? "true" : "false");
#endif

  // Step 4: Find the shortest decimal representation in the interval of valid representations.
  int32_t removed = 0;
  uint32_t output;
  if (vmIsTrailingZeros || vrIsTrailingZeros) {
    // General case, which happens rarely (~4.0%).
    while (vp / 10 > vm / 10) {
#ifdef __clang__ // https://bugs.llvm.org/show_bug.cgi?id=23106
      // The compiler does not realize that vm % 10 can be computed from vm / 10
      // as vm - (vm / 10) * 10.
      vmIsTrailingZeros &= vm - (vm / 10) * 10 == 0;
#else
      vmIsTrailingZeros &= vm % 10 == 0;
#endif
      vrIsTrailingZeros &= lastRemovedDigit == 0;
      lastRemovedDigit = (uint8_t)(vr % 10);
      vr /= 10;
      vp /= 10;
      vm /= 10;
      ++removed;
    }
#ifdef RYU_DEBUG
    printf("V+=%u\nV =%u\nV-=%u\n", vp, vr, vm);
    printf("d-10=%s\n", vmIsTrailingZeros ? "true" : "false");
#endif
    if (vmIsTrailingZeros) {
      while (vm % 10 == 0) {
        vrIsTrailingZeros &= lastRemovedDigit == 0;
        lastRemovedDigit = (uint8_t)(vr % 10);
        vr /= 10;
        vp /= 10;
        vm /= 10;
        ++removed;
      }
    }
#ifdef RYU_DEBUG
    printf("%u %d\n", vr, lastRemovedDigit);
    printf("vr is trailing zeros=%s\n", vrIsTrailingZeros ? "true" : "false");
#endif
    if (vrIsTrailingZeros && lastRemovedDigit == 5 && vr % 2 == 0) {
      // Round even if the exact number is .....50..0.
      lastRemovedDigit = 4;
    }
    // We need to take vr + 1 if vr is outside bounds or we need to round up.
    output = vr + ((vr == vm && (!acceptBounds || !vmIsTrailingZeros)) || lastRemovedDigit >= 5);
  } else {
    // Specialized for the common case (~96.0%). Percentages below are relative to this.
    // Loop iterations below (approximately):
    // 0: 13.6%, 1: 70.7%, 2: 14.1%, 3: 1.39%, 4: 0.14%, 5+: 0.01%
    while (vp / 10 > vm / 10) {
      lastRemovedDigit = (uint8_t)(vr % 10);
      vr /= 10;
      vp /= 10;
      vm /= 10;
      ++removed;
    }
#ifdef RYU_DEBUG
    printf("%u %d\n", vr, lastRemovedDigit);
    printf("vr is trailing zeros=%s\n", vrIsTrailingZeros ? "true" : "false");
#endif
    // We need to take vr + 1 if vr is outside bounds or we need to round up.
    output = vr + (vr == vm || lastRemovedDigit >= 5);
  }
  const int32_t exp = e10 + removed;

#ifdef RYU_DEBUG
  printf("V+=%u\nV =%u\nV-=%u\n", vp, vr, vm);
  printf("O=%u\n", output);
  printf("EXP=%d\n", exp);
#endif

  floating_decimal_f32 fd;
  fd.exponent = exp;
  fd.mantissa = output;
  return fd;
}

#endif // RYU_F2S_IMPL_C

#if defined(RYU_GENERIC_INTRINSICS_IMPL) && !defined(RYU_GENERIC_INTRINSICS_IMPL_C)
#define RYU_GENERIC_INTRINSICS_IMPL_C

#define RYU_FLOAT_128_POW5_INV_BITCOUNT 249
#define RYU_FLOAT_128_POW5_BITCOUNT 249
#define RYU_GENERIC_POW5_TABLE_SIZE 56

static const uint64_t RYU_GENERIC_POW5_TABLE[RYU_GENERIC_POW5_TABLE_SIZE][2] = {
    {1u, 0u},
    {5u, 0u},
    {25u, 0u},
    {125u, 0u},
    {625u, 0u},
    {3125u, 0u},
    {15625u, 0u},
    {78125u, 0u},
    {390625u, 0u},
    {1953125u, 0u},
    {9765625u, 0u},
    {48828125u, 0u},
    {244140625u, 0u},
    {1220703125u, 0u},
    {6103515625u, 0u},
    {30517578125u, 0u},
    {152587890625u, 0u},
    {762939453125u, 0u},
    {3814697265625u, 0u},
    {19073486328125u, 0u},
    {95367431640625u, 0u},
    {476837158203125u, 0u},
    {2384185791015625u, 0u},
    {11920928955078125u, 0u},
    {59604644775390625u, 0u},
    {298023223876953125u, 0u},
    {1490116119384765625u, 0u},
    {7450580596923828125u, 0u},
    {359414837200037393u, 2u},
    {1797074186000186965u, 10u},
    {8985370930000934825u, 50u},
    {8033366502585570893u, 252u},
    {3273344365508751233u, 1262u},
    {16366721827543756165u, 6310u},
    {8046632842880574361u, 31554u},
    {3339676066983768573u, 157772u},
    {16698380334918842865u, 788860u},
    {9704925379756007861u, 3944304u},
    {11631138751360936073u, 19721522u},
    {2815461535676025517u, 98607613u},
    {14077307678380127585u, 493038065u},
    {15046306170771983077u, 2465190328u},
    {1444554559021708921u, 12325951644u},
    {7222772795108544605u, 61629758220u},
    {17667119901833171409u, 308148791101u},
    {14548623214327650581u, 1540743955509u},
    {17402883850509598057u, 7703719777548u},
    {13227442957709783821u, 38518598887744u},
    {10796982567420264257u, 192592994438723u},
    {17091424689682218053u, 962964972193617u},
    {11670147153572883801u, 4814824860968089u},
    {3010503546735764157u, 24074124304840448u},
    {15052517733678820785u, 120370621524202240u},
    {1475612373555897461u, 601853107621011204u},
    {7378061867779487305u, 3009265538105056020u},
    {18443565265187884909u, 15046327690525280101u}};

static const uint64_t RYU_GENERIC_POW5_SPLIT[89][4] = {
    {0u, 0u, 0u, 72057594037927936u},
    {0u, 5206161169240293376u, 4575641699882439235u, 73468396926392969u},
    {3360510775605221349u, 6983200512169538081u, 4325643253124434363u, 74906821675075173u},
    {11917660854915489451u, 9652941469841108803u, 946308467778435600u, 76373409087490117u},
    {1994853395185689235u, 16102657350889591545u, 6847013871814915412u, 77868710555449746u},
    {958415760277438274u, 15059347134713823592u, 7329070255463483331u, 79393288266368765u},
    {2065144883315240188u, 7145278325844925976u, 14718454754511147343u, 80947715414629833u},
    {8980391188862868935u, 13709057401304208685u, 8230434828742694591u, 82532576417087045u},
    {432148644612782575u, 7960151582448466064u, 12056089168559840552u, 84148467132788711u},
    {484109300864744403u, 15010663910730448582u, 16824949663447227068u, 85795995087002057u},
    {14793711725276144220u, 16494403799991899904u, 10145107106505865967u, 87475779699624060u},
    {15427548291869817042u, 12330588654550505203u, 13980791795114552342u, 89188452518064298u},
    {9979404135116626552u, 13477446383271537499u, 14459862802511591337u, 90934657454687378u},
    {12385121150303452775u, 9097130814231585614u, 6523855782339765207u, 92715051028904201u},
    {1822931022538209743u, 16062974719797586441u, 3619180286173516788u, 94530302614003091u},
    {12318611738248470829u, 13330752208259324507u, 10986694768744162601u, 96381094688813589u},
    {13684493829640282333u, 7674802078297225834u, 15208116197624593182u, 98268123094297527u},
    {5408877057066295332u, 6470124174091971006u, 15112713923117703147u, 100192097295163851u},
    {11407083166564425062u, 18189998238742408185u, 4337638702446708282u, 102153740646605557u},
    {4112405898036935485u, 924624216579956435u, 14251108172073737125u, 104153790666259019u},
    {16996739107011444789u, 10015944118339042475u, 2395188869672266257u, 106192999311487969u},
    {4588314690421337879u, 5339991768263654604u, 15441007590670620066u, 108272133262096356u},
    {2286159977890359825u, 14329706763185060248u, 5980012964059367667u, 110391974208576409u},
    {9654767503237031099u, 11293544302844823188u, 11739932712678287805u, 112553319146000238u},
    {11362964448496095896u, 7990659682315657680u, 251480263940996374u, 114756980673665505u},
    {1423410421096377129u, 14274395557581462179u, 16553482793602208894u, 117003787300607788u},
    {2070444190619093137u, 11517140404712147401u, 11657844572835578076u, 119294583757094535u},
    {7648316884775828921u, 15264332483297977688u, 247182277434709002u, 121630231312217685u},
    {17410896758132241352u, 10923914482914417070u, 13976383996795783649u, 124011608097704390u},
    {9542674537907272703u, 3079432708831728956u, 14235189590642919676u, 126439609438067572u},
    {10364666969937261816u, 8464573184892924210u, 12758646866025101190u, 128915148187220428u},
    {14720354822146013883u, 11480204489231511423u, 7449876034836187038u, 131439155071681461u},
    {1692907053653558553u, 17835392458598425233u, 1754856712536736598u, 134012579040499057u},
    {5620591334531458755u, 11361776175667106627u, 13350215315297937856u, 136636387622027174u},
    {17455759733928092601u, 10362573084069962561u, 11246018728801810510u, 139311567287686283u},
    {2465404073814044982u, 17694822665274381860u, 1509954037718722697u, 142039123822846312u},
    {2152236053329638369u, 11202280800589637091u, 16388426812920420176u, 72410041352485523u},
    {17319024055671609028u, 10944982848661280484u, 2457150158022562661u, 73827744744583080u},
    {17511219308535248024u, 5122059497846768077u, 2089605804219668451u, 75273205100637900u},
    {10082673333144031533u, 14429008783411894887u, 12842832230171903890u, 76746965869337783u},
    {16196653406315961184u, 10260180891682904501u, 10537411930446752461u, 78249581139456266u},
    {15084422041749743389u, 234835370106753111u, 16662517110286225617u, 79781615848172976u},
    {8199644021067702606u, 3787318116274991885u, 7438130039325743106u, 81343645993472659u},
    {12039493937039359765u, 9773822153580393709u, 5945428874398357806u, 82936258850702722u},
    {984543865091303961u, 7975107621689454830u, 6556665988501773347u, 84560053193370726u},
    {9633317878125234244u, 16099592426808915028u, 9706674539190598200u, 86215639518264828u},
    {6860695058870476186u, 4471839111886709592u, 7828342285492709568u, 87903640274981819u},
    {14583324717644598331u, 4496120889473451238u, 5290040788305728466u, 89624690099949049u},
    {18093669366515003715u, 12879506572606942994u, 18005739787089675377u, 91379436055028227u},
    {17997493966862379937u, 14646222655265145582u, 10265023312844161858u, 93168537870790806u},
    {12283848109039722318u, 11290258077250314935u, 9878160025624946825u, 94992668194556404u},
    {8087752761883078164u, 5262596608437575693u, 11093553063763274413u, 96852512843287537u},
    {15027787746776840781u, 12250273651168257752u, 9290470558712181914u, 98748771061435726u},
    {15003915578366724489u, 2937334162439764327u, 5404085603526796602u, 100682155783835929u},
    {5225610465224746757u, 14932114897406142027u, 2774647558180708010u, 102653393903748137u},
    {17112957703385190360u, 12069082008339002412u, 3901112447086388439u, 104663226546146909u},
    {4062324464323300238u, 3992768146772240329u, 15757196565593695724u, 106712409346361594u},
    {5525364615810306701u, 11855206026704935156u, 11344868740897365300u, 108801712734172003u},
    {9274143661888462646u, 4478365862348432381u, 18010077872551661771u, 110931922223466333u},
    {12604141221930060148u, 8930937759942591500u, 9382183116147201338u, 113103838707570263u},
    {14513929377491886653u, 1410646149696279084u, 587092196850797612u, 115318278760358235u},
    {2226851524999454362u, 7717102471110805679u, 7187441550995571734u, 117576074943260147u},
    {5527526061344932763u, 2347100676188369132u, 16976241418824030445u, 119878076118278875u},
    {6088479778147221611u, 17669593130014777580u, 10991124207197663546u, 122225147767136307u},
    {11107734086759692041u, 3391795220306863431u, 17233960908859089158u, 124618172316667879u},
    {7913172514655155198u, 17726879005381242552u, 641069866244011540u, 127058049470587962u},
    {12596991768458713949u, 15714785522479904446u, 6035972567136116512u, 129545696547750811u},
    {16901996933781815980u, 4275085211437148707u, 14091642539965169063u, 132082048827034281u},
    {7524574627987869240u, 15661204384239316051u, 2444526454225712267u, 134668059898975949u},
    {8199251625090479942u, 6803282222165044067u, 16064817666437851504u, 137304702024293857u},
    {4453256673338111920u, 15269922543084434181u, 3139961729834750852u, 139992966499426682u},
    {15841763546372731299u, 3013174075437671812u, 4383755396295695606u, 142733864029230733u},
    {9771896230907310329u, 4900659362437687569u, 12386126719044266361u, 72764212553486967u},
    {9420455527449565190u, 1859606122611023693u, 6555040298902684281u, 74188850200884818u},
    {5146105983135678095u, 2287300449992174951u, 4325371679080264751u, 75641380576797959u},
    {11019359372592553360u, 8422686425957443718u, 7175176077944048210u, 77122349788024458u},
    {11005742969399620716u, 4132174559240043701u, 9372258443096612118u, 78632314633490790u},
    {8887589641394725840u, 8029899502466543662u, 14582206497241572853u, 80171842813591127u},
    {360247523705545899u, 12568341805293354211u, 14653258284762517866u, 81741513143625247u},
    {12314272731984275834u, 4740745023227177044u, 6141631472368337539u, 83341915771415304u},
    {441052047733984759u, 7940090120939869826u, 11750200619921094248u, 84973652399183278u},
    {3436657868127012749u, 9187006432149937667u, 16389726097323041290u, 86637336509772529u},
    {13490220260784534044u, 15339072891382896702u, 8846102360835316895u, 88333593597298497u},
    {4125672032094859833u, 158347675704003277u, 10592598512749774447u, 90063061402315272u},
    {12189928252974395775u, 2386931199439295891u, 7009030566469913276u, 91826390151586454u},
    {9256479608339282969u, 2844900158963599229u, 11148388908923225596u, 93624242802550437u},
    {11584393507658707408u, 2863659090805147914u, 9873421561981063551u, 95457295292572042u},
    {13984297296943171390u, 1931468383973130608u, 12905719743235082319u, 97326236793074198u},
    {5837045222254987499u, 10213498696735864176u, 14893951506257020749u, 99231769968645227u}};

// Unfortunately, the results are sometimes off by one or two. We use an additional
// lookup table to store those cases and adjust the result.
static const uint64_t RYU_GENERIC_POW5_ERRORS[156] = {
    0x0000000000000000u, 0x0000000000000000u, 0x0000000000000000u, 0x9555596400000000u,
    0x65a6569525565555u, 0x4415551445449655u, 0x5105015504144541u, 0x65a69969a6965964u,
    0x5054955969959656u, 0x5105154515554145u, 0x4055511051591555u, 0x5500514455550115u,
    0x0041140014145515u, 0x1005440545511051u, 0x0014405450411004u, 0x0414440010500000u,
    0x0044000440010040u, 0x5551155000004001u, 0x4554555454544114u, 0x5150045544005441u,
    0x0001111400054501u, 0x6550955555554554u, 0x1504159645559559u, 0x4105055141454545u,
    0x1411541410405454u, 0x0415555044545555u, 0x0014154115405550u, 0x1540055040411445u,
    0x0000000500000000u, 0x5644000000000000u, 0x1155555591596555u, 0x0410440054569565u,
    0x5145100010010005u, 0x0555041405500150u, 0x4141450455140450u, 0x0000000144000140u,
    0x5114004001105410u, 0x4444100404005504u, 0x0414014410001015u, 0x5145055155555015u,
    0x0141041444445540u, 0x0000100451541414u, 0x4105041104155550u, 0x0500501150451145u,
    0x1001050000004114u, 0x5551504400141045u, 0x5110545410151454u, 0x0100001400004040u,
    0x5040010111040000u, 0x0140000150541100u, 0x4400140400104110u, 0x5011014405545004u,
    0x0000000044155440u, 0x0000000010000000u, 0x1100401444440001u, 0x0040401010055111u,
    0x5155155551405454u, 0x0444440015514411u, 0x0054505054014101u, 0x0451015441115511u,
    0x1541411401140551u, 0x4155104514445110u, 0x4141145450145515u, 0x5451445055155050u,
    0x4400515554110054u, 0x5111145104501151u, 0x565a655455500501u, 0x5565555555525955u,
    0x0550511500405695u, 0x4415504051054544u, 0x6555595965555554u, 0x0100915915555655u,
    0x5540001510001001u, 0x5450051414000544u, 0x1405010555555551u, 0x5555515555644155u,
    0x5555055595496555u, 0x5451045004415000u, 0x5450510144040144u, 0x5554155555556455u,
    0x5051555495415555u, 0x5555554555555545u, 0x0000000010005455u, 0x4000005000040000u,
    0x5565555555555954u, 0x5554559555555505u, 0x9645545495552555u, 0x4000400055955564u,
    0x0040000000000001u, 0x4004100100000000u, 0x5540040440000411u, 0x4565555955545644u,
    0x1140659549651556u, 0x0100000410010000u, 0x5555515400004001u, 0x5955545555155255u,
    0x5151055545505556u, 0x5051454510554515u, 0x0501500050415554u, 0x5044154005441005u,
    0x1455445450550455u, 0x0010144055144545u, 0x0000401100000004u, 0x1050145050000010u,
    0x0415004554011540u, 0x1000510100151150u, 0x0100040400001144u, 0x0000000000000000u,
    0x0550004400000100u, 0x0151145041451151u, 0x0000400400005450u, 0x0000100044010004u,
    0x0100054100050040u, 0x0504400005410010u, 0x4011410445500105u, 0x0000404000144411u,
    0x0101504404500000u, 0x0000005044400400u, 0x0000000014000100u, 0x0404440414000000u,
    0x5554100410000140u, 0x4555455544505555u, 0x5454105055455455u, 0x0115454155454015u,
    0x4404110000045100u, 0x4400001100101501u, 0x6596955956966a94u, 0x0040655955665965u,
    0x5554144400100155u, 0xa549495401011041u, 0x5596555565955555u, 0x5569965959549555u,
    0x969565a655555456u, 0x0000001000000000u, 0x0000000040000140u, 0x0000040100000000u,
    0x1415454400000000u, 0x5410415411454114u, 0x0400040104000154u, 0x0504045000000411u,
    0x0000001000000010u, 0x5554000000001040u, 0x5549155551556595u, 0x1455541055515555u,
    0x0510555454554541u, 0x9555555555540455u, 0x6455456555556465u, 0x4524565555654514u,
    0x5554655255559545u, 0x9555455441155556u, 0x0000000051515555u, 0x0010005040000550u,
    0x5044044040000000u, 0x1045040440010500u, 0x0000400000040000u, 0x0000000000000000u};

static const uint64_t RYU_GENERIC_POW5_INV_SPLIT[89][4] = {
    {0u, 0u, 0u, 144115188075855872u},
    {1573859546583440065u, 2691002611772552616u, 6763753280790178510u, 141347765182270746u},
    {12960290449513840412u, 12345512957918226762u, 18057899791198622765u, 138633484706040742u},
    {7615871757716765416u, 9507132263365501332u, 4879801712092008245u, 135971326161092377u},
    {7869961150745287587u, 5804035291554591636u, 8883897266325833928u, 133360288657597085u},
    {2942118023529634767u, 15128191429820565086u, 10638459445243230718u, 130799390525667397u},
    {14188759758411913794u, 5362791266439207815u, 8068821289119264054u, 128287668946279217u},
    {7183196927902545212u, 1952291723540117099u, 12075928209936341512u, 125824179589281448u},
    {5672588001402349748u, 17892323620748423487u, 9874578446960390364u, 123407996258356868u},
    {4442590541217566325u, 4558254706293456445u, 10343828952663182727u, 121038210542800766u},
    {3005560928406962566u, 2082271027139057888u, 13961184524927245081u, 118713931475986426u},
    {13299058168408384786u, 17834349496131278595u, 9029906103900731664u, 116434285200389047u},
    {5414878118283973035u, 13079825470227392078u, 17897304791683760280u, 114198414639042157u},
    {14609755883382484834u, 14991702445765844156u, 3269802549772755411u, 112005479173303009u},
    {15967774957605076027u, 2511532636717499923u, 16221038267832563171u, 109854654326805788u},
    {9269330061621627145u, 3332501053426257392u, 16223281189403734630u, 107745131455483836u},
    {16739559299223642282u, 1873986623300664530u, 6546709159471442872u, 105676117443544318u},
    {17116435360051202055u, 1359075105581853924u, 2038341371621886470u, 103646834405281051u},
    {17144715798009627550u, 3201623802661132408u, 9757551605154622431u, 101656519392613377u},
    {17580479792687825857u, 6546633380567327312u, 15099972427870912398u, 99704424108241124u},
    {9726477118325522902u, 14578369026754005435u, 11728055595254428803u, 97789814624307808u},
    {134593949518343635u, 5715151379816901985u, 1660163707976377376u, 95911971106466306u},
    {5515914027713859358u, 7124354893273815720u, 5548463282858794077u, 94070187543243255u},
    {6188403395862945512u, 5681264392632320838u, 15417410852121406654u, 92263771480600430u},
    {15908890877468271457u, 10398888261125597540u, 4817794962769172309u, 90492043761593298u},
    {1413077535082201005u, 12675058125384151580u, 7731426132303759597u, 88754338271028867u},
    {1486733163972670293u, 11369385300195092554u, 11610016711694864110u, 87050001685026843u},
    {8788596583757589684u, 3978580923851924802u, 9255162428306775812u, 85378393225389919u},
    {7203518319660962120u, 15044736224407683725u, 2488132019818199792u, 83738884418690858u},
    {4004175967662388707u, 18236988667757575407u, 15613100370957482671u, 82130858859985791u},
    {18371903370586036463u, 53497579022921640u, 16465963977267203307u, 80553711981064899u},
    {10170778323887491315u, 1999668801648976001u, 10209763593579456445u, 79006850823153334u},
    {17108131712433974546u, 16825784443029944237u, 2078700786753338945u, 77489693813976938u},
    {17221789422665858532u, 12145427517550446164u, 5391414622238668005u, 76001670549108934u},
    {4859588996898795878u, 1715798948121313204u, 3950858167455137171u, 74542221577515387u},
    {13513469241795711526u, 631367850494860526u, 10517278915021816160u, 73110798191218799u},
    {11757513142672073111u, 2581974932255022228u, 17498959383193606459u, 143413724438001539u},
    {14524355192525042817u, 5640643347559376447u, 1309659274756813016u, 140659771648132296u},
    {2765095348461978538u, 11021111021896007722u, 3224303603779962366u, 137958702611185230u},
    {12373410389187981037u, 13679193545685856195u, 11644609038462631561u, 135309501808182158u},
    {12813176257562780151u, 3754199046160268020u, 9954691079802960722u, 132711173221007413u},
    {17557452279667723458u, 3237799193992485824u, 17893947919029030695u, 130162739957935629u},
    {14634200999559435155u, 4123869946105211004u, 6955301747350769239u, 127663243886350468u},
    {2185352760627740240u, 2864813346878886844u, 13049218671329690184u, 125211745272516185u},
    {6143438674322183002u, 10464733336980678750u, 6982925169933978309u, 122807322428266620u},
    {1099509117817174576u, 10202656147550524081u, 754997032816608484u, 120449071364478757u},
    {2410631293559367023u, 17407273750261453804u, 15307291918933463037u, 118136105451200587u},
    {12224968375134586697u, 1664436604907828062u, 11506086230137787358u, 115867555084305488u},
    {3495926216898000888u, 18392536965197424288u, 10992889188570643156u, 113642567358547782u},
    {8744506286256259680u, 3966568369496879937u, 18342264969761820037u, 111460305746896569u},
    {7689600520560455039u, 5254331190877624630u, 9628558080573245556u, 109319949786027263u},
    {11862637625618819436u, 3456120362318976488u, 14690471063106001082u, 107220694767852583u},
    {5697330450030126444u, 12424082405392918899u, 358204170751754904u, 105161751436977040u},
    {11257457505097373622u, 15373192700214208870u, 671619062372033814u, 103142345693961148u},
    {16850355018477166700u, 1913910419361963966u, 4550257919755970531u, 101161718304283822u},
    {9670835567561997011u, 10584031339132130638u, 3060560222974851757u, 99219124612893520u},
    {7698686577353054710u, 11689292838639130817u, 11806331021588878241u, 97313834264240819u},
    {12233569599615692137u, 3347791226108469959u, 10333904326094451110u, 95445130927687169u},
    {13049400362825383933u, 17142621313007799680u, 3790542585289224168u, 93612312028186576u},
    {12430457242474442072u, 5625077542189557960u, 14765055286236672238u, 91814688482138969u},
    {4759444137752473128u, 2230562561567025078u, 4954443037339580076u, 90051584438315940u},
    {7246913525170274758u, 8910297835195760709u, 4015904029508858381u, 88322337023761438u},
    {12854430245836432067u, 8135139748065431455u, 11548083631386317976u, 86626296094571907u},
    {4848827254502687803u, 4789491250196085625u, 3988192420450664125u, 84962823991462151u},
    {7435538409611286684u, 904061756819742353u, 14598026519493048444u, 83331295300025028u},
    {11042616160352530997u, 8948390828345326218u, 10052651191118271927u, 81731096615594853u},
    {11059348291563778943u, 11696515766184685544u, 3783210511290897367u, 80161626312626082u},
    {7020010856491885826u, 5025093219346041680u, 8960210401638911765u, 78622294318500592u},
    {17732844474490699984u, 7820866704994446502u, 6088373186798844243u, 77112521891678506u},
    {688278527545590501u, 3045610706602776618u, 8684243536999567610u, 75631741404109150u},
    {2734573255120657297u, 3903146411440697663u, 9470794821691856713u, 74179396127820347u},
    {15996457521023071259u, 4776627823451271680u, 12394856457265744744u, 72754940025605801u},
    {13492065758834518331u, 7390517611012222399u, 1630485387832860230u, 142715675091463768u},
    {13665021627282055864u, 9897834675523659302u, 17907668136755296849u, 139975126841173266u},
    {9603773719399446181u, 10771916301484339398u, 10672699855989487527u, 137287204938390542u},
    {3630218541553511265u, 8139010004241080614u, 2876479648932814543u, 134650898807055963u},
    {8318835909686377084u, 9525369258927993371u, 2796120270400437057u, 132065217277054270u},
    {11190003059043290163u, 12424345635599592110u, 12539346395388933763u, 129529188211565064u},
    {8701968833973242276u, 820569587086330727u, 2315591597351480110u, 127041858141569228u},
    {5115113890115690487u, 16906305245394587826u, 9899749468931071388u, 124602291907373862u},
    {15543535488939245974u, 10945189844466391399u, 3553863472349432246u, 122209572307020975u},
    {7709257252608325038u, 1191832167690640880u, 15077137020234258537u, 119862799751447719u},
    {7541333244210021737u, 9790054727902174575u, 5160944773155322014u, 117561091926268545u},
    {12297384708782857832u, 1281328873123467374u, 4827925254630475769u, 115303583460052092u},
    {13243237906232367265u, 15873887428139547641u, 3607993172301799599u, 113089425598968120u},
    {11384616453739611114u, 15184114243769211033u, 13148448124803481057u, 110917785887682141u},
    {17727970963596660683u, 1196965221832671990u, 14537830463956404138u, 108787847856377790u},
    {17241367586707330931u, 8880584684128262874u, 11173506540726547818u, 106698810713789254u},
    {7184427196661305643u, 14332510582433188173u, 14230167953789677901u, 104649889046128358u}};

static const uint64_t RYU_GENERIC_POW5_INV_ERRORS[154] = {
    0x1144155514145504u,
    0x0000541555401141u,
    0x0000000000000000u,
    0x0154454000000000u,
    0x4114105515544440u,
    0x0001001111500415u,
    0x4041411410011000u,
    0x5550114515155014u,
    0x1404100041554551u,
    0x0515000450404410u,
    0x5054544401140004u,
    0x5155501005555105u,
    0x1144141000105515u,
    0x0541500000500000u,
    0x1104105540444140u,
    0x4000015055514110u,
    0x0054010450004005u,
    0x4155515404100005u,
    0x5155145045155555u,
    0x1511555515440558u,
    0x5558544555515555u,
    0x0000000000000010u,
    0x5004000000000050u,
    0x1415510100000010u,
    0x4545555444514500u,
    0x5155151555555551u,
    0x1441540144044554u,
    0x5150104045544400u,
    0x5450545401444040u,
    0x5554455045501400u,
    0x4655155555555145u,
    0x1000010055455055u,
    0x1000004000055004u,
    0x4455405104000005u,
    0x4500114504150545u,
    0x0000000014000000u,
    0x5450000000000000u,
    0x5514551511445555u,
    0x4111501040555451u,
    0x4515445500054444u,
    0x5101500104100441u,
    0x1545115155545055u,
    0x0000000000000000u,
    0x1554000000100000u,
    0x5555545595551555u,
    0x5555051851455955u,
    0x5555555555555559u,
    0x0000400011001555u,
    0x0000004400040000u,
    0x5455511555554554u,
    0x5614555544115445u,
    0x6455156145555155u,
    0x5455855455415455u,
    0x5515555144555545u,
    0x0114400000145155u,
    0x0000051000450511u,
    0x4455154554445100u,
    0x4554150141544455u,
    0x65955555559a5965u,
    0x5555555854559559u,
    0x9569654559616595u,
    0x1040044040005565u,
    0x1010010500011044u,
    0x1554015545154540u,
    0x4440555401545441u,
    0x1014441450550105u,
    0x4545400410504145u,
    0x5015111541040151u,
    0x5145051154000410u,
    0x1040001044545044u,
    0x4001400000151410u,
    0x0540000044040000u,
    0x0510555454411544u,
    0x0400054054141550u,
    0x1001041145001100u,
    0x0000000140000000u,
    0x0000000014100000u,
    0x1544005454000140u,
    0x4050055505445145u,
    0x0011511104504155u,
    0x5505544415045055u,
    0x1155154445515554u,
    0x0000000000004555u,
    0x0000000000000000u,
    0x5101010510400004u,
    0x1514045044440400u,
    0x5515519555515555u,
    0x4554545441555545u,
    0x1551055955551515u,
    0x0150000011505515u,
    0x0044005040400000u,
    0x0004001004010050u,
    0x0000051004450414u,
    0x0114001101001144u,
    0x0401000001000001u,
    0x4500010001000401u,
    0x0004100000005000u,
    0x0105000441101100u,
    0x0455455550454540u,
    0x5404050144105505u,
    0x4101510540555455u,
    0x1055541411451555u,
    0x5451445110115505u,
    0x1154110010101545u,
    0x1145140450054055u,
    0x5555565415551554u,
    0x1550559555555555u,
    0x5555541545045141u,
    0x4555455450500100u,
    0x5510454545554555u,
    0x1510140115045455u,
    0x1001050040111510u,
    0x5555454555555504u,
    0x9954155545515554u,
    0x6596656555555555u,
    0x0140410051555559u,
    0x0011104010001544u,
    0x965669659a680501u,
    0x5655a55955556955u,
    0x4015111014404514u,
    0x1414155554505145u,
    0x0540040011051404u,
    0x1010000000015005u,
    0x0010054050004410u,
    0x5041104014000100u,
    0x4440010500100001u,
    0x1155510504545554u,
    0x0450151545115541u,
    0x4000100400110440u,
    0x1004440010514440u,
    0x0000115050450000u,
    0x0545404455541500u,
    0x1051051555505101u,
    0x5505144554544144u,
    0x4550545555515550u,
    0x0015400450045445u,
    0x4514155400554415u,
    0x4555055051050151u,
    0x1511441450001014u,
    0x4544554510404414u,
    0x4115115545545450u,
    0x5500541555551555u,
    0x5550010544155015u,
    0x0144414045545500u,
    0x4154050001050150u,
    0x5550511111000145u,
    0x1114504055000151u,
    0x5104041101451040u,
    0x0010501401051441u,
    0x0010501450504401u,
    0x4554585440044444u,
    0x5155555951450455u,
    0x0040000400105555u,
    0x0000000000000001u,
};

// Returns e == 0 ? 1 : ceil(log_2(5^e)); requires 0 <= e <= 32768.
static inline uint32_t ryu_generic_pow5bits(const int32_t e) {
  assert(e >= 0);
  assert(e <= 1 << 15);
  return (uint32_t)(((e * 163391164108059ull) >> 46) + 1);
}

static inline void ryu_generic_mul_128_256_shift(const uint64_t *const a, const uint64_t *const b, const uint32_t shift, const uint32_t corr, uint64_t *const result) {
  assert(shift > 0);
  assert(shift < 256);
  const __uint128_t b00 = ((__uint128_t)a[0]) * b[0]; // 0
  const __uint128_t b01 = ((__uint128_t)a[0]) * b[1]; // 64
  const __uint128_t b02 = ((__uint128_t)a[0]) * b[2]; // 128
  const __uint128_t b03 = ((__uint128_t)a[0]) * b[3]; // 196
  const __uint128_t b10 = ((__uint128_t)a[1]) * b[0]; // 64
  const __uint128_t b11 = ((__uint128_t)a[1]) * b[1]; // 128
  const __uint128_t b12 = ((__uint128_t)a[1]) * b[2]; // 196
  const __uint128_t b13 = ((__uint128_t)a[1]) * b[3]; // 256

  const __uint128_t s0 = b00;       // 0   x
  const __uint128_t s1 = b01 + b10; // 64  x
  const __uint128_t c1 = s1 < b01;  // 196 x
  const __uint128_t s2 = b02 + b11; // 128 x
  const __uint128_t c2 = s2 < b02;  // 256 x
  const __uint128_t s3 = b03 + b12; // 196 x
  const __uint128_t c3 = s3 < b03;  // 324 x

  const __uint128_t p0 = s0 + (s1 << 64);                              // 0
  const __uint128_t d0 = p0 < b00;                                     // 128
  const __uint128_t q1 = s2 + (s1 >> 64) + (s3 << 64);                 // 128
  const __uint128_t d1 = q1 < s2;                                      // 256
  const __uint128_t p1 = q1 + (c1 << 64) + d0;                         // 128
  const __uint128_t d2 = p1 < q1;                                      // 256
  const __uint128_t p2 = b13 + (s3 >> 64) + c2 + (c3 << 64) + d1 + d2; // 256

  if (shift < 128) {
    const __uint128_t r0 = corr + ((p0 >> shift) | (p1 << (128 - shift)));
    const __uint128_t r1 = ((p1 >> shift) | (p2 << (128 - shift))) + (r0 < corr);
    result[0] = (uint64_t)r0;
    result[1] = (uint64_t)(r0 >> 64);
    result[2] = (uint64_t)r1;
    result[3] = (uint64_t)(r1 >> 64);
  } else if (shift == 128) {
    const __uint128_t r0 = corr + p1;
    const __uint128_t r1 = p2 + (r0 < corr);
    result[0] = (uint64_t)r0;
    result[1] = (uint64_t)(r0 >> 64);
    result[2] = (uint64_t)r1;
    result[3] = (uint64_t)(r1 >> 64);
  } else {
    const __uint128_t r0 = corr + ((p1 >> (shift - 128)) | (p2 << (256 - shift)));
    const __uint128_t r1 = (p2 >> (shift - 128)) + (r0 < corr);
    result[0] = (uint64_t)r0;
    result[1] = (uint64_t)(r0 >> 64);
    result[2] = (uint64_t)r1;
    result[3] = (uint64_t)(r1 >> 64);
  }
}

// Computes 5^i in the form required by Ryu, and stores it in the given pointer.
static inline void ryu_generic_computePow5(const uint32_t i, uint64_t *const result) {
  const uint32_t base = i / RYU_GENERIC_POW5_TABLE_SIZE;
  const uint32_t base2 = base * RYU_GENERIC_POW5_TABLE_SIZE;
  const uint64_t *const mul = RYU_GENERIC_POW5_SPLIT[base];
  if (i == base2) {
    result[0] = mul[0];
    result[1] = mul[1];
    result[2] = mul[2];
    result[3] = mul[3];
  } else {
    const uint32_t offset = i - base2;
    const uint64_t *const m = RYU_GENERIC_POW5_TABLE[offset];
    const uint32_t delta = ryu_generic_pow5bits(i) - ryu_generic_pow5bits(base2);
    const uint32_t corr = (uint32_t)((RYU_GENERIC_POW5_ERRORS[i / 32] >> (2 * (i % 32))) & 3);
    ryu_generic_mul_128_256_shift(m, mul, delta, corr, result);
  }
}

// Computes 5^-i in the form required by Ryu, and stores it in the given pointer.
static inline void ryu_generic_computeInvPow5(const uint32_t i, uint64_t *const result) {
  const uint32_t base = (i + RYU_GENERIC_POW5_TABLE_SIZE - 1) / RYU_GENERIC_POW5_TABLE_SIZE;
  const uint32_t base2 = base * RYU_GENERIC_POW5_TABLE_SIZE;
  const uint64_t *const mul = RYU_GENERIC_POW5_INV_SPLIT[base]; // 1/5^base2
  if (i == base2) {
    result[0] = mul[0] + 1;
    result[1] = mul[1];
    result[2] = mul[2];
    result[3] = mul[3];
  } else {
    const uint32_t offset = base2 - i;
    const uint64_t *const m = RYU_GENERIC_POW5_TABLE[offset]; // 5^offset
    const uint32_t delta = ryu_generic_pow5bits(base2) - ryu_generic_pow5bits(i);
    const uint32_t corr = (uint32_t)((RYU_GENERIC_POW5_INV_ERRORS[i / 32] >> (2 * (i % 32))) & 3) + 1;
    ryu_generic_mul_128_256_shift(m, mul, delta, corr, result);
  }
}

static inline uint32_t ryu_generic_pow5Factor(__uint128_t value) {
  for (uint32_t count = 0; value > 0; ++count) {
    if (value % 5 != 0) {
      return count;
    }
    value /= 5;
  }
  return 0;
}

// Returns true if value is divisible by 5^p.
static inline bool ryu_generic_multipleOfPowerOf5(const __uint128_t value, const uint32_t p) {
  // I tried a case distinction on p, but there was no performance difference.
  return ryu_generic_pow5Factor(value) >= p;
}

// Returns true if value is divisible by 2^p.
static inline bool ryu_generic_multipleOfPowerOf2(const __uint128_t value, const uint32_t p) {
  return (value & ((((__uint128_t)1) << p) - 1)) == 0;
}

static inline __uint128_t ryu_generic_mulShift(const __uint128_t m, const uint64_t *const mul, const int32_t j) {
  assert(j > 128);
  uint64_t a[2];
  a[0] = (uint64_t)m;
  a[1] = (uint64_t)(m >> 64);
  uint64_t result[4];
  ryu_generic_mul_128_256_shift(a, mul, j, 0, result);
  return (((__uint128_t)result[1]) << 64) | result[0];
}

#endif // RYU_GENERIC_INTRINSICS_IMPL_C

#if defined(RYU_GENERIC_IMPL) && !defined(RYU_GENERIC_IMPL_C)
#define RYU_GENERIC_IMPL_C

#define ONE ((__uint128_t)1)
static inline floating_ieee_generic ryu_generic_to_ieee(const __uint128_t bits, const uint32_t mantissaBits, const uint32_t exponentBits, const bool explicitLeadingBit) {
  const bool sign = ((bits >> (mantissaBits + exponentBits)) & 1) != 0;
  const __uint128_t mantissa = bits & ((ONE << mantissaBits) - 1);
  const uint32_t exponent = (uint32_t)((bits >> mantissaBits) & ((ONE << exponentBits) - 1u));
  return (floating_ieee_generic){.mantissa = mantissa, .exponent = exponent, .sign = sign, .mantissaBits = mantissaBits, .exponentBits = exponentBits, .explicitLeadingBit = explicitLeadingBit};
}

#define RYU_F16_MANTISSA_BITS 10
#define RYU_F16_EXPONENT_BITS 5
#define RYU_F80_MANTISSA_BITS 64
#define RYU_F80_EXPONENT_BITS 15
#define RYU_F128_MANTISSA_BITS 112
#define RYU_F128_EXPONENT_BITS 15
#define RYU_F64PAIR_MANTISSA_BITS 104
#define RYU_F64PAIR_EXPONENT_BITS 11
#if FLOATS_LD_KIND == FLOATS_LD_KIND_F64
#  define RYU_LD_MANTISSA_BITS RYU_F64_MANTISSA_BITS
#  define RYU_LD_EXPONENT_BITS RYU_F64_EXPONENT_BITS
#elif FLOATS_LD_KIND == FLOATS_LD_KIND_F80
#  define RYU_LD_MANTISSA_BITS RYU_F80_MANTISSA_BITS
#  define RYU_LD_EXPONENT_BITS RYU_F80_EXPONENT_BITS
#elif FLOATS_LD_KIND == FLOATS_LD_KIND_F128
#  define RYU_LD_MANTISSA_BITS RYU_F128_MANTISSA_BITS
#  define RYU_LD_EXPONENT_BITS RYU_F128_EXPONENT_BITS
#elif FLOATS_LD_KIND == FLOATS_LD_KIND_F64PAIR
#  define RYU_LD_MANTISSA_BITS RYU_F64PAIR_MANTISSA_BITS
#  define RYU_LD_EXPONENT_BITS RYU_F64PAIR_EXPONENT_BITS
#else
#  error "Unsupported or unknown long double architecture."
#endif

static inline floating_ieee_generic ryu_f16_to_ieee(const f16_t value) {
  return ryu_generic_to_ieee(f16_to_bits(value), RYU_F16_MANTISSA_BITS, RYU_F16_EXPONENT_BITS, false);
}
static inline floating_ieee_generic ryu_f80_to_ieee(const f80_t value) {
  return ryu_generic_to_ieee(f80_to_bits(value), RYU_F80_MANTISSA_BITS, RYU_F80_EXPONENT_BITS, true);
}
static inline floating_ieee_generic ryu_f128_to_ieee(const f128_t value) {
  return ryu_generic_to_ieee(f128_to_bits(value), RYU_F128_MANTISSA_BITS, RYU_F128_EXPONENT_BITS, false);
}
static inline floating_ieee_generic ryu_f64pair_to_ieee(const f64pair_t value) {
  f64pair_canonical_t f64pair = f64pair_canonical_from(value);
  bool sign = ((f64pair.high >> 63) & 1) != 0;
  uint32_t exponent = (uint32_t)((f64pair.high >> RYU_F64_MANTISSA_BITS) & 0x7FF);
  __uint128_t mantissa = ((__uint128_t)(f64pair.high & 0xFFFFFFFFFFFFF) << RYU_F64_MANTISSA_BITS) | (f64pair.low & 0xFFFFFFFFFFFFF);
  return (floating_ieee_generic){.mantissa = mantissa, .exponent = exponent, .sign = sign, .mantissaBits = RYU_F64PAIR_MANTISSA_BITS, .exponentBits = RYU_F64PAIR_EXPONENT_BITS, .explicitLeadingBit = false};
}

static inline bool ryu_generic_is_nan(floating_ieee_generic ieee) {
  return (ieee.exponent == ((1u << ieee.exponentBits) - 1u)) && ieee.mantissa;
}

static inline bool ryu_generic_is_infinity(floating_ieee_generic ieee) {
  return (ieee.exponent == ((1u << ieee.exponentBits) - 1u)) && !ieee.mantissa;
}

static inline bool ryu_generic_is_zero(floating_ieee_generic ieee) {
  return ieee.exponent == 0 && ieee.mantissa == 0;
}

static inline uint32_t ryu_decimalLength_generic(const __uint128_t v) {
  static __uint128_t LARGEST_POW10 = (((__uint128_t)5421010862427522170ull) << 64) | 687399551400673280ull;
  __uint128_t p10 = LARGEST_POW10;
  for (uint32_t i = 39; i > 0; i--) {
    if (v >= p10) {
      return i;
    }
    p10 /= 10;
  }
  return 1;
}

// Returns floor(log_10(2^e)).
static inline uint32_t ryu_generic_log10Pow2(const int32_t e) {
  // The first value this approximation fails for is 2^1651 which is just greater than 10^297.
  assert(e >= 0);
  assert(e <= 1 << 15);
  return (uint32_t)((((uint64_t)e) * 169464822037455ull) >> 49);
}

// Returns floor(log_10(5^e)).
static inline uint32_t ryu_generic_log10Pow5(const int32_t e) {
  // The first value this approximation fails for is 5^2621 which is just greater than 10^1832.
  assert(e >= 0);
  assert(e <= 1 << 15);
  return (uint32_t)((((uint64_t)e) * 196742565691928ull) >> 48);
}

floating_decimal_generic ryu_generic_parse(floating_ieee_generic ieee) {
  const uint32_t bias = (1u << (ieee.exponentBits - 1)) - 1;

  int32_t e2;
  __uint128_t m2;
  // We subtract 2 in all cases so that the bounds computation has 2 additional bits.
  if (ieee.explicitLeadingBit) {
    // mantissaBits includes the explicit leading bit, so we need to correct for that here.
    if (ieee.exponent == 0) {
      e2 = 1 - bias - ieee.mantissaBits + 1 - 2;
    } else {
      e2 = ieee.exponent - bias - ieee.mantissaBits + 1 - 2;
    }
    m2 = ieee.mantissa;
  } else {
    if (ieee.exponent == 0) {
      e2 = 1 - bias - ieee.mantissaBits - 2;
      m2 = ieee.mantissa;
    } else {
      e2 = ieee.exponent - bias - ieee.mantissaBits - 2;
      m2 = (ONE << ieee.mantissaBits) | ieee.mantissa;
    }
  }
  const bool even = (m2 & 1) == 0;
  const bool acceptBounds = even;

#ifdef RYU_DEBUG
  printf("-> %s %s * 2^%d\n", ieeeSign ? "-" : "+", s(m2), e2 + 2);
#endif

  // Step 2: Determine the interval of legal decimal representations.
  const __uint128_t mv = 4 * m2;
  // Implicit bool -> int conversion. True is 1, false is 0.
  const uint32_t mmShift = (ieee.mantissa != (ieee.explicitLeadingBit ? ONE << (ieee.mantissaBits - 1) : 0)) || (ieee.exponent == 0);

  // Step 3: Convert to a decimal power base using 128-bit arithmetic.
  __uint128_t vr, vp, vm;
  int32_t e10;
  bool vmIsTrailingZeros = false;
  bool vrIsTrailingZeros = false;
  if (e2 >= 0) {
    // I tried special-casing q == 0, but there was no effect on performance.
    // This expression is slightly faster than max(0, ryu_generic_log10Pow2(e2) - 1).
    const uint32_t q = ryu_generic_log10Pow2(e2) - (e2 > 3);
    e10 = q;
    const int32_t k = RYU_FLOAT_128_POW5_INV_BITCOUNT + ryu_generic_pow5bits(q) - 1;
    const int32_t i = -e2 + q + k;
    uint64_t pow5[4];
    ryu_generic_computeInvPow5(q, pow5);
    vr = ryu_generic_mulShift(4 * m2, pow5, i);
    vp = ryu_generic_mulShift(4 * m2 + 2, pow5, i);
    vm = ryu_generic_mulShift(4 * m2 - 1 - mmShift, pow5, i);
#ifdef RYU_DEBUG
    printf("%s * 2^%d / 10^%d\n", s(mv), e2, q);
    printf("V+=%s\nV =%s\nV-=%s\n", s(vp), s(vr), s(vm));
#endif
    // floor(log_5(2^128)) = 55, this is very conservative
    if (q <= 55) {
      // Only one of mp, mv, and mm can be a multiple of 5, if any.
      if (mv % 5 == 0) {
        vrIsTrailingZeros = ryu_generic_multipleOfPowerOf5(mv, q - 1);
      } else if (acceptBounds) {
        // Same as min(e2 + (~mm & 1), ryu_generic_pow5Factor(mm)) >= q
        // <=> e2 + (~mm & 1) >= q && ryu_generic_pow5Factor(mm) >= q
        // <=> true && ryu_generic_pow5Factor(mm) >= q, since e2 >= q.
        vmIsTrailingZeros = ryu_generic_multipleOfPowerOf5(mv - 1 - mmShift, q);
      } else {
        // Same as min(e2 + 1, ryu_generic_pow5Factor(mp)) >= q.
        vp -= ryu_generic_multipleOfPowerOf5(mv + 2, q);
      }
    }
  } else {
    // This expression is slightly faster than max(0, ryu_generic_log10Pow5(-e2) - 1).
    const uint32_t q = ryu_generic_log10Pow5(-e2) - (-e2 > 1);
    e10 = q + e2;
    const int32_t i = -e2 - q;
    const int32_t k = ryu_generic_pow5bits(i) - RYU_FLOAT_128_POW5_BITCOUNT;
    const int32_t j = q - k;
    uint64_t pow5[4];
    ryu_generic_computePow5(i, pow5);
    vr = ryu_generic_mulShift(4 * m2, pow5, j);
    vp = ryu_generic_mulShift(4 * m2 + 2, pow5, j);
    vm = ryu_generic_mulShift(4 * m2 - 1 - mmShift, pow5, j);
#ifdef RYU_DEBUG
    printf("%s * 5^%d / 10^%d\n", s(mv), -e2, q);
    printf("%d %d %d %d\n", q, i, k, j);
    printf("V+=%s\nV =%s\nV-=%s\n", s(vp), s(vr), s(vm));
#endif
    if (q <= 1) {
      // {vr,vp,vm} is trailing zeros if {mv,mp,mm} has at least q trailing 0 bits.
      // mv = 4 m2, so it always has at least two trailing 0 bits.
      vrIsTrailingZeros = true;
      if (acceptBounds) {
        // mm = mv - 1 - mmShift, so it has 1 trailing 0 bit iff mmShift == 1.
        vmIsTrailingZeros = mmShift == 1;
      } else {
        // mp = mv + 2, so it always has at least one trailing 0 bit.
        --vp;
      }
    } else if (q < 127) { // TODO(ulfjack): Use a tighter bound here.
      // We need to compute min(ntz(mv), ryu_generic_pow5Factor(mv) - e2) >= q-1
      // <=> ntz(mv) >= q-1  &&  ryu_generic_pow5Factor(mv) - e2 >= q-1
      // <=> ntz(mv) >= q-1    (e2 is negative and -e2 >= q)
      // <=> (mv & ((1 << (q-1)) - 1)) == 0
      // We also need to make sure that the left shift does not overflow.
      vrIsTrailingZeros = ryu_generic_multipleOfPowerOf2(mv, q - 1);
#ifdef RYU_DEBUG
      printf("vr is trailing zeros=%s\n", vrIsTrailingZeros ? "true" : "false");
#endif
    }
  }
#ifdef RYU_DEBUG
  printf("e10=%d\n", e10);
  printf("V+=%s\nV =%s\nV-=%s\n", s(vp), s(vr), s(vm));
  printf("vm is trailing zeros=%s\n", vmIsTrailingZeros ? "true" : "false");
  printf("vr is trailing zeros=%s\n", vrIsTrailingZeros ? "true" : "false");
#endif

  // Step 4: Find the shortest decimal representation in the interval of legal representations.
  uint32_t removed = 0;
  uint8_t lastRemovedDigit = 0;
  __uint128_t output;

  while (vp / 10 > vm / 10) {
    vmIsTrailingZeros &= vm % 10 == 0;
    vrIsTrailingZeros &= lastRemovedDigit == 0;
    lastRemovedDigit = (uint8_t)(vr % 10);
    vr /= 10;
    vp /= 10;
    vm /= 10;
    ++removed;
  }
#ifdef RYU_DEBUG
  printf("V+=%s\nV =%s\nV-=%s\n", s(vp), s(vr), s(vm));
  printf("d-10=%s\n", vmIsTrailingZeros ? "true" : "false");
#endif
  if (vmIsTrailingZeros) {
    while (vm % 10 == 0) {
      vrIsTrailingZeros &= lastRemovedDigit == 0;
      lastRemovedDigit = (uint8_t)(vr % 10);
      vr /= 10;
      vp /= 10;
      vm /= 10;
      ++removed;
    }
  }
#ifdef RYU_DEBUG
  printf("%s %d\n", s(vr), lastRemovedDigit);
  printf("vr is trailing zeros=%s\n", vrIsTrailingZeros ? "true" : "false");
#endif
  if (vrIsTrailingZeros && (lastRemovedDigit == 5) && (vr % 2 == 0)) {
    // Round even if the exact numbers is .....50..0.
    lastRemovedDigit = 4;
  }
  // We need to take vr+1 if vr is outside bounds or we need to round up.
  output = vr +
           ((vr == vm && (!acceptBounds || !vmIsTrailingZeros)) || (lastRemovedDigit >= 5));
  const int32_t exp = e10 + removed;

#ifdef RYU_DEBUG
  printf("V+=%s\nV =%s\nV-=%s\n", s(vp), s(vr), s(vm));
  printf("O=%s\n", s(output));
  printf("EXP=%d\n", exp);
#endif

  struct floating_decimal_generic fd;
  fd.mantissa = output;
  fd.exponent = exp;
  return fd;
}

#undef ONE

#endif // RYU_GENERIC_IMPL_C
#endif // C_TOOLS_STR_FLOATS

#if defined(C_TOOLS_STR_NUMBERS) && !defined(C_TOOLS_STR_NUMBERS_H)
#define C_TOOLS_STR_NUMBERS_H
#ifndef STR_NUMBERS_H
#define STR_NUMBERS_H


// clang-format off
#define sb_append_number_fmt(sb, value, fmt) _Generic((value), \
  SB_APPEND_NUMBER_FN_CHAR_CASE,             \
  signed char: sb_append_i8_number_fmt,      \
  unsigned char: sb_append_u8_number_fmt,    \
  SB_APPEND_NUMBER_FN_SHORT_CASE,            \
  SB_APPEND_NUMBER_FN_INT_CASE,              \
  SB_APPEND_NUMBER_FN_LONG_CASE,             \
  SB_APPEND_NUMBER_FN_LLONG_CASE,            \
  float: sb_append_f32_number_fmt,         \
  double: sb_append_f64_number_fmt,        \
  SB_APPEND_NUMBER_FN_LDOUBLE_CASE,          \
  f80_t: sb_append_f80_number_fmt,         \
  f128_t: sb_append_f128_number_fmt,       \
  f64pair_t: sb_append_f64pair_number_fmt  \
  SB_APPEND_NUMBER_FN_I128_CASE              \
  SB_APPEND_NUMBER_FN_FIXED_FLOATS_CASE)((sb), (value), (fmt))
#define sb_append_number(sb, value) sb_append_number_fmt(sb, value, _Generic((value), \
    char: ((Sb_Integer_Format){0}),                \
    signed char: ((Sb_Integer_Format){0}),         \
    unsigned char: ((Sb_Integer_Format){0}),       \
    signed short: ((Sb_Integer_Format){0}),        \
    unsigned short: ((Sb_Integer_Format){0}),      \
    signed int: ((Sb_Integer_Format){0}),          \
    unsigned int: ((Sb_Integer_Format){0}),        \
    signed long: ((Sb_Integer_Format){0}),         \
    unsigned long: ((Sb_Integer_Format){0}),       \
    signed long long: ((Sb_Integer_Format){0}),    \
    unsigned long long: ((Sb_Integer_Format){0}),  \
    float: ((Sb_Floating_Format){0}),              \
    double: ((Sb_Floating_Format){0}),             \
    SB_APPEND_NUMBER_FMT_LDOUBLE_CASE,             \
    f80_t: ((Sb_Floating_Format){0}),              \
    f128_t: ((Sb_Floating_Format){0}),             \
    f64pair_t: ((Sb_Floating_Format){0})           \
    SB_APPEND_NUMBER_FMT_FIXED_FLOATS_CASE         \
    SB_APPEND_NUMBER_FMT_I128_CASE                 \
  ))
// clang-format on

#endif // STR_NUMBERS_H

#if defined(STR_NUMBERS_IMPL) && !defined(STR_NUMBERS_IMPL_C)
#define STR_NUMBERS_IMPL_C

#define STR_FLOATS_IMPL
#define STR_INTEGERS_IMPL


#endif // STR_NUMBERS_IMPL_C
#endif // C_TOOLS_STR_NUMBERS

#if defined(C_TOOLS_STR_UTF8_GRAPHEMES) && !defined(C_TOOLS_STR_UTF8_GRAPHEMES_H)
#define C_TOOLS_STR_UTF8_GRAPHEMES_H
#ifndef STR_UTF8_GRAPHEMES_H
#define STR_UTF8_GRAPHEMES_H

#include <unistd.h>

typedef struct {
  uint32_t start;
  uint32_t end;
  uint8_t value;
} Ucd_Range_U8;
typedef Da_Const(Ucd_Range_U8, Ucd_Range_U8_DC) Ucd_Range_U8_DC;

typedef struct {
  uint32_t start;
  uint32_t end;
} Ucd_Range_Bool;
typedef Da_Const(Ucd_Range_Bool, Ucd_Range_Bool_DC) Ucd_Range_Bool_DC;

extern const Ucd_Range_U8_DC STR_UTF8_GCB_RANGES;
extern const Ucd_Range_Bool_DC EXT_PICT_RANGES;
extern const Ucd_Range_U8_DC STR_UTF8_INCB_RANGES;

enum Str_UTF8_Grapheme_Cluster_Break {
  STR_UTF8_GCB_OTHER = 0,
  STR_UTF8_GCB_CR,
  STR_UTF8_GCB_LF,
  STR_UTF8_GCB_CONTROL,
  STR_UTF8_GCB_EXTEND,
  STR_UTF8_GCB_ZWJ,
  STR_UTF8_GCB_REGIONAL_INDICATOR,
  STR_UTF8_GCB_PREPEND,
  STR_UTF8_GCB_SPACING_MARK,
  STR_UTF8_GCB_L,
  STR_UTF8_GCB_V,
  STR_UTF8_GCB_T,
  STR_UTF8_GCB_LV,
  STR_UTF8_GCB_LVT,
};

enum Str_UTF8_Indic_Conjunct_Break {
  STR_UTF8_INCB_NONE = 0,
  STR_UTF8_INCB_CONSONANT,
  STR_UTF8_INCB_EXTEND,
  STR_UTF8_INCB_LINKER,
};

struct Str_UTF8_Grapheme_State {
  ssize_t total_bytes;
  uint32_t prev_cp;
  enum Str_UTF8_Grapheme_Cluster_Break prev_gcb;
  uint32_t curr_cp;
  enum Str_UTF8_Grapheme_Cluster_Break curr_gcb;
  bool curr_expic;
  enum Str_UTF8_Indic_Conjunct_Break curr_incb;
  size_t ri_count;
  bool saw_ext_pict;
  bool saw_ext_pict_zwj;
  int incb_state;
};

ssize_t str_utf8_grapheme_handle_codepoint(String_View *sv, struct Str_UTF8_Grapheme_State *s);
bool str_utf8_is_break_between(struct Str_UTF8_Grapheme_State *s);

#endif // STR_UTF8_GRAPHEMES_H

#if defined(STR_UTF8_GRAPHEMES_IMPL) && !defined(STR_UTF8_GRAPHEMES_IMPL_C)
#define STR_UTF8_GRAPHEMES_IMPL_C

const Ucd_Range_U8_DC STR_UTF8_GCB_RANGES = {
    .data = (Ucd_Range_U8[]){
        { 0x0000u, 0x0009u, 3u },
        { 0x000Au, 0x000Au, 2u },
        { 0x000Bu, 0x000Cu, 3u },
        { 0x000Du, 0x000Du, 1u },
        { 0x000Eu, 0x001Fu, 3u },
        { 0x007Fu, 0x009Fu, 3u },
        { 0x00ADu, 0x00ADu, 3u },
        { 0x0300u, 0x036Fu, 4u },
        { 0x0483u, 0x0489u, 4u },
        { 0x0591u, 0x05BDu, 4u },
        { 0x05BFu, 0x05BFu, 4u },
        { 0x05C1u, 0x05C2u, 4u },
        { 0x05C4u, 0x05C5u, 4u },
        { 0x05C7u, 0x05C9u, 4u },
        { 0x0600u, 0x0605u, 7u },
        { 0x0610u, 0x061Au, 4u },
        { 0x061Cu, 0x061Cu, 3u },
        { 0x064Bu, 0x065Fu, 4u },
        { 0x0670u, 0x0670u, 4u },
        { 0x06D6u, 0x06DCu, 4u },
        { 0x06DDu, 0x06DDu, 7u },
        { 0x06DFu, 0x06E4u, 4u },
        { 0x06E7u, 0x06E8u, 4u },
        { 0x06EAu, 0x06EDu, 4u },
        { 0x070Fu, 0x070Fu, 7u },
        { 0x0711u, 0x0711u, 4u },
        { 0x0730u, 0x074Au, 4u },
        { 0x07A6u, 0x07B0u, 4u },
        { 0x07EBu, 0x07F3u, 4u },
        { 0x07FDu, 0x07FDu, 4u },
        { 0x0816u, 0x0819u, 4u },
        { 0x081Bu, 0x0823u, 4u },
        { 0x0825u, 0x0827u, 4u },
        { 0x0829u, 0x082Du, 4u },
        { 0x0859u, 0x085Bu, 4u },
        { 0x0890u, 0x0891u, 7u },
        { 0x0897u, 0x089Fu, 4u },
        { 0x08CAu, 0x08E1u, 4u },
        { 0x08E2u, 0x08E2u, 7u },
        { 0x08E3u, 0x0902u, 4u },
        { 0x0903u, 0x0903u, 8u },
        { 0x093Au, 0x093Au, 4u },
        { 0x093Bu, 0x093Bu, 8u },
        { 0x093Cu, 0x093Cu, 4u },
        { 0x093Eu, 0x0940u, 8u },
        { 0x0941u, 0x0948u, 4u },
        { 0x0949u, 0x094Cu, 8u },
        { 0x094Du, 0x094Du, 4u },
        { 0x094Eu, 0x094Fu, 8u },
        { 0x0951u, 0x0957u, 4u },
        { 0x0962u, 0x0963u, 4u },
        { 0x0981u, 0x0981u, 4u },
        { 0x0982u, 0x0983u, 8u },
        { 0x09BCu, 0x09BCu, 4u },
        { 0x09BEu, 0x09BEu, 4u },
        { 0x09BFu, 0x09C0u, 8u },
        { 0x09C1u, 0x09C4u, 4u },
        { 0x09C7u, 0x09C8u, 8u },
        { 0x09CBu, 0x09CCu, 8u },
        { 0x09CDu, 0x09CDu, 4u },
        { 0x09D7u, 0x09D7u, 4u },
        { 0x09E2u, 0x09E3u, 4u },
        { 0x09FEu, 0x09FEu, 4u },
        { 0x0A01u, 0x0A02u, 4u },
        { 0x0A03u, 0x0A03u, 8u },
        { 0x0A3Cu, 0x0A3Cu, 4u },
        { 0x0A3Eu, 0x0A40u, 8u },
        { 0x0A41u, 0x0A42u, 4u },
        { 0x0A47u, 0x0A48u, 4u },
        { 0x0A4Bu, 0x0A4Du, 4u },
        { 0x0A51u, 0x0A51u, 4u },
        { 0x0A70u, 0x0A71u, 4u },
        { 0x0A75u, 0x0A75u, 4u },
        { 0x0A81u, 0x0A82u, 4u },
        { 0x0A83u, 0x0A83u, 8u },
        { 0x0ABCu, 0x0ABCu, 4u },
        { 0x0ABEu, 0x0AC0u, 8u },
        { 0x0AC1u, 0x0AC5u, 4u },
        { 0x0AC7u, 0x0AC8u, 4u },
        { 0x0AC9u, 0x0AC9u, 8u },
        { 0x0ACBu, 0x0ACCu, 8u },
        { 0x0ACDu, 0x0ACDu, 4u },
        { 0x0AE2u, 0x0AE3u, 4u },
        { 0x0AFAu, 0x0AFFu, 4u },
        { 0x0B01u, 0x0B01u, 4u },
        { 0x0B02u, 0x0B03u, 8u },
        { 0x0B3Cu, 0x0B3Cu, 4u },
        { 0x0B3Eu, 0x0B3Fu, 4u },
        { 0x0B40u, 0x0B40u, 8u },
        { 0x0B41u, 0x0B44u, 4u },
        { 0x0B47u, 0x0B48u, 8u },
        { 0x0B4Bu, 0x0B4Cu, 8u },
        { 0x0B4Du, 0x0B4Du, 4u },
        { 0x0B53u, 0x0B57u, 4u },
        { 0x0B62u, 0x0B63u, 4u },
        { 0x0B82u, 0x0B82u, 4u },
        { 0x0BBEu, 0x0BBEu, 4u },
        { 0x0BBFu, 0x0BBFu, 8u },
        { 0x0BC0u, 0x0BC0u, 4u },
        { 0x0BC1u, 0x0BC2u, 8u },
        { 0x0BC6u, 0x0BC8u, 8u },
        { 0x0BCAu, 0x0BCCu, 8u },
        { 0x0BCDu, 0x0BCDu, 4u },
        { 0x0BD7u, 0x0BD7u, 4u },
        { 0x0C00u, 0x0C00u, 4u },
        { 0x0C01u, 0x0C03u, 8u },
        { 0x0C04u, 0x0C04u, 4u },
        { 0x0C3Cu, 0x0C3Cu, 4u },
        { 0x0C3Eu, 0x0C40u, 4u },
        { 0x0C41u, 0x0C44u, 8u },
        { 0x0C46u, 0x0C48u, 4u },
        { 0x0C4Au, 0x0C4Du, 4u },
        { 0x0C55u, 0x0C56u, 4u },
        { 0x0C62u, 0x0C63u, 4u },
        { 0x0C81u, 0x0C81u, 4u },
        { 0x0C82u, 0x0C83u, 8u },
        { 0x0CBCu, 0x0CBCu, 4u },
        { 0x0CBEu, 0x0CBEu, 8u },
        { 0x0CBFu, 0x0CC0u, 4u },
        { 0x0CC1u, 0x0CC1u, 8u },
        { 0x0CC2u, 0x0CC2u, 4u },
        { 0x0CC3u, 0x0CC4u, 8u },
        { 0x0CC6u, 0x0CC8u, 4u },
        { 0x0CCAu, 0x0CCDu, 4u },
        { 0x0CD5u, 0x0CD6u, 4u },
        { 0x0CE2u, 0x0CE3u, 4u },
        { 0x0CF3u, 0x0CF3u, 8u },
        { 0x0D00u, 0x0D01u, 4u },
        { 0x0D02u, 0x0D03u, 8u },
        { 0x0D3Bu, 0x0D3Cu, 4u },
        { 0x0D3Eu, 0x0D3Eu, 4u },
        { 0x0D3Fu, 0x0D40u, 8u },
        { 0x0D41u, 0x0D44u, 4u },
        { 0x0D46u, 0x0D48u, 8u },
        { 0x0D4Au, 0x0D4Cu, 8u },
        { 0x0D4Du, 0x0D4Du, 4u },
        { 0x0D4Eu, 0x0D4Eu, 7u },
        { 0x0D57u, 0x0D57u, 4u },
        { 0x0D62u, 0x0D63u, 4u },
        { 0x0D81u, 0x0D81u, 4u },
        { 0x0D82u, 0x0D83u, 8u },
        { 0x0DCAu, 0x0DCAu, 4u },
        { 0x0DCFu, 0x0DCFu, 4u },
        { 0x0DD0u, 0x0DD1u, 8u },
        { 0x0DD2u, 0x0DD4u, 4u },
        { 0x0DD6u, 0x0DD6u, 4u },
        { 0x0DD8u, 0x0DDEu, 8u },
        { 0x0DDFu, 0x0DDFu, 4u },
        { 0x0DF2u, 0x0DF3u, 8u },
        { 0x0E31u, 0x0E31u, 4u },
        { 0x0E33u, 0x0E33u, 8u },
        { 0x0E34u, 0x0E3Au, 4u },
        { 0x0E47u, 0x0E4Eu, 4u },
        { 0x0EB1u, 0x0EB1u, 4u },
        { 0x0EB3u, 0x0EB3u, 8u },
        { 0x0EB4u, 0x0EBCu, 4u },
        { 0x0EC8u, 0x0ECEu, 4u },
        { 0x0F18u, 0x0F19u, 4u },
        { 0x0F35u, 0x0F35u, 4u },
        { 0x0F37u, 0x0F37u, 4u },
        { 0x0F39u, 0x0F39u, 4u },
        { 0x0F3Eu, 0x0F3Fu, 8u },
        { 0x0F71u, 0x0F7Eu, 4u },
        { 0x0F7Fu, 0x0F7Fu, 8u },
        { 0x0F80u, 0x0F84u, 4u },
        { 0x0F86u, 0x0F87u, 4u },
        { 0x0F8Du, 0x0F97u, 4u },
        { 0x0F99u, 0x0FBCu, 4u },
        { 0x0FC6u, 0x0FC6u, 4u },
        { 0x102Du, 0x1030u, 4u },
        { 0x1031u, 0x1031u, 8u },
        { 0x1032u, 0x1037u, 4u },
        { 0x1039u, 0x103Au, 4u },
        { 0x103Bu, 0x103Cu, 8u },
        { 0x103Du, 0x103Eu, 4u },
        { 0x1056u, 0x1057u, 8u },
        { 0x1058u, 0x1059u, 4u },
        { 0x105Eu, 0x1060u, 4u },
        { 0x1071u, 0x1074u, 4u },
        { 0x1082u, 0x1082u, 4u },
        { 0x1084u, 0x1084u, 8u },
        { 0x1085u, 0x1086u, 4u },
        { 0x108Du, 0x108Du, 4u },
        { 0x109Du, 0x109Du, 4u },
        { 0x1100u, 0x115Fu, 9u },
        { 0x1160u, 0x11A7u, 10u },
        { 0x11A8u, 0x11FFu, 11u },
        { 0x135Du, 0x135Fu, 4u },
        { 0x1712u, 0x1715u, 4u },
        { 0x1732u, 0x1734u, 4u },
        { 0x1752u, 0x1753u, 4u },
        { 0x1772u, 0x1773u, 4u },
        { 0x17B4u, 0x17B5u, 4u },
        { 0x17B6u, 0x17B6u, 8u },
        { 0x17B7u, 0x17BDu, 4u },
        { 0x17BEu, 0x17C5u, 8u },
        { 0x17C6u, 0x17C6u, 4u },
        { 0x17C7u, 0x17C8u, 8u },
        { 0x17C9u, 0x17D3u, 4u },
        { 0x17DDu, 0x17DDu, 4u },
        { 0x180Bu, 0x180Du, 4u },
        { 0x180Eu, 0x180Eu, 3u },
        { 0x180Fu, 0x180Fu, 4u },
        { 0x1885u, 0x1886u, 4u },
        { 0x18A9u, 0x18A9u, 4u },
        { 0x1920u, 0x1922u, 4u },
        { 0x1923u, 0x1926u, 8u },
        { 0x1927u, 0x1928u, 4u },
        { 0x1929u, 0x192Bu, 8u },
        { 0x1930u, 0x1931u, 8u },
        { 0x1932u, 0x1932u, 4u },
        { 0x1933u, 0x1938u, 8u },
        { 0x1939u, 0x193Bu, 4u },
        { 0x1A17u, 0x1A18u, 4u },
        { 0x1A19u, 0x1A1Au, 8u },
        { 0x1A1Bu, 0x1A1Bu, 4u },
        { 0x1A55u, 0x1A55u, 8u },
        { 0x1A56u, 0x1A56u, 4u },
        { 0x1A57u, 0x1A57u, 8u },
        { 0x1A58u, 0x1A5Eu, 4u },
        { 0x1A60u, 0x1A60u, 4u },
        { 0x1A62u, 0x1A62u, 4u },
        { 0x1A65u, 0x1A6Cu, 4u },
        { 0x1A6Du, 0x1A72u, 8u },
        { 0x1A73u, 0x1A7Cu, 4u },
        { 0x1A7Fu, 0x1A7Fu, 4u },
        { 0x1AB0u, 0x1AF0u, 4u },
        { 0x1B00u, 0x1B03u, 4u },
        { 0x1B04u, 0x1B04u, 8u },
        { 0x1B34u, 0x1B3Du, 4u },
        { 0x1B3Eu, 0x1B41u, 8u },
        { 0x1B42u, 0x1B44u, 4u },
        { 0x1B6Bu, 0x1B73u, 4u },
        { 0x1B80u, 0x1B81u, 4u },
        { 0x1B82u, 0x1B82u, 8u },
        { 0x1BA1u, 0x1BA1u, 8u },
        { 0x1BA2u, 0x1BA5u, 4u },
        { 0x1BA6u, 0x1BA7u, 8u },
        { 0x1BA8u, 0x1BADu, 4u },
        { 0x1BE6u, 0x1BE6u, 4u },
        { 0x1BE7u, 0x1BE7u, 8u },
        { 0x1BE8u, 0x1BE9u, 4u },
        { 0x1BEAu, 0x1BECu, 8u },
        { 0x1BEDu, 0x1BEDu, 4u },
        { 0x1BEEu, 0x1BEEu, 8u },
        { 0x1BEFu, 0x1BF3u, 4u },
        { 0x1C24u, 0x1C2Bu, 8u },
        { 0x1C2Cu, 0x1C33u, 4u },
        { 0x1C34u, 0x1C35u, 8u },
        { 0x1C36u, 0x1C37u, 4u },
        { 0x1CD0u, 0x1CD2u, 4u },
        { 0x1CD4u, 0x1CE0u, 4u },
        { 0x1CE1u, 0x1CE1u, 8u },
        { 0x1CE2u, 0x1CE8u, 4u },
        { 0x1CEDu, 0x1CEDu, 4u },
        { 0x1CF4u, 0x1CF4u, 4u },
        { 0x1CF7u, 0x1CF7u, 8u },
        { 0x1CF8u, 0x1CF9u, 4u },
        { 0x1DC0u, 0x1DFFu, 4u },
        { 0x200Bu, 0x200Bu, 3u },
        { 0x200Cu, 0x200Cu, 4u },
        { 0x200Du, 0x200Du, 5u },
        { 0x200Eu, 0x200Fu, 3u },
        { 0x2028u, 0x202Eu, 3u },
        { 0x2060u, 0x206Fu, 3u },
        { 0x20D0u, 0x20F0u, 4u },
        { 0x2CEFu, 0x2CF1u, 4u },
        { 0x2D7Fu, 0x2D7Fu, 4u },
        { 0x2DE0u, 0x2DFFu, 4u },
        { 0x302Au, 0x302Fu, 4u },
        { 0x3099u, 0x309Au, 4u },
        { 0xA66Fu, 0xA672u, 4u },
        { 0xA674u, 0xA67Du, 4u },
        { 0xA69Eu, 0xA69Fu, 4u },
        { 0xA6F0u, 0xA6F1u, 4u },
        { 0xA802u, 0xA802u, 4u },
        { 0xA806u, 0xA806u, 4u },
        { 0xA80Bu, 0xA80Bu, 4u },
        { 0xA823u, 0xA824u, 8u },
        { 0xA825u, 0xA826u, 4u },
        { 0xA827u, 0xA827u, 8u },
        { 0xA82Cu, 0xA82Cu, 4u },
        { 0xA880u, 0xA881u, 8u },
        { 0xA8B4u, 0xA8C3u, 8u },
        { 0xA8C4u, 0xA8C5u, 4u },
        { 0xA8E0u, 0xA8F1u, 4u },
        { 0xA8FFu, 0xA8FFu, 4u },
        { 0xA926u, 0xA92Du, 4u },
        { 0xA947u, 0xA951u, 4u },
        { 0xA952u, 0xA952u, 8u },
        { 0xA953u, 0xA953u, 4u },
        { 0xA960u, 0xA97Cu, 9u },
        { 0xA980u, 0xA982u, 4u },
        { 0xA983u, 0xA983u, 8u },
        { 0xA9B3u, 0xA9B3u, 4u },
        { 0xA9B4u, 0xA9B5u, 8u },
        { 0xA9B6u, 0xA9B9u, 4u },
        { 0xA9BAu, 0xA9BBu, 8u },
        { 0xA9BCu, 0xA9BDu, 4u },
        { 0xA9BEu, 0xA9BFu, 8u },
        { 0xA9C0u, 0xA9C0u, 4u },
        { 0xA9E5u, 0xA9E5u, 4u },
        { 0xAA29u, 0xAA2Eu, 4u },
        { 0xAA2Fu, 0xAA30u, 8u },
        { 0xAA31u, 0xAA32u, 4u },
        { 0xAA33u, 0xAA34u, 8u },
        { 0xAA35u, 0xAA36u, 4u },
        { 0xAA43u, 0xAA43u, 4u },
        { 0xAA4Cu, 0xAA4Cu, 4u },
        { 0xAA4Du, 0xAA4Du, 8u },
        { 0xAA7Cu, 0xAA7Cu, 4u },
        { 0xAAB0u, 0xAAB0u, 4u },
        { 0xAAB2u, 0xAAB4u, 4u },
        { 0xAAB7u, 0xAAB8u, 4u },
        { 0xAABEu, 0xAABFu, 4u },
        { 0xAAC1u, 0xAAC1u, 4u },
        { 0xAAEBu, 0xAAEBu, 8u },
        { 0xAAECu, 0xAAEDu, 4u },
        { 0xAAEEu, 0xAAEFu, 8u },
        { 0xAAF5u, 0xAAF5u, 8u },
        { 0xAAF6u, 0xAAF6u, 4u },
        { 0xABE3u, 0xABE4u, 8u },
        { 0xABE5u, 0xABE5u, 4u },
        { 0xABE6u, 0xABE7u, 8u },
        { 0xABE8u, 0xABE8u, 4u },
        { 0xABE9u, 0xABEAu, 8u },
        { 0xABECu, 0xABECu, 8u },
        { 0xABEDu, 0xABEDu, 4u },
        { 0xAC00u, 0xAC00u, 12u },
        { 0xAC01u, 0xAC1Bu, 13u },
        { 0xAC1Cu, 0xAC1Cu, 12u },
        { 0xAC1Du, 0xAC37u, 13u },
        { 0xAC38u, 0xAC38u, 12u },
        { 0xAC39u, 0xAC53u, 13u },
        { 0xAC54u, 0xAC54u, 12u },
        { 0xAC55u, 0xAC6Fu, 13u },
        { 0xAC70u, 0xAC70u, 12u },
        { 0xAC71u, 0xAC8Bu, 13u },
        { 0xAC8Cu, 0xAC8Cu, 12u },
        { 0xAC8Du, 0xACA7u, 13u },
        { 0xACA8u, 0xACA8u, 12u },
        { 0xACA9u, 0xACC3u, 13u },
        { 0xACC4u, 0xACC4u, 12u },
        { 0xACC5u, 0xACDFu, 13u },
        { 0xACE0u, 0xACE0u, 12u },
        { 0xACE1u, 0xACFBu, 13u },
        { 0xACFCu, 0xACFCu, 12u },
        { 0xACFDu, 0xAD17u, 13u },
        { 0xAD18u, 0xAD18u, 12u },
        { 0xAD19u, 0xAD33u, 13u },
        { 0xAD34u, 0xAD34u, 12u },
        { 0xAD35u, 0xAD4Fu, 13u },
        { 0xAD50u, 0xAD50u, 12u },
        { 0xAD51u, 0xAD6Bu, 13u },
        { 0xAD6Cu, 0xAD6Cu, 12u },
        { 0xAD6Du, 0xAD87u, 13u },
        { 0xAD88u, 0xAD88u, 12u },
        { 0xAD89u, 0xADA3u, 13u },
        { 0xADA4u, 0xADA4u, 12u },
        { 0xADA5u, 0xADBFu, 13u },
        { 0xADC0u, 0xADC0u, 12u },
        { 0xADC1u, 0xADDBu, 13u },
        { 0xADDCu, 0xADDCu, 12u },
        { 0xADDDu, 0xADF7u, 13u },
        { 0xADF8u, 0xADF8u, 12u },
        { 0xADF9u, 0xAE13u, 13u },
        { 0xAE14u, 0xAE14u, 12u },
        { 0xAE15u, 0xAE2Fu, 13u },
        { 0xAE30u, 0xAE30u, 12u },
        { 0xAE31u, 0xAE4Bu, 13u },
        { 0xAE4Cu, 0xAE4Cu, 12u },
        { 0xAE4Du, 0xAE67u, 13u },
        { 0xAE68u, 0xAE68u, 12u },
        { 0xAE69u, 0xAE83u, 13u },
        { 0xAE84u, 0xAE84u, 12u },
        { 0xAE85u, 0xAE9Fu, 13u },
        { 0xAEA0u, 0xAEA0u, 12u },
        { 0xAEA1u, 0xAEBBu, 13u },
        { 0xAEBCu, 0xAEBCu, 12u },
        { 0xAEBDu, 0xAED7u, 13u },
        { 0xAED8u, 0xAED8u, 12u },
        { 0xAED9u, 0xAEF3u, 13u },
        { 0xAEF4u, 0xAEF4u, 12u },
        { 0xAEF5u, 0xAF0Fu, 13u },
        { 0xAF10u, 0xAF10u, 12u },
        { 0xAF11u, 0xAF2Bu, 13u },
        { 0xAF2Cu, 0xAF2Cu, 12u },
        { 0xAF2Du, 0xAF47u, 13u },
        { 0xAF48u, 0xAF48u, 12u },
        { 0xAF49u, 0xAF63u, 13u },
        { 0xAF64u, 0xAF64u, 12u },
        { 0xAF65u, 0xAF7Fu, 13u },
        { 0xAF80u, 0xAF80u, 12u },
        { 0xAF81u, 0xAF9Bu, 13u },
        { 0xAF9Cu, 0xAF9Cu, 12u },
        { 0xAF9Du, 0xAFB7u, 13u },
        { 0xAFB8u, 0xAFB8u, 12u },
        { 0xAFB9u, 0xAFD3u, 13u },
        { 0xAFD4u, 0xAFD4u, 12u },
        { 0xAFD5u, 0xAFEFu, 13u },
        { 0xAFF0u, 0xAFF0u, 12u },
        { 0xAFF1u, 0xB00Bu, 13u },
        { 0xB00Cu, 0xB00Cu, 12u },
        { 0xB00Du, 0xB027u, 13u },
        { 0xB028u, 0xB028u, 12u },
        { 0xB029u, 0xB043u, 13u },
        { 0xB044u, 0xB044u, 12u },
        { 0xB045u, 0xB05Fu, 13u },
        { 0xB060u, 0xB060u, 12u },
        { 0xB061u, 0xB07Bu, 13u },
        { 0xB07Cu, 0xB07Cu, 12u },
        { 0xB07Du, 0xB097u, 13u },
        { 0xB098u, 0xB098u, 12u },
        { 0xB099u, 0xB0B3u, 13u },
        { 0xB0B4u, 0xB0B4u, 12u },
        { 0xB0B5u, 0xB0CFu, 13u },
        { 0xB0D0u, 0xB0D0u, 12u },
        { 0xB0D1u, 0xB0EBu, 13u },
        { 0xB0ECu, 0xB0ECu, 12u },
        { 0xB0EDu, 0xB107u, 13u },
        { 0xB108u, 0xB108u, 12u },
        { 0xB109u, 0xB123u, 13u },
        { 0xB124u, 0xB124u, 12u },
        { 0xB125u, 0xB13Fu, 13u },
        { 0xB140u, 0xB140u, 12u },
        { 0xB141u, 0xB15Bu, 13u },
        { 0xB15Cu, 0xB15Cu, 12u },
        { 0xB15Du, 0xB177u, 13u },
        { 0xB178u, 0xB178u, 12u },
        { 0xB179u, 0xB193u, 13u },
        { 0xB194u, 0xB194u, 12u },
        { 0xB195u, 0xB1AFu, 13u },
        { 0xB1B0u, 0xB1B0u, 12u },
        { 0xB1B1u, 0xB1CBu, 13u },
        { 0xB1CCu, 0xB1CCu, 12u },
        { 0xB1CDu, 0xB1E7u, 13u },
        { 0xB1E8u, 0xB1E8u, 12u },
        { 0xB1E9u, 0xB203u, 13u },
        { 0xB204u, 0xB204u, 12u },
        { 0xB205u, 0xB21Fu, 13u },
        { 0xB220u, 0xB220u, 12u },
        { 0xB221u, 0xB23Bu, 13u },
        { 0xB23Cu, 0xB23Cu, 12u },
        { 0xB23Du, 0xB257u, 13u },
        { 0xB258u, 0xB258u, 12u },
        { 0xB259u, 0xB273u, 13u },
        { 0xB274u, 0xB274u, 12u },
        { 0xB275u, 0xB28Fu, 13u },
        { 0xB290u, 0xB290u, 12u },
        { 0xB291u, 0xB2ABu, 13u },
        { 0xB2ACu, 0xB2ACu, 12u },
        { 0xB2ADu, 0xB2C7u, 13u },
        { 0xB2C8u, 0xB2C8u, 12u },
        { 0xB2C9u, 0xB2E3u, 13u },
        { 0xB2E4u, 0xB2E4u, 12u },
        { 0xB2E5u, 0xB2FFu, 13u },
        { 0xB300u, 0xB300u, 12u },
        { 0xB301u, 0xB31Bu, 13u },
        { 0xB31Cu, 0xB31Cu, 12u },
        { 0xB31Du, 0xB337u, 13u },
        { 0xB338u, 0xB338u, 12u },
        { 0xB339u, 0xB353u, 13u },
        { 0xB354u, 0xB354u, 12u },
        { 0xB355u, 0xB36Fu, 13u },
        { 0xB370u, 0xB370u, 12u },
        { 0xB371u, 0xB38Bu, 13u },
        { 0xB38Cu, 0xB38Cu, 12u },
        { 0xB38Du, 0xB3A7u, 13u },
        { 0xB3A8u, 0xB3A8u, 12u },
        { 0xB3A9u, 0xB3C3u, 13u },
        { 0xB3C4u, 0xB3C4u, 12u },
        { 0xB3C5u, 0xB3DFu, 13u },
        { 0xB3E0u, 0xB3E0u, 12u },
        { 0xB3E1u, 0xB3FBu, 13u },
        { 0xB3FCu, 0xB3FCu, 12u },
        { 0xB3FDu, 0xB417u, 13u },
        { 0xB418u, 0xB418u, 12u },
        { 0xB419u, 0xB433u, 13u },
        { 0xB434u, 0xB434u, 12u },
        { 0xB435u, 0xB44Fu, 13u },
        { 0xB450u, 0xB450u, 12u },
        { 0xB451u, 0xB46Bu, 13u },
        { 0xB46Cu, 0xB46Cu, 12u },
        { 0xB46Du, 0xB487u, 13u },
        { 0xB488u, 0xB488u, 12u },
        { 0xB489u, 0xB4A3u, 13u },
        { 0xB4A4u, 0xB4A4u, 12u },
        { 0xB4A5u, 0xB4BFu, 13u },
        { 0xB4C0u, 0xB4C0u, 12u },
        { 0xB4C1u, 0xB4DBu, 13u },
        { 0xB4DCu, 0xB4DCu, 12u },
        { 0xB4DDu, 0xB4F7u, 13u },
        { 0xB4F8u, 0xB4F8u, 12u },
        { 0xB4F9u, 0xB513u, 13u },
        { 0xB514u, 0xB514u, 12u },
        { 0xB515u, 0xB52Fu, 13u },
        { 0xB530u, 0xB530u, 12u },
        { 0xB531u, 0xB54Bu, 13u },
        { 0xB54Cu, 0xB54Cu, 12u },
        { 0xB54Du, 0xB567u, 13u },
        { 0xB568u, 0xB568u, 12u },
        { 0xB569u, 0xB583u, 13u },
        { 0xB584u, 0xB584u, 12u },
        { 0xB585u, 0xB59Fu, 13u },
        { 0xB5A0u, 0xB5A0u, 12u },
        { 0xB5A1u, 0xB5BBu, 13u },
        { 0xB5BCu, 0xB5BCu, 12u },
        { 0xB5BDu, 0xB5D7u, 13u },
        { 0xB5D8u, 0xB5D8u, 12u },
        { 0xB5D9u, 0xB5F3u, 13u },
        { 0xB5F4u, 0xB5F4u, 12u },
        { 0xB5F5u, 0xB60Fu, 13u },
        { 0xB610u, 0xB610u, 12u },
        { 0xB611u, 0xB62Bu, 13u },
        { 0xB62Cu, 0xB62Cu, 12u },
        { 0xB62Du, 0xB647u, 13u },
        { 0xB648u, 0xB648u, 12u },
        { 0xB649u, 0xB663u, 13u },
        { 0xB664u, 0xB664u, 12u },
        { 0xB665u, 0xB67Fu, 13u },
        { 0xB680u, 0xB680u, 12u },
        { 0xB681u, 0xB69Bu, 13u },
        { 0xB69Cu, 0xB69Cu, 12u },
        { 0xB69Du, 0xB6B7u, 13u },
        { 0xB6B8u, 0xB6B8u, 12u },
        { 0xB6B9u, 0xB6D3u, 13u },
        { 0xB6D4u, 0xB6D4u, 12u },
        { 0xB6D5u, 0xB6EFu, 13u },
        { 0xB6F0u, 0xB6F0u, 12u },
        { 0xB6F1u, 0xB70Bu, 13u },
        { 0xB70Cu, 0xB70Cu, 12u },
        { 0xB70Du, 0xB727u, 13u },
        { 0xB728u, 0xB728u, 12u },
        { 0xB729u, 0xB743u, 13u },
        { 0xB744u, 0xB744u, 12u },
        { 0xB745u, 0xB75Fu, 13u },
        { 0xB760u, 0xB760u, 12u },
        { 0xB761u, 0xB77Bu, 13u },
        { 0xB77Cu, 0xB77Cu, 12u },
        { 0xB77Du, 0xB797u, 13u },
        { 0xB798u, 0xB798u, 12u },
        { 0xB799u, 0xB7B3u, 13u },
        { 0xB7B4u, 0xB7B4u, 12u },
        { 0xB7B5u, 0xB7CFu, 13u },
        { 0xB7D0u, 0xB7D0u, 12u },
        { 0xB7D1u, 0xB7EBu, 13u },
        { 0xB7ECu, 0xB7ECu, 12u },
        { 0xB7EDu, 0xB807u, 13u },
        { 0xB808u, 0xB808u, 12u },
        { 0xB809u, 0xB823u, 13u },
        { 0xB824u, 0xB824u, 12u },
        { 0xB825u, 0xB83Fu, 13u },
        { 0xB840u, 0xB840u, 12u },
        { 0xB841u, 0xB85Bu, 13u },
        { 0xB85Cu, 0xB85Cu, 12u },
        { 0xB85Du, 0xB877u, 13u },
        { 0xB878u, 0xB878u, 12u },
        { 0xB879u, 0xB893u, 13u },
        { 0xB894u, 0xB894u, 12u },
        { 0xB895u, 0xB8AFu, 13u },
        { 0xB8B0u, 0xB8B0u, 12u },
        { 0xB8B1u, 0xB8CBu, 13u },
        { 0xB8CCu, 0xB8CCu, 12u },
        { 0xB8CDu, 0xB8E7u, 13u },
        { 0xB8E8u, 0xB8E8u, 12u },
        { 0xB8E9u, 0xB903u, 13u },
        { 0xB904u, 0xB904u, 12u },
        { 0xB905u, 0xB91Fu, 13u },
        { 0xB920u, 0xB920u, 12u },
        { 0xB921u, 0xB93Bu, 13u },
        { 0xB93Cu, 0xB93Cu, 12u },
        { 0xB93Du, 0xB957u, 13u },
        { 0xB958u, 0xB958u, 12u },
        { 0xB959u, 0xB973u, 13u },
        { 0xB974u, 0xB974u, 12u },
        { 0xB975u, 0xB98Fu, 13u },
        { 0xB990u, 0xB990u, 12u },
        { 0xB991u, 0xB9ABu, 13u },
        { 0xB9ACu, 0xB9ACu, 12u },
        { 0xB9ADu, 0xB9C7u, 13u },
        { 0xB9C8u, 0xB9C8u, 12u },
        { 0xB9C9u, 0xB9E3u, 13u },
        { 0xB9E4u, 0xB9E4u, 12u },
        { 0xB9E5u, 0xB9FFu, 13u },
        { 0xBA00u, 0xBA00u, 12u },
        { 0xBA01u, 0xBA1Bu, 13u },
        { 0xBA1Cu, 0xBA1Cu, 12u },
        { 0xBA1Du, 0xBA37u, 13u },
        { 0xBA38u, 0xBA38u, 12u },
        { 0xBA39u, 0xBA53u, 13u },
        { 0xBA54u, 0xBA54u, 12u },
        { 0xBA55u, 0xBA6Fu, 13u },
        { 0xBA70u, 0xBA70u, 12u },
        { 0xBA71u, 0xBA8Bu, 13u },
        { 0xBA8Cu, 0xBA8Cu, 12u },
        { 0xBA8Du, 0xBAA7u, 13u },
        { 0xBAA8u, 0xBAA8u, 12u },
        { 0xBAA9u, 0xBAC3u, 13u },
        { 0xBAC4u, 0xBAC4u, 12u },
        { 0xBAC5u, 0xBADFu, 13u },
        { 0xBAE0u, 0xBAE0u, 12u },
        { 0xBAE1u, 0xBAFBu, 13u },
        { 0xBAFCu, 0xBAFCu, 12u },
        { 0xBAFDu, 0xBB17u, 13u },
        { 0xBB18u, 0xBB18u, 12u },
        { 0xBB19u, 0xBB33u, 13u },
        { 0xBB34u, 0xBB34u, 12u },
        { 0xBB35u, 0xBB4Fu, 13u },
        { 0xBB50u, 0xBB50u, 12u },
        { 0xBB51u, 0xBB6Bu, 13u },
        { 0xBB6Cu, 0xBB6Cu, 12u },
        { 0xBB6Du, 0xBB87u, 13u },
        { 0xBB88u, 0xBB88u, 12u },
        { 0xBB89u, 0xBBA3u, 13u },
        { 0xBBA4u, 0xBBA4u, 12u },
        { 0xBBA5u, 0xBBBFu, 13u },
        { 0xBBC0u, 0xBBC0u, 12u },
        { 0xBBC1u, 0xBBDBu, 13u },
        { 0xBBDCu, 0xBBDCu, 12u },
        { 0xBBDDu, 0xBBF7u, 13u },
        { 0xBBF8u, 0xBBF8u, 12u },
        { 0xBBF9u, 0xBC13u, 13u },
        { 0xBC14u, 0xBC14u, 12u },
        { 0xBC15u, 0xBC2Fu, 13u },
        { 0xBC30u, 0xBC30u, 12u },
        { 0xBC31u, 0xBC4Bu, 13u },
        { 0xBC4Cu, 0xBC4Cu, 12u },
        { 0xBC4Du, 0xBC67u, 13u },
        { 0xBC68u, 0xBC68u, 12u },
        { 0xBC69u, 0xBC83u, 13u },
        { 0xBC84u, 0xBC84u, 12u },
        { 0xBC85u, 0xBC9Fu, 13u },
        { 0xBCA0u, 0xBCA0u, 12u },
        { 0xBCA1u, 0xBCBBu, 13u },
        { 0xBCBCu, 0xBCBCu, 12u },
        { 0xBCBDu, 0xBCD7u, 13u },
        { 0xBCD8u, 0xBCD8u, 12u },
        { 0xBCD9u, 0xBCF3u, 13u },
        { 0xBCF4u, 0xBCF4u, 12u },
        { 0xBCF5u, 0xBD0Fu, 13u },
        { 0xBD10u, 0xBD10u, 12u },
        { 0xBD11u, 0xBD2Bu, 13u },
        { 0xBD2Cu, 0xBD2Cu, 12u },
        { 0xBD2Du, 0xBD47u, 13u },
        { 0xBD48u, 0xBD48u, 12u },
        { 0xBD49u, 0xBD63u, 13u },
        { 0xBD64u, 0xBD64u, 12u },
        { 0xBD65u, 0xBD7Fu, 13u },
        { 0xBD80u, 0xBD80u, 12u },
        { 0xBD81u, 0xBD9Bu, 13u },
        { 0xBD9Cu, 0xBD9Cu, 12u },
        { 0xBD9Du, 0xBDB7u, 13u },
        { 0xBDB8u, 0xBDB8u, 12u },
        { 0xBDB9u, 0xBDD3u, 13u },
        { 0xBDD4u, 0xBDD4u, 12u },
        { 0xBDD5u, 0xBDEFu, 13u },
        { 0xBDF0u, 0xBDF0u, 12u },
        { 0xBDF1u, 0xBE0Bu, 13u },
        { 0xBE0Cu, 0xBE0Cu, 12u },
        { 0xBE0Du, 0xBE27u, 13u },
        { 0xBE28u, 0xBE28u, 12u },
        { 0xBE29u, 0xBE43u, 13u },
        { 0xBE44u, 0xBE44u, 12u },
        { 0xBE45u, 0xBE5Fu, 13u },
        { 0xBE60u, 0xBE60u, 12u },
        { 0xBE61u, 0xBE7Bu, 13u },
        { 0xBE7Cu, 0xBE7Cu, 12u },
        { 0xBE7Du, 0xBE97u, 13u },
        { 0xBE98u, 0xBE98u, 12u },
        { 0xBE99u, 0xBEB3u, 13u },
        { 0xBEB4u, 0xBEB4u, 12u },
        { 0xBEB5u, 0xBECFu, 13u },
        { 0xBED0u, 0xBED0u, 12u },
        { 0xBED1u, 0xBEEBu, 13u },
        { 0xBEECu, 0xBEECu, 12u },
        { 0xBEEDu, 0xBF07u, 13u },
        { 0xBF08u, 0xBF08u, 12u },
        { 0xBF09u, 0xBF23u, 13u },
        { 0xBF24u, 0xBF24u, 12u },
        { 0xBF25u, 0xBF3Fu, 13u },
        { 0xBF40u, 0xBF40u, 12u },
        { 0xBF41u, 0xBF5Bu, 13u },
        { 0xBF5Cu, 0xBF5Cu, 12u },
        { 0xBF5Du, 0xBF77u, 13u },
        { 0xBF78u, 0xBF78u, 12u },
        { 0xBF79u, 0xBF93u, 13u },
        { 0xBF94u, 0xBF94u, 12u },
        { 0xBF95u, 0xBFAFu, 13u },
        { 0xBFB0u, 0xBFB0u, 12u },
        { 0xBFB1u, 0xBFCBu, 13u },
        { 0xBFCCu, 0xBFCCu, 12u },
        { 0xBFCDu, 0xBFE7u, 13u },
        { 0xBFE8u, 0xBFE8u, 12u },
        { 0xBFE9u, 0xC003u, 13u },
        { 0xC004u, 0xC004u, 12u },
        { 0xC005u, 0xC01Fu, 13u },
        { 0xC020u, 0xC020u, 12u },
        { 0xC021u, 0xC03Bu, 13u },
        { 0xC03Cu, 0xC03Cu, 12u },
        { 0xC03Du, 0xC057u, 13u },
        { 0xC058u, 0xC058u, 12u },
        { 0xC059u, 0xC073u, 13u },
        { 0xC074u, 0xC074u, 12u },
        { 0xC075u, 0xC08Fu, 13u },
        { 0xC090u, 0xC090u, 12u },
        { 0xC091u, 0xC0ABu, 13u },
        { 0xC0ACu, 0xC0ACu, 12u },
        { 0xC0ADu, 0xC0C7u, 13u },
        { 0xC0C8u, 0xC0C8u, 12u },
        { 0xC0C9u, 0xC0E3u, 13u },
        { 0xC0E4u, 0xC0E4u, 12u },
        { 0xC0E5u, 0xC0FFu, 13u },
        { 0xC100u, 0xC100u, 12u },
        { 0xC101u, 0xC11Bu, 13u },
        { 0xC11Cu, 0xC11Cu, 12u },
        { 0xC11Du, 0xC137u, 13u },
        { 0xC138u, 0xC138u, 12u },
        { 0xC139u, 0xC153u, 13u },
        { 0xC154u, 0xC154u, 12u },
        { 0xC155u, 0xC16Fu, 13u },
        { 0xC170u, 0xC170u, 12u },
        { 0xC171u, 0xC18Bu, 13u },
        { 0xC18Cu, 0xC18Cu, 12u },
        { 0xC18Du, 0xC1A7u, 13u },
        { 0xC1A8u, 0xC1A8u, 12u },
        { 0xC1A9u, 0xC1C3u, 13u },
        { 0xC1C4u, 0xC1C4u, 12u },
        { 0xC1C5u, 0xC1DFu, 13u },
        { 0xC1E0u, 0xC1E0u, 12u },
        { 0xC1E1u, 0xC1FBu, 13u },
        { 0xC1FCu, 0xC1FCu, 12u },
        { 0xC1FDu, 0xC217u, 13u },
        { 0xC218u, 0xC218u, 12u },
        { 0xC219u, 0xC233u, 13u },
        { 0xC234u, 0xC234u, 12u },
        { 0xC235u, 0xC24Fu, 13u },
        { 0xC250u, 0xC250u, 12u },
        { 0xC251u, 0xC26Bu, 13u },
        { 0xC26Cu, 0xC26Cu, 12u },
        { 0xC26Du, 0xC287u, 13u },
        { 0xC288u, 0xC288u, 12u },
        { 0xC289u, 0xC2A3u, 13u },
        { 0xC2A4u, 0xC2A4u, 12u },
        { 0xC2A5u, 0xC2BFu, 13u },
        { 0xC2C0u, 0xC2C0u, 12u },
        { 0xC2C1u, 0xC2DBu, 13u },
        { 0xC2DCu, 0xC2DCu, 12u },
        { 0xC2DDu, 0xC2F7u, 13u },
        { 0xC2F8u, 0xC2F8u, 12u },
        { 0xC2F9u, 0xC313u, 13u },
        { 0xC314u, 0xC314u, 12u },
        { 0xC315u, 0xC32Fu, 13u },
        { 0xC330u, 0xC330u, 12u },
        { 0xC331u, 0xC34Bu, 13u },
        { 0xC34Cu, 0xC34Cu, 12u },
        { 0xC34Du, 0xC367u, 13u },
        { 0xC368u, 0xC368u, 12u },
        { 0xC369u, 0xC383u, 13u },
        { 0xC384u, 0xC384u, 12u },
        { 0xC385u, 0xC39Fu, 13u },
        { 0xC3A0u, 0xC3A0u, 12u },
        { 0xC3A1u, 0xC3BBu, 13u },
        { 0xC3BCu, 0xC3BCu, 12u },
        { 0xC3BDu, 0xC3D7u, 13u },
        { 0xC3D8u, 0xC3D8u, 12u },
        { 0xC3D9u, 0xC3F3u, 13u },
        { 0xC3F4u, 0xC3F4u, 12u },
        { 0xC3F5u, 0xC40Fu, 13u },
        { 0xC410u, 0xC410u, 12u },
        { 0xC411u, 0xC42Bu, 13u },
        { 0xC42Cu, 0xC42Cu, 12u },
        { 0xC42Du, 0xC447u, 13u },
        { 0xC448u, 0xC448u, 12u },
        { 0xC449u, 0xC463u, 13u },
        { 0xC464u, 0xC464u, 12u },
        { 0xC465u, 0xC47Fu, 13u },
        { 0xC480u, 0xC480u, 12u },
        { 0xC481u, 0xC49Bu, 13u },
        { 0xC49Cu, 0xC49Cu, 12u },
        { 0xC49Du, 0xC4B7u, 13u },
        { 0xC4B8u, 0xC4B8u, 12u },
        { 0xC4B9u, 0xC4D3u, 13u },
        { 0xC4D4u, 0xC4D4u, 12u },
        { 0xC4D5u, 0xC4EFu, 13u },
        { 0xC4F0u, 0xC4F0u, 12u },
        { 0xC4F1u, 0xC50Bu, 13u },
        { 0xC50Cu, 0xC50Cu, 12u },
        { 0xC50Du, 0xC527u, 13u },
        { 0xC528u, 0xC528u, 12u },
        { 0xC529u, 0xC543u, 13u },
        { 0xC544u, 0xC544u, 12u },
        { 0xC545u, 0xC55Fu, 13u },
        { 0xC560u, 0xC560u, 12u },
        { 0xC561u, 0xC57Bu, 13u },
        { 0xC57Cu, 0xC57Cu, 12u },
        { 0xC57Du, 0xC597u, 13u },
        { 0xC598u, 0xC598u, 12u },
        { 0xC599u, 0xC5B3u, 13u },
        { 0xC5B4u, 0xC5B4u, 12u },
        { 0xC5B5u, 0xC5CFu, 13u },
        { 0xC5D0u, 0xC5D0u, 12u },
        { 0xC5D1u, 0xC5EBu, 13u },
        { 0xC5ECu, 0xC5ECu, 12u },
        { 0xC5EDu, 0xC607u, 13u },
        { 0xC608u, 0xC608u, 12u },
        { 0xC609u, 0xC623u, 13u },
        { 0xC624u, 0xC624u, 12u },
        { 0xC625u, 0xC63Fu, 13u },
        { 0xC640u, 0xC640u, 12u },
        { 0xC641u, 0xC65Bu, 13u },
        { 0xC65Cu, 0xC65Cu, 12u },
        { 0xC65Du, 0xC677u, 13u },
        { 0xC678u, 0xC678u, 12u },
        { 0xC679u, 0xC693u, 13u },
        { 0xC694u, 0xC694u, 12u },
        { 0xC695u, 0xC6AFu, 13u },
        { 0xC6B0u, 0xC6B0u, 12u },
        { 0xC6B1u, 0xC6CBu, 13u },
        { 0xC6CCu, 0xC6CCu, 12u },
        { 0xC6CDu, 0xC6E7u, 13u },
        { 0xC6E8u, 0xC6E8u, 12u },
        { 0xC6E9u, 0xC703u, 13u },
        { 0xC704u, 0xC704u, 12u },
        { 0xC705u, 0xC71Fu, 13u },
        { 0xC720u, 0xC720u, 12u },
        { 0xC721u, 0xC73Bu, 13u },
        { 0xC73Cu, 0xC73Cu, 12u },
        { 0xC73Du, 0xC757u, 13u },
        { 0xC758u, 0xC758u, 12u },
        { 0xC759u, 0xC773u, 13u },
        { 0xC774u, 0xC774u, 12u },
        { 0xC775u, 0xC78Fu, 13u },
        { 0xC790u, 0xC790u, 12u },
        { 0xC791u, 0xC7ABu, 13u },
        { 0xC7ACu, 0xC7ACu, 12u },
        { 0xC7ADu, 0xC7C7u, 13u },
        { 0xC7C8u, 0xC7C8u, 12u },
        { 0xC7C9u, 0xC7E3u, 13u },
        { 0xC7E4u, 0xC7E4u, 12u },
        { 0xC7E5u, 0xC7FFu, 13u },
        { 0xC800u, 0xC800u, 12u },
        { 0xC801u, 0xC81Bu, 13u },
        { 0xC81Cu, 0xC81Cu, 12u },
        { 0xC81Du, 0xC837u, 13u },
        { 0xC838u, 0xC838u, 12u },
        { 0xC839u, 0xC853u, 13u },
        { 0xC854u, 0xC854u, 12u },
        { 0xC855u, 0xC86Fu, 13u },
        { 0xC870u, 0xC870u, 12u },
        { 0xC871u, 0xC88Bu, 13u },
        { 0xC88Cu, 0xC88Cu, 12u },
        { 0xC88Du, 0xC8A7u, 13u },
        { 0xC8A8u, 0xC8A8u, 12u },
        { 0xC8A9u, 0xC8C3u, 13u },
        { 0xC8C4u, 0xC8C4u, 12u },
        { 0xC8C5u, 0xC8DFu, 13u },
        { 0xC8E0u, 0xC8E0u, 12u },
        { 0xC8E1u, 0xC8FBu, 13u },
        { 0xC8FCu, 0xC8FCu, 12u },
        { 0xC8FDu, 0xC917u, 13u },
        { 0xC918u, 0xC918u, 12u },
        { 0xC919u, 0xC933u, 13u },
        { 0xC934u, 0xC934u, 12u },
        { 0xC935u, 0xC94Fu, 13u },
        { 0xC950u, 0xC950u, 12u },
        { 0xC951u, 0xC96Bu, 13u },
        { 0xC96Cu, 0xC96Cu, 12u },
        { 0xC96Du, 0xC987u, 13u },
        { 0xC988u, 0xC988u, 12u },
        { 0xC989u, 0xC9A3u, 13u },
        { 0xC9A4u, 0xC9A4u, 12u },
        { 0xC9A5u, 0xC9BFu, 13u },
        { 0xC9C0u, 0xC9C0u, 12u },
        { 0xC9C1u, 0xC9DBu, 13u },
        { 0xC9DCu, 0xC9DCu, 12u },
        { 0xC9DDu, 0xC9F7u, 13u },
        { 0xC9F8u, 0xC9F8u, 12u },
        { 0xC9F9u, 0xCA13u, 13u },
        { 0xCA14u, 0xCA14u, 12u },
        { 0xCA15u, 0xCA2Fu, 13u },
        { 0xCA30u, 0xCA30u, 12u },
        { 0xCA31u, 0xCA4Bu, 13u },
        { 0xCA4Cu, 0xCA4Cu, 12u },
        { 0xCA4Du, 0xCA67u, 13u },
        { 0xCA68u, 0xCA68u, 12u },
        { 0xCA69u, 0xCA83u, 13u },
        { 0xCA84u, 0xCA84u, 12u },
        { 0xCA85u, 0xCA9Fu, 13u },
        { 0xCAA0u, 0xCAA0u, 12u },
        { 0xCAA1u, 0xCABBu, 13u },
        { 0xCABCu, 0xCABCu, 12u },
        { 0xCABDu, 0xCAD7u, 13u },
        { 0xCAD8u, 0xCAD8u, 12u },
        { 0xCAD9u, 0xCAF3u, 13u },
        { 0xCAF4u, 0xCAF4u, 12u },
        { 0xCAF5u, 0xCB0Fu, 13u },
        { 0xCB10u, 0xCB10u, 12u },
        { 0xCB11u, 0xCB2Bu, 13u },
        { 0xCB2Cu, 0xCB2Cu, 12u },
        { 0xCB2Du, 0xCB47u, 13u },
        { 0xCB48u, 0xCB48u, 12u },
        { 0xCB49u, 0xCB63u, 13u },
        { 0xCB64u, 0xCB64u, 12u },
        { 0xCB65u, 0xCB7Fu, 13u },
        { 0xCB80u, 0xCB80u, 12u },
        { 0xCB81u, 0xCB9Bu, 13u },
        { 0xCB9Cu, 0xCB9Cu, 12u },
        { 0xCB9Du, 0xCBB7u, 13u },
        { 0xCBB8u, 0xCBB8u, 12u },
        { 0xCBB9u, 0xCBD3u, 13u },
        { 0xCBD4u, 0xCBD4u, 12u },
        { 0xCBD5u, 0xCBEFu, 13u },
        { 0xCBF0u, 0xCBF0u, 12u },
        { 0xCBF1u, 0xCC0Bu, 13u },
        { 0xCC0Cu, 0xCC0Cu, 12u },
        { 0xCC0Du, 0xCC27u, 13u },
        { 0xCC28u, 0xCC28u, 12u },
        { 0xCC29u, 0xCC43u, 13u },
        { 0xCC44u, 0xCC44u, 12u },
        { 0xCC45u, 0xCC5Fu, 13u },
        { 0xCC60u, 0xCC60u, 12u },
        { 0xCC61u, 0xCC7Bu, 13u },
        { 0xCC7Cu, 0xCC7Cu, 12u },
        { 0xCC7Du, 0xCC97u, 13u },
        { 0xCC98u, 0xCC98u, 12u },
        { 0xCC99u, 0xCCB3u, 13u },
        { 0xCCB4u, 0xCCB4u, 12u },
        { 0xCCB5u, 0xCCCFu, 13u },
        { 0xCCD0u, 0xCCD0u, 12u },
        { 0xCCD1u, 0xCCEBu, 13u },
        { 0xCCECu, 0xCCECu, 12u },
        { 0xCCEDu, 0xCD07u, 13u },
        { 0xCD08u, 0xCD08u, 12u },
        { 0xCD09u, 0xCD23u, 13u },
        { 0xCD24u, 0xCD24u, 12u },
        { 0xCD25u, 0xCD3Fu, 13u },
        { 0xCD40u, 0xCD40u, 12u },
        { 0xCD41u, 0xCD5Bu, 13u },
        { 0xCD5Cu, 0xCD5Cu, 12u },
        { 0xCD5Du, 0xCD77u, 13u },
        { 0xCD78u, 0xCD78u, 12u },
        { 0xCD79u, 0xCD93u, 13u },
        { 0xCD94u, 0xCD94u, 12u },
        { 0xCD95u, 0xCDAFu, 13u },
        { 0xCDB0u, 0xCDB0u, 12u },
        { 0xCDB1u, 0xCDCBu, 13u },
        { 0xCDCCu, 0xCDCCu, 12u },
        { 0xCDCDu, 0xCDE7u, 13u },
        { 0xCDE8u, 0xCDE8u, 12u },
        { 0xCDE9u, 0xCE03u, 13u },
        { 0xCE04u, 0xCE04u, 12u },
        { 0xCE05u, 0xCE1Fu, 13u },
        { 0xCE20u, 0xCE20u, 12u },
        { 0xCE21u, 0xCE3Bu, 13u },
        { 0xCE3Cu, 0xCE3Cu, 12u },
        { 0xCE3Du, 0xCE57u, 13u },
        { 0xCE58u, 0xCE58u, 12u },
        { 0xCE59u, 0xCE73u, 13u },
        { 0xCE74u, 0xCE74u, 12u },
        { 0xCE75u, 0xCE8Fu, 13u },
        { 0xCE90u, 0xCE90u, 12u },
        { 0xCE91u, 0xCEABu, 13u },
        { 0xCEACu, 0xCEACu, 12u },
        { 0xCEADu, 0xCEC7u, 13u },
        { 0xCEC8u, 0xCEC8u, 12u },
        { 0xCEC9u, 0xCEE3u, 13u },
        { 0xCEE4u, 0xCEE4u, 12u },
        { 0xCEE5u, 0xCEFFu, 13u },
        { 0xCF00u, 0xCF00u, 12u },
        { 0xCF01u, 0xCF1Bu, 13u },
        { 0xCF1Cu, 0xCF1Cu, 12u },
        { 0xCF1Du, 0xCF37u, 13u },
        { 0xCF38u, 0xCF38u, 12u },
        { 0xCF39u, 0xCF53u, 13u },
        { 0xCF54u, 0xCF54u, 12u },
        { 0xCF55u, 0xCF6Fu, 13u },
        { 0xCF70u, 0xCF70u, 12u },
        { 0xCF71u, 0xCF8Bu, 13u },
        { 0xCF8Cu, 0xCF8Cu, 12u },
        { 0xCF8Du, 0xCFA7u, 13u },
        { 0xCFA8u, 0xCFA8u, 12u },
        { 0xCFA9u, 0xCFC3u, 13u },
        { 0xCFC4u, 0xCFC4u, 12u },
        { 0xCFC5u, 0xCFDFu, 13u },
        { 0xCFE0u, 0xCFE0u, 12u },
        { 0xCFE1u, 0xCFFBu, 13u },
        { 0xCFFCu, 0xCFFCu, 12u },
        { 0xCFFDu, 0xD017u, 13u },
        { 0xD018u, 0xD018u, 12u },
        { 0xD019u, 0xD033u, 13u },
        { 0xD034u, 0xD034u, 12u },
        { 0xD035u, 0xD04Fu, 13u },
        { 0xD050u, 0xD050u, 12u },
        { 0xD051u, 0xD06Bu, 13u },
        { 0xD06Cu, 0xD06Cu, 12u },
        { 0xD06Du, 0xD087u, 13u },
        { 0xD088u, 0xD088u, 12u },
        { 0xD089u, 0xD0A3u, 13u },
        { 0xD0A4u, 0xD0A4u, 12u },
        { 0xD0A5u, 0xD0BFu, 13u },
        { 0xD0C0u, 0xD0C0u, 12u },
        { 0xD0C1u, 0xD0DBu, 13u },
        { 0xD0DCu, 0xD0DCu, 12u },
        { 0xD0DDu, 0xD0F7u, 13u },
        { 0xD0F8u, 0xD0F8u, 12u },
        { 0xD0F9u, 0xD113u, 13u },
        { 0xD114u, 0xD114u, 12u },
        { 0xD115u, 0xD12Fu, 13u },
        { 0xD130u, 0xD130u, 12u },
        { 0xD131u, 0xD14Bu, 13u },
        { 0xD14Cu, 0xD14Cu, 12u },
        { 0xD14Du, 0xD167u, 13u },
        { 0xD168u, 0xD168u, 12u },
        { 0xD169u, 0xD183u, 13u },
        { 0xD184u, 0xD184u, 12u },
        { 0xD185u, 0xD19Fu, 13u },
        { 0xD1A0u, 0xD1A0u, 12u },
        { 0xD1A1u, 0xD1BBu, 13u },
        { 0xD1BCu, 0xD1BCu, 12u },
        { 0xD1BDu, 0xD1D7u, 13u },
        { 0xD1D8u, 0xD1D8u, 12u },
        { 0xD1D9u, 0xD1F3u, 13u },
        { 0xD1F4u, 0xD1F4u, 12u },
        { 0xD1F5u, 0xD20Fu, 13u },
        { 0xD210u, 0xD210u, 12u },
        { 0xD211u, 0xD22Bu, 13u },
        { 0xD22Cu, 0xD22Cu, 12u },
        { 0xD22Du, 0xD247u, 13u },
        { 0xD248u, 0xD248u, 12u },
        { 0xD249u, 0xD263u, 13u },
        { 0xD264u, 0xD264u, 12u },
        { 0xD265u, 0xD27Fu, 13u },
        { 0xD280u, 0xD280u, 12u },
        { 0xD281u, 0xD29Bu, 13u },
        { 0xD29Cu, 0xD29Cu, 12u },
        { 0xD29Du, 0xD2B7u, 13u },
        { 0xD2B8u, 0xD2B8u, 12u },
        { 0xD2B9u, 0xD2D3u, 13u },
        { 0xD2D4u, 0xD2D4u, 12u },
        { 0xD2D5u, 0xD2EFu, 13u },
        { 0xD2F0u, 0xD2F0u, 12u },
        { 0xD2F1u, 0xD30Bu, 13u },
        { 0xD30Cu, 0xD30Cu, 12u },
        { 0xD30Du, 0xD327u, 13u },
        { 0xD328u, 0xD328u, 12u },
        { 0xD329u, 0xD343u, 13u },
        { 0xD344u, 0xD344u, 12u },
        { 0xD345u, 0xD35Fu, 13u },
        { 0xD360u, 0xD360u, 12u },
        { 0xD361u, 0xD37Bu, 13u },
        { 0xD37Cu, 0xD37Cu, 12u },
        { 0xD37Du, 0xD397u, 13u },
        { 0xD398u, 0xD398u, 12u },
        { 0xD399u, 0xD3B3u, 13u },
        { 0xD3B4u, 0xD3B4u, 12u },
        { 0xD3B5u, 0xD3CFu, 13u },
        { 0xD3D0u, 0xD3D0u, 12u },
        { 0xD3D1u, 0xD3EBu, 13u },
        { 0xD3ECu, 0xD3ECu, 12u },
        { 0xD3EDu, 0xD407u, 13u },
        { 0xD408u, 0xD408u, 12u },
        { 0xD409u, 0xD423u, 13u },
        { 0xD424u, 0xD424u, 12u },
        { 0xD425u, 0xD43Fu, 13u },
        { 0xD440u, 0xD440u, 12u },
        { 0xD441u, 0xD45Bu, 13u },
        { 0xD45Cu, 0xD45Cu, 12u },
        { 0xD45Du, 0xD477u, 13u },
        { 0xD478u, 0xD478u, 12u },
        { 0xD479u, 0xD493u, 13u },
        { 0xD494u, 0xD494u, 12u },
        { 0xD495u, 0xD4AFu, 13u },
        { 0xD4B0u, 0xD4B0u, 12u },
        { 0xD4B1u, 0xD4CBu, 13u },
        { 0xD4CCu, 0xD4CCu, 12u },
        { 0xD4CDu, 0xD4E7u, 13u },
        { 0xD4E8u, 0xD4E8u, 12u },
        { 0xD4E9u, 0xD503u, 13u },
        { 0xD504u, 0xD504u, 12u },
        { 0xD505u, 0xD51Fu, 13u },
        { 0xD520u, 0xD520u, 12u },
        { 0xD521u, 0xD53Bu, 13u },
        { 0xD53Cu, 0xD53Cu, 12u },
        { 0xD53Du, 0xD557u, 13u },
        { 0xD558u, 0xD558u, 12u },
        { 0xD559u, 0xD573u, 13u },
        { 0xD574u, 0xD574u, 12u },
        { 0xD575u, 0xD58Fu, 13u },
        { 0xD590u, 0xD590u, 12u },
        { 0xD591u, 0xD5ABu, 13u },
        { 0xD5ACu, 0xD5ACu, 12u },
        { 0xD5ADu, 0xD5C7u, 13u },
        { 0xD5C8u, 0xD5C8u, 12u },
        { 0xD5C9u, 0xD5E3u, 13u },
        { 0xD5E4u, 0xD5E4u, 12u },
        { 0xD5E5u, 0xD5FFu, 13u },
        { 0xD600u, 0xD600u, 12u },
        { 0xD601u, 0xD61Bu, 13u },
        { 0xD61Cu, 0xD61Cu, 12u },
        { 0xD61Du, 0xD637u, 13u },
        { 0xD638u, 0xD638u, 12u },
        { 0xD639u, 0xD653u, 13u },
        { 0xD654u, 0xD654u, 12u },
        { 0xD655u, 0xD66Fu, 13u },
        { 0xD670u, 0xD670u, 12u },
        { 0xD671u, 0xD68Bu, 13u },
        { 0xD68Cu, 0xD68Cu, 12u },
        { 0xD68Du, 0xD6A7u, 13u },
        { 0xD6A8u, 0xD6A8u, 12u },
        { 0xD6A9u, 0xD6C3u, 13u },
        { 0xD6C4u, 0xD6C4u, 12u },
        { 0xD6C5u, 0xD6DFu, 13u },
        { 0xD6E0u, 0xD6E0u, 12u },
        { 0xD6E1u, 0xD6FBu, 13u },
        { 0xD6FCu, 0xD6FCu, 12u },
        { 0xD6FDu, 0xD717u, 13u },
        { 0xD718u, 0xD718u, 12u },
        { 0xD719u, 0xD733u, 13u },
        { 0xD734u, 0xD734u, 12u },
        { 0xD735u, 0xD74Fu, 13u },
        { 0xD750u, 0xD750u, 12u },
        { 0xD751u, 0xD76Bu, 13u },
        { 0xD76Cu, 0xD76Cu, 12u },
        { 0xD76Du, 0xD787u, 13u },
        { 0xD788u, 0xD788u, 12u },
        { 0xD789u, 0xD7A3u, 13u },
        { 0xD7B0u, 0xD7C6u, 10u },
        { 0xD7CBu, 0xD7FBu, 11u },
        { 0xFB1Eu, 0xFB1Eu, 4u },
        { 0xFE00u, 0xFE0Fu, 4u },
        { 0xFE20u, 0xFE2Fu, 4u },
        { 0xFEFFu, 0xFEFFu, 3u },
        { 0xFF9Eu, 0xFF9Fu, 4u },
        { 0xFFF0u, 0xFFFBu, 3u },
        { 0x101FDu, 0x101FDu, 4u },
        { 0x102E0u, 0x102E0u, 4u },
        { 0x10376u, 0x1037Au, 4u },
        { 0x10A01u, 0x10A03u, 4u },
        { 0x10A05u, 0x10A06u, 4u },
        { 0x10A0Cu, 0x10A0Fu, 4u },
        { 0x10A38u, 0x10A3Au, 4u },
        { 0x10A3Fu, 0x10A3Fu, 4u },
        { 0x10AE5u, 0x10AE6u, 4u },
        { 0x10D24u, 0x10D27u, 4u },
        { 0x10D69u, 0x10D6Du, 4u },
        { 0x10EABu, 0x10EACu, 4u },
        { 0x10ECBu, 0x10ECFu, 4u },
        { 0x10EF0u, 0x10EFFu, 4u },
        { 0x10F46u, 0x10F50u, 4u },
        { 0x10F82u, 0x10F85u, 4u },
        { 0x11000u, 0x11000u, 8u },
        { 0x11001u, 0x11001u, 4u },
        { 0x11002u, 0x11002u, 8u },
        { 0x11038u, 0x11046u, 4u },
        { 0x11070u, 0x11070u, 4u },
        { 0x11073u, 0x11074u, 4u },
        { 0x1107Fu, 0x11081u, 4u },
        { 0x11082u, 0x11082u, 8u },
        { 0x110B0u, 0x110B2u, 8u },
        { 0x110B3u, 0x110B6u, 4u },
        { 0x110B7u, 0x110B8u, 8u },
        { 0x110B9u, 0x110BAu, 4u },
        { 0x110BDu, 0x110BDu, 7u },
        { 0x110C2u, 0x110C2u, 4u },
        { 0x110CDu, 0x110CDu, 7u },
        { 0x11100u, 0x11102u, 4u },
        { 0x11127u, 0x1112Bu, 4u },
        { 0x1112Cu, 0x1112Cu, 8u },
        { 0x1112Du, 0x11134u, 4u },
        { 0x11145u, 0x11146u, 8u },
        { 0x11173u, 0x11173u, 4u },
        { 0x11180u, 0x11181u, 4u },
        { 0x11182u, 0x11182u, 8u },
        { 0x111B3u, 0x111B5u, 8u },
        { 0x111B6u, 0x111BEu, 4u },
        { 0x111BFu, 0x111BFu, 8u },
        { 0x111C0u, 0x111C0u, 4u },
        { 0x111C2u, 0x111C3u, 7u },
        { 0x111C9u, 0x111CCu, 4u },
        { 0x111CEu, 0x111CEu, 8u },
        { 0x111CFu, 0x111CFu, 4u },
        { 0x1122Cu, 0x1122Eu, 8u },
        { 0x1122Fu, 0x11231u, 4u },
        { 0x11232u, 0x11233u, 8u },
        { 0x11234u, 0x11237u, 4u },
        { 0x1123Eu, 0x1123Eu, 4u },
        { 0x11241u, 0x11241u, 4u },
        { 0x112DFu, 0x112DFu, 4u },
        { 0x112E0u, 0x112E2u, 8u },
        { 0x112E3u, 0x112EAu, 4u },
        { 0x11300u, 0x11301u, 4u },
        { 0x11302u, 0x11303u, 8u },
        { 0x1133Bu, 0x1133Cu, 4u },
        { 0x1133Eu, 0x1133Eu, 4u },
        { 0x1133Fu, 0x1133Fu, 8u },
        { 0x11340u, 0x11340u, 4u },
        { 0x11341u, 0x11344u, 8u },
        { 0x11347u, 0x11348u, 8u },
        { 0x1134Bu, 0x1134Cu, 8u },
        { 0x1134Du, 0x1134Du, 4u },
        { 0x11357u, 0x11357u, 4u },
        { 0x11362u, 0x11363u, 8u },
        { 0x11366u, 0x1136Cu, 4u },
        { 0x11370u, 0x11374u, 4u },
        { 0x113B8u, 0x113B8u, 4u },
        { 0x113B9u, 0x113BAu, 8u },
        { 0x113BBu, 0x113C0u, 4u },
        { 0x113C2u, 0x113C2u, 4u },
        { 0x113C5u, 0x113C5u, 4u },
        { 0x113C7u, 0x113C9u, 4u },
        { 0x113CAu, 0x113CAu, 8u },
        { 0x113CCu, 0x113CDu, 8u },
        { 0x113CEu, 0x113D0u, 4u },
        { 0x113D1u, 0x113D1u, 7u },
        { 0x113D2u, 0x113D2u, 4u },
        { 0x113E1u, 0x113E2u, 4u },
        { 0x11435u, 0x11437u, 8u },
        { 0x11438u, 0x1143Fu, 4u },
        { 0x11440u, 0x11441u, 8u },
        { 0x11442u, 0x11444u, 4u },
        { 0x11445u, 0x11445u, 8u },
        { 0x11446u, 0x11446u, 4u },
        { 0x1145Eu, 0x1145Eu, 4u },
        { 0x114B0u, 0x114B0u, 4u },
        { 0x114B1u, 0x114B2u, 8u },
        { 0x114B3u, 0x114B8u, 4u },
        { 0x114B9u, 0x114B9u, 8u },
        { 0x114BAu, 0x114BAu, 4u },
        { 0x114BBu, 0x114BCu, 8u },
        { 0x114BDu, 0x114BDu, 4u },
        { 0x114BEu, 0x114BEu, 8u },
        { 0x114BFu, 0x114C0u, 4u },
        { 0x114C1u, 0x114C1u, 8u },
        { 0x114C2u, 0x114C3u, 4u },
        { 0x115AFu, 0x115AFu, 4u },
        { 0x115B0u, 0x115B1u, 8u },
        { 0x115B2u, 0x115B5u, 4u },
        { 0x115B8u, 0x115BBu, 8u },
        { 0x115BCu, 0x115BDu, 4u },
        { 0x115BEu, 0x115BEu, 8u },
        { 0x115BFu, 0x115C0u, 4u },
        { 0x115DCu, 0x115DDu, 4u },
        { 0x11630u, 0x11632u, 8u },
        { 0x11633u, 0x1163Au, 4u },
        { 0x1163Bu, 0x1163Cu, 8u },
        { 0x1163Du, 0x1163Du, 4u },
        { 0x1163Eu, 0x1163Eu, 8u },
        { 0x1163Fu, 0x11640u, 4u },
        { 0x116ABu, 0x116ABu, 4u },
        { 0x116ACu, 0x116ACu, 8u },
        { 0x116ADu, 0x116ADu, 4u },
        { 0x116AEu, 0x116AFu, 8u },
        { 0x116B0u, 0x116B7u, 4u },
        { 0x1171Du, 0x1171Du, 4u },
        { 0x1171Eu, 0x1171Eu, 8u },
        { 0x1171Fu, 0x1171Fu, 4u },
        { 0x11722u, 0x11725u, 4u },
        { 0x11726u, 0x11726u, 8u },
        { 0x11727u, 0x1172Bu, 4u },
        { 0x1182Cu, 0x1182Eu, 8u },
        { 0x1182Fu, 0x11837u, 4u },
        { 0x11838u, 0x11838u, 8u },
        { 0x11839u, 0x1183Au, 4u },
        { 0x11930u, 0x11930u, 4u },
        { 0x11931u, 0x11935u, 8u },
        { 0x11937u, 0x11938u, 8u },
        { 0x1193Bu, 0x1193Eu, 4u },
        { 0x1193Fu, 0x1193Fu, 7u },
        { 0x11940u, 0x11940u, 8u },
        { 0x11941u, 0x11941u, 7u },
        { 0x11942u, 0x11942u, 8u },
        { 0x11943u, 0x11943u, 4u },
        { 0x119D1u, 0x119D3u, 8u },
        { 0x119D4u, 0x119D7u, 4u },
        { 0x119DAu, 0x119DBu, 4u },
        { 0x119DCu, 0x119DFu, 8u },
        { 0x119E0u, 0x119E0u, 4u },
        { 0x119E4u, 0x119E4u, 8u },
        { 0x11A01u, 0x11A0Au, 4u },
        { 0x11A33u, 0x11A38u, 4u },
        { 0x11A39u, 0x11A39u, 8u },
        { 0x11A3Bu, 0x11A3Eu, 4u },
        { 0x11A47u, 0x11A47u, 4u },
        { 0x11A51u, 0x11A56u, 4u },
        { 0x11A57u, 0x11A58u, 8u },
        { 0x11A59u, 0x11A5Bu, 4u },
        { 0x11A84u, 0x11A89u, 7u },
        { 0x11A8Au, 0x11A96u, 4u },
        { 0x11A97u, 0x11A97u, 8u },
        { 0x11A98u, 0x11A99u, 4u },
        { 0x11B60u, 0x11B60u, 4u },
        { 0x11B61u, 0x11B61u, 8u },
        { 0x11B62u, 0x11B64u, 4u },
        { 0x11B65u, 0x11B65u, 8u },
        { 0x11B66u, 0x11B66u, 4u },
        { 0x11B67u, 0x11B67u, 8u },
        { 0x11C2Fu, 0x11C2Fu, 8u },
        { 0x11C30u, 0x11C36u, 4u },
        { 0x11C38u, 0x11C3Du, 4u },
        { 0x11C3Eu, 0x11C3Eu, 8u },
        { 0x11C3Fu, 0x11C3Fu, 4u },
        { 0x11C92u, 0x11CA7u, 4u },
        { 0x11CA9u, 0x11CA9u, 8u },
        { 0x11CAAu, 0x11CB0u, 4u },
        { 0x11CB1u, 0x11CB1u, 8u },
        { 0x11CB2u, 0x11CB3u, 4u },
        { 0x11CB4u, 0x11CB4u, 8u },
        { 0x11CB5u, 0x11CB6u, 4u },
        { 0x11D31u, 0x11D36u, 4u },
        { 0x11D3Au, 0x11D3Au, 4u },
        { 0x11D3Cu, 0x11D3Du, 4u },
        { 0x11D3Fu, 0x11D45u, 4u },
        { 0x11D46u, 0x11D46u, 7u },
        { 0x11D47u, 0x11D47u, 4u },
        { 0x11D8Au, 0x11D8Eu, 8u },
        { 0x11D90u, 0x11D91u, 4u },
        { 0x11D93u, 0x11D94u, 8u },
        { 0x11D95u, 0x11D95u, 4u },
        { 0x11D96u, 0x11D96u, 8u },
        { 0x11D97u, 0x11D97u, 4u },
        { 0x11DF0u, 0x11DF0u, 4u },
        { 0x11EF3u, 0x11EF4u, 4u },
        { 0x11EF5u, 0x11EF6u, 8u },
        { 0x11F00u, 0x11F01u, 4u },
        { 0x11F02u, 0x11F02u, 7u },
        { 0x11F03u, 0x11F03u, 8u },
        { 0x11F34u, 0x11F35u, 8u },
        { 0x11F36u, 0x11F3Au, 4u },
        { 0x11F3Eu, 0x11F3Fu, 8u },
        { 0x11F40u, 0x11F42u, 4u },
        { 0x11F5Au, 0x11F5Au, 4u },
        { 0x13430u, 0x1343Fu, 3u },
        { 0x13440u, 0x13440u, 4u },
        { 0x13447u, 0x13455u, 4u },
        { 0x1611Eu, 0x16129u, 4u },
        { 0x1612Au, 0x1612Cu, 8u },
        { 0x1612Du, 0x1612Fu, 4u },
        { 0x16AF0u, 0x16AF4u, 4u },
        { 0x16B30u, 0x16B36u, 4u },
        { 0x16D63u, 0x16D63u, 10u },
        { 0x16D67u, 0x16D6Au, 10u },
        { 0x16F4Fu, 0x16F4Fu, 4u },
        { 0x16F51u, 0x16F87u, 8u },
        { 0x16F8Fu, 0x16F92u, 4u },
        { 0x16FE4u, 0x16FE4u, 4u },
        { 0x16FF0u, 0x16FF1u, 4u },
        { 0x1BC9Du, 0x1BC9Eu, 4u },
        { 0x1BCA0u, 0x1BCA3u, 3u },
        { 0x1CF00u, 0x1CF2Du, 4u },
        { 0x1CF30u, 0x1CF46u, 4u },
        { 0x1D127u, 0x1D128u, 4u },
        { 0x1D165u, 0x1D169u, 4u },
        { 0x1D16Du, 0x1D172u, 4u },
        { 0x1D173u, 0x1D17Au, 3u },
        { 0x1D17Bu, 0x1D182u, 4u },
        { 0x1D185u, 0x1D18Bu, 4u },
        { 0x1D1AAu, 0x1D1ADu, 4u },
        { 0x1D242u, 0x1D244u, 4u },
        { 0x1D250u, 0x1D252u, 4u },
        { 0x1D25Bu, 0x1D25Cu, 4u },
        { 0x1D25Fu, 0x1D25Fu, 4u },
        { 0x1D280u, 0x1D281u, 4u },
        { 0x1DA00u, 0x1DA36u, 4u },
        { 0x1DA3Bu, 0x1DA6Cu, 4u },
        { 0x1DA75u, 0x1DA75u, 4u },
        { 0x1DA84u, 0x1DA84u, 4u },
        { 0x1DA9Bu, 0x1DA9Fu, 4u },
        { 0x1DAA1u, 0x1DAAFu, 4u },
        { 0x1E000u, 0x1E006u, 4u },
        { 0x1E008u, 0x1E018u, 4u },
        { 0x1E01Bu, 0x1E021u, 4u },
        { 0x1E023u, 0x1E024u, 4u },
        { 0x1E026u, 0x1E02Au, 4u },
        { 0x1E08Fu, 0x1E08Fu, 4u },
        { 0x1E130u, 0x1E136u, 4u },
        { 0x1E2AEu, 0x1E2AEu, 4u },
        { 0x1E2ECu, 0x1E2EFu, 4u },
        { 0x1E4ECu, 0x1E4EFu, 4u },
        { 0x1E5EEu, 0x1E5EFu, 4u },
        { 0x1E6E3u, 0x1E6E3u, 4u },
        { 0x1E6E6u, 0x1E6E6u, 4u },
        { 0x1E6EEu, 0x1E6EFu, 4u },
        { 0x1E6F5u, 0x1E6F5u, 4u },
        { 0x1E8D0u, 0x1E8D6u, 4u },
        { 0x1E944u, 0x1E94Au, 4u },
        { 0x1F1E6u, 0x1F1FFu, 6u },
        { 0x1F3FBu, 0x1F3FFu, 4u },
        { 0xE0000u, 0xE001Fu, 3u },
        { 0xE0020u, 0xE007Fu, 4u },
        { 0xE0080u, 0xE00FFu, 3u },
        { 0xE0100u, 0xE01EFu, 4u },
        { 0xE01F0u, 0xE0FFFu, 3u }},
    .count = 1392,
};

const Ucd_Range_Bool_DC EXT_PICT_RANGES = {
    .data = (Ucd_Range_Bool[]){
        { 0x00A9u, 0x00A9u },
        { 0x00AEu, 0x00AEu },
        { 0x203Cu, 0x203Cu },
        { 0x2049u, 0x2049u },
        { 0x2122u, 0x2122u },
        { 0x2139u, 0x2139u },
        { 0x2194u, 0x2199u },
        { 0x21A9u, 0x21AAu },
        { 0x231Au, 0x231Bu },
        { 0x2328u, 0x2328u },
        { 0x23CFu, 0x23CFu },
        { 0x23E9u, 0x23F3u },
        { 0x23F8u, 0x23FAu },
        { 0x24C2u, 0x24C2u },
        { 0x25AAu, 0x25ABu },
        { 0x25B6u, 0x25B6u },
        { 0x25C0u, 0x25C0u },
        { 0x25FBu, 0x25FEu },
        { 0x2600u, 0x2604u },
        { 0x260Eu, 0x260Eu },
        { 0x2611u, 0x2611u },
        { 0x2614u, 0x2615u },
        { 0x2618u, 0x2618u },
        { 0x261Du, 0x261Du },
        { 0x2620u, 0x2620u },
        { 0x2622u, 0x2623u },
        { 0x2626u, 0x2626u },
        { 0x262Au, 0x262Au },
        { 0x262Eu, 0x262Fu },
        { 0x2638u, 0x263Au },
        { 0x2640u, 0x2640u },
        { 0x2642u, 0x2642u },
        { 0x2648u, 0x2653u },
        { 0x265Fu, 0x2660u },
        { 0x2663u, 0x2663u },
        { 0x2665u, 0x2666u },
        { 0x2668u, 0x2668u },
        { 0x267Bu, 0x267Bu },
        { 0x267Eu, 0x267Fu },
        { 0x2692u, 0x2697u },
        { 0x2699u, 0x2699u },
        { 0x269Bu, 0x269Cu },
        { 0x26A0u, 0x26A1u },
        { 0x26A7u, 0x26A7u },
        { 0x26AAu, 0x26ABu },
        { 0x26B0u, 0x26B1u },
        { 0x26BDu, 0x26BEu },
        { 0x26C4u, 0x26C5u },
        { 0x26C8u, 0x26C8u },
        { 0x26CEu, 0x26CFu },
        { 0x26D1u, 0x26D1u },
        { 0x26D3u, 0x26D4u },
        { 0x26E9u, 0x26EAu },
        { 0x26F0u, 0x26F5u },
        { 0x26F7u, 0x26FAu },
        { 0x26FDu, 0x26FDu },
        { 0x2702u, 0x2702u },
        { 0x2705u, 0x2705u },
        { 0x2708u, 0x270Du },
        { 0x270Fu, 0x270Fu },
        { 0x2712u, 0x2712u },
        { 0x2714u, 0x2714u },
        { 0x2716u, 0x2716u },
        { 0x271Du, 0x271Du },
        { 0x2721u, 0x2721u },
        { 0x2728u, 0x2728u },
        { 0x2733u, 0x2734u },
        { 0x2744u, 0x2744u },
        { 0x2747u, 0x2747u },
        { 0x274Cu, 0x274Cu },
        { 0x274Eu, 0x274Eu },
        { 0x2753u, 0x2755u },
        { 0x2757u, 0x2757u },
        { 0x2763u, 0x2764u },
        { 0x2795u, 0x2797u },
        { 0x27A1u, 0x27A1u },
        { 0x27B0u, 0x27B0u },
        { 0x27BFu, 0x27BFu },
        { 0x2934u, 0x2935u },
        { 0x2B05u, 0x2B07u },
        { 0x2B1Bu, 0x2B1Cu },
        { 0x2B50u, 0x2B50u },
        { 0x2B55u, 0x2B55u },
        { 0x3030u, 0x3030u },
        { 0x303Du, 0x303Du },
        { 0x3297u, 0x3297u },
        { 0x3299u, 0x3299u },
        { 0x1F004u, 0x1F004u },
        { 0x1F02Cu, 0x1F02Fu },
        { 0x1F094u, 0x1F09Fu },
        { 0x1F0AFu, 0x1F0B0u },
        { 0x1F0C0u, 0x1F0C0u },
        { 0x1F0CFu, 0x1F0D0u },
        { 0x1F0F6u, 0x1F0FFu },
        { 0x1F170u, 0x1F171u },
        { 0x1F17Eu, 0x1F17Fu },
        { 0x1F18Eu, 0x1F18Eu },
        { 0x1F191u, 0x1F19Au },
        { 0x1F1AFu, 0x1F1E5u },
        { 0x1F201u, 0x1F20Fu },
        { 0x1F21Au, 0x1F21Au },
        { 0x1F22Fu, 0x1F22Fu },
        { 0x1F232u, 0x1F23Au },
        { 0x1F23Cu, 0x1F23Fu },
        { 0x1F249u, 0x1F25Fu },
        { 0x1F266u, 0x1F321u },
        { 0x1F324u, 0x1F393u },
        { 0x1F396u, 0x1F397u },
        { 0x1F399u, 0x1F39Bu },
        { 0x1F39Eu, 0x1F3F0u },
        { 0x1F3F3u, 0x1F3F5u },
        { 0x1F3F7u, 0x1F3FAu },
        { 0x1F400u, 0x1F4FDu },
        { 0x1F4FFu, 0x1F53Du },
        { 0x1F549u, 0x1F54Eu },
        { 0x1F550u, 0x1F567u },
        { 0x1F56Fu, 0x1F570u },
        { 0x1F573u, 0x1F57Au },
        { 0x1F587u, 0x1F587u },
        { 0x1F58Au, 0x1F58Du },
        { 0x1F590u, 0x1F590u },
        { 0x1F595u, 0x1F596u },
        { 0x1F5A4u, 0x1F5A5u },
        { 0x1F5A8u, 0x1F5A8u },
        { 0x1F5B1u, 0x1F5B2u },
        { 0x1F5BCu, 0x1F5BCu },
        { 0x1F5C2u, 0x1F5C4u },
        { 0x1F5D1u, 0x1F5D3u },
        { 0x1F5DCu, 0x1F5DEu },
        { 0x1F5E1u, 0x1F5E1u },
        { 0x1F5E3u, 0x1F5E3u },
        { 0x1F5E8u, 0x1F5E8u },
        { 0x1F5EFu, 0x1F5EFu },
        { 0x1F5F3u, 0x1F5F3u },
        { 0x1F5FAu, 0x1F64Fu },
        { 0x1F680u, 0x1F6C5u },
        { 0x1F6CBu, 0x1F6D2u },
        { 0x1F6D5u, 0x1F6E5u },
        { 0x1F6E9u, 0x1F6E9u },
        { 0x1F6EBu, 0x1F6F0u },
        { 0x1F6F3u, 0x1F6FFu },
        { 0x1F7DCu, 0x1F7F0u },
        { 0x1F80Cu, 0x1F80Fu },
        { 0x1F848u, 0x1F84Fu },
        { 0x1F85Au, 0x1F85Fu },
        { 0x1F888u, 0x1F88Fu },
        { 0x1F8AEu, 0x1F8AFu },
        { 0x1F8BCu, 0x1F8BFu },
        { 0x1F8C2u, 0x1F8CFu },
        { 0x1F8D9u, 0x1F8FFu },
        { 0x1F90Cu, 0x1F93Au },
        { 0x1F93Cu, 0x1F945u },
        { 0x1F947u, 0x1F9FFu },
        { 0x1FA58u, 0x1FA5Fu },
        { 0x1FA6Eu, 0x1FAFFu },
        { 0x1FC00u, 0x1FFFDu }},
    .count = 156,
};

const Ucd_Range_U8_DC STR_UTF8_INCB_RANGES = {
    .data = (Ucd_Range_U8[]){
        { 0x0300u, 0x036Fu, 2u },
        { 0x0483u, 0x0489u, 2u },
        { 0x0591u, 0x05BDu, 2u },
        { 0x05BFu, 0x05BFu, 2u },
        { 0x05C1u, 0x05C2u, 2u },
        { 0x05C4u, 0x05C5u, 2u },
        { 0x05C7u, 0x05C9u, 2u },
        { 0x0610u, 0x061Au, 2u },
        { 0x064Bu, 0x065Fu, 2u },
        { 0x0670u, 0x0670u, 2u },
        { 0x06D6u, 0x06DCu, 2u },
        { 0x06DFu, 0x06E4u, 2u },
        { 0x06E7u, 0x06E8u, 2u },
        { 0x06EAu, 0x06EDu, 2u },
        { 0x0711u, 0x0711u, 2u },
        { 0x0730u, 0x074Au, 2u },
        { 0x07A6u, 0x07B0u, 2u },
        { 0x07EBu, 0x07F3u, 2u },
        { 0x07FDu, 0x07FDu, 2u },
        { 0x0816u, 0x0819u, 2u },
        { 0x081Bu, 0x0823u, 2u },
        { 0x0825u, 0x0827u, 2u },
        { 0x0829u, 0x082Du, 2u },
        { 0x0859u, 0x085Bu, 2u },
        { 0x0897u, 0x089Fu, 2u },
        { 0x08CAu, 0x08E1u, 2u },
        { 0x08E3u, 0x0902u, 2u },
        { 0x0915u, 0x0939u, 1u },
        { 0x093Au, 0x093Au, 2u },
        { 0x093Cu, 0x093Cu, 2u },
        { 0x0941u, 0x0948u, 2u },
        { 0x094Du, 0x094Du, 3u },
        { 0x0951u, 0x0957u, 2u },
        { 0x0958u, 0x095Fu, 1u },
        { 0x0962u, 0x0963u, 2u },
        { 0x0978u, 0x097Fu, 1u },
        { 0x0981u, 0x0981u, 2u },
        { 0x0995u, 0x09A8u, 1u },
        { 0x09AAu, 0x09B0u, 1u },
        { 0x09B2u, 0x09B2u, 1u },
        { 0x09B6u, 0x09B9u, 1u },
        { 0x09BCu, 0x09BCu, 2u },
        { 0x09BEu, 0x09BEu, 2u },
        { 0x09C1u, 0x09C4u, 2u },
        { 0x09CDu, 0x09CDu, 3u },
        { 0x09D7u, 0x09D7u, 2u },
        { 0x09DCu, 0x09DDu, 1u },
        { 0x09DFu, 0x09DFu, 1u },
        { 0x09E2u, 0x09E3u, 2u },
        { 0x09F0u, 0x09F1u, 1u },
        { 0x09FEu, 0x09FEu, 2u },
        { 0x0A01u, 0x0A02u, 2u },
        { 0x0A3Cu, 0x0A3Cu, 2u },
        { 0x0A41u, 0x0A42u, 2u },
        { 0x0A47u, 0x0A48u, 2u },
        { 0x0A4Bu, 0x0A4Du, 2u },
        { 0x0A51u, 0x0A51u, 2u },
        { 0x0A70u, 0x0A71u, 2u },
        { 0x0A75u, 0x0A75u, 2u },
        { 0x0A81u, 0x0A82u, 2u },
        { 0x0A95u, 0x0AA8u, 1u },
        { 0x0AAAu, 0x0AB0u, 1u },
        { 0x0AB2u, 0x0AB3u, 1u },
        { 0x0AB5u, 0x0AB9u, 1u },
        { 0x0ABCu, 0x0ABCu, 2u },
        { 0x0AC1u, 0x0AC5u, 2u },
        { 0x0AC7u, 0x0AC8u, 2u },
        { 0x0ACDu, 0x0ACDu, 3u },
        { 0x0AE2u, 0x0AE3u, 2u },
        { 0x0AF9u, 0x0AF9u, 1u },
        { 0x0AFAu, 0x0AFFu, 2u },
        { 0x0B01u, 0x0B01u, 2u },
        { 0x0B15u, 0x0B28u, 1u },
        { 0x0B2Au, 0x0B30u, 1u },
        { 0x0B32u, 0x0B33u, 1u },
        { 0x0B35u, 0x0B39u, 1u },
        { 0x0B3Cu, 0x0B3Cu, 2u },
        { 0x0B3Eu, 0x0B3Fu, 2u },
        { 0x0B41u, 0x0B44u, 2u },
        { 0x0B4Du, 0x0B4Du, 3u },
        { 0x0B53u, 0x0B57u, 2u },
        { 0x0B5Cu, 0x0B5Du, 1u },
        { 0x0B5Fu, 0x0B5Fu, 1u },
        { 0x0B62u, 0x0B63u, 2u },
        { 0x0B71u, 0x0B71u, 1u },
        { 0x0B82u, 0x0B82u, 2u },
        { 0x0BBEu, 0x0BBEu, 2u },
        { 0x0BC0u, 0x0BC0u, 2u },
        { 0x0BCDu, 0x0BCDu, 2u },
        { 0x0BD7u, 0x0BD7u, 2u },
        { 0x0C00u, 0x0C00u, 2u },
        { 0x0C04u, 0x0C04u, 2u },
        { 0x0C15u, 0x0C28u, 1u },
        { 0x0C2Au, 0x0C39u, 1u },
        { 0x0C3Cu, 0x0C3Cu, 2u },
        { 0x0C3Eu, 0x0C40u, 2u },
        { 0x0C46u, 0x0C48u, 2u },
        { 0x0C4Au, 0x0C4Cu, 2u },
        { 0x0C4Du, 0x0C4Du, 3u },
        { 0x0C55u, 0x0C56u, 2u },
        { 0x0C58u, 0x0C5Au, 1u },
        { 0x0C62u, 0x0C63u, 2u },
        { 0x0C81u, 0x0C81u, 2u },
        { 0x0CBCu, 0x0CBCu, 2u },
        { 0x0CBFu, 0x0CC0u, 2u },
        { 0x0CC2u, 0x0CC2u, 2u },
        { 0x0CC6u, 0x0CC8u, 2u },
        { 0x0CCAu, 0x0CCDu, 2u },
        { 0x0CD5u, 0x0CD6u, 2u },
        { 0x0CE2u, 0x0CE3u, 2u },
        { 0x0D00u, 0x0D01u, 2u },
        { 0x0D15u, 0x0D3Au, 1u },
        { 0x0D3Bu, 0x0D3Cu, 2u },
        { 0x0D3Eu, 0x0D3Eu, 2u },
        { 0x0D41u, 0x0D44u, 2u },
        { 0x0D4Du, 0x0D4Du, 3u },
        { 0x0D57u, 0x0D57u, 2u },
        { 0x0D62u, 0x0D63u, 2u },
        { 0x0D81u, 0x0D81u, 2u },
        { 0x0DCAu, 0x0DCAu, 2u },
        { 0x0DCFu, 0x0DCFu, 2u },
        { 0x0DD2u, 0x0DD4u, 2u },
        { 0x0DD6u, 0x0DD6u, 2u },
        { 0x0DDFu, 0x0DDFu, 2u },
        { 0x0E31u, 0x0E31u, 2u },
        { 0x0E34u, 0x0E3Au, 2u },
        { 0x0E47u, 0x0E4Eu, 2u },
        { 0x0EB1u, 0x0EB1u, 2u },
        { 0x0EB4u, 0x0EBCu, 2u },
        { 0x0EC8u, 0x0ECEu, 2u },
        { 0x0F18u, 0x0F19u, 2u },
        { 0x0F35u, 0x0F35u, 2u },
        { 0x0F37u, 0x0F37u, 2u },
        { 0x0F39u, 0x0F39u, 2u },
        { 0x0F71u, 0x0F7Eu, 2u },
        { 0x0F80u, 0x0F84u, 2u },
        { 0x0F86u, 0x0F87u, 2u },
        { 0x0F8Du, 0x0F97u, 2u },
        { 0x0F99u, 0x0FBCu, 2u },
        { 0x0FC6u, 0x0FC6u, 2u },
        { 0x1000u, 0x102Au, 1u },
        { 0x102Du, 0x1030u, 2u },
        { 0x1032u, 0x1037u, 2u },
        { 0x1039u, 0x1039u, 3u },
        { 0x103Au, 0x103Au, 2u },
        { 0x103Du, 0x103Eu, 2u },
        { 0x103Fu, 0x103Fu, 1u },
        { 0x1050u, 0x1055u, 1u },
        { 0x1058u, 0x1059u, 2u },
        { 0x105Au, 0x105Du, 1u },
        { 0x105Eu, 0x1060u, 2u },
        { 0x1061u, 0x1061u, 1u },
        { 0x1065u, 0x1066u, 1u },
        { 0x106Eu, 0x1070u, 1u },
        { 0x1071u, 0x1074u, 2u },
        { 0x1075u, 0x1081u, 1u },
        { 0x1082u, 0x1082u, 2u },
        { 0x1085u, 0x1086u, 2u },
        { 0x108Du, 0x108Du, 2u },
        { 0x108Eu, 0x108Eu, 1u },
        { 0x109Du, 0x109Du, 2u },
        { 0x135Du, 0x135Fu, 2u },
        { 0x1712u, 0x1715u, 2u },
        { 0x1732u, 0x1734u, 2u },
        { 0x1752u, 0x1753u, 2u },
        { 0x1772u, 0x1773u, 2u },
        { 0x1780u, 0x17B3u, 1u },
        { 0x17B4u, 0x17B5u, 2u },
        { 0x17B7u, 0x17BDu, 2u },
        { 0x17C6u, 0x17C6u, 2u },
        { 0x17C9u, 0x17D1u, 2u },
        { 0x17D2u, 0x17D2u, 3u },
        { 0x17D3u, 0x17D3u, 2u },
        { 0x17DDu, 0x17DDu, 2u },
        { 0x180Bu, 0x180Du, 2u },
        { 0x180Fu, 0x180Fu, 2u },
        { 0x1885u, 0x1886u, 2u },
        { 0x18A9u, 0x18A9u, 2u },
        { 0x1920u, 0x1922u, 2u },
        { 0x1927u, 0x1928u, 2u },
        { 0x1932u, 0x1932u, 2u },
        { 0x1939u, 0x193Bu, 2u },
        { 0x1A17u, 0x1A18u, 2u },
        { 0x1A1Bu, 0x1A1Bu, 2u },
        { 0x1A20u, 0x1A54u, 1u },
        { 0x1A56u, 0x1A56u, 2u },
        { 0x1A58u, 0x1A5Eu, 2u },
        { 0x1A60u, 0x1A60u, 3u },
        { 0x1A62u, 0x1A62u, 2u },
        { 0x1A65u, 0x1A6Cu, 2u },
        { 0x1A73u, 0x1A7Cu, 2u },
        { 0x1A7Fu, 0x1A7Fu, 2u },
        { 0x1AB0u, 0x1AF0u, 2u },
        { 0x1B00u, 0x1B03u, 2u },
        { 0x1B0Bu, 0x1B0Cu, 1u },
        { 0x1B13u, 0x1B33u, 1u },
        { 0x1B34u, 0x1B3Du, 2u },
        { 0x1B42u, 0x1B43u, 2u },
        { 0x1B44u, 0x1B44u, 3u },
        { 0x1B45u, 0x1B4Cu, 1u },
        { 0x1B6Bu, 0x1B73u, 2u },
        { 0x1B80u, 0x1B81u, 2u },
        { 0x1B83u, 0x1BA0u, 1u },
        { 0x1BA2u, 0x1BA5u, 2u },
        { 0x1BA8u, 0x1BAAu, 2u },
        { 0x1BABu, 0x1BABu, 3u },
        { 0x1BACu, 0x1BADu, 2u },
        { 0x1BAEu, 0x1BAFu, 1u },
        { 0x1BBBu, 0x1BBDu, 1u },
        { 0x1BE6u, 0x1BE6u, 2u },
        { 0x1BE8u, 0x1BE9u, 2u },
        { 0x1BEDu, 0x1BEDu, 2u },
        { 0x1BEFu, 0x1BF3u, 2u },
        { 0x1C2Cu, 0x1C33u, 2u },
        { 0x1C36u, 0x1C37u, 2u },
        { 0x1CD0u, 0x1CD2u, 2u },
        { 0x1CD4u, 0x1CE0u, 2u },
        { 0x1CE2u, 0x1CE8u, 2u },
        { 0x1CEDu, 0x1CEDu, 2u },
        { 0x1CF4u, 0x1CF4u, 2u },
        { 0x1CF5u, 0x1CF6u, 3u },
        { 0x1CF8u, 0x1CF9u, 2u },
        { 0x1DC0u, 0x1DFFu, 2u },
        { 0x200Du, 0x200Du, 2u },
        { 0x20D0u, 0x20F0u, 2u },
        { 0x2CEFu, 0x2CF1u, 2u },
        { 0x2D7Fu, 0x2D7Fu, 2u },
        { 0x2DE0u, 0x2DFFu, 2u },
        { 0x302Au, 0x302Fu, 2u },
        { 0x3099u, 0x309Au, 2u },
        { 0xA66Fu, 0xA672u, 2u },
        { 0xA674u, 0xA67Du, 2u },
        { 0xA69Eu, 0xA69Fu, 2u },
        { 0xA6F0u, 0xA6F1u, 2u },
        { 0xA802u, 0xA802u, 2u },
        { 0xA806u, 0xA806u, 2u },
        { 0xA80Bu, 0xA80Bu, 2u },
        { 0xA825u, 0xA826u, 2u },
        { 0xA82Cu, 0xA82Cu, 2u },
        { 0xA8C4u, 0xA8C5u, 2u },
        { 0xA8E0u, 0xA8F1u, 2u },
        { 0xA8FFu, 0xA8FFu, 2u },
        { 0xA926u, 0xA92Du, 2u },
        { 0xA947u, 0xA951u, 2u },
        { 0xA953u, 0xA953u, 2u },
        { 0xA980u, 0xA982u, 2u },
        { 0xA989u, 0xA98Bu, 1u },
        { 0xA98Fu, 0xA9B2u, 1u },
        { 0xA9B3u, 0xA9B3u, 2u },
        { 0xA9B6u, 0xA9B9u, 2u },
        { 0xA9BCu, 0xA9BDu, 2u },
        { 0xA9C0u, 0xA9C0u, 3u },
        { 0xA9E0u, 0xA9E4u, 1u },
        { 0xA9E5u, 0xA9E5u, 2u },
        { 0xA9E7u, 0xA9EFu, 1u },
        { 0xA9FAu, 0xA9FEu, 1u },
        { 0xAA29u, 0xAA2Eu, 2u },
        { 0xAA31u, 0xAA32u, 2u },
        { 0xAA35u, 0xAA36u, 2u },
        { 0xAA43u, 0xAA43u, 2u },
        { 0xAA4Cu, 0xAA4Cu, 2u },
        { 0xAA60u, 0xAA6Fu, 1u },
        { 0xAA71u, 0xAA73u, 1u },
        { 0xAA7Au, 0xAA7Au, 1u },
        { 0xAA7Cu, 0xAA7Cu, 2u },
        { 0xAA7Eu, 0xAA7Fu, 1u },
        { 0xAAB0u, 0xAAB0u, 2u },
        { 0xAAB2u, 0xAAB4u, 2u },
        { 0xAAB7u, 0xAAB8u, 2u },
        { 0xAABEu, 0xAABFu, 2u },
        { 0xAAC1u, 0xAAC1u, 2u },
        { 0xAAE0u, 0xAAEAu, 1u },
        { 0xAAECu, 0xAAEDu, 2u },
        { 0xAAF6u, 0xAAF6u, 3u },
        { 0xABC0u, 0xABDAu, 1u },
        { 0xABE5u, 0xABE5u, 2u },
        { 0xABE8u, 0xABE8u, 2u },
        { 0xABEDu, 0xABEDu, 2u },
        { 0xFB1Eu, 0xFB1Eu, 2u },
        { 0xFE00u, 0xFE0Fu, 2u },
        { 0xFE20u, 0xFE2Fu, 2u },
        { 0xFF9Eu, 0xFF9Fu, 2u },
        { 0x101FDu, 0x101FDu, 2u },
        { 0x102E0u, 0x102E0u, 2u },
        { 0x10376u, 0x1037Au, 2u },
        { 0x10A00u, 0x10A00u, 1u },
        { 0x10A01u, 0x10A03u, 2u },
        { 0x10A05u, 0x10A06u, 2u },
        { 0x10A0Cu, 0x10A0Fu, 2u },
        { 0x10A10u, 0x10A13u, 1u },
        { 0x10A15u, 0x10A17u, 1u },
        { 0x10A19u, 0x10A35u, 1u },
        { 0x10A38u, 0x10A3Au, 2u },
        { 0x10A3Fu, 0x10A3Fu, 3u },
        { 0x10AE5u, 0x10AE6u, 2u },
        { 0x10D24u, 0x10D27u, 2u },
        { 0x10D69u, 0x10D6Du, 2u },
        { 0x10EABu, 0x10EACu, 2u },
        { 0x10ECBu, 0x10ECFu, 2u },
        { 0x10EF0u, 0x10EFFu, 2u },
        { 0x10F46u, 0x10F50u, 2u },
        { 0x10F82u, 0x10F85u, 2u },
        { 0x11001u, 0x11001u, 2u },
        { 0x11038u, 0x11046u, 2u },
        { 0x11070u, 0x11070u, 2u },
        { 0x11073u, 0x11074u, 2u },
        { 0x1107Fu, 0x11081u, 2u },
        { 0x110B3u, 0x110B6u, 2u },
        { 0x110B9u, 0x110BAu, 2u },
        { 0x110C2u, 0x110C2u, 2u },
        { 0x11100u, 0x11102u, 2u },
        { 0x11103u, 0x11126u, 1u },
        { 0x11127u, 0x1112Bu, 2u },
        { 0x1112Du, 0x11132u, 2u },
        { 0x11133u, 0x11133u, 3u },
        { 0x11134u, 0x11134u, 2u },
        { 0x11144u, 0x11144u, 1u },
        { 0x11147u, 0x11147u, 1u },
        { 0x11173u, 0x11173u, 2u },
        { 0x11180u, 0x11181u, 2u },
        { 0x111B6u, 0x111BEu, 2u },
        { 0x111C0u, 0x111C0u, 2u },
        { 0x111C9u, 0x111CCu, 2u },
        { 0x111CFu, 0x111CFu, 2u },
        { 0x1122Fu, 0x11231u, 2u },
        { 0x11234u, 0x11237u, 2u },
        { 0x1123Eu, 0x1123Eu, 2u },
        { 0x11241u, 0x11241u, 2u },
        { 0x112DFu, 0x112DFu, 2u },
        { 0x112E3u, 0x112EAu, 2u },
        { 0x11300u, 0x11301u, 2u },
        { 0x1133Bu, 0x1133Cu, 2u },
        { 0x1133Eu, 0x1133Eu, 2u },
        { 0x11340u, 0x11340u, 2u },
        { 0x1134Du, 0x1134Du, 2u },
        { 0x11357u, 0x11357u, 2u },
        { 0x11366u, 0x1136Cu, 2u },
        { 0x11370u, 0x11374u, 2u },
        { 0x11380u, 0x11389u, 1u },
        { 0x1138Bu, 0x1138Bu, 1u },
        { 0x1138Eu, 0x1138Eu, 1u },
        { 0x11390u, 0x113B5u, 1u },
        { 0x113B8u, 0x113B8u, 2u },
        { 0x113BBu, 0x113C0u, 2u },
        { 0x113C2u, 0x113C2u, 2u },
        { 0x113C5u, 0x113C5u, 2u },
        { 0x113C7u, 0x113C9u, 2u },
        { 0x113CEu, 0x113CFu, 2u },
        { 0x113D0u, 0x113D0u, 3u },
        { 0x113D2u, 0x113D2u, 2u },
        { 0x113E1u, 0x113E2u, 2u },
        { 0x11438u, 0x1143Fu, 2u },
        { 0x11442u, 0x11444u, 2u },
        { 0x11446u, 0x11446u, 2u },
        { 0x1145Eu, 0x1145Eu, 2u },
        { 0x114B0u, 0x114B0u, 2u },
        { 0x114B3u, 0x114B8u, 2u },
        { 0x114BAu, 0x114BAu, 2u },
        { 0x114BDu, 0x114BDu, 2u },
        { 0x114BFu, 0x114C0u, 2u },
        { 0x114C2u, 0x114C3u, 2u },
        { 0x115AFu, 0x115AFu, 2u },
        { 0x115B2u, 0x115B5u, 2u },
        { 0x115BCu, 0x115BDu, 2u },
        { 0x115BFu, 0x115C0u, 2u },
        { 0x115DCu, 0x115DDu, 2u },
        { 0x11633u, 0x1163Au, 2u },
        { 0x1163Du, 0x1163Du, 2u },
        { 0x1163Fu, 0x11640u, 2u },
        { 0x116ABu, 0x116ABu, 2u },
        { 0x116ADu, 0x116ADu, 2u },
        { 0x116B0u, 0x116B7u, 2u },
        { 0x1171Du, 0x1171Du, 2u },
        { 0x1171Fu, 0x1171Fu, 2u },
        { 0x11722u, 0x11725u, 2u },
        { 0x11727u, 0x1172Bu, 2u },
        { 0x1182Fu, 0x11837u, 2u },
        { 0x11839u, 0x1183Au, 2u },
        { 0x11900u, 0x11906u, 1u },
        { 0x11909u, 0x11909u, 1u },
        { 0x1190Cu, 0x11913u, 1u },
        { 0x11915u, 0x11916u, 1u },
        { 0x11918u, 0x1192Fu, 1u },
        { 0x11930u, 0x11930u, 2u },
        { 0x1193Bu, 0x1193Du, 2u },
        { 0x1193Eu, 0x1193Eu, 3u },
        { 0x11943u, 0x11943u, 2u },
        { 0x119D4u, 0x119D7u, 2u },
        { 0x119DAu, 0x119DBu, 2u },
        { 0x119E0u, 0x119E0u, 2u },
        { 0x11A00u, 0x11A00u, 1u },
        { 0x11A01u, 0x11A0Au, 2u },
        { 0x11A0Bu, 0x11A32u, 1u },
        { 0x11A33u, 0x11A38u, 2u },
        { 0x11A3Au, 0x11A3Au, 3u },
        { 0x11A3Bu, 0x11A3Eu, 2u },
        { 0x11A47u, 0x11A47u, 3u },
        { 0x11A50u, 0x11A50u, 1u },
        { 0x11A51u, 0x11A56u, 2u },
        { 0x11A59u, 0x11A5Bu, 2u },
        { 0x11A5Cu, 0x11A83u, 1u },
        { 0x11A8Au, 0x11A96u, 2u },
        { 0x11A98u, 0x11A98u, 2u },
        { 0x11A99u, 0x11A99u, 3u },
        { 0x11B0Au, 0x11B0Au, 1u },
        { 0x11B60u, 0x11B60u, 2u },
        { 0x11B62u, 0x11B64u, 2u },
        { 0x11B66u, 0x11B66u, 2u },
        { 0x11C30u, 0x11C36u, 2u },
        { 0x11C38u, 0x11C3Du, 2u },
        { 0x11C3Fu, 0x11C3Fu, 2u },
        { 0x11C92u, 0x11CA7u, 2u },
        { 0x11CAAu, 0x11CB0u, 2u },
        { 0x11CB2u, 0x11CB3u, 2u },
        { 0x11CB5u, 0x11CB6u, 2u },
        { 0x11D31u, 0x11D36u, 2u },
        { 0x11D3Au, 0x11D3Au, 2u },
        { 0x11D3Cu, 0x11D3Du, 2u },
        { 0x11D3Fu, 0x11D45u, 2u },
        { 0x11D47u, 0x11D47u, 2u },
        { 0x11D90u, 0x11D91u, 2u },
        { 0x11D95u, 0x11D95u, 2u },
        { 0x11D97u, 0x11D97u, 2u },
        { 0x11DF0u, 0x11DF0u, 2u },
        { 0x11DF1u, 0x11DF1u, 1u },
        { 0x11EF3u, 0x11EF4u, 2u },
        { 0x11F00u, 0x11F01u, 2u },
        { 0x11F04u, 0x11F10u, 1u },
        { 0x11F12u, 0x11F33u, 1u },
        { 0x11F36u, 0x11F3Au, 2u },
        { 0x11F40u, 0x11F41u, 2u },
        { 0x11F42u, 0x11F42u, 3u },
        { 0x11F5Au, 0x11F5Au, 2u },
        { 0x13440u, 0x13440u, 2u },
        { 0x13447u, 0x13455u, 2u },
        { 0x1611Eu, 0x16129u, 2u },
        { 0x1612Du, 0x1612Fu, 2u },
        { 0x16AF0u, 0x16AF4u, 2u },
        { 0x16B30u, 0x16B36u, 2u },
        { 0x16F4Fu, 0x16F4Fu, 2u },
        { 0x16F8Fu, 0x16F92u, 2u },
        { 0x16FE4u, 0x16FE4u, 2u },
        { 0x16FF0u, 0x16FF1u, 2u },
        { 0x1BC9Du, 0x1BC9Eu, 2u },
        { 0x1CF00u, 0x1CF2Du, 2u },
        { 0x1CF30u, 0x1CF46u, 2u },
        { 0x1D127u, 0x1D128u, 2u },
        { 0x1D165u, 0x1D169u, 2u },
        { 0x1D16Du, 0x1D172u, 2u },
        { 0x1D17Bu, 0x1D182u, 2u },
        { 0x1D185u, 0x1D18Bu, 2u },
        { 0x1D1AAu, 0x1D1ADu, 2u },
        { 0x1D242u, 0x1D244u, 2u },
        { 0x1D250u, 0x1D252u, 2u },
        { 0x1D25Bu, 0x1D25Cu, 2u },
        { 0x1D25Fu, 0x1D25Fu, 2u },
        { 0x1D280u, 0x1D281u, 2u },
        { 0x1DA00u, 0x1DA36u, 2u },
        { 0x1DA3Bu, 0x1DA6Cu, 2u },
        { 0x1DA75u, 0x1DA75u, 2u },
        { 0x1DA84u, 0x1DA84u, 2u },
        { 0x1DA9Bu, 0x1DA9Fu, 2u },
        { 0x1DAA1u, 0x1DAAFu, 2u },
        { 0x1E000u, 0x1E006u, 2u },
        { 0x1E008u, 0x1E018u, 2u },
        { 0x1E01Bu, 0x1E021u, 2u },
        { 0x1E023u, 0x1E024u, 2u },
        { 0x1E026u, 0x1E02Au, 2u },
        { 0x1E08Fu, 0x1E08Fu, 2u },
        { 0x1E130u, 0x1E136u, 2u },
        { 0x1E2AEu, 0x1E2AEu, 2u },
        { 0x1E2ECu, 0x1E2EFu, 2u },
        { 0x1E4ECu, 0x1E4EFu, 2u },
        { 0x1E5EEu, 0x1E5EFu, 2u },
        { 0x1E6E3u, 0x1E6E3u, 2u },
        { 0x1E6E6u, 0x1E6E6u, 2u },
        { 0x1E6EEu, 0x1E6EFu, 2u },
        { 0x1E6F5u, 0x1E6F5u, 2u },
        { 0x1E8D0u, 0x1E8D6u, 2u },
        { 0x1E944u, 0x1E94Au, 2u },
        { 0x1F3FBu, 0x1F3FFu, 2u },
        { 0xE0020u, 0xE007Fu, 2u },
        { 0xE0100u, 0xE01EFu, 2u }},
    .count = 483,
};

#define ucd_lookup(ranges, value, other) ({ \
  size_t lo = 0;                            \
  size_t hi = (ranges).count;               \
  while (lo < hi) {                         \
    size_t mid = lo + (hi - lo) / 2;        \
    auto r = &(ranges).data[mid];           \
    if (cp < r->start) {                    \
      hi = mid;                             \
    } else if (cp > r->end) {               \
      lo = mid + 1;                         \
    } else {                                \
      return (value);                       \
    }                                       \
  }                                         \
  return (other);                           \
})

static enum Str_UTF8_Grapheme_Cluster_Break str_utf8_gcb_lookup(uint32_t cp) {
  ucd_lookup(STR_UTF8_GCB_RANGES, (enum Str_UTF8_Grapheme_Cluster_Break)r->value, STR_UTF8_GCB_OTHER);
}

static bool str_utf8_is_extended_pictographic(uint32_t cp) {
  ucd_lookup(EXT_PICT_RANGES, true, false);
}

static enum Str_UTF8_Indic_Conjunct_Break str_utf8_incb_lookup(uint32_t cp) {
  ucd_lookup(STR_UTF8_INCB_RANGES, (enum Str_UTF8_Indic_Conjunct_Break)r->value, STR_UTF8_INCB_NONE);
}

#undef ucd_lookup

ssize_t str_utf8_grapheme_handle_codepoint(String_View *sv, struct Str_UTF8_Grapheme_State *s) {
  s->prev_cp = s->curr_cp;
  s->prev_gcb = s->curr_gcb;
  ssize_t length = sv_first_utf8_codepoint(*sv, &s->curr_cp);
  if (length < 0) return length;
  s->curr_gcb = str_utf8_gcb_lookup(s->curr_cp);
  s->curr_expic = str_utf8_is_extended_pictographic(s->curr_cp);
  s->curr_incb = str_utf8_incb_lookup(s->curr_cp);
  sv_chop_left(sv, length);
  s->total_bytes += length;
  return length;
}

bool str_utf8_is_break_between(struct Str_UTF8_Grapheme_State *s) {
  /* GB3: CR x LF */
  if (s->prev_gcb == STR_UTF8_GCB_CR && s->curr_gcb == STR_UTF8_GCB_LF) {
    s->ri_count = 0;
    s->saw_ext_pict_zwj = false;
    s->incb_state = 0;
    return false;
  }
  /* GB4 & GB5: Break before and after Controls, CR, and LF */
  if (s->prev_gcb == STR_UTF8_GCB_CONTROL || s->prev_gcb == STR_UTF8_GCB_CR || s->prev_gcb == STR_UTF8_GCB_LF || s->curr_gcb == STR_UTF8_GCB_CONTROL || s->curr_gcb == STR_UTF8_GCB_CR || s->curr_gcb == STR_UTF8_GCB_LF) {
    s->ri_count = 0;
    s->saw_ext_pict_zwj = false;
    s->incb_state = 0;
    return true;
  }
  /* GB6: L x (L | V | LV | LVT) */
  if (s->prev_gcb == STR_UTF8_GCB_L) {
    if (s->curr_gcb == STR_UTF8_GCB_L || s->curr_gcb == STR_UTF8_GCB_V || s->curr_gcb == STR_UTF8_GCB_LV || s->curr_gcb == STR_UTF8_GCB_LVT) return false;
  }
  /* GB7: (LV | V) x (V | T) */
  if ((s->prev_gcb == STR_UTF8_GCB_LV || s->prev_gcb == STR_UTF8_GCB_V) && (s->curr_gcb == STR_UTF8_GCB_V || s->curr_gcb == STR_UTF8_GCB_T)) return false;
  /* GB8: (LVT | T) x T */
  if ((s->prev_gcb == STR_UTF8_GCB_LVT || s->prev_gcb == STR_UTF8_GCB_T) && s->curr_gcb == STR_UTF8_GCB_T) return false;
  /* GB9: x (Extend | ZWJ) */
  if (s->curr_gcb == STR_UTF8_GCB_EXTEND || s->curr_gcb == STR_UTF8_GCB_ZWJ) {
    if (s->saw_ext_pict_zwj && s->curr_gcb != STR_UTF8_GCB_ZWJ && s->curr_gcb != STR_UTF8_GCB_EXTEND) {
      s->saw_ext_pict_zwj = false;
    }
    if (s->incb_state == 1 || s->incb_state == 2) {
      if (s->curr_incb == STR_UTF8_INCB_LINKER || s->curr_incb == STR_UTF8_INCB_EXTEND) s->incb_state = 2;
    }
    return false;
  }
  /* GB9a: x SpacingMark */
  if (s->curr_gcb == STR_UTF8_GCB_SPACING_MARK) return false;
  /* GB9b: Prepend x */
  if (s->prev_gcb == STR_UTF8_GCB_PREPEND) return false;
  /* GB9c: Indic Conjunct Break */
  if (s->incb_state == 2 && s->curr_incb == STR_UTF8_INCB_CONSONANT) {
    s->incb_state = 1;
    return false;
  }
  /* GB11: Extended_Pictographic Extend* ZWJ x Extended_Pictographic */
  if (s->saw_ext_pict_zwj && s->curr_expic) {
    s->saw_ext_pict_zwj = false;
    return false;
  }
  /* GB12 / GB13: RI x RI (only when previous RI is odd in current run) */
  if (s->prev_gcb == STR_UTF8_GCB_REGIONAL_INDICATOR && s->curr_gcb == STR_UTF8_GCB_REGIONAL_INDICATOR) {
    if ((s->ri_count % 2) == 1) return false;
  }
  /* GB999: Any ÷ Any */
  return true;
}

#endif // STR_UTF8_GRAPHEMES_IMPL_C
#endif // C_TOOLS_STR_UTF8_GRAPHEMES

#if defined(C_TOOLS_STR_UTF) && !defined(C_TOOLS_STR_UTF_H)
#define C_TOOLS_STR_UTF_H
#ifndef STR_UTF_H
#define STR_UTF_H

#include <stddef.h>
#include <stdint.h>

/** Array that maps every `char` value to utf8 bytes length. */
extern const uint8_t utf8_character_lengths[0x100];

/**
 * Count bytes length of first character in a `String_View`.
 * Returns: -10 : if string is empty
 *          -11 : if some continuation byte is invalid
 *          < 0 : if string is too small for last leading character, returns bytes overrun
 */
ssize_t sv_first_utf8_character_length(String_View sv);
/** @deprecated */
static inline ssize_t sv_first_utf8_length(String_View sv) { return sv_first_utf8_character_length(sv); }

/** Chop 1 utf character from left. */
#define sv_chop_left_utf8(sv) ({                         \
  String_View *_sv_ = (sv);                              \
  ssize_t bytes = sv_first_utf8_character_length(*_sv_); \
  bytes < 0 ? _sv_ : sv_chop_left(_sv_, bytes);          \
})

/** Calculate `String_View`'s length in characters. */
ssize_t sv_utf8_characters_length(String_View sv);
/** @deprecated */
static inline ssize_t sv_utf8_length(String_View sv) { return sv_utf8_characters_length(sv); }

/** Decode first utf8 character of a `String_View` into a code point. */
ssize_t sv_first_utf8_codepoint(String_View sv, uint32_t *codepoint);

/** Append a code point to a `String_Builder` as utf8. Returns number of bytes appended. */
size_t sb_append_utf8_codepoint(String_Builder *sb, uint32_t codepoint);

/** Count bytes length of first utf-8 grapheme in a `String_View`. */
ssize_t sv_first_utf8_grapheme_length(String_View sv);

/** Calculate `String_View`'s length in characters. */
ssize_t sv_utf8_graphemes_length(String_View sv);

#endif // STR_UTF_H

#if defined(STR_UTF_IMPL) && !defined(STR_UTF_IMPL_C)
#define STR_UTF_IMPL_C

#define STR_IMPL


// clang-format off
const uint8_t utf8_character_lengths[] = {
  1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1, 1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,
  1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1, 1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,
  1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1, 1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,
  1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1, 1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,
  1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1, 1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,
  1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1, 1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,
  1,1,2,2,2,2,2,2,2,2,2,2,2,2,2,2, 2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,
  3,3,3,3,3,3,3,3,3,3,3,3,3,3,3,3, 4,4,4,4,4,1,1,1,1,1,1,1,1,1,1,1,
};
// clang-format on

ssize_t sv_first_utf8_character_length(String_View sv) {
  if (!sv.count) return -10;
  size_t bytes = utf8_character_lengths[(uint8_t)da_first(sv)];
  if (bytes > sv.count) return sv.count - bytes;
  for (size_t index = 1; index < bytes; index += 1) {
    uint8_t byte = sv.data[index];
    if ((byte & 0b11000000) != 0b10000000) return -11;
  }
  return bytes;
}

ssize_t sv_utf8_characters_length(String_View sv) {
  size_t count = 0;
  ssize_t bytes;
  while (sv.count) {
    bytes = sv_first_utf8_character_length(sv);
    if (bytes < 0) return -((ssize_t)count);
    sv_chop_left(&sv, bytes);
    count += 1;
  }
  return count;
}

ssize_t sv_first_utf8_codepoint(String_View sv, uint32_t *codepoint) {
  ssize_t length = sv_first_utf8_character_length(sv);
  if (length < 0) return length;
  const uint8_t *b = (const uint8_t *)sv.data;
  uint32_t cp;
  switch (length) {
    case 1: cp = b[0]; break;
    case 2: cp = (b[0] & 0b00011111) << 6 | (b[1] & 0b00111111); break;
    case 3: cp = (b[0] & 0b00001111) << 12 | (b[1] & 0b00111111) << 6 | (b[2] & 0b00111111); break;
    default: cp = (b[0] & 0b00000111) << 18 | (b[1] & 0b00111111) << 12 | (b[2] & 0b00111111) << 6 | (b[3] & 0b00111111); break;
  }
  if (codepoint) *codepoint = cp;
  return length;
}

size_t sb_append_utf8_codepoint(String_Builder *sb, uint32_t codepoint) {
  Stringify_State state = make_stringify_state(sb, 4);
  if (codepoint > 0x10FFFF || (codepoint >> 11) == 0b11011) codepoint = 0xFFFD;
  if (codepoint < 0x80) {
    stringify_append(&state, sb_append, (unsigned char)codepoint);
  } else if (codepoint < 0x800) {
    stringify_append(&state, sb_append, (unsigned char)(0b11000000 | (codepoint >> 6)));
    stringify_append(&state, sb_append, (unsigned char)(0b10000000 | (codepoint & 0b00111111)));
  } else if (codepoint < 0x10000) {
    stringify_append(&state, sb_append, (unsigned char)(0b11100000 | (codepoint >> 12)));
    stringify_append(&state, sb_append, (unsigned char)(0b10000000 | ((codepoint >> 6) & 0b00111111)));
    stringify_append(&state, sb_append, (unsigned char)(0b10000000 | (codepoint & 0b00111111)));
  } else {
    stringify_append(&state, sb_append, (unsigned char)(0b11110000 | (codepoint >> 18)));
    stringify_append(&state, sb_append, (unsigned char)(0b10000000 | ((codepoint >> 12) & 0b00111111)));
    stringify_append(&state, sb_append, (unsigned char)(0b10000000 | ((codepoint >> 6) & 0b00111111)));
    stringify_append(&state, sb_append, (unsigned char)(0b10000000 | (codepoint & 0b00111111)));
  }
  return state.count;
}

ssize_t sv_first_utf8_grapheme_length(String_View sv) {
  if (!sv.count) return -10;
  struct Str_UTF8_Grapheme_State s = {0};
  if (str_utf8_grapheme_handle_codepoint(&sv, &s) < 0) return -10;
  s.ri_count = (s.curr_gcb == STR_UTF8_GCB_REGIONAL_INDICATOR) ? 1 : 0;
  s.saw_ext_pict = str_utf8_is_extended_pictographic(s.curr_cp);
  s.saw_ext_pict_zwj = false;
  s.incb_state = (str_utf8_incb_lookup(s.curr_cp) == STR_UTF8_INCB_CONSONANT) ? 1 : 0;
  while (sv.count) {
    if (str_utf8_grapheme_handle_codepoint(&sv, &s) < 0) return -10;
    if (s.prev_gcb == STR_UTF8_GCB_ZWJ && s.saw_ext_pict) {
      s.saw_ext_pict_zwj = true;
    } else if (s.curr_gcb != STR_UTF8_GCB_EXTEND && s.curr_gcb != STR_UTF8_GCB_ZWJ) {
      s.saw_ext_pict_zwj = false;
      if (!s.curr_expic) s.saw_ext_pict = false;
    }
    if (str_utf8_is_break_between(&s)) break;
    if (s.curr_gcb == STR_UTF8_GCB_REGIONAL_INDICATOR) s.ri_count += 1;
    else s.ri_count = 0;
    if (s.curr_expic) s.saw_ext_pict = true;
    if (s.curr_incb == STR_UTF8_INCB_CONSONANT) s.incb_state = 1;
    else if (s.incb_state == 1 && (s.curr_incb == STR_UTF8_INCB_LINKER || s.curr_incb == STR_UTF8_INCB_EXTEND)) s.incb_state = 2;
    else if (s.incb_state == 2 && (s.curr_incb == STR_UTF8_INCB_LINKER || s.curr_incb == STR_UTF8_INCB_EXTEND)) s.incb_state = 2;
    else if (s.curr_gcb != STR_UTF8_GCB_EXTEND && s.curr_gcb != STR_UTF8_GCB_ZWJ) s.incb_state = 0;
  }
  return s.total_bytes;
}

ssize_t sv_utf8_graphemes_length(String_View sv) {
  size_t count = 0;
  ssize_t bytes;
  while (sv.count) {
    bytes = sv_first_utf8_grapheme_length(sv);
    if (bytes < 0) return -((ssize_t)count);
    sv_chop_left(&sv, bytes);
    count += 1;
  }
  return count;
}

#endif // STR_UTF_IMPL_C
#endif // C_TOOLS_STR_UTF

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
 * 
 */
