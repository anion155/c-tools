/**
 * cargs.h - 0.1.0 - Public Domain - https://github.com/anion155/c-tools
 *
 * CLI arguments parsing library for c23.
 *
 * ## Usage example
 * ```c
  #define CARGS_IMPL
  #include "cargs.h"

  void print_usage(FILE *stream, CA_Flags *flags, CA_Commands *commands) {
    fprintf(stream, "usage: " SV_FMT " [options] [build|run|clean]\n", sv_fmt_arg(flags->program_name));
    if (flags) {
      fprintf(stream, "options:\n");
      ca_flags_print_options(flags, stream);
    }
    if (commands) {
      fprintf(stream, "commands:\n");
      ca_commands_print_commands(&commands, stream);
    }
  }

  int main(int argc, char **argv) {
    CA_Flags flags = {0};
    bool *flag_help = ca_flags_append_bool(&flags, "help", "Print this help");
    bool *flag_clear = ca_flags_append_bool(&flags, "c", "Clear terminal before running");

    if (!ca_flags_parse(&flags, argc, argv)) {
      ca_flags_print_error(&flags, stderr);
      print_usage(stderr, &flags, NULL);
      main_exit(1);
    }

    CA_Commands commands = {.program_name = flags.program_name};
    CA_Command *cm_build = ctx.commands.default_command = ca_commands_append(&commands, "build", "Build project");
    CA_Command *cm_run = ca_commands_append(&commands, "run", "Run project");
    CA_Command *cm_clean = ca_commands_append(&commands, "clean", "Clean artifacts");

    if (*flag_help) {
      print_usage(stdout, &flags, &commands);
      main_exit(0);
    }

    CA_Command *command = ca_commands_parse(&commands, flags.rest_argc, flags.rest_argv);
    if (command == cm_build) {
      ...
    } else if (command == cm_run) {
      ...
    } else if (command == cm_clean) {
      ...
    } else {
      ca_commands_print_error(&commands, stderr);
      print_usage(stderr, &flags, &commands);
      main_exit(1);
    }
  }
 * ```
 *
 * ## Requirements
 *
 * - C23
 * - GNU statement expressions
 * - [da.h](./da.h)
 * - [str.h](./str.h)
 */

#ifndef CARGS_H
#define CARGS_H

#include <da.h>
#include <inttypes.h>
#include <str.h>

typedef Da(String_View, CA_Flag_List) CA_Flag_List;
typedef enum CA_Flag_Kind {
  CA_FLAG_KIND_FLAG,
  CA_FLAG_KIND_BOOL,
  CA_FLAG_KIND_INT,
  CA_FLAG_KIND_UINT,
  CA_FLAG_KIND_DOUBLE,
  CA_FLAG_KIND_SV,
  CA_FLAG_KIND_LIST,
} CA_Flag_Kind;
typedef enum CA_Flag_State {
  CA_FLAG_STATE_UNSET,
  CA_FLAG_STATE_RAISED,
  CA_FLAG_STATE_LOWERED,
} CA_Flag_State;
typedef union CA_Flag_Value {
  bool as_bool;
  CA_Flag_State as_flag;
  double as_double;
  intmax_t as_int;
  uintmax_t as_uint;
  String_View as_string_view;
  CA_Flag_List as_list;
} CA_Flag_Value;
typedef struct CA_Flag {
  String_View name;
  String_View desc;
  CA_Flag_Kind kind;
  CA_Flag_Value val;
  CA_Flag_Value *ref;
  CA_Flag_Value def;
} CA_Flag;

