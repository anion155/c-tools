#ifndef RUN_H
#define RUN_H

#include <da.h>
#include <fs_path.h>
#include <str.h>

typedef int Fd;
#define FD_INVALID (-1)

typedef struct Run_Cmd {
  struct Da_Fields(char *);
} Run_Cmd;
#define run_cmd_append(cmd, ...) da_append_many((cmd), __VA_ARGS__)
#define run_cmd_extend(target, source) ({                \
  auto _rca_s = (source);                                \
  da_append_many_n((target), _rca_s.data, _rca_s.count); \
})
#define run_cmd_free(cmd) da_free(cmd)

typedef struct Run_Cmd_Opt {
  bool do_not_reset;
  Fd *fdin;
  Fs_Path *file_stdin;
  String_View sv_stdin;
  Fd *fdout;
  Fs_Path *file_stdout;
  String_Builder *sb_stdout;
  Fd *fderr;
  Fs_Path *file_stderr;
  String_Builder *sb_stderr;
} Run_Cmd_Opt;

typedef long Run_Result;
#define RUN_RES_EXITED 0
#define RUN_RES_SIGNALED 1
#define RUN_RES_CMD_EMPTY 2
#define RUN_RES_STDIN_FAILED 3
#define RUN_RES_STDOUT_FAILED 4
#define RUN_RES_STDERR_FAILED 5
#define RUN_RES_FORK_FAILED 6
#define RUN_RES_WAIT_FAILED 7
#define run_res_get_type(result) ((result) & 0xFFFF)
#define run_res_is_type(type, result) (run_res_get_type(result) == (type))
#define run_res__unwrap(result) ((result) >> 16)
#define run_res_unwrap(result, ...) VA_OPT((run_res_is_type(ARG1(__VA_ARGS__), result) ? run_res__unwrap(result) : DEFAULT_ARG2(0, __VA_ARGS__)), run_res__unwrap(result), __VA_ARGS__)
#define run_res_unwrap_signal(result) run_res_unwrap(result, RUN_RES_SIGNALED)
#define run_res_unwrap_exit_status(result) run_res_unwrap(result, RUN_RES_EXITED, -1)

#define RUN_EXEC_NOT_FOUND 110 /* ENOENT, ENOTDIR, ENAMETOOLONG, ELOOP */
#define RUN_EXEC_DENIED 111    /* EACCES, EPERM, EISDIR, ENOEXEC, EINVAL */
#define RUN_EXEC_RESOURCE 112  /* E2BIG, ENOMEM, EMFILE, ENFILE, EAGAIN, EIO */
#define RUN_EXEC_INVALID 113   /* EFAULT */
#define RUN_EXEC_UNKNOWN 114
#define RUN_EXEC_STDIN 115
#define RUN_EXEC_STDOUT 116
#define RUN_EXEC_STDERR 117
#define run_res_is_exec_failed(result) ({                     \
  int _rref_s = run_res_unwrap_exit_status(result);           \
  _rref_s >= RUN_EXEC_NOT_FOUND &&_rref_s <= RUN_EXEC_STDERR; \
})

Run_Result run__cmd(Run_Cmd *cmd, Run_Cmd_Opt opt);
#define run_cmd(cmd, ...) run__cmd((cmd), ((Run_Cmd_Opt){__VA_ARGS__}))

#endif // RUN_H

#if defined(RUN_IMPL) && !defined(RUN_IMPL_C)
#define RUN_IMPL_C

#include <errno.h>
#include <fcntl.h>
#include <limits.h>
#include <poll.h>
#include <return.h>
#include <signal.h>
#include <sys/stat.h>
#include <sys/types.h>
#include <sys/wait.h>
#include <unistd.h>

#pragma push_macro("RT_ERROR_BITS")
#undef RT_ERROR_BITS
#define RT_ERROR_BITS 16

#pragma push_macro("RT_STORAGE")
DEFINE_RT_STORAGE(Run_Result, rt_run_res);
#undef RT_STORAGE
#define RT_STORAGE rt_run_res

static int run__exec_failure_code(int e) {
  switch (e) {
    case ENOENT:
    case ENOTDIR:
    case ENAMETOOLONG:
    case ELOOP:
      return RUN_EXEC_NOT_FOUND;
    case EACCES:
    case EPERM:
    case EISDIR:
    case ENOEXEC:
#ifdef ELIBBAD
    case ELIBBAD:
#endif
    case ETXTBSY:
    case EINVAL:
      return RUN_EXEC_DENIED;
    case E2BIG:
    case ENOMEM:
    case EMFILE:
    case ENFILE:
    case EAGAIN:
    case EIO:
      return RUN_EXEC_RESOURCE;
    case EFAULT:
      return RUN_EXEC_INVALID;
    default:
      return RUN_EXEC_UNKNOWN;
  }
}

static inline Fd fd__open_to_read(Fs_Path path) {
  return open(path.cstr.data, O_RDONLY | O_CLOEXEC);
}

