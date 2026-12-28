#define FLOATS_IGNORE_F16_WARNINGS
#define C_TOOLS_FS_PATH
#define C_TOOLS_FS
#define C_TOOLS_CLI
#define C_TOOLS_LOG
#define C_TOOLS_IMPL
#include "c_tools.h"

void print_path(const char *label, const char *expected, Fs_Path path) {
  printf("%-10s(%-22s)", label, expected);
  if (sv_eq(path.buffer, expected) || (path.buffer.data == NULL && expected == NULL)) {
    printf(CLI_BOLD CLI_BG(CLI_GREEN) CLI_FG(CLI_WHITE) " = " CLI_RST);
  } else {
    printf(CLI_BOLD CLI_BG(CLI_RED) CLI_FG(CLI_WHITE) " ≠ " CLI_RST);
  }
  printf("'%s' [", path.buffer.data);
  seg_str_foreach(path, segment) {
    if (segment_index) printf(", ");
    printf("'" SV_FMT "'", sv_fmt_arg(segment));
  }
  printf("]");
  printf(" aeur: %d%d%d%d", fs_path_is_absolute(path), fs_path_is_relative(path), fs_path_is_uninit(path), fs_path_is_root(path));
  printf("\n");
}

#define parse_test(label, source, ...) ({                      \
  Fs_Path path = fs_path_parse(source);                        \
  print_path(label, DEFAULT_ARG_1(source, __VA_ARGS__), path); \
  fs_path_free(&path);                                         \
})

#define join_test(label, expected, ...) ({  \
  Fs_Path path = fs_path_join(__VA_ARGS__); \
  print_path((label), (expected), path);    \
  fs_path_free(&path);                      \
})

void test_fs_path(void) {
  Fs_Path a = {0};
  fs_path_append_root(&a);
  fs_path_append(&a, ("a"), ("b"));
  fs_path_pop(&a);

  Fs_Path none = {0};

  parse_test("prj", "/home/user/project");
  parse_test("rel", "../lib//./foo.c", "../lib/foo.c");
  parse_test("abs", "/etc/../usr/bin", "/usr/bin");
  parse_test("root", "/");
  parse_test("cwd", ".", "./");
  parse_test("up", "../../..");
  parse_test("emp_seg", "/a//b/", "/a/b");
  parse_test("ext_cwd", "a/..", "./");
  parse_test("ex2_cwd", "a/../..", "..");
  parse_test("ext_root", "/..", "/");
  parse_test("ext_rel", "./..", "..");
  print_path("none", "", none);
  printf("\n");

  join_test("prj+rel", "/home/user/lib/foo.c", ("/home/user/project"), ("../lib/foo.c"));
  join_test("prj+abs", "/usr/bin", ("/home/user/project"), ("/usr/bin"));
  join_test("prj+up", "/", ("/home/user/project"), ("../../.."));
  join_test("prj+up", "..", ("a/../.."));
  join_test("empty", "", none, none);
  printf("\n");
}

void test_log(void) {
  log_trace("testing loging library: %d", __COUNTER__);
  log_debug("testing loging library: %d", __COUNTER__);
  log_info("testing loging library: %d", __COUNTER__);
  log_warn("testing loging library: %d", __COUNTER__);
  log_error("testing loging library: %d", __COUNTER__);
  log_fatal("testing loging library: %d", __COUNTER__);
}

int main(void) {
  // test_fs_path();
  test_log();
}