typedef enum CA_Flags_Error_Number {
  CA_FLAGS_ERROR_NO_ERROR,
  CA_FLAGS_ERROR_UNKNOWN,
  CA_FLAGS_ERROR_NO_VALUE,
  CA_FLAGS_ERROR_UNSUPPORTED_VALUE,
  CA_FLAGS_ERROR_INVALID_UINT,
  CA_FLAGS_ERROR_UINT_OVERFLOW,
  CA_FLAGS_ERROR_INVALID_INT,
  CA_FLAGS_ERROR_INT_OVERFLOW,
  CA_FLAGS_ERROR_INT_UNDERFLOW,
  CA_FLAGS_ERROR_INVALID_DOUBLE,
} CA_Flags_Error_Number;
typedef struct CA_Flags {
  typeof(CA_Flag) *const data;
  size_t count;
  size_t capacity;
  CA_Flags_Error_Number error;
  String_View arg_name;
  int rest_argc;
  char **rest_argv;
  String_View program_name;
} CA_Flags;

CA_Flag_State *ca_flags__append(CA_Flags *ctx, String_View name, String_View desc);
#define ca_flags_append(ctx, name, desc) ca_flags__append((ctx), sv_from(name), sv_from(desc))
void ca_flags__append_var(CA_Flags *ctx, CA_Flag_State *var, String_View name, String_View desc);
#define ca_flags_append_var(ctx, var, name, desc) ca_flags__append_var((ctx), (var), sv_from(name), sv_from(desc))

bool *ca_flags__append_bool(CA_Flags *ctx, String_View name, String_View desc, bool def);
#define ca_flags_append_bool(ctx, name, desc, ...) ca_flags__append_bool((ctx), sv_from(name), sv_from(desc), WITH_DEFAULT(false, __VA_ARGS__))
void ca_flags__append_bool_var(CA_Flags *ctx, bool *var, String_View name, String_View desc, bool def);
#define ca_flags_append_bool_var(ctx, var, name, desc, ...) ca_flags__append_bool_var((ctx), (var), sv_from(name), sv_from(desc), WITH_DEFAULT(false, __VA_ARGS__))

intmax_t *ca_flags__append_int(CA_Flags *ctx, String_View name, String_View desc, intmax_t def);
#define ca_flags_append_int(ctx, name, desc, ...) ca_flags__append_int((ctx), sv_from(name), sv_from(desc), WITH_DEFAULT(0, __VA_ARGS__))
void ca_flags__append_int_var(CA_Flags *ctx, intmax_t *var, String_View name, String_View desc, intmax_t def);
#define ca_flags_append_int_var(ctx, var, name, desc, ...) ca_flags__append_int_var((ctx), (var), sv_from(name), sv_from(desc), WITH_DEFAULT(0, __VA_ARGS__))

uintmax_t *ca_flags__append_uint(CA_Flags *ctx, String_View name, String_View desc, uintmax_t def);
#define ca_flags_append_uint(ctx, name, desc, ...) ca_flags__append_uint((ctx), sv_from(name), sv_from(desc), WITH_DEFAULT(0, __VA_ARGS__))
void ca_flags__append_uint_var(CA_Flags *ctx, uintmax_t *var, String_View name, String_View desc, uintmax_t def);
#define ca_flags_append_uint_var(ctx, var, name, desc, ...) ca_flags__append_uint_var((ctx), (var), sv_from(name), sv_from(desc), WITH_DEFAULT(0, __VA_ARGS__))

double *ca_flags__append_double(CA_Flags *ctx, String_View name, String_View desc, double def);
#define ca_flags_append_double(ctx, name, desc, ...) ca_flags__append_double((ctx), sv_from(name), sv_from(desc), WITH_DEFAULT(0.0, __VA_ARGS__))
void ca_flags__append_double_var(CA_Flags *ctx, double *var, String_View name, String_View desc, double def);
#define ca_flags_append_double_var(ctx, var, name, desc, ...) ca_flags__append_double_var((ctx), (var), sv_from(name), sv_from(desc), WITH_DEFAULT(0.0, __VA_ARGS__))

String_View *ca_flags__append_string_view(CA_Flags *ctx, String_View name, String_View desc, String_View def);
#define ca_flags_append_string_view(ctx, name, desc, ...) ca_flags__append_string_view((ctx), sv_from(name), sv_from(desc), WITH_DEFAULT(((String_View){0}), __VA_ARGS__))
void ca_flags__append_string_view_var(CA_Flags *ctx, String_View *var, String_View name, String_View desc, String_View def);
#define ca_flags_append_string_view_var(ctx, var, name, desc, ...) ca_flags__append_string_view_var((ctx), (var), sv_from(name), sv_from(desc), WITH_DEFAULT(((String_View){0}), __VA_ARGS__))

