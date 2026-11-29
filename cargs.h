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
      ca_flags_print(flags, stream);
    }
    if (commands) {
      fprintf(stream, "commands:\n");
      ca_commands_print(&commands, stream);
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

typedef enum CA_Error_Number {
  CA_GENERIC_ERROR_NO_ERROR,
  CA_GENERIC_ERROR_NESTED,
  CA_FLAGS_ERROR_HELP,
  CA_FLAGS_ERROR_UNKNOWN_FLAG,
  CA_FLAGS_ERROR_NO_VALUE,
  CA_FLAGS_ERROR_UNSUPPORTED_VALUE,
  CA_FLAGS_ERROR_INVALID_VALUE,
  CA_COMMANDS_ERROR_NO_COMMAND,
  CA_COMMANDS_ERROR_UNKNOWN_COMMAND,
} CA_Error_Number;
const char *ca_error_message(CA_Error_Number error);

typedef struct CA_Generic CA_Generic;
typedef bool (*CA_Generic_Parse)(CA_Generic *ctx, int argc, char **argv);
typedef void (*CA_Generic_Print)(CA_Generic *ctx, FILE *stream, size_t indent);
typedef void (*CA_Generic_Usage)(CA_Generic *ctx, FILE *stream);
typedef struct CA_Generic_Find_Result CA_Generic_Find_Result;
typedef void (*CA_Generic_Find_Result_Print)(CA_Generic_Find_Result *result, FILE *stream, size_t indent);
typedef struct CA_Generic_Find_Result {
  bool can_continue;
  bool print_ctx_usage;
  CA_Generic *ctx;
  void *data;
  CA_Generic_Find_Result_Print print;
  String_View breadcrumbs;
} CA_Generic_Find_Result;
typedef CA_Generic_Find_Result (*CA_Generic_Find)(CA_Generic *ctx, String_View name);
typedef struct CA_Generic {
  CA_Generic *parent;
  int rest_argc;
  char **rest_argv;
  String_View program_name;
  CA_Error_Number error;
  String_View error_desc;
  CA_Generic_Parse parse;
  CA_Generic_Print print;
  CA_Generic_Usage usage;
  CA_Generic_Find find;
  CA_Generic *nested;
} CA_Generic;
static inline bool ca_generic_parse(CA_Generic *ctx, int argc, char **argv) {
  return ctx->parse(ctx, argc, argv);
}
static inline void ca_generic_print(CA_Generic *ctx, FILE *stream, size_t indent) {
  return ctx->print(ctx, stream, indent);
}
void ca_generic__report(CA_Generic *ctx, FILE *stream, const char *breadcrumbs);
#define ca_generic_report(ctx, stream) ca_generic__report((ctx), (stream), NULL)
static inline void ca_generic_usage(CA_Generic *ctx, FILE *stream) {
  if (ctx->usage) ctx->usage(ctx, stream);
}
static inline CA_Generic_Find_Result ca_generic_find_nested(CA_Generic *ctx, String_View name) {
  return ctx->find ? ctx->find(ctx, name) : (CA_Generic_Find_Result){0};
}

typedef enum CA_Flag_Kind {
  CA_FLAG_KIND_FLAG,
  CA_FLAG_KIND_BOOL,
  CA_FLAG_KIND_INT,
  CA_FLAG_KIND_UINT,
  CA_FLAG_KIND_DOUBLE,
  CA_FLAG_KIND_SV,
  CA_FLAG_KIND_LIST,
  CA_FLAG_KIND_ENUM,
  CA_FLAG_KIND_CLOSURE,
} CA_Flag_Kind;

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

/** Storage for the list of values. */
typedef Da(String_View, CA_Flag_List) CA_Flag_List;
typedef struct CA_Flag_Closure_Data {
  CA_Generic *current;
  CA_Generic *target;
  String_View value;
  void *data;
} CA_Flag_Closure_Data;
typedef void (*CA_Flag_Closure_Fn)(CA_Flag_Closure_Data data);
typedef struct CA_Flag_Closure {
  CA_Flag_Closure_Fn fn;
  void *data;
  CA_Generic *target;
} CA_Flag_Closure;

typedef struct CA_Flag_Enum_Pair {
  String_View name;
  intmax_t value;
} CA_Flag_Enum_Pair;
typedef Da(CA_Flag_Enum_Pair, CA_Flag_Enum_Values_Mut) CA_Flag_Enum_Values_Mut;
typedef struct CA_Flag_Enum_Values {
  CA_Flag_Enum_Pair *data;
  size_t count;
  bool normalized;
} CA_Flag_Enum_Values;
#define _make_ca_flags_enum_values(...) .data = ((CA_Flag_Enum_Pair[]){__VA_ARGS__}), .count = sizeof((CA_Flag_Enum_Pair[]){__VA_ARGS__}) / sizeof(CA_Flag_Enum_Pair)
#define make_ca_flags_enum_values(...) ((CA_Flag_Enum_Values){_make_ca_flags_enum_values(__VA_ARGS__)})
static inline void ca_flags_prepare_enum_value(CA_Flag_Enum_Values *values) {
  if (values->normalized) return;
  intmax_t counter = 0;
  da_foreach(*values, pair) {
    if (pair->value) counter = pair->value;
    else pair->value = ++counter;
  }
  values->normalized = true;
}
static inline CA_Flag_Enum_Values ca_flags_enum_values_from_mut(CA_Flag_Enum_Values_Mut values) {
  CA_Flag_Enum_Values const_values = {.data = values.data, .count = values.count};
  ca_flags_prepare_enum_value(&const_values);
  return const_values;
}
static inline CA_Flag_Enum_Pair *ca_flags_find_enum_values_pair(CA_Flag_Enum_Values values, intmax_t value) {
  size_t pair_index = da_find_expr(values, pair, pair->value == value);
  if (pair_index >= values.count) return NULL;
  return &values.data[pair_index];
}
static inline String_View ca_flags_find_enum_value_name(CA_Flag_Enum_Values values, intmax_t value) {
  CA_Flag_Enum_Pair *pair = ca_flags_find_enum_values_pair(values, value);
  if (!pair) return sv_from_strlit("unknown");
  return pair->name;
}

typedef union CA_Flag_Value {
  CA_Flag_State as_flag;
  bool as_bool;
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
  CA_Flag_Value value;
  union {
    CA_Flag_Value default_value;
    struct {
      intmax_t default_value;
      CA_Flag_Enum_Values values;
    } as_enum;
    CA_Flag_Closure as_closure;
  } data;
  CA_Flag_Value *reference;
} CA_Flag;
typedef struct CA_Flags {
  CA_Generic base;
  typeof(CA_Flag) *const data;
  size_t count;
  size_t capacity;
} CA_Flags;

CA_Flag_State *ca_flags__append(CA_Flags *ctx, String_View name, String_View desc);
#define ca_flags_append(ctx, name, desc) ca_flags__append((ctx), sv_from(name), sv_from(desc))
void ca_flags__append_var(CA_Flags *ctx, CA_Flag_State *var, String_View name, String_View desc);
#define ca_flags_append_var(ctx, var, name, desc) ca_flags__append_var((ctx), (var), sv_from(name), sv_from(desc))

bool *ca_flags__append_bool(CA_Flags *ctx, String_View name, String_View desc, bool default_value);
#define ca_flags_append_bool(ctx, name, desc, ...) ca_flags__append_bool((ctx), sv_from(name), sv_from(desc), WITH_DEFAULT(false, __VA_ARGS__))
void ca_flags__append_bool_var(CA_Flags *ctx, bool *var, String_View name, String_View desc, bool default_value);
#define ca_flags_append_bool_var(ctx, var, name, desc, ...) ca_flags__append_bool_var((ctx), (var), sv_from(name), sv_from(desc), WITH_DEFAULT(false, __VA_ARGS__))

intmax_t *ca_flags__append_int(CA_Flags *ctx, String_View name, String_View desc, intmax_t default_value);
#define ca_flags_append_int(ctx, name, desc, ...) ca_flags__append_int((ctx), sv_from(name), sv_from(desc), WITH_DEFAULT(0, __VA_ARGS__))
void ca_flags__append_int_var(CA_Flags *ctx, intmax_t *var, String_View name, String_View desc, intmax_t default_value);
#define ca_flags_append_int_var(ctx, var, name, desc, ...) ca_flags__append_int_var((ctx), (var), sv_from(name), sv_from(desc), WITH_DEFAULT(0, __VA_ARGS__))

uintmax_t *ca_flags__append_uint(CA_Flags *ctx, String_View name, String_View desc, uintmax_t default_value);
#define ca_flags_append_uint(ctx, name, desc, ...) ca_flags__append_uint((ctx), sv_from(name), sv_from(desc), WITH_DEFAULT(0, __VA_ARGS__))
void ca_flags__append_uint_var(CA_Flags *ctx, uintmax_t *var, String_View name, String_View desc, uintmax_t default_value);
#define ca_flags_append_uint_var(ctx, var, name, desc, ...) ca_flags__append_uint_var((ctx), (var), sv_from(name), sv_from(desc), WITH_DEFAULT(0, __VA_ARGS__))

double *ca_flags__append_double(CA_Flags *ctx, String_View name, String_View desc, double default_value);
#define ca_flags_append_double(ctx, name, desc, ...) ca_flags__append_double((ctx), sv_from(name), sv_from(desc), WITH_DEFAULT(0.0, __VA_ARGS__))
void ca_flags__append_double_var(CA_Flags *ctx, double *var, String_View name, String_View desc, double default_value);
#define ca_flags_append_double_var(ctx, var, name, desc, ...) ca_flags__append_double_var((ctx), (var), sv_from(name), sv_from(desc), WITH_DEFAULT(0.0, __VA_ARGS__))

String_View *ca_flags__append_string_view(CA_Flags *ctx, String_View name, String_View desc, String_View default_value);
#define ca_flags_append_string_view(ctx, name, desc, ...) ca_flags__append_string_view((ctx), sv_from(name), sv_from(desc), WITH_DEFAULT(((String_View){0}), __VA_ARGS__))
void ca_flags__append_string_view_var(CA_Flags *ctx, String_View *var, String_View name, String_View desc, String_View default_value);
#define ca_flags_append_string_view_var(ctx, var, name, desc, ...) ca_flags__append_string_view_var((ctx), (var), sv_from(name), sv_from(desc), WITH_DEFAULT(((String_View){0}), __VA_ARGS__))

CA_Flag_List *ca_flags__append_list(CA_Flags *ctx, String_View name, String_View desc);
#define ca_flags_append_list(ctx, name, desc, ...) ca_flags__append_list((ctx), sv_from(name), sv_from(desc), WITH_DEFAULT(((CA_Flag_List){0}), __VA_ARGS__))
void ca_flags__append_list_var(CA_Flags *ctx, CA_Flag_List *var, String_View name, String_View desc);
#define ca_flags_append_list_var(ctx, var, name, desc, ...) ca_flags__append_list_var((ctx), (var), sv_from(name), sv_from(desc), WITH_DEFAULT(((CA_Flag_List){0}), __VA_ARGS__))

#define _ca_flags__append_enum_values_arg_p0(x) x                           /* not parenthesized */
#define _ca_flags__append_enum_values_arg_p1(x) make_ca_flags_enum_values x /* parenthesized     */
#define ca_flags__append_enum_values_arg(x) CONCAT(_ca_flags__append_enum_values_arg_p, IS_PAREN(x))(x)
intmax_t *ca_flags__append_enum(CA_Flags *ctx, String_View name, String_View desc, intmax_t default_value, CA_Flag_Enum_Values values);
#define ca_flags_append_enum(ctx, name, desc, values) ca_flags__append_enum((ctx), sv_from(name), sv_from(desc), 0, ca_flags__append_enum_values_arg(values))
void ca_flags__append_enum_var(CA_Flags *ctx, intmax_t *var, String_View name, String_View desc, intmax_t default_value, CA_Flag_Enum_Values values);
#define ca_flags_append_enum_var(ctx, var, name, desc, values) ca_flags__append_enum_var((ctx), (var), sv_from(name), sv_from(desc), 0, ca_flags__append_enum_values_arg(values))

void ca_flags__append_closure(CA_Flags *ctx, String_View name, String_View desc, CA_Flag_Closure_Fn fn, void *data);
#define ca_flags_append_closure(ctx, name, desc, fn, ...) ca_flags__append_closure((ctx), sv_from(name), sv_from(desc), (fn), WITH_DEFAULT(NULL, __VA_ARGS__))

void ca_flags__append_help(CA_Flags *ctx, CA_Generic *target, String_View name, String_View desc);
#define ca_flags_append_help(ctx, ...) (                          \
    ca_flags__append_help(                                        \
        (ctx),                                                    \
        WITH_DEFAULT(&(ctx)->base, __VA_ARGS__),                  \
        sv_from(WITH_DEFAULT("help", SECOND_ARG(__VA_ARGS__, ))), \
        sv_from(WITH_DEFAULT("Print help message", THIRD_ARG(__VA_ARGS__, , )))))

