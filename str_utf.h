/**
 * str_utf.h - 0.3.0 - Public Domain - https://github.com/anion155/c-tools
 *
 * UTF string utilities for c23.
 *
 * ## Usage example
 * ```c
  #define STR_UTF_IMPL
  #include "str_utf.h"

  int main(void) {
    ...
    String_View it = source;
    ssize_t bytes;
    while (it.count) {
      bytes = sv_first_utf8_character_length(it);
      if (bytes < 0) {
        printf("invalid byte: 0x%02hhx\n", *it.data);
        sv_chop_left(&it, 1);
      } else {
        printf("character[%zu]: "SV_FMT"\n", bytes, (int)bytes, it.data);
        sv_chop_left(&it, bytes);
      }
    }
  }
 * ```
 *
 * ## Requirements
 *
 * - C23
 * - GNU statement expressions
 * - [str.h](./str.h)
 * - [defines.h](./defines.h)
 */

#ifndef STR_UTF_H
#define STR_UTF_H

#include <stddef.h>
#include <stdint.h>
#include <str.h>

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

#include <str.h>
#include <str_utf8_graphemes/ranges.h>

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
static enum Str_UTF8_Grapheme_Cluster_Break str_utf8_gcb_lookup(uint32_t cp) {
#ifdef STR_UTF8_GRAPHEMES_IMPL_C
  ucd_lookup(STR_UTF8_GCB_RANGES, (enum Str_UTF8_Grapheme_Cluster_Break)r->value, STR_UTF8_GCB_OTHER);
#else
  UNREACHABLE("Need to add STR_UTF8_GRAPHEMES_IMPL to enable grapheme parser");
#endif // STR_UTF8_GRAPHEMES_IMPL_C
}

static bool str_utf8_is_extended_pictographic(uint32_t cp) {
#ifdef STR_UTF8_GRAPHEMES_IMPL_C
  ucd_lookup(EXT_PICT_RANGES, true, false);
#else
  UNREACHABLE("Need to add STR_UTF8_GRAPHEMES_IMPL to enable grapheme parser");
#endif // STR_UTF8_GRAPHEMES_IMPL_C
}

enum Str_UTF8_Indic_Conjunct_Break {
  STR_UTF8_INCB_NONE = 0,
  STR_UTF8_INCB_CONSONANT,
  STR_UTF8_INCB_EXTEND,
  STR_UTF8_INCB_LINKER,
};
static enum Str_UTF8_Indic_Conjunct_Break str_utf8_incb_lookup(uint32_t cp) {
#ifdef STR_UTF8_GRAPHEMES_IMPL_C
  ucd_lookup(STR_UTF8_INCB_RANGES, (enum Str_UTF8_Indic_Conjunct_Break)r->value, STR_UTF8_INCB_NONE);
#else
  UNREACHABLE("Need to add STR_UTF8_GRAPHEMES_IMPL to enable grapheme parser");
#endif // STR_UTF8_GRAPHEMES_IMPL_C
}

#undef ucd_lookup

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
static bool str_utf8_is_break_between(struct Str_UTF8_Grapheme_State *s) {
  if (s->prev_gcb == STR_UTF8_GCB_ZWJ && s->saw_ext_pict) {
    s->saw_ext_pict_zwj = true;
  } else if (s->curr_gcb != STR_UTF8_GCB_EXTEND && s->curr_gcb != STR_UTF8_GCB_ZWJ) {
    s->saw_ext_pict_zwj = false;
    if (!s->curr_expic) {
      s->saw_ext_pict = false;
    }
  }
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
ssize_t sv_first_utf8_grapheme_length(String_View sv) {
  if (!sv.count) return -10;
  struct Str_UTF8_Grapheme_State s = {0};
  s.total_bytes = sv_first_utf8_codepoint(sv, &s.prev_cp);
  if (s.total_bytes < 0) return s.total_bytes;
  sv_chop_left(&sv, s.total_bytes);
  s.prev_gcb = str_utf8_gcb_lookup(s.prev_cp);
  s.ri_count = (s.prev_gcb == STR_UTF8_GCB_REGIONAL_INDICATOR) ? 1 : 0;
  s.saw_ext_pict = str_utf8_is_extended_pictographic(s.prev_cp);
  s.saw_ext_pict_zwj = false;
  s.incb_state = (str_utf8_incb_lookup(s.prev_cp) == STR_UTF8_INCB_CONSONANT) ? 1 : 0;
  while (sv.count) {
    ssize_t codepoint_length = sv_first_utf8_codepoint(sv, &s.curr_cp);
    if (codepoint_length < 0) return codepoint_length;
    s.curr_gcb = str_utf8_gcb_lookup(s.curr_cp);
    s.curr_expic = str_utf8_is_extended_pictographic(s.curr_cp);
    s.curr_incb = str_utf8_incb_lookup(s.curr_cp);
    if (str_utf8_is_break_between(&s)) break;
    if (s.curr_gcb == STR_UTF8_GCB_REGIONAL_INDICATOR) s.ri_count += 1;
    else s.ri_count = 0;
    if (s.curr_expic) s.saw_ext_pict = true;
    if (s.curr_incb == STR_UTF8_INCB_CONSONANT) s.incb_state = 1;
    else if (s.incb_state == 1 && (s.curr_incb == STR_UTF8_INCB_LINKER || s.curr_incb == STR_UTF8_INCB_EXTEND)) s.incb_state = 2;
    else if (s.incb_state == 2 && (s.curr_incb == STR_UTF8_INCB_LINKER || s.curr_incb == STR_UTF8_INCB_EXTEND)) s.incb_state = 2;
    else if (s.curr_gcb != STR_UTF8_GCB_EXTEND && s.curr_gcb != STR_UTF8_GCB_ZWJ) s.incb_state = 0;
    s.total_bytes += codepoint_length;
    sv_chop_left(&sv, codepoint_length);
    s.prev_cp = s.curr_cp;
    s.prev_gcb = s.curr_gcb;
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