CA_Flag_List *ca_flags__append_list(CA_Flags *ctx, String_View name, String_View desc);
#define ca_flags_append_list(ctx, name, desc, ...) ca_flags__append_list((ctx), sv_from(name), sv_from(desc), WITH_DEFAULT(((CA_Flag_List){0}), __VA_ARGS__))
void ca_flags__append_list_var(CA_Flags *ctx, CA_Flag_List *var, String_View name, String_View desc);
#define ca_flags_append_list_var(ctx, var, name, desc, ...) ca_flags__append_list_var((ctx), (var), sv_from(name), sv_from(desc), WITH_DEFAULT(((CA_Flag_List){0}), __VA_ARGS__))

bool ca_flags_parse(CA_Flags *ctx, int argc, char **argv);
String_View ca_flags_error_message(CA_Flags *ctx);
void ca_flags_print_error(CA_Flags *ctx, FILE *stream);
void ca_flags__print_options(CA_Flags *ctx, FILE *stream, size_t level);
#define ca_flags_print_options(ctx, stream, ...) ca_flags__print_options((ctx), (stream), WITH_DEFAULT(0, __VA_ARGS__))

typedef struct CA_Command {
  String_View name;
  String_View desc;
  CA_Flags flags;
} CA_Command;
typedef enum CA_Commands_Error_Number {
  CA_COMMANDS_ERROR_NO_ERROR,
  CA_COMMANDS_ERROR_UNKNOWN,
  CA_COMMANDS_ERROR_NO_COMMAND,
  CA_COMMANDS_ERROR_FLAGS_ERROR,
} CA_Commands_Error_Number;
typedef struct CA_Commands {
  typeof(CA_Command) *const data;
  size_t count;
  size_t capacity;
  CA_Command *default_command;
  CA_Commands_Error_Number error;
  CA_Command *result_command;
  String_View program_name;
  int rest_argc;
  char **rest_argv;
} CA_Commands;

CA_Command *ca_commands__append(CA_Commands *ctx, String_View name, String_View desc);
#define ca_commands_append(ctx, name, desc) ca_commands__append((ctx), sv_from(name), sv_from(desc))
CA_Command *ca_commands_parse(CA_Commands *ctx, int argc, char **argv);
String_View ca_commands_error_message(CA_Commands *ctx);
void ca_commands_print_error(CA_Commands *ctx, FILE *stream);
void ca_commands__print_commands(CA_Commands *ctx, FILE *stream, size_t level);
#define ca_commands_print_commands(ctx, stream, ...) ca_commands__print_commands((ctx), (stream), WITH_DEFAULT(0, __VA_ARGS__))

#endif // CARGS_H

#if defined(CARGS_IMPL) && !defined(CARGS_IMPL_C)
#define CARGS_IMPL_C

#define ABORT_IMPL
#define DA_IMPL
#define STR_IMPL

#include <abort.h>
#include <da.h>
#include <errno.h>
#include <math.h>
#include <str.h>

CA_Flag *ca_flags__reserve(CA_Flags *ctx, CA_Flag_Kind kind, String_View name, String_View desc) {
  da_reserve(ctx, ctx->count + 1);
  CA_Flag *flag = &ctx->data[ctx->count];
  ctx->count += 1;
  memset(flag, 0, sizeof(*flag));
  flag->kind = kind;
  flag->name = name;
  flag->desc = desc;
  return flag;
}

CA_Flag_State *ca_flags__append(CA_Flags *ctx, String_View name, String_View desc) {
  CA_Flag *flag = ca_flags__reserve(ctx, CA_FLAG_KIND_FLAG, name, desc);
  flag->def.as_flag = CA_FLAG_STATE_UNSET;
  flag->val.as_flag = CA_FLAG_STATE_UNSET;
  return &flag->val.as_flag;
}