bool ca_flags_parse(CA_Flags *ctx, int argc, char **argv);
static inline void ca_flags_report(CA_Flags *ctx, FILE *stream) {
  ca_generic__report(&ctx->base, stream, NULL);
}
void ca_flags_print_usage(CA_Flags *ctx, FILE *stream);
void ca_flags__print(CA_Flags *ctx, FILE *stream, size_t indent);
#define ca_flags_print(ctx, stream, ...) ca_flags__print((ctx), (stream), WITH_DEFAULT(1, __VA_ARGS__))
bool ca__flags_parse_generic(CA_Generic *ctx, int argc, char **argv);
void ca__flags_print_generic(CA_Generic *ctx, FILE *stream, size_t indent);
void ca__flags_print_usage_generic(CA_Generic *ctx, FILE *stream);
CA_Generic_Find_Result ca__flags_find_generic(CA_Generic *ctx, String_View flag_name);
#define make_ca_flags() ((CA_Flags){.base = {                                   \
                                        .parse = ca__flags_parse_generic,       \
                                        .print = ca__flags_print_generic,       \
                                        .usage = ca__flags_print_usage_generic, \
                                        .find = ca__flags_find_generic}})

typedef struct CA_Commands CA_Commands;
typedef enum CA_Command_Kind {
  CA_COMMAND_KIND_REGULAR,
  CA_COMMAND_KIND_NESTED,
  CA_COMMAND_KIND_CALLBACK,
} CA_Command_Kind;
typedef CA_Error_Number (*CA_Command_Cb)(CA_Generic *ctx, int *argc, char ***argv);
typedef struct CA_Command {
  CA_Commands *ctx;
  String_View name;
  String_View desc;
  CA_Command_Kind kind;
  union {
    CA_Generic *nested;
    CA_Command_Cb callback;
  };
} CA_Command;
typedef struct CA_Commands {
  CA_Generic base;
  typeof(CA_Command) *const data;
  size_t count;
  size_t capacity;
  CA_Command *result_command;
  CA_Command *default_command;
} CA_Commands;
CA_Command *ca_commands__append(CA_Commands *ctx, String_View name, String_View desc);
#define ca_commands_append(ctx, name, desc) ca_commands__append((ctx), sv_from(name), sv_from(desc))
CA_Generic *ca_command__set_nested(CA_Command *command, CA_Generic *nested);
#define ca_command_set_nested(command, nested) ((typeof(nested) *)ca_command__set_nested((command), (CA_Generic *)(&(nested))))
#define ca_command_get_nested(command, create) ((command)->nested ? (typeof(create) *)(command)->nested : ca_command_set_nested((command), (create)))
void ca_command_set_callback(CA_Command *command, CA_Command_Cb callback);
void ca_commands__append_help(CA_Commands *ctx, String_View name, String_View desc);
#define ca_commands_append_help(ctx, ...) ca_commands__append_help( \
    (ctx),                                                          \
    sv_from(WITH_DEFAULT("help", FIRST_ARG(__VA_ARGS__, ))),        \
    sv_from(WITH_DEFAULT("Print help message", SECOND_ARG(__VA_ARGS__, ))))
