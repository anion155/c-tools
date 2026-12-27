#ifndef RUN_H
#define RUN_H

#include <da.h>
#include <fs_path.h>
#include <return.h>
#include <str.h>

typedef int Fd;
#define FD_INVALID (-1)

Fd fd_open_to_read(Fs_Path path);
Fd fd_open_to_write(Fs_Path path);
int fd_close(Fd *fd);
int fd_create_pipe(Fd *rd, Fd *wr);
int fd_dup_to(Fd from, Fd to);

typedef enum Run_Result : int {
  RUN_RESULT_UNSET = 0b0,
  RUN_RESULT_RUNNING = 0b1,
  RUN_RESULT_FAILED = 0b001 << 1,
  RUN_RESULT_SUCCESSFUL = 0b011 << 1,
  RUN_RESULT_SIGNALED = 0b101 << 1,
  RUN_RESULT_CMD_MALFORMED = 0b010 << 4,
  RUN_RESULT_STDIN_FAILED = 0b011 << 4,
  RUN_RESULT_STDOUT_FAILED = 0b100 << 4,
  RUN_RESULT_STDERR_FAILED = 0b101 << 4,
  RUN_RESULT_FORK_FAILED = 0b110 << 4,
  RUN_RESULT_WAIT_FAILED = 0b111 << 4,
} Run_Result;
#define RUN_RESULT_EXITED_FLAG 0b10
#define run_result_is_exited(result) (((result) & RUN_RESULT_EXITED_FLAG) != 0)
typedef enum Run_Exit_Status : int {
  RUN_EXIT_STATUS_NOT_FOUND = 110, /* ENOENT, ENOTDIR, ENAMETOOLONG, ELOOP */
  RUN_EXIT_STATUS_DENIED,          /* EACCES, EPERM, EISDIR, ENOEXEC, EINVAL */
  RUN_EXIT_STATUS_RESOURCE,        /* E2BIG, ENOMEM, EMFILE, ENFILE, EAGAIN, EIO */
  RUN_EXIT_STATUS_INVALID,         /* EFAULT */
  RUN_EXIT_STATUS_UNKNOWN,
  RUN_EXIT_STATUS_STDIN,
  RUN_EXIT_STATUS_STDOUT,
  RUN_EXIT_STATUS_STDERR,
} Run_Exit_Status;
#define run_exit_status_is_exec_failure(exit_status) ({                           \
  int _resief_es = (exit_status);                                                 \
  _resief_es >= RUN_EXIT_STATUS_NOT_FOUND &&_resief_es <= RUN_EXIT_STATUS_STDERR; \
})

typedef struct Run_IO {
  Fd in_wr, out_rd, err_rd;
  String_View sv_stdin;
  String_Builder *sb_stdout, *sb_stderr;
} Run_IO;
typedef struct Run_Cmd {
  struct Segmented_String_Fields();
  pid_t cpid;
  Run_Result result;
  union {
    int exit_status;
    int signal;
  };
  Run_IO io;
} Run_Cmd;

void run_cmd_reset(Run_Cmd *cmd);
void run_cmd_free(Run_Cmd *cmd);
Run_Cmd run_cmd_clone(Run_Cmd cmd);
void run_cmd_clone_to(Run_Cmd *dst, Run_Cmd src);
void run_cmd_assign(Run_Cmd *dst, Run_Cmd src);
void run_cmd_reassign(Run_Cmd *dst, Run_Cmd src);
void run_cmd_move_to(Run_Cmd *dst, Run_Cmd *src);

static inline bool run_cmd_is_exec_failure(Run_Cmd *cmd) { return cmd->result == RUN_RESULT_FAILED && run_exit_status_is_exec_failure(cmd->exit_status); }

void run_cmd__parse_to(Run_Cmd *path, String_View sv);
#define run_cmd_parse_to(path, sv) run_cmd__parse_to((path), sv_from(sv))
Run_Cmd run_cmd__parse(String_View sv);
#define run_cmd_parse(sv) run_cmd__parse(sv)

