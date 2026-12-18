#ifndef CLI_H
#define CLI_H

#include <defines.h>
#include <stdlib.h>

#define CLI_ESC "\x1b["

#define CLI_RESET CLI_ESC "0m"
#define CLI_BOLD CLI_ESC "1m"
#define CLI_DIM CLI_ESC "2m"

#define CLI_FG_RED CLI_ESC "31m"
#define CLI_FG_GREEN CLI_ESC "32m"
#define CLI_FG_YELLOW CLI_ESC "33m"
#define CLI_FG_BLACK CLI_ESC "38;2;0;0;0m"
#define CLI_FG_WHITE CLI_ESC "37m"

#define CLI_BG_RED CLI_ESC "41m"
#define CLI_BG_GREEN CLI_ESC "42m"
#define CLI_BG_YELLOW CLI_ESC "43m"
#define CLI_BG_BLUE CLI_ESC "44m"
#define CLI_BG_MAGENTA CLI_ESC "45m"
#define CLI_BG_CYAN CLI_ESC "46m"

#define CLI_MOVE_CURSOR_UP(lines) CLI_ESC STRINGIFY(lines) "A"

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