CA_Command *ca_commands_parse(CA_Commands *ctx, int argc, char **argv);
static inline void ca_commands_report(CA_Commands *ctx, FILE *stream) {
  ca_generic__report(&ctx->base, stream, NULL);
}
void ca_commands_print_usage(CA_Commands *ctx, FILE *stream);
void ca_commands__print(CA_Commands *ctx, FILE *stream, size_t indent);
#define ca_commands_print(ctx, stream, ...) ca_commands__print((ctx), (stream), WITH_DEFAULT(1, __VA_ARGS__))
bool ca__commands_parse_generic(CA_Generic *ctx, int argc, char **argv);
void ca__commands_print_generic(CA_Generic *ctx, FILE *stream, size_t indent);
void ca__commands_print_usage_generic(CA_Generic *ctx, FILE *stream);
CA_Generic_Find_Result ca__commands_find_generic(CA_Generic *ctx, String_View flag_name);
#define make_ca_commands() ((CA_Commands){.base = {                                      \
                                              .parse = ca__commands_parse_generic,       \
                                              .print = ca__commands_print_generic,       \
                                              .usage = ca__commands_print_usage_generic, \
                                              .find = ca__commands_find_generic}})

typedef struct CA_Queue_Item {
  String_View name;
  CA_Generic *nested;
} CA_Queue_Item;
typedef struct CA_Queue {
  CA_Generic base;
  typeof(CA_Queue_Item) *const data;
  size_t count;
  size_t capacity;
} CA_Queue;
CA_Generic *ca_queue_append(CA_Queue *ctx, String_View name, CA_Generic *nested);
#define ca_queue_append_flags(ctx, name) ((CA_Flags *)ca_queue_append((ctx), sv_from(name), (CA_Generic *)(&make_ca_flags())))
#define ca_queue_append_commands(ctx, name) ((CA_Commands *)ca_queue_append((ctx), sv_from(name), (CA_Generic *)(&make_ca_commands())))
bool ca_queue_parse(CA_Queue *ctx, int argc, char **argv);
static inline void ca_queue_report(CA_Queue *ctx, FILE *stream) {
  ca_generic__report(&ctx->base, stream, NULL);
}
void ca_queue_print_usage(CA_Queue *ctx, FILE *stream);
void ca_queue__print(CA_Queue *ctx, FILE *stream, size_t indent);
#define ca_queue_print(ctx, stream, ...) ca_queue__print((ctx), (stream), WITH_DEFAULT(1, __VA_ARGS__))
bool ca__queue_parse_generic(CA_Generic *ctx, int argc, char **argv);
void ca__queue_print_generic(CA_Generic *ctx, FILE *stream, size_t indent);
void ca__queue_print_usage_generic(CA_Generic *ctx, FILE *stream);
CA_Generic_Find_Result ca__queue_find_generic(CA_Generic *ctx, String_View name);
#define make_ca_queue() ((CA_Queue){.base = {                                   \
                                        .parse = ca__queue_parse_generic,       \
                                        .print = ca__queue_print_generic,       \
                                        .usage = ca__queue_print_usage_generic, \
                                        .find = ca__queue_find_generic}})

void ca__print_usage(CA_Generic *ctx, FILE *stream, const char *breadcrumbs, bool print_ctx_usage);
#define ca_print_usage(ctx, stream, ...) ca__print_usage((ctx), (stream), WITH_TWO_DEFAULTS(NULL, true, __VA_ARGS__))
void ca__print_help(CA_Generic *ctx, FILE *stream, const char *breadcrumbs);
#define ca_print_help(ctx, stream, ...) ca__print_help((ctx), (stream), WITH_DEFAULT(NULL, __VA_ARGS__))
void ca_print_affected_help(CA_Generic *ctx, FILE *stream);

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

String_View ca_args_shift(int *argc, char ***argv) {
  ASSERT(*argc > 0, "no arguments left");
  char *result = **argv;
  *argv += 1;
  *argc -= 1;
  return sv_from_cstr(result);
}

const char *ca_error_message(CA_Error_Number error) {
  switch (error) {
    case CA_GENERIC_ERROR_NO_ERROR: UNREACHABLE("failed successfully");
    case CA_GENERIC_ERROR_NESTED: UNREACHABLE("nested error");
    case CA_FLAGS_ERROR_HELP: UNREACHABLE("help print not implemented");
    case CA_FLAGS_ERROR_UNKNOWN_FLAG: return "unknown flag";
    case CA_FLAGS_ERROR_NO_VALUE: return "no value provided";
    case CA_FLAGS_ERROR_UNSUPPORTED_VALUE: return "unsupported value provided";
    case CA_FLAGS_ERROR_INVALID_VALUE: return "invalid value provided";
    case CA_COMMANDS_ERROR_NO_COMMAND: return "no command provided";
    case CA_COMMANDS_ERROR_UNKNOWN_COMMAND: return "unknown command";
    default: UNREACHABLE();
  }
  UNREACHABLE();
}