ssize_t run_cmd_append_arg(Run_Cmd *path, String_View arg);
ssize_t run_cmd_append_argv(Run_Cmd *path, String_View *argv, size_t argc);
ssize_t run_cmd_append_cmd(Run_Cmd *dst, Run_Cmd src);
#define _run_cmd__append_p0(path, part) run_cmd_append_cmd(path, part)
#define _run_cmd__append_p1(path, part) run_cmd_append_arg(path, sv_from(part))
#define _run_cmd_append(part) CONCAT(_run_cmd__append_p, IS_PAREN(part))(_fpa_path, part)
#define run_cmd_append(path, ...) seg_str__modify( \
    (path), _fpa_path,                             \
    FOR_EACH(_run_cmd_append, __VA_ARGS__))
#define run_cmd_append_sb(cmd, some_sb_append, ...) seg_str_append_sb(cmd, some_sb_append __VA_OPT__(, ) __VA_ARGS__)

typedef struct Run_Async {
  struct Da_Fields(Run_Cmd);
  size_t running_count;
} Run_Async;
#define run_async_free(async) ({ \
  Run_Async *_raf_a = (async);   \
  run_async_wait(_raf_a);        \
  da_free(_raf_a);               \
})

typedef struct Run_Cmd_Opt {
  bool do_not_reset;
  Run_Async *async;
  size_t max_async;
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
Run_Result run__cmd(Run_Cmd *cmd, Run_Cmd_Opt opt);
#define run_cmd(cmd, ...) run__cmd((cmd), ((Run_Cmd_Opt){__VA_ARGS__}))
typedef struct Run_Wait_Opt {
  bool do_not_reset;
  int flags;
} Run_Wait_Opt;
Run_Result run__wait(Run_Cmd *cmd, Run_Wait_Opt opt);
#define run_wait(cmd, ...) run__wait((cmd), ((Run_Wait_Opt){__VA_ARGS__}))

Run_Cmd *run_async_move(Run_Async *async, Run_Cmd *cmd, bool copy_source);
void run_async_poll(Run_Async *async);
ssize_t run_async__wait_first(Run_Async *async, bool do_not_reset);
#define run_async_wait_first(async, ...) run_async__wait_first((async), DEFAULT_ARG_1(false, __VA_ARGS__))
int run__async_wait(Run_Async *async, bool do_not_reset);
#define run_async_wait(async, ...) run__async_wait((async), DEFAULT_ARG_1(false, __VA_ARGS__))
int run__async_wait_if_max_reached(Run_Async *async, size_t max_count, bool do_not_reset);
#define run_async_wait_if_max_reached(async, max_count, ...) run__async_wait_if_max_reached((async), (max_count), DEFAULT_ARG_1(false, __VA_ARGS__))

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
#include <time.h>
#include <unistd.h>

const String_View run_separator = {.data = "\0", .count = 1};

#pragma push_macro("SEG_STR_SEPARATOR_STRLIT")
#undef SEG_STR_SEPARATOR_STRLIT
#define SEG_STR_SEPARATOR_STRLIT run_separator.data
#pragma push_macro("SEG_STR_SEPARATOR_COUNT")
#undef SEG_STR_SEPARATOR_COUNT
#define SEG_STR_SEPARATOR_COUNT run_separator.count
#pragma push_macro("SEG_STR_SEPARATOR_SV")
#undef SEG_STR_SEPARATOR_SV
#define SEG_STR_SEPARATOR_SV run_separator
#pragma push_macro("SEG_STR_ON_BUFFER_CHANGE")
#undef SEG_STR_ON_BUFFER_CHANGE
#define run_cmd__on_buffer_change(path) sb_append_null(&(path)->buffer)
#define SEG_STR_ON_BUFFER_CHANGE run_cmd__on_buffer_change

void run_cmd_reset(Run_Cmd *cmd) {
  ASSERT(cmd->result != RUN_RESULT_RUNNING);
  seg_str_reset(cmd);
  cmd->cpid = 0;
  cmd->exit_status = 0;
}
void run_cmd_free(Run_Cmd *cmd) {
  if (cmd->result == RUN_RESULT_RUNNING) run_wait(cmd);
  seg_str_free(cmd);
}
Run_Cmd run_cmd_clone(Run_Cmd cmd) { return seg_str_clone(cmd); }
void run_cmd_clone_to(Run_Cmd *dst, Run_Cmd src) { run_cmd_assign(dst, run_cmd_clone(src)); }
void run_cmd_assign(Run_Cmd *dst, Run_Cmd src) { seg_str_assign(dst, src); }
void run_cmd_reassign(Run_Cmd *dst, Run_Cmd src) { seg_str_reassign(dst, src); }
void run_cmd_move_to(Run_Cmd *dst, Run_Cmd *src) { seg_str_move_to(dst, src); }

void run_cmd__parse_to(Run_Cmd *path, String_View sv) { seg_str_parse_to(path, sv); }
Run_Cmd run_cmd__parse(String_View sv) { return seg_str_parse(sv, Run_Cmd); }

ssize_t run_cmd_append_arg(Run_Cmd *cmd, String_View arg) { return seg_str_append(cmd, arg); }
ssize_t run_cmd_append_argv(Run_Cmd *cmd, String_View *argv, size_t argc) { return seg_str_append_many_n(cmd, argv, argc); }
ssize_t run_cmd_append_cmd(Run_Cmd *dst, Run_Cmd src) { return seg_str_append_seg_str(dst, src); }

Fd fd_open_to_read(Fs_Path path) {
  return open(path.buffer.data, O_RDONLY | O_CLOEXEC);
}

Fd fd_open_to_write(Fs_Path path) {
  return open(path.buffer.data, O_WRONLY | O_CREAT | O_TRUNC | O_CLOEXEC, S_IRUSR | S_IWUSR | S_IRGRP | S_IROTH);
}

int fd_close(Fd *fd) {
  if (!fd || *fd == FD_INVALID) return 0;
  Fd _fd = *fd;
  *fd = FD_INVALID;
  return close(_fd);
}

int fd_create_pipe(Fd *rd, Fd *wr) {
  int pipefd[2];
#if defined(__linux__) && defined(_GNU_SOURCE)
  if (pipe2(pipefd, O_CLOEXEC) < 0) return 1;
#else
  if (pipe(pipefd) < 0) return 1;
  if (fcntl(pipefd[0], F_SETFD, FD_CLOEXEC) < 0 || fcntl(pipefd[1], F_SETFD, FD_CLOEXEC) < 0) {
    int saved_errno = errno;
    fd_close(pipefd + 0);
    fd_close(pipefd + 1);
    errno = saved_errno;
    return 2;
  }
#endif
  *rd = pipefd[0];
  *wr = pipefd[1];
  return 0;
}

int fd_dup_to(Fd from, Fd to) {
  if (from == FD_INVALID || to == FD_INVALID) return -1;
  if (from == to) {
    int flags = fcntl(from, F_GETFD);
    if (flags < 0) return -1;
    return fcntl(from, F_SETFD, flags & ~FD_CLOEXEC);
  }
  if (dup2(from, to) < 0) return -1;
  return 0;
}

static bool run__poll_input(Fd fd, String_View *sv, short revents) {
  if (fd == FD_INVALID) return true;
  if (revents & (POLLERR | POLLHUP | POLLNVAL)) {
    return false;
  } else if (revents & POLLOUT) {
    ssize_t n = write(fd, sv->data, MIN(sv->count, PIPE_BUF));
    if (n < 0) {
      if (errno != EINTR) return false;
    } else {
      sv_chop_left(sv, n);
      if (!sv->count) return false;
    }
  }
  return true;
}

static bool run__poll_output(Fd fd, char buf[PIPE_BUF], String_Builder *sb, short revents) {
  if (fd == FD_INVALID) return true;
  if (revents & POLLNVAL) {
    return false;
  } else if (revents & (POLLIN | POLLHUP | POLLERR)) {
    ssize_t n = read(fd, buf, sizeof(char[PIPE_BUF]));
    if (n < 0) {
      if (errno != EINTR) return false;
    } else if (n == 0) {
      return false;
    } else {
      sb_append_buf(sb, buf, (size_t)n);
    }
  }
  return true;
}

static void run__poll(
    size_t poll_fds_count,
    struct pollfd poll_fds[poll_fds_count],
    void *data[poll_fds_count]) {
  bool sigpipe_ignore = false;
  for (size_t index = 0; index < poll_fds_count; index += 1) {
    if (poll_fds[index].events != POLLOUT || poll_fds[index].fd == FD_INVALID) continue;
    sigpipe_ignore = true;
    break;
  }

  struct sigaction ign = {0}, old = {0};
  if (sigpipe_ignore) {
    ign.sa_handler = SIG_IGN;
    sigemptyset(&ign.sa_mask);
    if (sigaction(SIGPIPE, &ign, &old) < 0) {
      sigaction(SIGPIPE, &old, NULL);
      sigpipe_ignore = false;
    }
  }

  char buf[PIPE_BUF];
  for (;;) {
    bool done = true;
    for (size_t index = 0; index < poll_fds_count; index += 1) {
      if (poll_fds[index].fd == FD_INVALID) continue;
      done = false;
      break;
    }
    if (done) break;
    if (poll(poll_fds, poll_fds_count, -1) < 0) {
      if (errno == EINTR) continue;
      break;
    }
    for (size_t index = 0; index < poll_fds_count; index += 1) {
      struct pollfd *poll_fd = poll_fds + index;
      if (poll_fd->fd == FD_INVALID) continue;
      if (poll_fd->events == POLLOUT) {
        String_View *input = data[index];
        if (!run__poll_input(poll_fd->fd, input, poll_fd->revents)) fd_close(&poll_fd->fd);
      } else if (poll_fd->events == POLLIN) {
        String_Builder *output = data[index];
        if (!run__poll_output(poll_fd->fd, buf, output, poll_fd->revents)) fd_close(&poll_fd->fd);
      }
    }
  }
  for (size_t index = 0; index < poll_fds_count; index += 1) {
    fd_close(&poll_fds[index].fd);
  }

  if (sigpipe_ignore) sigaction(SIGPIPE, &old, NULL);
}

static void run__io_poll(Run_IO *io) {
  if (io->in_wr == FD_INVALID && io->out_rd == FD_INVALID && io->err_rd == FD_INVALID) return;
  run__poll(
      3,
      (struct pollfd[3]){
          {.fd = io->in_wr, .events = POLLOUT},
          {.fd = io->out_rd, .events = POLLIN},
          {.fd = io->err_rd, .events = POLLIN}},
      (void *[3]){&io->sv_stdin, io->sb_stdout, io->sb_stderr});
  io->in_wr = FD_INVALID;
  io->out_rd = FD_INVALID;
  io->err_rd = FD_INVALID;
}

static int run__exec_failure_code(int e) {
  switch (e) {
    case ENOENT:
    case ENOTDIR:
    case ENAMETOOLONG:
    case ELOOP:
      return RUN_EXIT_STATUS_NOT_FOUND;
    case EACCES:
    case EPERM:
    case EISDIR:
    case ENOEXEC:
#ifdef ELIBBAD
    case ELIBBAD:
#endif
    case ETXTBSY:
    case EINVAL:
      return RUN_EXIT_STATUS_DENIED;
    case E2BIG:
    case ENOMEM:
    case EMFILE:
    case ENFILE:
    case EAGAIN:
    case EIO:
      return RUN_EXIT_STATUS_RESOURCE;
    case EFAULT:
      return RUN_EXIT_STATUS_INVALID;
    default:
      return RUN_EXIT_STATUS_UNKNOWN;
  }
}

#pragma push_macro("RT_WRAP_METHOD")
#undef RT_WRAP_METHOD
#define RT_WRAP_METHOD RT_DEFAULT_WRAP_METHOD
#pragma push_macro("RT_CREATE_ERROR_METHOD")
#undef RT_CREATE_ERROR_METHOD
#define RT_CREATE_ERROR_METHOD RT_DEFAULT_CREATE_ERROR_METHOD
#pragma push_macro("RT_STORAGE")
#undef RT_STORAGE
#define RT_STORAGE RT_DEFAULT_STORAGE
#pragma push_macro("RT_CONDITION")
#undef RT_CONDITION
#define RT_CONDITION RT_DEFAULT_CONDITION
#pragma push_macro("RT_RTRN")
#undef RT_RTRN
#define RT_RTRN RT_RTRN__DEFER
Run_Result run__cmd(Run_Cmd *cmd, Run_Cmd_Opt opt) {
  cmd->io = (Run_IO){.in_wr = FD_INVALID, .out_rd = FD_INVALID, .err_rd = FD_INVALID, .sv_stdin = opt.sv_stdin, .sb_stdout = opt.sb_stdout, .sb_stderr = opt.sb_stderr};
  Da(const char *) argv = {0};
  Fd in_rd = FD_INVALID;
  Fd out_wr = FD_INVALID;
  Fd err_wr = FD_INVALID;
  rt_defer_init(Run_Result, RUN_RESULT_RUNNING);
  if (!cmd->segments.count) rt_defer_return(RUN_RESULT_CMD_MALFORMED);
  cmd->result = RUN_RESULT_RUNNING;

  da_reserve(&argv, cmd->segments.count + 1);
  seg_str_foreach(*cmd, arg) argv.data[arg_index] = arg.data;
  argv.data[cmd->segments.count] = NULL;
  argv.count = cmd->segments.count;

  if (opt.async) run_async_wait_if_max_reached(opt.async, opt.max_async, true);

  Fd *_fdin = NULL;
  Fd *_fdout = NULL;
  Fd *_fderr = NULL;
  if (opt.fdin) {
    _fdin = opt.fdin;
  } else if (opt.file_stdin) {
    in_rd = rt_call_custom(fd_open_to_read(*opt.file_stdin), , RT_CONDITION__LESS_THAN_0, , RUN_RESULT_STDIN_FAILED);
    _fdin = &in_rd;
  } else if (opt.sv_stdin.count) {
    rt_call(fd_create_pipe(&in_rd, &cmd->io.in_wr), RUN_RESULT_STDIN_FAILED);
    _fdin = &in_rd;
  }
  if (opt.fdout) {
    _fdout = opt.fdout;
  } else if (opt.file_stdout) {
    out_wr = rt_call_custom(fd_open_to_write(*opt.file_stdout), , RT_CONDITION__LESS_THAN_0, , RUN_RESULT_STDOUT_FAILED);
    _fdout = &out_wr;
  } else if (opt.sb_stdout) {
    rt_call(fd_create_pipe(&cmd->io.out_rd, &out_wr), RUN_RESULT_STDOUT_FAILED);
    _fdout = &out_wr;
  }
  if (opt.fderr) {
    _fderr = opt.fderr;
  } else if (opt.file_stderr) {
    err_wr = rt_call_custom(fd_open_to_write(*opt.file_stderr), , RT_CONDITION__LESS_THAN_0, , RUN_RESULT_STDERR_FAILED);
    _fderr = &err_wr;
  } else if (opt.sb_stderr) {
    rt_call(fd_create_pipe(&cmd->io.err_rd, &err_wr), RUN_RESULT_STDERR_FAILED);
    _fderr = &err_wr;
  }

  cmd->cpid = fork();
  if (cmd->cpid < 0) rt_return(RUN_RESULT_FORK_FAILED);
  if (cmd->cpid == 0) {
    if (_fdin && fd_dup_to(*_fdin, STDIN_FILENO) != 0) _exit(RUN_EXIT_STATUS_STDIN);
    if (_fdout && fd_dup_to(*_fdout, STDOUT_FILENO) != 0) _exit(RUN_EXIT_STATUS_STDOUT);
    if (_fderr && fd_dup_to(*_fderr, STDERR_FILENO) != 0) _exit(RUN_EXIT_STATUS_STDERR);
    execvp(argv.data[0], (char *const *)argv.data);
    _exit(run__exec_failure_code(errno));
  }
  fd_close(&in_rd);
  fd_close(&out_wr);
  fd_close(&err_wr);

  if (opt.async) {
    cmd = run_async_move(opt.async, cmd, opt.do_not_reset);
  } else {
    run__io_poll(&cmd->io);
    rt_deferred_storage = run_wait(cmd, .do_not_reset = true);
  }

rt_defer_label:
  int saved_errno = errno;
  if (!opt.do_not_reset && !(opt.async && rt_deferred_storage == RUN_RESULT_RUNNING)) seg_str_reset(cmd);
  cmd->result = rt_deferred_storage;
  fd_close(&in_rd);
  fd_close(&out_wr);
  fd_close(&err_wr);
  da_free(&argv);
  if (rt_deferred_storage != RUN_RESULT_RUNNING) {
    fd_close(&cmd->io.in_wr);
    fd_close(&cmd->io.out_rd);
    fd_close(&cmd->io.err_rd);
  }
  errno = saved_errno;
  return cmd->result;
}
#pragma pop_macro("RT_RTRN")
#pragma pop_macro("RT_CONDITION")
#pragma pop_macro("RT_STORAGE")
#pragma pop_macro("RT_CREATE_ERROR_METHOD")
#pragma pop_macro("RT_WRAP_METHOD")

Run_Result run__wait(Run_Cmd *cmd, Run_Wait_Opt opt) {
  if (cmd->result != RUN_RESULT_RUNNING) return cmd->result;
  for (;;) {
    int wstatus = 0;
    for (;;) {
      int ret = waitpid(cmd->cpid, &wstatus, opt.flags);
      if (ret == 0) return RUN_RESULT_RUNNING;
      if (ret > 0) break;
      if (errno == EINTR) continue;
      cmd->result = RUN_RESULT_WAIT_FAILED;
      return cmd->result;
    }
    if (WIFSIGNALED(wstatus)) {
      cmd->result = RUN_RESULT_SIGNALED;
      cmd->signal = WTERMSIG(wstatus);
      break;
    }
    if (WIFEXITED(wstatus)) {
      cmd->exit_status = WEXITSTATUS(wstatus);
      cmd->result = cmd->exit_status == 0 ? RUN_RESULT_SUCCESSFUL : RUN_RESULT_FAILED;
      break;
    }
  }
  fd_close(&cmd->io.in_wr);
  fd_close(&cmd->io.out_rd);
  fd_close(&cmd->io.err_rd);
  if (!opt.do_not_reset) seg_str_reset(cmd);
  return cmd->result;
}

Run_Cmd *run_async_move(Run_Async *async, Run_Cmd *cmd, bool copy_source) {
  da_append(async, *cmd);
  async->running_count += 1;
  *da__reassign(&cmd->buffer) = NULL;
  da_free(&cmd->buffer);
  *da__reassign(&cmd->segments) = NULL;
  da_free(&cmd->segments);
  cmd->result = RUN_RESULT_UNSET;
  cmd->cpid = 0;
  Run_Cmd *async_cmd = async->data + (async->count - 1);
  if (copy_source) run_cmd_append_cmd(cmd, *async_cmd);
  return async_cmd;
}

void run_async_poll(Run_Async *async) {
  bool skip = true;
  da_foreach(*async, cmd) {
    if (cmd->io.in_wr != FD_INVALID || cmd->io.out_rd != FD_INVALID || cmd->io.err_rd != FD_INVALID) {
      skip = false;
      break;
    }
  }
  if (skip) return;
  size_t count = async->count * 3;
  struct pollfd poll_fds[count];
  void *data[count];
  da_foreach(*async, cmd) {
    size_t offset = cmd_index * 3;
    poll_fds[offset + 0] = (struct pollfd){.fd = cmd->io.in_wr, .events = POLLOUT};
    data[offset + 0] = &cmd->io.sv_stdin;
    poll_fds[offset + 1] = (struct pollfd){.fd = cmd->io.out_rd, .events = POLLIN};
    data[offset + 1] = cmd->io.sb_stdout;
    poll_fds[offset + 2] = (struct pollfd){.fd = cmd->io.err_rd, .events = POLLIN};
    data[offset + 2] = cmd->io.sb_stderr;
  }
  run__poll(count, poll_fds, data);
  da_foreach(*async, cmd) {
    cmd->io.in_wr = FD_INVALID;
    cmd->io.out_rd = FD_INVALID;
    cmd->io.err_rd = FD_INVALID;
  }
}

ssize_t run_async__wait_first(Run_Async *async, bool do_not_reset) {
  if (!async->running_count) return -1;

  bool polling = false, sigpipe_ignore = false;
  size_t poll_fds_count = async->count * 3;
  struct pollfd poll_fds[poll_fds_count];
  Fd *poll_fds_ptrs[poll_fds_count];
  void *poll_fds_data[poll_fds_count];
  da_foreach(*async, cmd) {
    size_t offset = cmd_index * 3;
    if (!polling) polling = cmd->io.in_wr != FD_INVALID || cmd->io.out_rd != FD_INVALID || cmd->io.err_rd != FD_INVALID;
    if (!sigpipe_ignore) sigpipe_ignore = cmd->io.in_wr != FD_INVALID;
    poll_fds_ptrs[offset + 0] = &cmd->io.in_wr;
    poll_fds[offset + 0] = (struct pollfd){.fd = cmd->io.in_wr, .events = POLLOUT};
    poll_fds_data[offset + 0] = &cmd->io.sv_stdin;

    poll_fds_ptrs[offset + 1] = &cmd->io.out_rd;
    poll_fds[offset + 1] = (struct pollfd){.fd = cmd->io.out_rd, .events = POLLIN};
    poll_fds_data[offset + 1] = cmd->io.sb_stdout;

    poll_fds_ptrs[offset + 2] = &cmd->io.err_rd;
    poll_fds[offset + 2] = (struct pollfd){.fd = cmd->io.err_rd, .events = POLLIN};
    poll_fds_data[offset + 2] = cmd->io.sb_stderr;
  }
  char poll_buf[PIPE_BUF];
  struct sigaction ign = {0}, old = {0};
  if (sigpipe_ignore) {
    ign.sa_handler = SIG_IGN;
    sigemptyset(&ign.sa_mask);
    if (sigaction(SIGPIPE, &ign, &old) < 0) {
      sigpipe_ignore = false;
    }
  }

  ssize_t reaped = -1;
  for (;;) {
    if (polling) {
      if (poll(poll_fds, poll_fds_count, 0) < 0) {
        if (errno != EINTR) polling = false;
        goto poll_break;
      }
      for (size_t index = 0; index < poll_fds_count; index += 1) {
        struct pollfd *poll_fd = poll_fds + index;
        if (poll_fd->fd == FD_INVALID) continue;
        if (poll_fd->events == POLLOUT) {
          String_View *input = poll_fds_data[index];
          if (!run__poll_input(poll_fd->fd, input, poll_fd->revents)) {
            fd_close(poll_fds_ptrs[index]);
            poll_fd->fd = FD_INVALID;
          }
        } else if (poll_fd->events == POLLIN) {
          String_Builder *output = poll_fds_data[index];
          if (!run__poll_output(poll_fd->fd, poll_buf, output, poll_fd->revents)) {
            fd_close(poll_fds_ptrs[index]);
            poll_fd->fd = FD_INVALID;
          }
        }
      }
      polling = false;
      for (size_t index = 0; index < poll_fds_count; index += 1) {
        if (poll_fds[index].fd == FD_INVALID) continue;
        polling = true;
        break;
      }
    poll_break:
    }

    size_t running = 0;
    for (size_t index = 0; index < async->count; index += 1) {
      Run_Cmd *cmd = async->data + index;
      if (cmd->result != RUN_RESULT_RUNNING) continue;
      running += 1;
      if (cmd->io.in_wr != FD_INVALID || cmd->io.out_rd != FD_INVALID || cmd->io.err_rd != FD_INVALID) continue;
      run_wait(cmd, .do_not_reset = true, .flags = WNOHANG);
      if (cmd->result == RUN_RESULT_RUNNING) continue;
      running -= 1;
      async->running_count -= 1;
      if (!do_not_reset) seg_str_reset(cmd);
      reaped = index;
      goto loop_break;
    }
    if (!running) {
      async->running_count = 0;
      break;
    }

    nanosleep(&(struct timespec){.tv_nsec = 1000000}, NULL);
  }
loop_break:

  if (sigpipe_ignore) sigaction(SIGPIPE, &old, NULL);
  return reaped;
}

int run__async_wait(Run_Async *async, bool do_not_reset) {
  int result = 0;
  while (async->running_count) run_async__wait_first(async, true);
  da_foreach(*async, cmd) {
    if (cmd->result == RUN_RESULT_SUCCESSFUL) continue;
    result = -1;
    break;
  }
  if (!do_not_reset) {
    da_foreach(*async, cmd) seg_str_free(cmd);
    async->count = 0;
    async->running_count = 0;
  }
  return result;
}

static size_t run__nprocs(void) {
  long cpus = sysconf(_SC_NPROCESSORS_ONLN);
  return cpus > 0 ? cpus : 0;
}

int run__async_wait_if_max_reached(Run_Async *async, size_t max_count, bool do_not_reset) {
  if (max_count == 0) max_count = run__nprocs();
  if (max_count == 0) max_count = 4;
  int result = 0;
  while (async->running_count >= max_count) {
    ssize_t index = run_async__wait_first(async, do_not_reset);
    if (result != 0) continue;
    if (index < 0) continue;
    Run_Cmd *cmd = async->data + index;
    if (cmd->result != RUN_RESULT_SUCCESSFUL) result = -1;
  }
  return result;
}

#pragma pop_macro("SEG_STR_ON_BUFFER_CHANGE")
#pragma pop_macro("SEG_STR_SEPARATOR_SV")
#pragma pop_macro("SEG_STR_SEPARATOR_COUNT")
#pragma pop_macro("SEG_STR_SEPARATOR_STRLIT")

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