void ca_flags__append_var(CA_Flags *ctx, CA_Flag_State *var, String_View name, String_View desc) {
  CA_Flag *flag = ca_flags__reserve(ctx, CA_FLAG_KIND_FLAG, name, desc);
  flag->def.as_flag = CA_FLAG_STATE_UNSET;
  flag->ref = (CA_Flag_Value *)var;
  flag->ref->as_flag = CA_FLAG_STATE_UNSET;
}

bool *ca_flags__append_bool(CA_Flags *ctx, String_View name, String_View desc, bool def) {
  CA_Flag *flag = ca_flags__reserve(ctx, CA_FLAG_KIND_BOOL, name, desc);
  flag->def.as_bool = def;
  flag->val.as_bool = def;
  return &flag->val.as_bool;
}

void ca_flags__append_bool_var(CA_Flags *ctx, bool *var, String_View name, String_View desc, bool def) {
  CA_Flag *flag = ca_flags__reserve(ctx, CA_FLAG_KIND_BOOL, name, desc);
  flag->def.as_bool = def;
  flag->ref = (CA_Flag_Value *)var;
  flag->ref->as_bool = def;
}

intmax_t *ca_flags__append_int(CA_Flags *ctx, String_View name, String_View desc, intmax_t def) {
  CA_Flag *flag = ca_flags__reserve(ctx, CA_FLAG_KIND_INT, name, desc);
  flag->def.as_int = def;
  flag->val.as_int = def;
  return &flag->val.as_int;
}

void ca_flags__append_int_var(CA_Flags *ctx, intmax_t *var, String_View name, String_View desc, intmax_t def) {
  CA_Flag *flag = ca_flags__reserve(ctx, CA_FLAG_KIND_INT, name, desc);
  flag->def.as_int = def;
  flag->ref = (CA_Flag_Value *)var;
  flag->ref->as_int = def;
}

uintmax_t *ca_flags__append_uint(CA_Flags *ctx, String_View name, String_View desc, uintmax_t def) {
  CA_Flag *flag = ca_flags__reserve(ctx, CA_FLAG_KIND_UINT, name, desc);
  flag->def.as_uint = def;
  flag->val.as_uint = def;
  return &flag->val.as_uint;
}

void ca_flags__append_uint_var(CA_Flags *ctx, uintmax_t *var, String_View name, String_View desc, uintmax_t def) {
  CA_Flag *flag = ca_flags__reserve(ctx, CA_FLAG_KIND_UINT, name, desc);
  flag->def.as_uint = def;
  flag->ref = (CA_Flag_Value *)var;
  flag->ref->as_uint = def;
}

double *ca_flags__append_double(CA_Flags *ctx, String_View name, String_View desc, double def) {
  CA_Flag *flag = ca_flags__reserve(ctx, CA_FLAG_KIND_DOUBLE, name, desc);
  flag->def.as_double = def;
  flag->val.as_double = def;
  return &flag->val.as_double;
}

void ca_flags__append_double_var(CA_Flags *ctx, double *var, String_View name, String_View desc, double def) {
  CA_Flag *flag = ca_flags__reserve(ctx, CA_FLAG_KIND_DOUBLE, name, desc);
  flag->def.as_double = def;
  flag->ref = (CA_Flag_Value *)var;
  flag->ref->as_double = def;
}

String_View *ca_flags__append_string_view(CA_Flags *ctx, String_View name, String_View desc, String_View def) {
  CA_Flag *flag = ca_flags__reserve(ctx, CA_FLAG_KIND_SV, name, desc);
  flag->def.as_string_view = def;
  flag->val.as_string_view = def;
  return &flag->val.as_string_view;
}

void ca_flags__append_string_view_var(CA_Flags *ctx, String_View *var, String_View name, String_View desc, String_View def) {
  CA_Flag *flag = ca_flags__reserve(ctx, CA_FLAG_KIND_SV, name, desc);
  flag->def.as_string_view = def;
  flag->ref = (CA_Flag_Value *)var;
  flag->ref->as_string_view = def;
}