void ca_generic__report(CA_Generic *ctx, FILE *stream, const char *breadcrumbs) {
#define print_header(...) ({                                                                          \
  fprintf(WITH_DEFAULT(stream, __VA_ARGS__), "ERROR: ");                                              \
  if (breadcrumbs && breadcrumbs[0]) fprintf(WITH_DEFAULT(stream, __VA_ARGS__), "%s: ", breadcrumbs); \
})
  switch (ctx->error) {
    case CA_GENERIC_ERROR_NO_ERROR: {
      print_header();
      fprintf(stream, "invalid CLI arguments library setup\n");
    } break;
    case CA_GENERIC_ERROR_NESTED: {
      String_Builder breadcrumbs = {0};
      while (ctx->error == CA_GENERIC_ERROR_NESTED) {
        if (breadcrumbs.count && breadcrumbs.data[breadcrumbs.count - 1] != ' ') sb_append(&breadcrumbs, ' ');
        sb_append_sv(&breadcrumbs, ctx->error_desc);
        ASSERT(ctx->nested, "nested expected");
        ctx = ctx->nested;
      }
      sb_append_null(&breadcrumbs);
      ca_generic__report(ctx, stream, breadcrumbs.data);
      sb_free(&breadcrumbs);
    } break;
    default: {
      print_header();
      fprintf(stream, SV_FMT ": %s\n", sv_fmt_arg(ctx->error_desc), ca_error_message(ctx->error));
    }
  }
#undef print_header
}

void ca_generic_prepare(CA_Generic *ctx, int *argc, char ***argv) {
  if (ctx->program_name.data == NULL) {
    ctx->program_name = ca_args_shift(argc, argv);
  }
  ctx->error = CA_GENERIC_ERROR_NO_ERROR;
  ctx->error_desc = (String_View){0};
  ctx->nested = NULL;
}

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
  flag->data.default_value.as_flag = CA_FLAG_STATE_UNSET;
  flag->value.as_flag = CA_FLAG_STATE_UNSET;
  return &flag->value.as_flag;
}

void ca_flags__append_var(CA_Flags *ctx, CA_Flag_State *var, String_View name, String_View desc) {
  CA_Flag *flag = ca_flags__reserve(ctx, CA_FLAG_KIND_FLAG, name, desc);
  flag->data.default_value.as_flag = CA_FLAG_STATE_UNSET;
  flag->reference = (CA_Flag_Value *)var;
  flag->reference->as_flag = CA_FLAG_STATE_UNSET;
}

bool *ca_flags__append_bool(CA_Flags *ctx, String_View name, String_View desc, bool default_value) {
  CA_Flag *flag = ca_flags__reserve(ctx, CA_FLAG_KIND_BOOL, name, desc);
  flag->data.default_value.as_bool = default_value;
  flag->value.as_bool = default_value;
  return &flag->value.as_bool;
}

void ca_flags__append_bool_var(CA_Flags *ctx, bool *var, String_View name, String_View desc, bool default_value) {
  CA_Flag *flag = ca_flags__reserve(ctx, CA_FLAG_KIND_BOOL, name, desc);
  flag->data.default_value.as_bool = default_value;
  flag->reference = (CA_Flag_Value *)var;
  flag->reference->as_bool = default_value;
}

intmax_t *ca_flags__append_int(CA_Flags *ctx, String_View name, String_View desc, intmax_t default_value) {
  CA_Flag *flag = ca_flags__reserve(ctx, CA_FLAG_KIND_INT, name, desc);
  flag->data.default_value.as_int = default_value;
  flag->value.as_int = default_value;
  return &flag->value.as_int;
}

void ca_flags__append_int_var(CA_Flags *ctx, intmax_t *var, String_View name, String_View desc, intmax_t default_value) {
  CA_Flag *flag = ca_flags__reserve(ctx, CA_FLAG_KIND_INT, name, desc);
  flag->data.default_value.as_int = default_value;
  flag->reference = (CA_Flag_Value *)var;
  flag->reference->as_int = default_value;
}

uintmax_t *ca_flags__append_uint(CA_Flags *ctx, String_View name, String_View desc, uintmax_t default_value) {
  CA_Flag *flag = ca_flags__reserve(ctx, CA_FLAG_KIND_UINT, name, desc);
  flag->data.default_value.as_uint = default_value;
  flag->value.as_uint = default_value;
  return &flag->value.as_uint;
}

void ca_flags__append_uint_var(CA_Flags *ctx, uintmax_t *var, String_View name, String_View desc, uintmax_t default_value) {
  CA_Flag *flag = ca_flags__reserve(ctx, CA_FLAG_KIND_UINT, name, desc);
  flag->data.default_value.as_uint = default_value;
  flag->reference = (CA_Flag_Value *)var;
  flag->reference->as_uint = default_value;
}

double *ca_flags__append_double(CA_Flags *ctx, String_View name, String_View desc, double default_value) {
  CA_Flag *flag = ca_flags__reserve(ctx, CA_FLAG_KIND_DOUBLE, name, desc);
  flag->data.default_value.as_double = default_value;
  flag->value.as_double = default_value;
  return &flag->value.as_double;
}

void ca_flags__append_double_var(CA_Flags *ctx, double *var, String_View name, String_View desc, double default_value) {
  CA_Flag *flag = ca_flags__reserve(ctx, CA_FLAG_KIND_DOUBLE, name, desc);
  flag->data.default_value.as_double = default_value;
  flag->reference = (CA_Flag_Value *)var;
  flag->reference->as_double = default_value;
}

String_View *ca_flags__append_string_view(CA_Flags *ctx, String_View name, String_View desc, String_View default_value) {
  CA_Flag *flag = ca_flags__reserve(ctx, CA_FLAG_KIND_SV, name, desc);
  flag->data.default_value.as_string_view = default_value;
  flag->value.as_string_view = default_value;
  return &flag->value.as_string_view;
}

void ca_flags__append_string_view_var(CA_Flags *ctx, String_View *var, String_View name, String_View desc, String_View default_value) {
  CA_Flag *flag = ca_flags__reserve(ctx, CA_FLAG_KIND_SV, name, desc);
  flag->data.default_value.as_string_view = default_value;
  flag->reference = (CA_Flag_Value *)var;
  flag->reference->as_string_view = default_value;
}

CA_Flag_List *ca_flags__append_list(CA_Flags *ctx, String_View name, String_View desc) {
  CA_Flag *flag = ca_flags__reserve(ctx, CA_FLAG_KIND_LIST, name, desc);
  memset(&flag->data.default_value.as_list, 0, sizeof(CA_Flag_List));
  memset(&flag->value.as_list, 0, sizeof(CA_Flag_List));
  return &flag->value.as_list;
}

void ca_flags__append_list_var(CA_Flags *ctx, CA_Flag_List *var, String_View name, String_View desc) {
  CA_Flag *flag = ca_flags__reserve(ctx, CA_FLAG_KIND_LIST, name, desc);
  memset(&flag->data.default_value.as_list, 0, sizeof(CA_Flag_List));
  flag->reference = (CA_Flag_Value *)var;
  memset(&flag->reference->as_list, 0, sizeof(CA_Flag_List));
}

intmax_t *ca_flags__append_enum(CA_Flags *ctx, String_View name, String_View desc, intmax_t default_value, CA_Flag_Enum_Values values) {
  CA_Flag *flag = ca_flags__reserve(ctx, CA_FLAG_KIND_ENUM, name, desc);
  flag->data.as_enum.default_value = default_value;
  ca_flags_prepare_enum_value(&values);
  da_const_assign(&flag->data.as_enum.values, values);
  flag->value.as_int = 0;
  return &flag->value.as_int;
}

