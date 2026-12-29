#ifndef LOG_H
#define LOG_H

#include <abort.h>
#include <da.h>
#include <defines.h>
#include <fs_path.h>
#include <stdarg.h>
#include <str.h>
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

#include <abort.h>
#include <cli.h>
#include <fs.h>
#include <pthread.h>
#include <str.h>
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
