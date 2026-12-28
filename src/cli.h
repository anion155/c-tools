#ifndef CLI_H
#define CLI_H

#include <abort.h>
#include <defines.h>
#include <stdlib.h>

#define CLI_ESC "\x1B"
#define CLI_CSI CLI_ESC "["

// clang-format off
#define CLI_NUM_FMT %d
// clang-format on

#define _CLI_CURSOR_MOVE_HOME "H"
#define CLI_CURSOR_MOVE_HOME CLI_CSI _CLI_CURSOR_MOVE_HOME

#define _CLI_CURSOR_MOVE(line, column) STRINGIFY(line) ";" STRINGIFY(column) "H"
#define CLI_CURSOR_MOVE(line, column) CLI_CSI _CLI_CURSOR_MOVE(line, column)

#define _CLI_CURSOR_MOVE_UP(lines) STRINGIFY(lines) "A"
#define CLI_CURSOR_MOVE_UP(lines) CLI_CSI _CLI_CURSOR_MOVE_UP(lines)

#define _CLI_CURSOR_MOVE_DOWN(lines) STRINGIFY(lines) "B"
#define CLI_CURSOR_MOVE_DOWN(lines) CLI_CSI _CLI_CURSOR_MOVE_DOWN(lines)

#define _CLI_CURSOR_MOVE_RIGHT(lines) STRINGIFY(lines) "C"
#define CLI_CURSOR_MOVE_RIGHT(lines) CLI_CSI _CLI_CURSOR_MOVE_RIGHT(lines)

#define _CLI_CURSOR_MOVE_LEFT(lines) STRINGIFY(lines) "D"
#define CLI_CURSOR_MOVE_LEFT(lines) CLI_CSI _CLI_CURSOR_MOVE_LEFT(lines)

#define _CLI_CURSOR_MOVE_DOWN_START(lines) STRINGIFY(lines) "E"
#define CLI_CURSOR_MOVE_DOWN_START(lines) CLI_CSI _CLI_CURSOR_MOVE_DOWN_START(lines)

#define _CLI_CURSOR_MOVE_UP_START(lines) STRINGIFY(lines) "F"
#define CLI_CURSOR_MOVE_UP_START(lines) CLI_CSI _CLI_CURSOR_MOVE_UP_START(lines)

#define _CLI_CURSOR_MOVE_TO_COLUMN(column) STRINGIFY(column) "G"
#define CLI_CURSOR_MOVE_TO_COLUMN(column) CLI_CSI _CLI_CURSOR_MOVE_TO_COLUMN(column)

#define _CLI_CURSOR_GET "6n"
#define CLI_CURSOR_GET CLI_CSI _CLI_CURSOR_GET

#define _CLI_CURSOR_MOVE_ONE_UP "M"
#define CLI_CURSOR_MOVE_ONE_UP CLI_ESC _CLI_CURSOR_MOVE_ONE_UP

#define _CLI_CURSOR_PUSH "7"
#define CLI_CURSOR_PUSH CLI_ESC _CLI_CURSOR_PUSH

#define _CLI_CURSOR_POP "8"
#define CLI_CURSOR_POP CLI_ESC _CLI_CURSOR_POP

#define _CLI_CURSOR_POS_PUSH "s"
#define CLI_CURSOR_POS_PUSH CLI_CSI _CLI_CURSOR_POS_PUSH

#define _CLI_CURSOR_POS_POP "u"
#define CLI_CURSOR_POS_POP CLI_CSI _CLI_CURSOR_POS_POP

#define _CLI_DISPLAY_CLEAR_REST "0J"
#define CLI_DISPLAY_CLEAR_REST CLI_CSI _CLI_DISPLAY_CLEAR_REST

#define _CLI_DISPLAY_CLEAR_HEAD "1J"
#define CLI_DISPLAY_CLEAR_HEAD CLI_CSI _CLI_DISPLAY_CLEAR_HEAD

#define _CLI_DISPLAY_CLEAR "2J"
#define CLI_DISPLAY_CLEAR CLI_CSI _CLI_DISPLAY_CLEAR

#define _CLI_DISPLAY_CLEAR_SCROLL "3J"
#define CLI_DISPLAY_CLEAR_SCROLL CLI_CSI _CLI_DISPLAY_CLEAR_SCROLL

#define _CLI_LINE_CLEAR_REST "0K"
#define CLI_LINE_CLEAR_REST CLI_CSI _CLI_LINE_CLEAR_REST

#define _CLI_LINE_CLEAR_HEAD "1K"
#define CLI_LINE_CLEAR_HEAD CLI_CSI _CLI_LINE_CLEAR_HEAD

#define _CLI_LINE_CLEAR "2K"
#define CLI_LINE_CLEAR CLI_CSI _CLI_LINE_CLEAR