void ca_flags__append_enum_var(CA_Flags *ctx, intmax_t *var, String_View name, String_View desc, intmax_t default_value, CA_Flag_Enum_Values values) {
  CA_Flag *flag = ca_flags__reserve(ctx, CA_FLAG_KIND_ENUM, name, desc);
  flag->data.as_enum.default_value = default_value;
  ca_flags_prepare_enum_value(&values);
  da_const_assign(&flag->data.as_enum.values, values);
  flag->reference = (CA_Flag_Value *)var;
  flag->reference->as_int = default_value;
}

void ca_flags__append_closure(CA_Flags *ctx, String_View name, String_View desc, CA_Flag_Closure_Fn fn, void *data) {
  CA_Flag *flag = ca_flags__reserve(ctx, CA_FLAG_KIND_CLOSURE, name, desc);
  flag->data.as_closure = (CA_Flag_Closure){.target = &ctx->base, .fn = fn, .data = data};
}

void ca__handle_help(CA_Flag_Closure_Data data) {
  String_Builder breadcrumbs = {0};
  CA_Generic *root = data.target;
  while (root->parent) root = root->parent;
  CA_Generic *ctx = root;
  while (ctx->nested && ctx != data.target) {
    if (breadcrumbs.count && breadcrumbs.data[breadcrumbs.count - 1] != ' ') sb_append(&breadcrumbs, ' ');
    sb_append_sv(&breadcrumbs, ctx->error_desc);
    ASSERT(ctx->nested, "nested expected");
    ctx = ctx->nested;
  }
  sb_append_null(&breadcrumbs);
  ca__print_help(data.target, stdout, breadcrumbs.data);
  sb_free(&breadcrumbs);
  exit(0);
}

void ca_flags__append_help(CA_Flags *ctx, CA_Generic *target, String_View name, String_View desc) {
  CA_Flag *flag = ca_flags__reserve(ctx, CA_FLAG_KIND_CLOSURE, name, desc);
  flag->data.as_closure = (CA_Flag_Closure){.target = target, .fn = ca__handle_help, .data = NULL};
}

static const CA_Flag_Enum_Values CA_FLAG_VALUES = {_make_ca_flags_enum_values(
                                                       {sv_from_strlit("true"), 1},
                                                       {sv_from_strlit("false"), 0},
                                                       {sv_from_strlit("on"), 1},
                                                       {sv_from_strlit("off"), 0},
                                                       {sv_from_strlit("high"), 1},
                                                       {sv_from_strlit("low"), 0},
                                                       {sv_from_strlit("yes"), 1},
                                                       {sv_from_strlit("no"), 0}, ),
                                                   .normalized = true};
intmax_t *ca_flags_find_value(const CA_Flag_Enum_Values *values, String_View value_str) {
  intmax_t *result = NULL;
  size_t matches = 0;
  da_foreach(*values, pair) {
    if (pair->name.count < value_str.count) continue;
    if (!sv_ieq((pair->name.data, value_str.count), value_str)) continue;
    if (pair->name.count == value_str.count) {
      result = &pair->value;
      matches = 1;
      break;
    }
    result = &pair->value;
    matches += 1;
  }
  if (matches != 1) result = NULL;
  return result;
}
#define fail_with_error(_error) ({ \
  ctx->base.error = (_error);      \
  return false;                    \
})
#define parse_bool_equals() ({                                       \
  bool value = true;                                                 \
  if (equals.data) {                                                 \
    intmax_t *result = ca_flags_find_value(&CA_FLAG_VALUES, equals); \
    if (!result) fail_with_error(CA_FLAGS_ERROR_UNSUPPORTED_VALUE);  \
    value = *result;                                                 \
  }                                                                  \
  value;                                                             \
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
#define get_optional_value() ({          \
  String_View value;                     \
  if (equals.data) {                     \
    value = equals;                      \
  } else if (!argc) {                    \
    value = (String_View){0};            \
  } else if (argv[0][0] != '-') {        \
    value = ca_args_shift(&argc, &argv); \
  } else {                               \
    value = (String_View){0};            \
  }                                      \
  value;                                 \
})
#define get_ref(flag) (flag->reference ? flag->reference : &flag->value)
bool ca_flags_parse(CA_Flags *ctx, int argc, char **argv) {
  ca_generic_prepare(&ctx->base, &argc, &argv);
  while (argc > 0) {
    String_View arg = ca_args_shift(&argc, &argv);
    if (arg.data[0] != '-') {
      ctx->base.rest_argc = argc + 1;
      ctx->base.rest_argv = argv - 1;
      return true;
    }
    if (sv_eq(arg, "--")) {
      ctx->base.rest_argc = argc;
      ctx->base.rest_argv = argv;
      return true;
    }
    String_View equals = ({
      String_View tmp = arg;
      String_View name = sv_chop_by_char_delim(&tmp, '=');
      if (name.data) arg = name;
      name.data ? tmp : (String_View){0};
    });
    ctx->base.error_desc = arg;
    sv_chop_left(&arg, 1);
    bool ignore = false;
    if (arg.data[0] == '/') ignore = (sv_chop_left(&arg, 1), true);
    bool negative = false;
    if (sv_starts_with_i(arg, "no-")) negative = (sv_chop_left(&arg, 3), true);
    size_t flag_index = da_find_expr(*ctx, flag, sv_ieq(flag->name, arg));
    if (negative && flag_index >= ctx->count) {
      String_View arg_no = {.data = arg.data - 3, .count = arg.count + 3};
      flag_index = da_find_expr(*ctx, flag, sv_ieq(flag->name, arg_no));
      negative = false;
    }
    if (flag_index >= ctx->count) fail_with_error(CA_FLAGS_ERROR_UNKNOWN_FLAG);
    CA_Flag *flag = &ctx->data[flag_index];
    switch (flag->kind) {
      case CA_FLAG_KIND_FLAG: {
        bool value = parse_bool_equals();
        if (negative) value = !value;
        if (!ignore) {
          CA_Flag_Value *ref = get_ref(flag);
          ref->as_flag = value ? CA_FLAG_STATE_RAISED : CA_FLAG_STATE_LOWERED;
        }
      } break;
      case CA_FLAG_KIND_BOOL: {
        bool value = parse_bool_equals();
        if (negative) value = !value;
        if (!ignore) get_ref(flag)->as_bool = value;
      } break;
      case CA_FLAG_KIND_INT: {
        if (negative) fail_with_error(CA_FLAGS_ERROR_UNKNOWN_FLAG);
        String_View value_sv = get_value();
        if (isspace((unsigned char)value_sv.data[0])) fail_with_error(CA_FLAGS_ERROR_INVALID_VALUE);
        char *endptr;
        errno = 0;
        intmax_t value = strtoimax(value_sv.data, &endptr, 10);
        if (endptr == value_sv.data || *endptr != '\0') fail_with_error(CA_FLAGS_ERROR_INVALID_VALUE);
        if (errno == ERANGE && (value == INTMAX_MAX || value == INTMAX_MIN)) fail_with_error(CA_FLAGS_ERROR_INVALID_VALUE);
        if (!ignore) get_ref(flag)->as_int = value;
      } break;
      case CA_FLAG_KIND_UINT: {
        if (negative) fail_with_error(CA_FLAGS_ERROR_UNKNOWN_FLAG);
        String_View value_sv = get_value();
        if (isspace((unsigned char)value_sv.data[0]) || value_sv.data[0] == '-') fail_with_error(CA_FLAGS_ERROR_INVALID_VALUE);
        char *endptr;
        errno = 0;
        uintmax_t value = strtoumax(value_sv.data, &endptr, 10);
        if (endptr == value_sv.data || *endptr != '\0') fail_with_error(CA_FLAGS_ERROR_INVALID_VALUE);
        if (value == UINTMAX_MAX && errno == ERANGE) fail_with_error(CA_FLAGS_ERROR_INVALID_VALUE);
        if (!ignore) get_ref(flag)->as_uint = value;
      } break;
      case CA_FLAG_KIND_DOUBLE: {
        if (negative) fail_with_error(CA_FLAGS_ERROR_UNKNOWN_FLAG);
        String_View value_sv = get_value();
        if (isspace((unsigned char)value_sv.data[0])) fail_with_error(CA_FLAGS_ERROR_INVALID_VALUE);
        char *endptr;
        errno = 0;
        double value = strtod(value_sv.data, &endptr);
        if (endptr == value_sv.data || *endptr != '\0') fail_with_error(CA_FLAGS_ERROR_INVALID_VALUE);
        if (!isfinite(value)) fail_with_error(CA_FLAGS_ERROR_INVALID_VALUE);
        if (!ignore) get_ref(flag)->as_double = value;
      } break;
      case CA_FLAG_KIND_SV: {
        if (negative) fail_with_error(CA_FLAGS_ERROR_UNKNOWN_FLAG);
        String_View value = get_value();
        if (!ignore) get_ref(flag)->as_string_view = value;
      } break;
      case CA_FLAG_KIND_LIST: {
        if (negative) fail_with_error(CA_FLAGS_ERROR_UNKNOWN_FLAG);
        String_View value = get_value();
        if (!ignore) da_append(&get_ref(flag)->as_list, value);
      } break;
      case CA_FLAG_KIND_ENUM: {
        if (negative) fail_with_error(CA_FLAGS_ERROR_UNKNOWN_FLAG);
        String_View value_str = get_value();
        intmax_t *result = ca_flags_find_value(&flag->data.as_enum.values, value_str);
        if (!result) fail_with_error(CA_FLAGS_ERROR_UNSUPPORTED_VALUE);
        if (!ignore) get_ref(flag)->as_int = *result;
      } break;
      case CA_FLAG_KIND_CLOSURE: {
        if (negative) fail_with_error(CA_FLAGS_ERROR_UNKNOWN_FLAG);
        String_View value = get_optional_value();
        if (!ignore) flag->data.as_closure.fn((CA_Flag_Closure_Data){
            .current = &ctx->base,
            .target = flag->data.as_closure.target,
            .value = value,
            .data = flag->data.as_closure.data});
      } break;
    }
    ctx->base.rest_argc = argc;
    ctx->base.rest_argv = argv;
  }
  return true;
}
#undef get_ref
#undef parse_bool_equals
#undef get_value
#undef fail_with_error

