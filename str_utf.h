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
#include <str_utf8_graphemes.h>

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