CA_Flag_List *ca_flags__append_list(CA_Flags *ctx, String_View name, String_View desc) {
  CA_Flag *flag = ca_flags__reserve(ctx, CA_FLAG_KIND_LIST, name, desc);
  memset(&flag->def.as_list, 0, sizeof(CA_Flag_List));
  memset(&flag->val.as_list, 0, sizeof(CA_Flag_List));
  return &flag->val.as_list;
}

void ca_flags__append_list_var(CA_Flags *ctx, CA_Flag_List *var, String_View name, String_View desc) {
  CA_Flag *flag = ca_flags__reserve(ctx, CA_FLAG_KIND_LIST, name, desc);
  memset(&flag->def.as_list, 0, sizeof(CA_Flag_List));
  flag->ref = (CA_Flag_Value *)var;
  memset(&flag->ref->as_list, 0, sizeof(CA_Flag_List));
}

String_View ca_args_shift(int *argc, char ***argv) {
  ASSERT(*argc > 0, "no arguments left");
  char *result = **argv;
  *argv += 1;
  *argc -= 1;
  return sv_from_cstr(result);
}

#define fail_with_error(_error) ({ \
  ctx->error = (_error);           \
  return false;                    \
})
#define parse_bool_equals() ({                              \
  bool value = true;                                        \
  if (equals.data) {                                        \
    if (sv_ieq(equals, "true")) value = true;               \
    else if (sv_ieq(equals, "false")) value = false;        \
    else if (sv_ieq(equals, "on")) value = true;            \
    else if (sv_ieq(equals, "off")) value = false;          \
    else if (sv_ieq(equals, "high")) value = true;          \
    else if (sv_ieq(equals, "low")) value = false;          \
    else fail_with_error(CA_FLAGS_ERROR_UNSUPPORTED_VALUE); \
  }                                                         \
  value;                                                    \
})
#define get_value() ({                        \
  String_View value;                          \
  if (equals.data) {                          \
    value = equals;                           \
  } else if (!argc) {                         \
    fail_with_error(CA_FLAGS_ERROR_NO_VALUE); \
  } else {                                    \
    value = ca_args_shift(&argc, &argv);      \
  }                                           \
  value;                                      \
})
#define get_ref(flag) (flag->ref ? flag->ref : &flag->val)
bool ca_flags_parse(CA_Flags *ctx, int argc, char **argv) {
  if (ctx->program_name.data == NULL) {
    ctx->program_name = ca_args_shift(&argc, &argv);
  }
  ctx->error = CA_FLAGS_ERROR_NO_ERROR;
  while (argc > 0) {
    String_View arg = ca_args_shift(&argc, &argv);
    if (arg.data[0] != '-') {
      ctx->rest_argc = argc + 1;
      ctx->rest_argv = argv - 1;
      return true;
    }
    if (sv_eq(arg, "--")) {
      ctx->rest_argc = argc;
      ctx->rest_argv = argv;
      return true;
    }
    sv_chop_left(&arg, 1);
    bool ignore = false;
    if (arg.data[0] == '/') ignore = (sv_chop_left(&arg, 1), true);
    String_View equals = ({
      String_View tmp = arg;
      String_View name = sv_chop_by_char_delim(&tmp, '=');
      if (!name.count) arg = name;
      name.data ? tmp : (String_View){0};
    });
    ctx->arg_name = arg;
    size_t flag_index = da_find_expr(*ctx, flag, sv_eq(flag->name, arg));
    if (flag_index >= ctx->count) fail_with_error(CA_FLAGS_ERROR_UNKNOWN);
    CA_Flag *flag = &ctx->data[flag_index];
    switch (flag->kind) {
      case CA_FLAG_KIND_FLAG: {
        bool value = parse_bool_equals();
        if (!ignore) {
          CA_Flag_Value *ref = get_ref(flag);
          ref->as_flag = value ? CA_FLAG_STATE_RAISED : CA_FLAG_STATE_LOWERED;
        }
      } break;
      case CA_FLAG_KIND_BOOL: {
        bool value = parse_bool_equals();
        if (!ignore) get_ref(flag)->as_bool = value;
      } break;
      case CA_FLAG_KIND_INT: {
        String_View value_sv = get_value();
        if (isspace((unsigned char)value_sv.data[0])) fail_with_error(CA_FLAGS_ERROR_INVALID_INT);
        char *endptr;
        errno = 0;
        intmax_t value = strtoimax(value_sv.data, &endptr, 10);
        if (endptr == value_sv.data || *endptr != '\0') fail_with_error(CA_FLAGS_ERROR_INVALID_INT);
        if (errno == ERANGE) {
          if (value == INTMAX_MAX) fail_with_error(CA_FLAGS_ERROR_INT_OVERFLOW);
          if (value == INTMAX_MIN) fail_with_error(CA_FLAGS_ERROR_INT_UNDERFLOW);
        }
        if (!ignore) get_ref(flag)->as_int = value;
      } break;
      case CA_FLAG_KIND_UINT: {
        String_View value_sv = get_value();
        if (isspace((unsigned char)value_sv.data[0]) || value_sv.data[0] == '-') {
          fail_with_error(CA_FLAGS_ERROR_INVALID_UINT);
        }
        char *endptr;
        errno = 0;
        uintmax_t value = strtoumax(value_sv.data, &endptr, 10);
        if (endptr == value_sv.data || *endptr != '\0') fail_with_error(CA_FLAGS_ERROR_INVALID_UINT);
        if (value == UINTMAX_MAX && errno == ERANGE) fail_with_error(CA_FLAGS_ERROR_UINT_OVERFLOW);
        if (!ignore) get_ref(flag)->as_uint = value;
      } break;
      case CA_FLAG_KIND_DOUBLE: {
        String_View value_sv = get_value();
        if (isspace((unsigned char)value_sv.data[0])) fail_with_error(CA_FLAGS_ERROR_INVALID_DOUBLE);
        char *endptr;
        errno = 0;
        double value = strtod(value_sv.data, &endptr);
        if (endptr == value_sv.data || *endptr != '\0') fail_with_error(CA_FLAGS_ERROR_INVALID_DOUBLE);
        if (!isfinite(value)) fail_with_error(CA_FLAGS_ERROR_INVALID_DOUBLE);
        if (!ignore) get_ref(flag)->as_double = value;
      } break;
      case CA_FLAG_KIND_SV: {
        String_View value = get_value();
        if (!ignore) get_ref(flag)->as_string_view = value;
      } break;
      case CA_FLAG_KIND_LIST: {
        String_View value = get_value();
        if (!ignore) da_append(&get_ref(flag)->as_list, value);
      } break;
    }
    ctx->rest_argc = argc;
    ctx->rest_argv = argv;
  }
  return true;
}
#undef get_ref
#undef parse_bool_equals
#undef get_value
#undef fail_with_error