static FILE *ca__pad(FILE *stream, size_t indent) {
  if (indent > 0) fprintf(stream, "%*s", (int)indent, "");
  return stream;
}

void ca_flags_print_usage(CA_Flags *ctx, FILE *stream) {
  UNUSED(ctx);
  fprintf(stream, "[OPTIONS] ");
}

void ca_flag_print(CA_Flag *flag, FILE *stream, size_t indent) {
  switch (flag->kind) {
    case CA_FLAG_KIND_FLAG: {
      fprintf(ca__pad(stream, indent), "-" SV_FMT "\n", sv_fmt_arg(flag->name));
      fprintf(ca__pad(stream, indent), "    " SV_FMT "\n", sv_fmt_arg(flag->desc));
    } break;
    case CA_FLAG_KIND_BOOL: {
      fprintf(ca__pad(stream, indent), "-" SV_FMT "\n", sv_fmt_arg(flag->name));
      fprintf(ca__pad(stream, indent), "  " SV_FMT "\n", sv_fmt_arg(flag->desc));
      CA_Flag_Value *default_value = &flag->data.default_value;
      if (default_value->as_bool) fprintf(ca__pad(stream, indent), "  Default: %s\n", "true");
    } break;
    case CA_FLAG_KIND_INT: {
      fprintf(ca__pad(stream, indent), "-" SV_FMT " <signed int>\n", sv_fmt_arg(flag->name));
      fprintf(ca__pad(stream, indent), "  " SV_FMT "\n", sv_fmt_arg(flag->desc));
      CA_Flag_Value *default_value = &flag->data.default_value;
      if (default_value->as_int) fprintf(ca__pad(stream, indent), "  Default: %" PRIdMAX "\n", default_value->as_int);
    } break;
    case CA_FLAG_KIND_UINT: {
      fprintf(ca__pad(stream, indent), "-" SV_FMT " <unsigned int>\n", sv_fmt_arg(flag->name));
      fprintf(ca__pad(stream, indent), "  " SV_FMT "\n", sv_fmt_arg(flag->desc));
      CA_Flag_Value *default_value = &flag->data.default_value;
      if (default_value->as_uint) fprintf(ca__pad(stream, indent), "  Default: %" PRIuMAX "\n", default_value->as_uint);
    } break;
    case CA_FLAG_KIND_DOUBLE: {
      fprintf(ca__pad(stream, indent), "-" SV_FMT " <double>\n", sv_fmt_arg(flag->name));
      fprintf(ca__pad(stream, indent), "  " SV_FMT "\n", sv_fmt_arg(flag->desc));
      CA_Flag_Value *default_value = &flag->data.default_value;
      if (default_value->as_double != 0.0) fprintf(ca__pad(stream, indent), "  Default: %lf\n", default_value->as_double);
    } break;
    case CA_FLAG_KIND_SV: {
      fprintf(ca__pad(stream, indent), "-" SV_FMT " <value>\n", sv_fmt_arg(flag->name));
      fprintf(ca__pad(stream, indent), "  " SV_FMT "\n", sv_fmt_arg(flag->desc));
      CA_Flag_Value *default_value = &flag->data.default_value;
      if (default_value->as_string_view.data) fprintf(ca__pad(stream, indent), "  Default: " SV_FMT "\n", sv_fmt_arg(default_value->as_string_view));
    } break;
    case CA_FLAG_KIND_LIST: {
      fprintf(ca__pad(stream, indent), "-" SV_FMT " <str>\n", sv_fmt_arg(flag->name));
      fprintf(ca__pad(stream, indent), "  " SV_FMT "\n", sv_fmt_arg(flag->desc));
    } break;
    case CA_FLAG_KIND_ENUM: {
      fprintf(ca__pad(stream, indent), "-" SV_FMT " ", sv_fmt_arg(flag->name));
      String_View *default_value = NULL;
      da_foreach(flag->data.as_enum.values, pair) {
        if (pair->value != flag->data.as_enum.default_value) continue;
        default_value = &pair->name;
        break;
      }
      if (default_value) fprintf(stream, "[");
      da_foreach(flag->data.as_enum.values, pair) {
        if (pair_index) fprintf(stream, "|");
        fprintf(stream, SV_FMT, sv_fmt_arg(pair->name));
      }
      if (default_value) fprintf(stream, "]");
      fprintf(stream, "\n");
      fprintf(ca__pad(stream, indent), "  " SV_FMT "\n", sv_fmt_arg(flag->desc));
      if (default_value) fprintf(stream, "  Default: " SV_FMT "\n", sv_fmt_arg(*default_value));
    } break;
    case CA_FLAG_KIND_CLOSURE: {
      fprintf(ca__pad(stream, indent), "-" SV_FMT "\n", sv_fmt_arg(flag->name));
      fprintf(ca__pad(stream, indent), "  " SV_FMT "\n", sv_fmt_arg(flag->desc));
    } break;
    default: UNREACHABLE();
  }
}
void ca_flags__print(CA_Flags *ctx, FILE *stream, size_t indent) {
  da_foreach(*ctx, flag) {
    ca_flag_print(flag, stream, indent);
  }
}