static inline Fd fd__open_to_write(Fs_Path path) {
  return open(path.cstr.data, O_WRONLY | O_CREAT | O_TRUNC | O_CLOEXEC, S_IRUSR | S_IWUSR | S_IRGRP | S_IROTH);
}

static inline int fd__close(Fd *fd) {
  if (!fd || *fd == FD_INVALID) return 0;
  Fd _fd = *fd;
  *fd = FD_INVALID;
  return close(_fd);
}

static int run__create_pipe(Fd *rd, Fd *wr) {
  int pipefd[2];
#if defined(__linux__) && defined(_GNU_SOURCE)
  if (pipe2(pipefd, O_CLOEXEC) < 0) return 1;
#else
  if (pipe(pipefd) < 0) return 1;
  if (fcntl(pipefd[0], F_SETFD, FD_CLOEXEC) < 0 || fcntl(pipefd[1], F_SETFD, FD_CLOEXEC) < 0) {
    int saved_errno = errno;
    fd__close(pipefd + 0);
    fd__close(pipefd + 1);
    errno = saved_errno;
    return 2;
  }
#endif
  *rd = pipefd[0];
  *wr = pipefd[1];
  return 0;
}

static int run__dup_to(Fd from, Fd to) {
  if (from == to) {
    int flags = fcntl(from, F_GETFD);
    if (flags < 0) return -1;
    return fcntl(from, F_SETFD, flags & ~FD_CLOEXEC);
  }
  if (dup2(from, to) < 0) return -1;
  return 0;
}

typedef struct Run__Fds {
  Fd in_rd;
  Fd in_wr;
  Fd out_rd;
  Fd out_wr;
  Fd err_rd;
  Fd err_wr;
} Run__Fds;

#define close_poll(fd_storage, index) (fd__close(&fd_storage), poll_fds[index].fd = FD_INVALID)
static void run__poll_input_output(Run__Fds *fds, Run_Cmd_Opt opt) {
  if (fds->in_wr == FD_INVALID && fds->out_rd == FD_INVALID && fds->err_rd == FD_INVALID) return;

  struct sigaction ign = {0}, old = {0};
  bool sigpipe_ignored = false;
  if (fds->in_wr != FD_INVALID) {
    ign.sa_handler = SIG_IGN;
    sigemptyset(&ign.sa_mask);
    if (sigaction(SIGPIPE, &ign, &old) == 0) {
      sigpipe_ignored = true;
    }
  }

  struct pollfd poll_fds[3] = {
      {.fd = fds->in_wr, .events = POLLOUT},
      {.fd = fds->out_rd, .events = POLLIN},
      {.fd = fds->err_rd, .events = POLLIN}};
  char buf[PIPE_BUF];
  while (fds->in_wr != FD_INVALID || fds->out_rd != FD_INVALID || fds->err_rd != FD_INVALID) {
    if (poll(poll_fds, 3, -1) < 0) {
      if (errno == EINTR) continue;
      close_poll(fds->in_wr, 0);
      close_poll(fds->out_rd, 1);
      close_poll(fds->err_rd, 2);
      break;
    }
    if (fds->in_wr != FD_INVALID) {
      if (poll_fds[0].revents & POLLOUT) {
        ssize_t n = write(fds->in_wr, opt.sv_stdin.data, MIN(opt.sv_stdin.count, PIPE_BUF));
        if (n < 0) {
          if (errno != EINTR) close_poll(fds->in_wr, 0);
        } else {
          sv_chop_left(&opt.sv_stdin, n);
        }
        if (!opt.sv_stdin.count) close_poll(fds->in_wr, 0);
      } else if (poll_fds[0].revents & (POLLERR | POLLHUP | POLLNVAL)) {
        close_poll(fds->in_wr, 0);
      }
    }
    if (fds->out_rd != FD_INVALID) {
      if (poll_fds[1].revents & POLLNVAL) {
        close_poll(fds->out_rd, 1);
      } else if (poll_fds[1].revents & (POLLIN | POLLHUP | POLLERR)) {
        ssize_t n = read(fds->out_rd, buf, sizeof(buf));
        if (n < 0 && errno == EINTR) continue;
        if (n <= 0) close_poll(fds->out_rd, 1);
        else sb_append_buf(opt.sb_stdout, buf, (size_t)n);
      }
    }
    if (fds->err_rd != FD_INVALID) {
      if (poll_fds[2].revents & POLLNVAL) {
        close_poll(fds->err_rd, 2);
      } else if (poll_fds[2].revents & (POLLIN | POLLHUP | POLLERR)) {
        ssize_t n = read(fds->err_rd, buf, sizeof(buf));
        if (n < 0 && errno == EINTR) continue;
        if (n <= 0) close_poll(fds->err_rd, 2);
        else sb_append_buf(opt.sb_stderr, buf, (size_t)n);
      }
    }
  }

  if (sigpipe_ignored) sigaction(SIGPIPE, &old, NULL);
}
#undef close_poll