String_View ca_flags_error_message(CA_Flags *ctx) {
  switch (ctx->error) {
    case CA_FLAGS_ERROR_NO_ERROR: return sv_from_strlit("Operation Failed Successfully!");
    case CA_FLAGS_ERROR_UNKNOWN: return sv_from_strlit("unknown flag");
    case CA_FLAGS_ERROR_NO_VALUE: return sv_from_strlit("no value provided");
    case CA_FLAGS_ERROR_UNSUPPORTED_VALUE: return sv_from_strlit("unsupported value provided");
    case CA_FLAGS_ERROR_INVALID_UINT: return sv_from_strlit("invalid unsigned integer number provided");
    case CA_FLAGS_ERROR_UINT_OVERFLOW: return sv_from_strlit("too big unsigned integer number provided");
    case CA_FLAGS_ERROR_INVALID_INT: return sv_from_strlit("invalid signed integer number provided");
    case CA_FLAGS_ERROR_INT_OVERFLOW: return sv_from_strlit("too big signed integer number provided");
    case CA_FLAGS_ERROR_INT_UNDERFLOW: return sv_from_strlit("too small signed integer number provided");
    case CA_FLAGS_ERROR_INVALID_DOUBLE: return sv_from_strlit("invalid floating point number provided");
    default: UNREACHABLE();
  }
  UNREACHABLE();
}