bool ca__flags_parse_generic(CA_Generic *ctx, int argc, char **argv) {
  return ca_flags_parse((CA_Flags *)ctx, argc, argv);
}

void ca__flags_print_generic(CA_Generic *ctx, FILE *stream, size_t indent) {
  return ca_flags_print((CA_Flags *)ctx, stream, indent);
}

void ca__flags_print_usage_generic(CA_Generic *ctx, FILE *stream) {
  return ca_flags_print_usage((CA_Flags *)ctx, stream);
}

void ca__flags_print_found_flag(CA_Generic_Find_Result *result, FILE *stream, size_t indent) {
  ca_flag_print((CA_Flag *)result->data, stream, indent);
}

CA_Generic_Find_Result ca__flags_find_generic(CA_Generic *ctx, String_View flag_name) {
  if (!flag_name.count) return (CA_Generic_Find_Result){0};
  if (flag_name.data[0] != '-') return (CA_Generic_Find_Result){0};
  sv_chop_left(&flag_name, 1);
  da_foreach(*(CA_Flags *)ctx, flag) {
    if (!sv_ieq(flag->name, flag_name)) continue;
    return (CA_Generic_Find_Result){
        .breadcrumbs = {.data = flag_name.data - 1, .count = flag_name.count + 1},
        .data = flag,
        .print = ca__flags_print_found_flag,
        .print_ctx_usage = true};
  }
  return (CA_Generic_Find_Result){0};
}

CA_Command *ca_commands__append(CA_Commands *ctx, String_View name, String_View desc) {
  da_reserve(ctx, ctx->count + 1);
  CA_Command *command = &ctx->data[ctx->count];
  ctx->count += 1;
  memset(command, 0, sizeof(*command));
  command->ctx = ctx;
  command->name = name;
  command->desc = desc;
  return command;
}

CA_Generic *ca_command__set_nested(CA_Command *command, CA_Generic *nested) {
  command->kind = CA_COMMAND_KIND_NESTED;
  command->nested = nested;
  nested->parent = &command->ctx->base;
  return nested;
}

void ca_command_set_callback(CA_Command *command, CA_Command_Cb callback) {
  command->kind = CA_COMMAND_KIND_CALLBACK;
  command->callback = callback;
}

CA_Error_Number ca_commands__help_handler(CA_Generic *ctx, int *argc, char ***argv) {
  String_Builder breadcrumbs = {0};
  CA_Generic_Find_Result result = {.ctx = ctx, .can_continue = true};
  while (*argc) {
    String_View arg = ca_args_shift(argc, argv);
    if (breadcrumbs.count && breadcrumbs.data[0]) sb_append(&breadcrumbs, ' ');
    result = ca_generic_find_nested(result.ctx, arg);
    sb_append_sv(&breadcrumbs, result.breadcrumbs);
  }
  sb_append_null(&breadcrumbs);
  if (result.print) {
    if (result.ctx) {
      ca__print_usage(result.ctx, stdout, breadcrumbs.data, true);
    } else {
      ca__print_usage(ctx, stdout, breadcrumbs.data, result.print_ctx_usage);
    }
    result.print(&result, stdout, 1);
  } else if (result.ctx) {
    ca__print_help(result.ctx, stdout, breadcrumbs.data);
  } else {
    ca__print_help(ctx, stdout, NULL);
  }
  sb_free(&breadcrumbs);
  exit(0);
}

void ca_commands__append_help(CA_Commands *ctx, String_View name, String_View desc) {
  CA_Command *command = ca_commands__append(ctx, name, desc);
  ca_command_set_callback(command, ca_commands__help_handler);
}

bool ca_commands__parse(CA_Commands *ctx, int argc, char **argv) {
  CA_Command *command = ca_commands_parse(ctx, argc, argv);
  return command != NULL;
}

#define fail_with_error(_error) ({ \
  ctx->base.error = (_error);      \
  return NULL;                     \
})
CA_Command *ca_commands_parse(CA_Commands *ctx, int argc, char **argv) {
  ca_generic_prepare(&ctx->base, &argc, &argv);
  ctx->result_command = NULL;
  CA_Command *command = ctx->default_command;
  if (!argc) goto parse_flags;
  String_View arg = ca_args_shift(&argc, &argv);
  ctx->base.rest_argc = argc;
  ctx->base.rest_argv = argv;
  if (arg.data[0] == '-') {
    if (arg.count == 2 && arg.data[1] == '-') goto parse_flags;
    fail_with_error(CA_COMMANDS_ERROR_NO_COMMAND);
  }
  ctx->base.error_desc = arg;
  size_t command_index = da_find_expr(*ctx, command, sv_eq(command->name, arg));
  if (command_index >= ctx->count) fail_with_error(CA_COMMANDS_ERROR_UNKNOWN_COMMAND);
  else command = &ctx->data[command_index];
parse_flags:
  ctx->result_command = command;
  if (!command) fail_with_error(CA_COMMANDS_ERROR_NO_COMMAND);
  switch (command->kind) {
    case CA_COMMAND_KIND_REGULAR: break;
    case CA_COMMAND_KIND_NESTED: {
      ASSERT(command->nested, "nested expected");
      command->nested->program_name = ctx->base.program_name;
      ctx->base.nested = command->nested;
      bool result = ca_generic_parse(command->nested, argc, argv);
      ctx->base.rest_argc = command->nested->rest_argc;
      ctx->base.rest_argv = command->nested->rest_argv;
      if (!result) {
        ctx->base.error = CA_GENERIC_ERROR_NESTED;
        return NULL;
      }
    } break;
    case CA_COMMAND_KIND_CALLBACK: {
      CA_Generic *root = &ctx->base;
      while (root->parent) root = root->parent;
      ctx->base.error = command->callback(root, &argc, &argv);
      ctx->base.rest_argc = argc;
      ctx->base.rest_argv = argv;
      if (ctx->base.error != CA_GENERIC_ERROR_NO_ERROR) return NULL;
    } break;
  }
  return command;
}
#undef fail_with_error

