#ifndef CLI_H
#define CLI_H

#include <abort.h>
#include <defines.h>
#include <stdlib.h>
#include <str.h>

#define CLI_ESC "\x1B"
#define CLI_CSI CLI_ESC "["
#define CLI_OSC CLI_ESC "]"
#define CLI_ST CLI_ESC "\\"

// clang-format off
#define CLI_NUM_FMT %d
// clang-format on

#define CLI_CURSOR_MOVE_HOME CLI_CSI "H"

#define CLI_CURSOR_MOVE(line, column) CLI_CSI STRINGIFY(line) ";" STRINGIFY(column) "H"
#define CLI_CURSOR_MOVE_UP(lines) CLI_CSI STRINGIFY(lines) "A"
#define CLI_CURSOR_MOVE_DOWN(lines) CLI_CSI STRINGIFY(lines) "B"
#define CLI_CURSOR_MOVE_RIGHT(lines) CLI_CSI STRINGIFY(lines) "C"
#define CLI_CURSOR_MOVE_LEFT(lines) CLI_CSI STRINGIFY(lines) "D"
#define CLI_CURSOR_MOVE_DOWN_START(lines) CLI_CSI STRINGIFY(lines) "E"
#define CLI_CURSOR_MOVE_UP_START(lines) CLI_CSI STRINGIFY(lines) "F"
#define CLI_CURSOR_MOVE_TO_COLUMN(column) CLI_CSI STRINGIFY(column) "G"

#define CLI_CURSOR_GET CLI_CSI "6n"
#define CLI_CURSOR_MOVE_ONE_UP CLI_ESC "M"
#define CLI_CURSOR_PUSH CLI_ESC "7"
#define CLI_CURSOR_POP CLI_ESC "8"
#define CLI_CURSOR_POS_PUSH CLI_CSI "s"
#define CLI_CURSOR_POS_POP CLI_CSI "u"
#define CLI_DISPLAY_CLEAR_REST CLI_CSI "0J"
#define CLI_DISPLAY_CLEAR_HEAD CLI_CSI "1J"
#define CLI_DISPLAY_CLEAR CLI_CSI "2J"
#define CLI_DISPLAY_CLEAR_SCROLL CLI_CSI "3J"
#define CLI_LINE_CLEAR_REST CLI_CSI "0K"
#define CLI_LINE_CLEAR_HEAD CLI_CSI "1K"
#define CLI_LINE_CLEAR CLI_CSI "2K"

#define CLI_RST CLI_CSI "0m"

#define CLI_BOLD CLI_CSI "1m"

#define CLI_DIM CLI_CSI "2m"
#define CLI_RST_DIM CLI_CSI "22m"

#define CLI_ITALIC CLI_CSI "3m"
#define CLI_RST_ITALIC CLI_CSI "23m"

#define CLI_UNDERLINE CLI_CSI "4m"
#define CLI_RST_UNDERLINE CLI_CSI "24m"

#define CLI_BLINK CLI_CSI "5m"
#define CLI_RST_BLINK CLI_CSI "25m"

#define CLI_INVERSE CLI_CSI "7m"
#define CLI_RST_INVERSE CLI_CSI "27m"

#define CLI_HIDDEN CLI_CSI "8m"
#define CLI_RST_HIDDEN CLI_CSI "28m"

#define CLI_STRIKE CLI_CSI "9m"
#define CLI_RST_STRIKE CLI_CSI "29m"

#define CLI_BLACK 0
#define CLI_RED 1
#define CLI_GREEN 2
#define CLI_YELLOW 3
#define CLI_BLUE 4
#define CLI_MAGENTA 5
#define CLI_CYAN 6
#define CLI_WHITE 7
#define CLI_DEFAULT 9

#define CLI_FG(color) CLI_CSI "3" STRINGIFY(color) "m"
#define CLI_BG(color) CLI_CSI "4" STRINGIFY(color) "m"

