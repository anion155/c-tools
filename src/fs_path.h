#ifndef FS_PATH_H
#define FS_PATH_H

#include <da.h>
#include <defines.h>
#include <stdlib.h>
#include <str.h>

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

#include <str.h>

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
