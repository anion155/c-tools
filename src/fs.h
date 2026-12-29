#ifndef FS_H
#define FS_H

#include <dirent.h>
#include <fs_path.h>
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
#include <fs_path.h>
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