#define CLI_BR_FG(color) CLI_CSI "9" STRINGIFY(color) "m"
#define CLI_BR_BG(color) CLI_CSI "10" STRINGIFY(color) "m"

#define CLI_256_BLACK CLI_BLACK
#define CLI_256_RED CLI_RED
#define CLI_256_GREEN CLI_GREEN
#define CLI_256_YELLOW CLI_YELLOW
#define CLI_256_BLUE CLI_BLUE
#define CLI_256_MAGENTA CLI_MAGENTA
#define CLI_256_CYAN CLI_CYAN
#define CLI_256_WHITE CLI_WHITE
#define CLI_256_BR_BLACK 8
#define CLI_256_BR_RED 9
#define CLI_256_BR_GREEN 10
#define CLI_256_BR_YELLOW 11
#define CLI_256_BR_BLUE 12
#define CLI_256_BR_MAGENTA 13
#define CLI_256_BR_CYAN 14
#define CLI_256_BR_WHITE 15

#define _ASSERT_0_5(x) ASSERT((x) >= 0 && (x) <= 5)
#define CLI_256_RGB_ARG(r, g, b) (_ASSERT_0_5(r), _ASSERT_0_5(g), _ASSERT_0_5(b), (16 + 36 * (r) + 6 * (g) + (b)))
#define _ASSERT_0_23(x) ASSERT((x) >= 0 && (x) <= 23)
#define CLI_256_GREY_ARG(x) (_ASSERT_0_23(x), (232 + (x)))

#define CLI_256_FG(color) CLI_CSI "38;5;" STRINGIFY(color) "m"
#define CLI_256_BG(color) CLI_CSI "48;5;" STRINGIFY(color) "m"

#define CLI_TC_FG(r, g, b) CLI_CSI "38;2;" STRINGIFY(r) ";" STRINGIFY(g) ";" STRINGIFY(b) "m"
#define CLI_TC_BG(r, g, b) CLI_CSI "48;2;" STRINGIFY(r) ";" STRINGIFY(g) ";" STRINGIFY(b) "m"

#define CLI_SCREEN_MODE_40x25_MONO 0
#define CLI_SCREEN_MODE_40x25_COLR 1
#define CLI_SCREEN_MODE_80x25_MONO 2
#define CLI_SCREEN_MODE_80x25_COLR 3
#define CLI_SCREEN_MODE_320x200_4CLR 4
#define CLI_SCREEN_MODE_320x200_MONO 5
#define CLI_SCREEN_MODE_640x200_MONO 6
#define CLI_SCREEN_MODE_LINE_WRAP 7
#define CLI_SCREEN_MODE_320x200_COLR 13
#define CLI_SCREEN_MODE_640x200_COLR 14
#define CLI_SCREEN_MODE_640x350_MONO 15
#define CLI_SCREEN_MODE_640x350_COLR 16
#define CLI_SCREEN_MODE_640x480_MONO 17
#define CLI_SCREEN_MODE_640x480_COLR 18
#define CLI_SCREEN_MODE_640x480_MONO 17
#define CLI_SCREEN_MODE_640x480_COLR 18
#define CLI_SCREEN_MODE_320x200_256C 19

#define CLI_SET_SCREEN_MODE(value) CLI_CSI "=" STRINGIFY(value) "h"
#define CLI_RST_SCREEN_MODE(value) CLI_CSI "=" STRINGIFY(value) "l"

#define CLI_CURSOR_HIDE CLI_CSI "?25l"
#define CLI_CURSOR_SHOW CLI_CSI "?25h"
#define CLI_SCREEN_RSTR CLI_CSI "?47l"
#define CLI_SCREEN_SAVE CLI_CSI "?47h"
#define CLI_CURSOR_RSTR_DISABLE_ALT_BUF CLI_CSI "?1049l"
#define CLI_CURSOR_SAVE_ENABLE_ALT_BUF CLI_CSI "?1049h"