#pragma push_macro("RT_RTRN")
#undef RT_RTRN
#define RT_RTRN RT_RTRN__DEFER
static Run_Result run__wait_child(pid_t cpid) {
  rt_defer_init(Run_Result);
  for (;;) {
    int wstatus = 0;
    for (;;) {
      int ret = waitpid(cpid, &wstatus, 0);
      if (ret >= 0) break;
      if (errno == EINTR) continue;
      rt_return(RUN_RES_WAIT_FAILED);
    }
    if (WIFSIGNALED(wstatus)) {
      rt_return(WTERMSIG(wstatus), RUN_RES_SIGNALED);
    }
    if (WIFEXITED(wstatus)) {
      rt_call(WEXITSTATUS(wstatus), RUN_RES_EXITED);
      break;
    }
  }
rt_defer_label:
  return rt_deferred_storage;
}
#pragma pop_macro("RT_RTRN")

#pragma push_macro("RT_RTRN")
#undef RT_RTRN
#define RT_RTRN RT_RTRN__DEFER
Run_Result run__cmd(Run_Cmd *cmd, Run_Cmd_Opt opt) {
  if (!cmd->count) return RUN_RES_CMD_EMPTY;
  rt_defer_init(Run_Result);
  Run__Fds fds = {.in_rd = FD_INVALID, .in_wr = FD_INVALID, .out_rd = FD_INVALID, .out_wr = FD_INVALID, .err_rd = FD_INVALID, .err_wr = FD_INVALID};
  Fd *_fdin = NULL;
  Fd *_fdout = NULL;
  Fd *_fderr = NULL;
  if (opt.fdin) {
    _fdin = opt.fdin;
  } else if (opt.file_stdin) {
    fds.in_rd = rt_call_custom(fd__open_to_read(*opt.file_stdin), RT_CONDITION__LESS_THAN_0, , RUN_RES_STDIN_FAILED);
    _fdin = &fds.in_rd;
  } else if (opt.sv_stdin.count) {
    rt_call(run__create_pipe(&fds.in_rd, &fds.in_wr), RUN_RES_STDIN_FAILED);
    _fdin = &fds.in_rd;
  }
  if (opt.fdout) {
    _fdout = opt.fdout;
  } else if (opt.file_stdout) {
    fds.out_wr = rt_call_custom(fd__open_to_write(*opt.file_stdout), RT_CONDITION__LESS_THAN_0, , RUN_RES_STDOUT_FAILED);
    _fdout = &fds.out_wr;
  } else if (opt.sb_stdout) {
    rt_call(run__create_pipe(&fds.out_rd, &fds.out_wr), RUN_RES_STDOUT_FAILED);
    _fdout = &fds.out_wr;
  }
  if (opt.fderr) {
    _fderr = opt.fderr;
  } else if (opt.file_stderr) {
    fds.err_wr = rt_call_custom(fd__open_to_write(*opt.file_stderr), RT_CONDITION__LESS_THAN_0, , RUN_RES_STDERR_FAILED);
    _fderr = &fds.err_wr;
  } else if (opt.sb_stderr) {
    rt_call(run__create_pipe(&fds.err_rd, &fds.err_wr), RUN_RES_STDERR_FAILED);
    _fderr = &fds.err_wr;
  }

  run_cmd_append(cmd, (char *)NULL);
  pid_t cpid = fork();
  cmd->count -= 1;
  if (cpid < 0) rt_return(RUN_RES_FORK_FAILED);
  if (cpid == 0) {
    if (_fdin && run__dup_to(*_fdin, STDIN_FILENO) != 0) _exit(RUN_EXEC_STDIN);
    if (_fdout && run__dup_to(*_fdout, STDOUT_FILENO) != 0) _exit(RUN_EXEC_STDOUT);
    if (_fderr && run__dup_to(*_fderr, STDERR_FILENO) != 0) _exit(RUN_EXEC_STDERR);
    execvp(cmd->data[0], (char *const *)cmd->data);
    _exit(run__exec_failure_code(errno));
  }
  fd__close(&fds.in_rd);
  fd__close(&fds.out_wr);
  fd__close(&fds.err_wr);
  run__poll_input_output(&fds, opt);
  rt_deferred_storage = run__wait_child(cpid);

rt_defer_label:
  int saved_errno = errno;
  if (!opt.do_not_reset) cmd->count = 0;
  fd__close(&fds.in_rd);
  fd__close(&fds.in_wr);
  fd__close(&fds.out_rd);
  fd__close(&fds.out_wr);
  fd__close(&fds.err_rd);
  fd__close(&fds.err_wr);
  errno = saved_errno;
  return rt_deferred_storage;
}
#pragma pop_macro("RT_RTRN")

#pragma pop_macro("RT_STORAGE")
#pragma pop_macro("RT_ERROR_BITS")

#endif // RUN_IMPL_C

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
