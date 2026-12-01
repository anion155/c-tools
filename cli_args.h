/**
 * cli_args.h - 0.1.0 - Public Domain - https://github.com/anion155/c-tools
 *
 * CLI arguments parsing library for c23.
 *
 * ## Usage example
 * ```c
  #define CLI_ARGS_IMPL
  #include "cli_args.h"

  int main(int argc, char **argv) {
    CA_Sequence_Context ca = make_ca_sequence();
    CA_Options_Context *ca_options = ca_sequence_append(&ca, "options", &make_ca_options());
    bool *flag_ccjson = ca_options_append_bool(ca_options, "ccjson", "Disable creation of compile_commands.json", true);
    CA_Flag_State *flag_clear = ca_options_append_flag_state(ca_options, "c", "Clear terminal before running");

    CA_Commands_Context *ca_commands = ca_sequence_append(&ca, "commands", &make_ca_commands());
    CA_Command *cm_build = ca_commands->default_command = ca_commands_append(ca_commands, "build", "Build project");
    bool *flag_debug = ca_options_append_bool(ca_command_get_nested(cm_build, &make_ca_options()), "debug", "Build with debug symbols");
    intmax_t *flag_test = ca_options_append_sint(ca_command_get_nested(cm_build, &make_ca_options()), "test", "Test sint");
    CA_Command *cm_run = ca_commands_append(ca_commands, "run", "Run project, with arguments provided after '--'");
    CA_Enum_Values flag_mode_values = make_ca_enum_values({sv_from_strlit("fast"), 45},
                                                          {sv_from_strlit("slow"), CA_ENUM_AUTO},
                                                          {sv_from_strlit("JoJo"), CA_ENUM_AUTO});
    intmax_t *flag_mode = ca_options_append_enum(ca_command_get_nested(cm_run, &make_ca_options()), "mode", "Build mode", flag_mode_values, "slow");
    CA_Command *cm_clean = ca_commands_append(ca_commands, "clean", "Clean artifacts");
    CA_Command *cm_playground = ca_commands_append(ca_commands, "playground", "Build and run playground project");
    CA_Options_Context ca_pg_options = make_ca_options();
    ca_command_set_nested(cm_playground, &ca_pg_options.parser);
    intmax_t *flag_build = ca_options_append_enum(&ca_pg_options, "build", "Build mode", flag_mode_values);
    CA_Command *cm_vendor = ca_commands_append(ca_commands, "vendor", "Sync vendored sources");
    ca_commands_append_help(ca_commands);

    if (!ca_sequence_parse(&ca, argc, argv)) {
      ca_print_report(&ca.parser, stderr);
      ca_print_affected_help(&ca.parser, stderr);
      main_exit(1);
    }
    printf("flags:\n");
    printf("  -ccjson = %s\n", *flag_ccjson ? "true" : "false");
    printf("  -clear = %s\n", ca_flag_state_name(*flag_clear).data);
    if (ca_commands->result_command == cm_build) {
      printf("  -debug = %s\n", *flag_debug ? "true" : "false");
      printf("  -test = %jd\n", *flag_test);
      TODO("build");
    } else if (ca_commands->result_command == cm_run) {
      printf("  -mode = %s\n", ca_enum_find_name_by_value(&flag_mode_values, *flag_mode).data);
      TODO("run");
    } else if (ca_commands->result_command == cm_clean) {
      TODO("clean");
    } else if (ca_commands->result_command == cm_playground) {
      printf("  -build = %s\n", ca_enum_find_name_by_value(&flag_mode_values, *flag_build).data);
      TODO("playground");
    } else if (ca_commands->result_command == cm_vendor) {
      TODO("vendor");
    } else {
      UNREACHABLE();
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

#ifndef CLI_ARGS_H
#define CLI_ARGS_H

#include <da.h>
#include <str.h>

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
#define ca_print_report(ctx, stream, ...) ca_print__report((ctx), (stream), WITH_DEFAULT(NULL, __VA_ARGS__))
void ca_print_subusage(CA_Parser_Context *ctx, FILE *stream);
void ca__print_usage(CA_Parser_Context *ctx, FILE *stream, const char *breadcrumbs, bool print_subusage);
#define ca_print_usage(ctx, stream, ...) ca__print_usage((ctx), (stream), WITH_TWO_DEFAULTS(NULL, true, __VA_ARGS__))
void ca__print_help(CA_Parser_Context *ctx, FILE *stream, const char *breadcrumbs);
#define ca_print_help(ctx, stream, ...) ca__print_help((ctx), (stream), WITH_DEFAULT(NULL, __VA_ARGS__))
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
#define ca_find_nested(ctx, results, name, ...) ca__find_nested((ctx), (results), (name), WITH_DEFAULT(NULL, __VA_ARGS__))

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
#define ca_options_append(ctx, name, desc, ...) ca_options__append((ctx), sv_from(name), sv_from(desc), WITH_DEFAULT(CA_OPTION_KIND_UNSET, __VA_ARGS__))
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
#define ca_options_append_bool(ctx, name, desc, ...) ca_option_get_bool(ca_options_append(ctx, name, desc), WITH_DEFAULT(false, __VA_ARGS__))
#define ca_options_append_bool_ref(ctx, name, desc, var, ...) ca_option_set_bool_ref(ca_options_append(ctx, name, desc), (var), WITH_DEFAULT(false, __VA_ARGS__))
_GETTERS(sint, SINT, intmax_t)
#define ca_options_append_sint(ctx, name, desc, ...) ca_option_get_sint(ca_options_append(ctx, name, desc), WITH_DEFAULT(0, __VA_ARGS__))
#define ca_options_append_sint_ref(ctx, name, desc, var, ...) ca_option_set_sint_ref(ca_options_append(ctx, name, desc), (var), WITH_DEFAULT(0, __VA_ARGS__))
_GETTERS(uint, UINT, uintmax_t)
#define ca_options_append_uint(ctx, name, desc, ...) ca_option_get_uint(ca_options_append(ctx, name, desc), WITH_DEFAULT(0, __VA_ARGS__))
#define ca_options_append_uint_ref(ctx, name, desc, var, ...) ca_option_set_uint_ref(ca_options_append(ctx, name, desc), (var), WITH_DEFAULT(0, __VA_ARGS__))
_GETTERS(double, DOUBLE, double)
#define ca_options_append_double(ctx, name, desc, ...) ca_option_get_double(ca_options_append(ctx, name, desc), WITH_DEFAULT(0.0, __VA_ARGS__))
#define ca_options_append_double_ref(ctx, name, desc, var, ...) ca_option_set_double_ref(ca_options_append(ctx, name, desc), (var), WITH_DEFAULT(0.0, __VA_ARGS__))
_GETTERS(string, STRING, String_View)
#define ca_options_append_string(ctx, name, desc, ...) ca_option_get_string(ca_options_append(ctx, name, desc), WITH_DEFAULT((String_View){0}, __VA_ARGS__))
#define ca_options_append_string_ref(ctx, name, desc, var, ...) ca_option_set_string_ref(ca_options_append(ctx, name, desc), (var), WITH_DEFAULT((String_View){0}, __VA_ARGS__))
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
#define ca_options__default_value_name(values, ...) IF_VA_OPT(sv_from(FIRST_ARG(__VA_ARGS__)), ((String_View){0}), __VA_ARGS__)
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
#define ca_option_closure_with_arg_define(option, fn, ...) ca_option_closure__define((option), CA_OPTION_KIND_CLOSURE_WITH_ARG, (fn), WITH_DEFAULT(NULL, __VA_ARGS__))
#define ca_option_append_closure_with_arg(ctx, name, desc, fn, ...) ca_option_closure_with_arg_define(ca_options_append(ctx, name, desc), (fn)__VA_OPT__(, ) __VA_ARGS__)
#define ca_option_closure_define(option, fn, ...) ca_option_closure__define((option), CA_OPTION_KIND_CLOSURE, (fn), WITH_DEFAULT(NULL, __VA_ARGS__))
#define ca_option_append_closure(ctx, name, desc, fn, ...) ca_option_closure_define(ca_options_append(ctx, name, desc), (fn)__VA_OPT__(, ) __VA_ARGS__)

void ca_options_help__define(CA_Option *option, CA_Parser_Context *target);
#define ca_options_help_define(option, ...) ca_options_help__define((option), WITH_DEFAULT(NULL, __VA_ARGS__))
#define ca_options_append_help(ctx, ...) ({                                                       \
  CA_Options_Context *_ctx = (ctx);                                                               \
  ca_options_help__define(                                                                        \
      ca_options_append(_ctx,                                                                     \
                        sv_from(WITH_DEFAULT("help", SECOND_ARG(__VA_ARGS__, ))),                 \
                        sv_from(WITH_DEFAULT("Print help message", THIRD_ARG(__VA_ARGS__, , )))), \
      WITH_DEFAULT(&_ctx->parser, __VA_ARGS__));                                                  \
})

bool ca_options_parse(CA_Options_Context *ctx, int argc, char **argv);
void ca_option_print_info(CA_Option *option, FILE *stream, size_t indent);
void ca_options_print_info(CA_Options_Context *ctx, FILE *stream, size_t indent);
static inline void ca_options_print__report(CA_Options_Context *ctx, FILE *stream, const char *breadcrumbs) {
  ca_print__report(&ctx->parser, stream, breadcrumbs);
}
#define ca_options_print_report(ctx, stream, ...) ca_options_print__report((ctx), (stream), WITH_DEFAULT(NULL, __VA_ARGS__))
void ca_options_print_subusage(CA_Options_Context *ctx, FILE *stream);
void ca_options__find_nested(CA_Options_Context *ctx, CA_Find_Results *results, String_View name, const char *breadcrumbs);
#define ca_options_find_nested(ctx, results, name, ...) ca_options__find_nested((ctx), (results), sv_from(name), WITH_DEFAULT(NULL, __VA_ARGS__))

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
#define ca_commands_append(ctx, name, desc, ...) ca_commands__append((ctx), sv_from(name), sv_from(desc), WITH_DEFAULT(CA_COMMAND_KIND_REGULAR, __VA_ARGS__))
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
#define ca_command_define_closure(command, usage, fn, ...) ca_command__define_closure((command), sv_from(usage), (fn), WITH_DEFAULT(NULL, __VA_ARGS__))
#define ca_commands_append_closure(ctx, name, desc, fn, ...) ca_command_define_closure(ca_commands_append(ctx, name, desc, CA_COMMAND_KIND_CLOSURE), (fn)__VA_OPT__(, ) __VA_ARGS__)
CA_Command *ca_command__define_help(CA_Command *command);
#define ca_commands_append_help(ctx, ...) ca_command__define_help(              \
    ca_commands_append(                                                         \
        (ctx),                                                                  \
        sv_from(WITH_DEFAULT("help", FIRST_ARG(__VA_ARGS__))),                  \
        sv_from(WITH_DEFAULT("Print help message", SECOND_ARG(__VA_ARGS__, ))), \
        CA_COMMAND_KIND_CLOSURE))

CA_Command *ca_commands_parse(CA_Commands_Context *ctx, int argc, char **argv);
void ca_command_print_info(CA_Command *command, FILE *stream, size_t indent);
void ca_commands_print_info(CA_Commands_Context *ctx, FILE *stream, size_t indent);
static inline void ca_commands_print__report(CA_Commands_Context *ctx, FILE *stream, const char *breadcrumbs) {
  ca_print__report(&ctx->parser, stream, breadcrumbs);
}
#define ca_commands_print_report(ctx, stream, ...) ca_commands_print__report((ctx), (stream), WITH_DEFAULT(NULL, __VA_ARGS__))
void ca_commands_print_subusage(CA_Commands_Context *ctx, FILE *stream);
void ca_commands__find_nested(CA_Commands_Context *ctx, CA_Find_Results *results, String_View name, const char *breadcrumbs);
#define ca_commands_find_nested(ctx, results, name, ...) ca_commands__find_nested((ctx), (results), sv_from(name), WITH_DEFAULT(NULL, __VA_ARGS__))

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
#define ca_sequence_print_report(ctx, stream, ...) ca_sequence_print__report((ctx), (stream), WITH_DEFAULT(NULL, __VA_ARGS__))
void ca_sequence_print_subusage(CA_Sequence_Context *ctx, FILE *stream);
void ca_sequence__find_nested(CA_Sequence_Context *ctx, CA_Find_Results *results, String_View name, const char *breadcrumbs);
#define ca_sequence_find_nested(ctx, results, name, ...) ca_sequence__find_nested((ctx), (results), sv_from(name), WITH_DEFAULT(NULL, __VA_ARGS__))

#endif // CLI_ARGS_H

#if defined(CLI_ARGS_IMPL) && !defined(CLI_ARGS_IMPL_C)
#define CLI_ARGS_IMPL_C

#define ABORT_IMPL
#define DA_IMPL
#define STR_IMPL

#include <abort.h>
#include <da.h>
#include <errno.h>
#include <inttypes.h>
#include <str.h>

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

#define ca_with_breadcrumbs(ctx, id, ...)                                                                                 \
  for (CA_Parser_Context *id##_ctx = (ctx); id##_ctx; id##_ctx = NULL)                                                    \
    for (String_Builder id = {0}, *_cwb_##id = ({                                                                         \
           const char *_bcp = WITH_DEFAULT(NULL, __VA_ARGS__);                                                            \
           sb_append_cstr(&id, _bcp);                                                                                     \
           while (EXPAND_PARENS(WITH_DEFAULT((id##_ctx->error == CA_GENERIC_ERROR_NESTED), SECOND_ARG(__VA_ARGS__, )))) { \
             sb_append_separator(&id, " ");                                                                               \
             sb_append_sv(&id, id##_ctx->error_desc);                                                                     \
             ASSERT(id##_ctx->nested, "nested expected");                                                                 \
             id##_ctx = id##_ctx->nested;                                                                                 \
           }                                                                                                              \
           sb_append_null(&id);                                                                                           \
           &id;                                                                                                           \
         });                                                                                                              \
         _cwb_##id; ({                                                                                                    \
           _cwb_##id = NULL;                                                                                              \
           sb_free(&id);                                                                                                  \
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
  size_t pair_index = da_find_expr(*values, pair, sv_ieq(name, pair->name));
  if (pair_index >= values->count) return NULL;
  return &values->data[pair_index];
}
CA_Enum_Pair *ca_enum_find_pair_by_value(const CA_Enum_Values *values, intmax_t value) {
  size_t pair_index = da_find_expr(*values, pair, pair->value == value);
  if (pair_index >= values->count) return NULL;
  return &values->data[pair_index];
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
    size_t option_index = da_find_expr(ctx->da, flag, sv_ieq(flag->name, parsed.name));
    if (parsed.negative && option_index >= ctx->da.count) {
      option_index = da_find_expr(ctx->da, flag, sv_ieq(flag->name, parsed.no_name));
      parsed.negative = false;
    }
    if (option_index >= ctx->da.count) fail_with_error(CA_FLAGS_ERROR_UNKNOWN_OPTION);
    if (parsed.negative && parsed.equals.count) fail_with_error(CA_FLAGS_ERROR_INVALID_VALUE);
    CA_Option *option = &ctx->da.data[option_index];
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
  size_t command_index = da_find_expr(ctx->da, command, sv_eq(command->name, arg));
  if (command_index >= ctx->da.count) fail_with_error(CA_COMMANDS_ERROR_UNKNOWN_COMMAND);
  else ctx->result_command = &ctx->da.data[command_index];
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