#define _CLI_RST "0m"
#define CLI_RST CLI_CSI _CLI_RST

#define _CLI_BOLD "1m"
#define CLI_BOLD CLI_CSI _CLI_BOLD

#define _CLI_DIM "2m"
#define CLI_DIM CLI_CSI _CLI_DIM
#define _CLI_RST_DIM "22m"
#define CLI_RST_DIM CLI_CSI _CLI_RST_DIM

#define _CLI_ITALIC "3m"
#define CLI_ITALIC CLI_CSI _CLI_ITALIC
#define _CLI_RST_ITALIC "23m"
#define CLI_RST_ITALIC CLI_CSI _CLI_RST_ITALIC

#define _CLI_UNDERLINE "4m"
#define CLI_UNDERLINE CLI_CSI _CLI_UNDERLINE
#define _CLI_RST_UNDERLINE "24m"
#define CLI_RST_UNDERLINE CLI_CSI _CLI_RST_UNDERLINE

#define _CLI_BLINK "5m"
#define CLI_BLINK CLI_CSI _CLI_BLINK
#define _CLI_RST_BLINK "25m"
#define CLI_RST_BLINK CLI_CSI _CLI_RST_BLINK

#define _CLI_INVERSE "7m"
#define CLI_INVERSE CLI_CSI _CLI_INVERSE
#define _CLI_RST_INVERSE "27m"
#define CLI_RST_INVERSE CLI_CSI _CLI_RST_INVERSE

#define _CLI_HIDDEN "8m"
#define CLI_HIDDEN CLI_CSI _CLI_HIDDEN
#define _CLI_RST_HIDDEN "28m"
#define CLI_RST_HIDDEN CLI_CSI _CLI_RST_HIDDEN

#define _CLI_STRIKE "9m"
#define CLI_STRIKE CLI_CSI _CLI_STRIKE
#define _CLI_RST_STRIKE "29m"
#define CLI_RST_STRIKE CLI_CSI _CLI_RST_STRIKE

#define CLI_BLACK 0
#define CLI_RED 1
#define CLI_GREEN 2
#define CLI_YELLOW 3
#define CLI_BLUE 4
#define CLI_MAGENTA 5
#define CLI_CYAN 6
#define CLI_WHITE 7
#define CLI_DEFAULT 9

#define _CLI_FG(color) "3" STRINGIFY(color) "m"
#define _CLI_BG(color) "4" STRINGIFY(color) "m"
#define CLI_FG(color) CLI_CSI _CLI_FG(color)
#define CLI_BG(color) CLI_CSI _CLI_BG(color)

#define _CLI_BR_FG(color) "9" STRINGIFY(color) "m"
#define _CLI_BR_BG(color) "10" STRINGIFY(color) "m"
#define CLI_BR_FG(color) _CLI_BR_FG(color)
#define CLI_BR_BG(color) _CLI_BR_BG(color)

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

#define _CLI_256_FG(color) "38;5;" STRINGIFY(color) "m"
#define _CLI_256_BG(color) "48;5;" STRINGIFY(color) "m"
#define CLI_256_FG(color) CLI_CSI _CLI_256_FG(color)
#define CLI_256_BG(color) CLI_CSI _CLI_256_BG(color)

#define _CLI_TC_FG(r, g, b) "38;2;" STRINGIFY(r) ";" STRINGIFY(g) ";" STRINGIFY(b) "m"
#define _CLI_TC_BG(r, g, b) "48;2;" STRINGIFY(r) ";" STRINGIFY(g) ";" STRINGIFY(b) "m"
#define CLI_TC_FG(r, g, b) CLI_CSI _CLI_TC_FG(r, g, b)
#define CLI_TC_BG(r, g, b) CLI_CSI _CLI_TC_BG(r, g, b)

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

#define _CLI_SET_SCREEN_MODE(value) "=" STRINGIFY(value) "h"
#define CLI_SET_SCREEN_MODE(value) CLI_CSI _CLI_SET_SCREEN_MODE(value)

#define _CLI_RST_SCREEN_MODE(value) "=" STRINGIFY(value) "l"
#define CLI_RST_SCREEN_MODE(value) CLI_CSI _CLI_RST_SCREEN_MODE(value)

#define _CLI_CURSOR_HIDE "?25l"
#define _CLI_CURSOR_SHOW "?25h"
#define _CLI_SCREEN_RSTR "?47l"
#define _CLI_SCREEN_SAVE "?47h"
#define _CLI_CURSOR_RSTR_DISABLE_ALT_BUF "?1049l"
#define _CLI_CURSOR_SAVE_ENABLE_ALT_BUF "?1049h"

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

#endif // CLI_IMPL