#define _CLI_HYPERLINK_PARAM_UNPAIR(key, value) key "=" value
#define _CLI_HYPERLINK_PARAM_P0(param) param
#define _CLI_HYPERLINK_PARAM_P1(param) _CLI_HYPERLINK_PARAM_UNPAIR param
#define _CLI_HYPERLINK_PARAM(param) CONCAT(_CLI_HYPERLINK_PARAM_P, IS_PAREN(param))(param)
#define _CLI_HYPERLINK_CMD(link, ...) CLI_OSC "8;" FOR_EACH_S(_CLI_HYPERLINK_PARAM, ":" __VA_OPT__(, ) __VA_ARGS__) ";" link CLI_ST
#define CLI_HYPERLINK(text, link, ...) _CLI_HYPERLINK_CMD(link __VA_OPT__(, ) __VA_ARGS__) text _CLI_HYPERLINK_CMD("")
#define _CLI_HYPERLINK_ARG_EXPAND_P0(arg) arg
#define _CLI_HYPERLINK_ARG_EXPAND_P1(arg) EXPAND arg
#define _CLI_HYPERLINK_ARG_EXPAND(arg) CONCAT(_CLI_HYPERLINK_ARG_EXPAND_P, IS_PAREN(arg))(arg)
#define CLI_HYPERLINK_ARG(text, link, ...) FOR_EACH(_CLI_HYPERLINK_ARG_EXPAND __VA_OPT__(, ) __VA_ARGS__) __VA_OPT__(, ) _CLI_HYPERLINK_ARG_EXPAND(link), _CLI_HYPERLINK_ARG_EXPAND(text)

typedef struct cli_term_size {
  size_t cols;
  size_t rows;
} cli_term_size;

cli_term_size cli_get_term_size();

int cli_prompt__confirm(const char *question, bool default_answer);
#define cli_prompt_confirm(question, ...) cli_prompt__confirm((question), DEFAULT_ARG_1(false, __VA_ARGS__))
#define CLI_PROMPT_CONFIRM_NO -1
#define CLI_PROMPT_CONFIRM_ERROR_IS_NOT_TTY -2
#define CLI_PROMPT_CONFIRM_ERROR_INVALID_VALUE -3

String_View cli_get_env(const char *env_name);
bool cli_has_env(const char *env_name);

#endif // CLI_H
#if defined(CLI_IMPL) && !defined(CLI_IMPL_C)
#define CLI_IMPL_C

#include <ctype.h>
#include <stdio.h>
#include <sys/ioctl.h>
#include <unistd.h>

cli_term_size cli_get_term_size() {
  struct winsize size;
  if (ioctl(STDOUT_FILENO, TIOCGWINSZ, &size) != 0) return (cli_term_size){80, 40};
  return (cli_term_size){size.ws_col, size.ws_row};
}

int cli_prompt__confirm(const char *question, bool default_answer) {
  if (!isatty(STDIN_FILENO)) return CLI_PROMPT_CONFIRM_ERROR_IS_NOT_TTY;
  fprintf(stderr, "%s ", question);
  if (default_answer) fprintf(stderr, "[Y/n] ");
  else fprintf(stderr, "[y/N] ");
  fflush(stderr);
  int character = getchar();
  while (character != EOF && character != '\n' && isspace(character)) character = getchar();
  int result;
  if (character == EOF || character == '\n') result = default_answer ? 0 : CLI_PROMPT_CONFIRM_NO;
  else if (character == 'y' || character == 'Y' || character == '1') result = 0;
  else if (character == 'n' || character == 'N' || character == '0') result = CLI_PROMPT_CONFIRM_NO;
  else result = CLI_PROMPT_CONFIRM_ERROR_INVALID_VALUE;
  while (character != EOF && character != '\n') character = getchar();
  return result;
}

String_View cli_get_env(const char *env_name) {
  char *value = getenv(env_name);
  return value ? sv_from_cstr(value) : (String_View){0};
}

bool cli_has_env(const char *env_name) {
  return cli_get_env(env_name).count;
}

#endif // CLI_IMPL