void ca_flags_print_error(CA_Flags *ctx, FILE *stream) {
  String_View message = ca_flags_error_message(ctx);
  fprintf(stream, "ERROR: -" SV_FMT ": " SV_FMT "\n", sv_fmt_arg(ctx->arg_name), sv_fmt_arg(message));
}

void ca_flags__print_options(CA_Flags *ctx, FILE *stream, size_t level) {
  int indent = level * 2;
  da_foreach(*ctx, flag) {
    switch (flag->kind) {
      case CA_FLAG_KIND_FLAG: {
        fprintf(stream, "%*s    -" SV_FMT "\n", indent, "", sv_fmt_arg(flag->name));
        fprintf(stream, "%*s        " SV_FMT "\n", indent, "", sv_fmt_arg(flag->desc));
      } break;
      case CA_FLAG_KIND_BOOL: {
        fprintf(stream, "%*s    -" SV_FMT "\n", indent, "", sv_fmt_arg(flag->name));
        fprintf(stream, "%*s        " SV_FMT "\n", indent, "", sv_fmt_arg(flag->desc));
        if (flag->def.as_bool) fprintf(stream, "%*s        Default: %s\n", indent, "", "true");
      } break;
      case CA_FLAG_KIND_INT: {
        fprintf(stream, "%*s    -" SV_FMT " <signed int>\n", indent, "", sv_fmt_arg(flag->name));
        fprintf(stream, "%*s        " SV_FMT "\n", indent, "", sv_fmt_arg(flag->desc));
        if (flag->def.as_int) fprintf(stream, "%*s        Default: %" PRIdMAX "\n", indent, "", flag->def.as_int);
      } break;
      case CA_FLAG_KIND_UINT: {
        fprintf(stream, "%*s    -" SV_FMT " <unsigned int>\n", indent, "", sv_fmt_arg(flag->name));
        fprintf(stream, "%*s        " SV_FMT "\n", indent, "", sv_fmt_arg(flag->desc));
        if (flag->def.as_uint) fprintf(stream, "%*s        Default: %" PRIuMAX "\n", indent, "", flag->def.as_uint);
      } break;
      case CA_FLAG_KIND_DOUBLE: {
        fprintf(stream, "%*s    -" SV_FMT " <double>\n", indent, "", sv_fmt_arg(flag->name));
        fprintf(stream, "%*s        " SV_FMT "\n", indent, "", sv_fmt_arg(flag->desc));
        if (flag->def.as_double != 0.0) fprintf(stream, "%*s        Default: %lf\n", indent, "", flag->def.as_double);
      } break;
      case CA_FLAG_KIND_SV: {
        fprintf(stream, "%*s    -" SV_FMT " <value>\n", indent, "", sv_fmt_arg(flag->name));
        fprintf(stream, "%*s        " SV_FMT "\n", indent, "", sv_fmt_arg(flag->desc));
        if (flag->def.as_string_view.data) fprintf(stream, "%*s        Default: " SV_FMT "\n", indent, "", sv_fmt_arg(flag->def.as_string_view));
      } break;
      case CA_FLAG_KIND_LIST: {
        fprintf(stream, "%*s    -" SV_FMT " <str>\n", indent, "", sv_fmt_arg(flag->name));
        fprintf(stream, "%*s        " SV_FMT "\n", indent, "", sv_fmt_arg(flag->desc));
      } break;
      default: UNREACHABLE();
    }
  }
}

CA_Command *ca_commands__append(CA_Commands *ctx, String_View name, String_View desc) {
  da_reserve(ctx, ctx->count + 1);
  CA_Command *command = &ctx->data[ctx->count];
  ctx->count += 1;
  memset(command, 0, sizeof(*command));
  command->name = name;
  command->desc = desc;
  return command;
}

