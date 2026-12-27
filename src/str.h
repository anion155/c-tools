/**
 * str.h - 0.7.0 - Public Domain - https://github.com/anion155/c-tools
 *
 * String utilities for c23.
 *
 * ## Defines
 * - STR_IMPL
 *
 * ## Usage example
 * ```c
  #define STR_IMPL
  #include "str.h"

  int main(void) {
    String_Builder sb = {0};
    sb_append_strlit(&values, "test");
    sb_append(&values, ':');
    sb_appendf(&values, " %d", 10);
    printf("sb: capacity: %zu, count: %zu, data: '"SV_FMT"'", values.capacity, values.count, sv_fmt_arg(values));

    String str = string_from_sb(&sb);
    printf("sb: capacity: %zu, count: %zu, data: '"SV_FMT"'", values.capacity, values.count, sv_fmt_arg(values));
    printf("str: capacity: %zu, count: %zu, data: '"SV_FMT"'", str.capacity, str.count, sv_fmt_arg(str));

    string_free(&str);
    printf("str: capacity: %zu, count: %zu, data: '"SV_FMT"'", str.capacity, str.count, sv_fmt_arg(str));
  }
 * ```
 *
 * ## Requirements
 *
 * - C23
 * - GNU statement expressions
 * - [da.h](./da.h)
 * - [defines.h](./defines.h)
 */

#ifndef STR_H
#define STR_H

#include <ctype.h>
#include <da.h>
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
