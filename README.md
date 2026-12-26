# my-echo

A minimal reimplementation of the UNIX `echo` utility written in C.

**Work in progress.** This project is being developed as a way to learn C.
More features and improvements are planned as development continues.

## Current behavior

- Prints command-line arguments with a space after each argument.
- Adds a final newline.
- Flag handling is unfinished; flags are currently printed as ordinary text.

## Planned features

- `-n`: omit the final newline.
- `-e`: interpret backslash escapes, such as `\n` and `\t`.
- `-E`: leave backslash escapes unchanged.
- Improve argument parsing and output formatting.

## Build

```bash
make
```

Run `make clean` to remove the executable and its debug symbols. Run
`make clean && make` for a fresh build. The compiler defaults to Apple's
`/usr/bin/clang`; override it with, for example, `make CC=gcc`.

## Usage

```bash
./myecho Hello World
```
