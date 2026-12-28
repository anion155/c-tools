#ifndef LOG_H
#define LOG_H

#include <abort.h>
#include <da.h>
#include <defines.h>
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
  size_t line;
  String_View message;
} Log_Record;
typedef void (*Log_Handler_Fn)(const Log_Record *record, void *data);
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

typedef enum Log_Color_Mode {
  LOG_COLOR_AUTO = 0,
  LOG_COLOR_ALWAYS,
  LOG_COLOR_NEVER,
} Log_Color_Mode;

void log_silent_handler(const Log_Record *record, void *data);

typedef struct Log_Base_Handler {
  pthread_mutex_t *mutex;
  Log_Level min_level;
} Log_Base_Handler;
#define BLOCK_HEADER_LOG_BASE_HANDLER(record, base)                                   \
  BLOCK_HEADER_WITH_DEFER(                                                            \
      ({                                                                              \
        Log_Base_Handler *_blbh_base = (base);                                        \
        if (_blbh_base && _blbh_base->mutex) pthread_mutex_lock(_blbh_base->mutex);   \
        if (_blbh_base && (record)->level < _blbh_base->min_level) return;            \
        _blbh_base;                                                                   \
      }),                                                                             \
      ({                                                                              \
        if (_blbh_base && _blbh_base->mutex) pthread_mutex_unlock(_blbh_base->mutex); \
      }),                                                                             \
      _blbh_base)

typedef struct Log_Console_Handler {
  struct Log_Base_Handler base;
  FILE *stream;
  Log_Color_Mode color_mode;
} Log_Console_Handler;
void log_console_handler(const Log_Record *record, void *data);

typedef struct Log_File_JSON_Handler {
  struct Log_Base_Handler base;
} Log_File_JSON_Handler;
void log_file_json_handler(const Log_Record *record, void *data);

typedef struct Da_Fields(Log_Handler, Log_Handlers_Sequence) Log_Handlers_Sequence;
void log_sequence_handler(const Log_Record *record, void *data);

typedef struct Log_Wrapper_Handler {
  struct Log_Base_Handler base;
  Log_Handler handler;
} Log_Wrapper_Handler;
void log_wrapper_handler(const Log_Record *record, void *data);

void log_network_handler(const Log_Record *record, void *data);

#endif // LOG_H

#if defined(LOG_IMPL) && !defined(LOG_IMPL_C)
#define LOG_IMPL_C

#define STR_IMPL

#include <abort.h>
#include <cli.h>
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

void log_silent_handler(const Log_Record *record, void *data) {
  UNUSED(record, data);
}

void log_console_handler(const Log_Record *record, void *data) {
  BLOCK_HEADER_LOG_BASE_HANDLER(record, data) {
    Log_Console_Handler *ctx = data;
    FILE *stream = ctx && ctx->stream ? ctx->stream : stderr;
    bool use_colors = false;
    switch (ctx && ctx->color_mode ? ctx->color_mode : LOG_COLOR_AUTO) {
      case LOG_COLOR_NEVER:
        use_colors = false;
        break;
      case LOG_COLOR_ALWAYS:
        use_colors = true;
        break;
      case LOG_COLOR_AUTO: {
        const char *no_color = getenv("NO_COLOR");
        const char *term = getenv("TERM");
        int fd = fileno(stream);
        use_colors = !(no_color && no_color[0] != '\0') &&
                     !(term && strcmp(term, "dumb") == 0) &&
                     (fd >= 0 && isatty(fd));
        if (ctx) ctx->color_mode = use_colors ? LOG_COLOR_ALWAYS : LOG_COLOR_NEVER;
        break;
      }
    }
    if (use_colors) {
      switch (record->level) {
        case LOG_TRACE: fprintf(stream, CLI_DIM CLI_BG(CLI_WHITE) CLI_FG(CLI_BLACK) " TRACE: " CLI_RST " " SV_FMT "\n", sv_fmt_arg(record->message)); break;
        case LOG_DEBUG: fprintf(stream, CLI_BG(CLI_CYAN) CLI_FG(CLI_BLACK) " DEBUG: " CLI_RST " " SV_FMT "\n", sv_fmt_arg(record->message)); break;
        case LOG_INFO: fprintf(stream, CLI_BG(CLI_GREEN) CLI_FG(CLI_BLACK) "  INFO: " CLI_RST " " SV_FMT "\n", sv_fmt_arg(record->message)); break;
        case LOG_WARN: fprintf(stream, CLI_BG(CLI_YELLOW) CLI_FG(CLI_BLACK) "  WARN: " CLI_RST " " SV_FMT "\n", sv_fmt_arg(record->message)); break;
        case LOG_ERROR: fprintf(stream, CLI_BOLD CLI_BG(CLI_RED) CLI_FG(CLI_WHITE) " ERROR: " CLI_RST " " SV_FMT "\n", sv_fmt_arg(record->message)); break;
        case LOG_FATAL: fprintf(stream, CLI_BOLD CLI_BG(CLI_RED) CLI_FG(CLI_WHITE) " FATAL:  " SV_FMT " " CLI_RST "\n", sv_fmt_arg(record->message)); break;
        default: UNREACHABLE();
      }
    } else {
      switch (record->level) {
        case LOG_TRACE: fprintf(stream, "TRACE: " SV_FMT "\n", sv_fmt_arg(record->message)); break;
        case LOG_DEBUG: fprintf(stream, "DEBUG: " SV_FMT "\n", sv_fmt_arg(record->message)); break;
        case LOG_INFO: fprintf(stream, "INFO: " SV_FMT "\n", sv_fmt_arg(record->message)); break;
        case LOG_WARN: fprintf(stream, "WARN: " SV_FMT "\n", sv_fmt_arg(record->message)); break;
        case LOG_ERROR: fprintf(stream, "ERROR: " SV_FMT "\n", sv_fmt_arg(record->message)); break;
        case LOG_FATAL: fprintf(stream, "FATAL: " SV_FMT "\n", sv_fmt_arg(record->message)); break;
        default: UNREACHABLE();
      }
    }
    if (stream != stderr && record->level >= LOG_ERROR) fflush(stream);
  };
}

void log_file_json_handler(const Log_Record *record, void *data) {
  BLOCK_HEADER_LOG_BASE_HANDLER(record, data) {
    // Log_File_JSON_Handler *ctx = data;
    TODO("log_file_json_handler()");
  };
}

void log_sequence_handler(const Log_Record *record, void *data) {
  Log_Handlers_Sequence *handlers_sequence = data;
  da_foreach(*handlers_sequence, handler) {
    handler->fn(record, handler->data);
  }
}

void log_wrapper_handler(const Log_Record *record, void *data) {
  BLOCK_HEADER_LOG_BASE_HANDLER(record, data) {
    Log_Wrapper_Handler *ctx = data;
    ctx->handler.fn(record, ctx->handler.data);
  };
}

void log_network_handler(const Log_Record *record, void *data) {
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
  Log_Handler *handler = LOG_HANDLER;
  handler->fn(&record, handler->data);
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