void ca_commands_print_usage(CA_Commands *ctx, FILE *stream) {
  if (!ctx->count) return;
  if (ctx->default_command) fprintf(stream, "[");
  da_foreach(*ctx, command) {
    if (command_index) fprintf(stream, "|");
    fprintf(stream, SV_FMT, sv_fmt_arg(command->name));
  }
  if (ctx->default_command) fprintf(stream, "]");
  fprintf(stream, " ");
}

void ca_command_print(CA_Command *command, FILE *stream, size_t indent) {
  fprintf(ca__pad(stream, indent), SV_FMT " ", sv_fmt_arg(command->name));
  if (command->kind == CA_COMMAND_KIND_NESTED) ca_generic_usage(command->nested, stream);
  fprintf(stream, "\n");
  if (command == command->ctx->default_command) fprintf(ca__pad(stream, indent), "  [default]\n");
  fprintf(ca__pad(stream, indent), "  " SV_FMT "\n", sv_fmt_arg(command->desc));
  if (command->kind == CA_COMMAND_KIND_NESTED) {
    fprintf(ca__pad(stream, indent), "  options:\n");
    ca_generic_print(command->nested, stream, indent + 4);
  }
}

void ca_commands__print(CA_Commands *ctx, FILE *stream, size_t indent) {
  da_foreach(*ctx, command) {
    ca_command_print(command, stream, indent);
  }
}

bool ca__commands_parse_generic(CA_Generic *ctx, int argc, char **argv) {
  return ca_commands_parse((CA_Commands *)ctx, argc, argv);
}

void ca__commands_print_generic(CA_Generic *ctx, FILE *stream, size_t indent) {
  return ca_commands_print((CA_Commands *)ctx, stream, indent);
}

void ca__commands_print_usage_generic(CA_Generic *ctx, FILE *stream) {
  return ca_commands_print_usage((CA_Commands *)ctx, stream);
}

void ca__commands_print_found_command(CA_Generic_Find_Result *result, FILE *stream, size_t indent) {
  ca_command_print((CA_Command *)result->data, stream, indent);
}

CA_Generic_Find_Result ca__commands_find_generic(CA_Generic *ctx, String_View name) {
  if (!name.count) return (CA_Generic_Find_Result){0};
  da_foreach(*(CA_Commands *)ctx, command) {
    if (!sv_ieq(command->name, name)) continue;
    CA_Generic_Find_Result result = {.breadcrumbs = command->name, .data = command, .print = ca__commands_print_found_command};
    if (command->kind == CA_COMMAND_KIND_NESTED) {
      result.ctx = command->nested;
      result.can_continue = true;
    }
    return result;
  }
  return (CA_Generic_Find_Result){0};
}

CA_Generic *ca_queue_append(CA_Queue *ctx, String_View name, CA_Generic *nested) {
  da_append(ctx, ((CA_Queue_Item){.name = name, .nested = nested}));
  nested->parent = &ctx->base;
  return nested;
}

bool ca_queue_parse(CA_Queue *ctx, int argc, char **argv) {
  ca_generic_prepare(&ctx->base, &argc, &argv);
  ctx->base.rest_argc = argc;
  ctx->base.rest_argv = argv;
  da_foreach(*ctx, item) {
    item->nested->program_name = ctx->base.program_name;
    ctx->base.nested = item->nested;
    bool result = ca_generic_parse(item->nested, ctx->base.rest_argc, ctx->base.rest_argv);
    ctx->base.rest_argc = item->nested->rest_argc;
    ctx->base.rest_argv = item->nested->rest_argv;
    if (!result) {
      ctx->base.error = CA_GENERIC_ERROR_NESTED;
      ctx->base.nested = item->nested;
      return false;
    }
  }
  return true;
}

void ca_queue_print_usage(CA_Queue *ctx, FILE *stream) {
  da_foreach(*ctx, item) {
    ca_generic_usage(item->nested, stream);
  }
}

void ca_queue__print_group(CA_Queue_Item *item, FILE *stream, size_t indent) {
  fprintf(ca__pad(stream, indent), SV_FMT ":\n", sv_fmt_arg(item->name));
  ca_generic_print(item->nested, stream, indent + 2);
}

void ca_queue__print(CA_Queue *ctx, FILE *stream, size_t indent) {
  da_foreach(*ctx, item) {
    fprintf(ca__pad(stream, indent), SV_FMT ":\n", sv_fmt_arg(item->name));
    ca_generic_print(item->nested, stream, indent + 2);
  }
}

bool ca__queue_parse_generic(CA_Generic *ctx, int argc, char **argv) {
  return ca_queue_parse((CA_Queue *)ctx, argc, argv);
}

void ca__queue_print_generic(CA_Generic *ctx, FILE *stream, size_t indent) {
  return ca_queue_print((CA_Queue *)ctx, stream, indent);
}

void ca__queue_print_usage_generic(CA_Generic *ctx, FILE *stream) {
  return ca_queue_print_usage((CA_Queue *)ctx, stream);
}

void ca__queue_print_group(CA_Generic_Find_Result *result, FILE *stream, size_t indent) {
  ca_queue__print_group(result->data, stream, indent);
}

CA_Generic_Find_Result ca__queue_find_generic(CA_Generic *ctx, String_View name) {
  da_foreach(*(CA_Queue *)ctx, item) {
    if (sv_ieq(name, item->name)) return (CA_Generic_Find_Result){.data = item, .print = ca__queue_print_group, .print_ctx_usage = true};
    CA_Generic_Find_Result result = ca_generic_find_nested(item->nested, name);
    if (result.print) return result;
  }
  return (CA_Generic_Find_Result){0};
}

void ca__print_usage(CA_Generic *ctx, FILE *stream, const char *breadcrumbs, bool print_ctx_usage) {
  String_View program_name = ({
    CA_Generic *current = ctx;
    while (!current->program_name.count && current->parent) current = current->parent;
    current->program_name;
  });
  fprintf(stream, "usage: " SV_FMT " ", sv_fmt_arg(program_name));
  if (breadcrumbs && breadcrumbs[0]) fprintf(stream, "%s ", breadcrumbs);
  if (print_ctx_usage) ca_generic_usage(ctx, stream);
  fprintf(stream, "\n");
}

void ca__print_help(CA_Generic *ctx, FILE *stream, const char *breadcrumbs) {
  ca__print_usage(ctx, stream, breadcrumbs, true);
  ca_generic_print(ctx, stream, 1);
}

void ca_print_affected_help(CA_Generic *ctx, FILE *stream) {
  if (ctx->error != CA_GENERIC_ERROR_NESTED) return ca__print_help(ctx, stream, NULL);
  String_Builder breadcrumbs = {0};
  while (ctx->error == CA_GENERIC_ERROR_NESTED) {
    if (breadcrumbs.count && breadcrumbs.data[breadcrumbs.count - 1] != ' ') sb_append(&breadcrumbs, ' ');
    sb_append_sv(&breadcrumbs, ctx->error_desc);
    ASSERT(ctx->nested, "nested expected");
    ctx = ctx->nested;
  }
  sb_append_null(&breadcrumbs);
  ca__print_help(ctx, stream, breadcrumbs.data);
  sb_free(&breadcrumbs);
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