#define fail_with_error(_error, ...) ({   \
  ctx->error = (_error);                  \
  return WITH_DEFAULT(NULL, __VA_ARGS__); \
})
CA_Command *ca_commands_parse(CA_Commands *ctx, int argc, char **argv) {
  if (ctx->program_name.data == NULL) {
    ctx->program_name = ca_args_shift(&argc, &argv);
  }
  ctx->error = CA_COMMANDS_ERROR_NO_ERROR;
  CA_Command *command = ctx->default_command;
  if (!argc) goto parse_flags;
  String_View arg = ca_args_shift(&argc, &argv);
  ctx->rest_argc = argc;
  ctx->rest_argv = argv;
  if (arg.data[0] == '-') {
    if (arg.count == 2 && arg.data[1] == '-') goto parse_flags;
    fail_with_error(CA_COMMANDS_ERROR_NO_COMMAND);
  }
  size_t command_index = da_find_expr(*ctx, command, sv_eq(command->name, arg));
  if (command_index >= ctx->count) {
    fail_with_error(CA_COMMANDS_ERROR_UNKNOWN);
  } else {
    command = &ctx->data[command_index];
  }
parse_flags:
  ctx->result_command = command;
  if (!command) fail_with_error(CA_COMMANDS_ERROR_NO_COMMAND);
  if (command->flags.data) {
    command->flags.program_name = ctx->program_name;
    bool result = ca_flags_parse(&command->flags, argc, argv);
    ctx->rest_argc = command->flags.rest_argc;
    ctx->rest_argv = command->flags.rest_argv;
    if (!result) ctx->error = CA_COMMANDS_ERROR_FLAGS_ERROR;
  }
  return command;
}
#undef fail_with_error

String_View ca_commands_error_message(CA_Commands *ctx) {
  switch (ctx->error) {
    case CA_COMMANDS_ERROR_NO_ERROR: return sv_from_strlit("Operation Failed Successfully!");
    case CA_COMMANDS_ERROR_UNKNOWN: return sv_from_strlit("unknown command provided");
    case CA_COMMANDS_ERROR_NO_COMMAND: return sv_from_strlit("no command provided");
    case CA_COMMANDS_ERROR_FLAGS_ERROR: return sv_from_strlit("options parse error");
    default: UNREACHABLE();
  }
  UNREACHABLE();
}

void ca_commands_print_error(CA_Commands *ctx, FILE *stream) {
  fprintf(stream, "ERROR: ");
  if (ctx->result_command) {
    fprintf(stream, SV_FMT ": ", sv_fmt_arg(ctx->result_command->name));
  }
  String_View message = ca_commands_error_message(ctx);
  fprintf(stream, SV_FMT, sv_fmt_arg(message));
  if (ctx->error == CA_COMMANDS_ERROR_FLAGS_ERROR) {
    ASSERT(ctx->result_command);
    String_View message = ca_flags_error_message(&ctx->result_command->flags);
    fprintf(stream, ": " SV_FMT, sv_fmt_arg(message));
  }
  fprintf(stream, "\n");
}

void ca_commands__print_commands(CA_Commands *ctx, FILE *stream, size_t level) {
  int indent = level * 2;
  da_foreach(*ctx, command) {
    fprintf(stream, "%*s  " SV_FMT, indent, "", sv_fmt_arg(command->name));
    if (command->flags.data) fprintf(stream, " [OPTIONS]");
    fprintf(stream, "\n");
    fprintf(stream, "%*s    " SV_FMT "\n", indent, "", sv_fmt_arg(command->desc));
    if (command->flags.data) ca_flags__print_options(&command->flags, stream, level + 1);
  }
  if (ctx->default_command) {
    fprintf(stream, "%*s  Default: " SV_FMT "\n", indent, "", sv_fmt_arg(ctx->default_command->name));
  }
}

#endif // CARGS_IMPL_C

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
