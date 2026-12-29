# add command logging

- STATUS: OPEN
- PRIORITY: 100
- TAGS: run, logs
- DEPENDS: 20261210-203332

Log the commands executed by the `run` utilities, so it's clear what was run
and how it ended.

## Expected behavior

- Before starting a command, log its full command line at info level.
- Quote and escape arguments so the logged line can be pasted into a shell.
  This covers spaces, quotes, empty arguments and control characters.
- Log failures to start at error level, with the system error.
- Log non-zero exit codes and termination by signal at error level.
- Log successful completion at debug level.
- Logging can be turned off globally or for a single command, e.g. when the
  arguments contain secrets.
- Logging doesn't change the command's behavior, output or return value.

## Notes

- Decide whether to include the working directory, environment overrides,
  redirections and pipelines.
- Decide whether to log the duration.
- Quoting rules differ on Windows, if `run` supports it.
