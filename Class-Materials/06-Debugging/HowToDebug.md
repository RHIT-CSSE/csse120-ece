# How to Debug

This covers the two ways you'll run the debugger, then how to read what it
shows you. It assumes you did the Day 1 setup: `gdb` is installed and the
C/C++ extension is running in WSL.

The repository ships the files that drive debugging (`.vscode/launch.json`,
`.vscode/tasks.json`, and the build script `.vscode/build-debug.sh`). When you
press F5, the script rebuilds the active file with `-g` (debug symbols) and
`-lm` (the math library), and it automatically applies the right extra flags
whether the file is a normal program or an `edu_unit` test harness. You never
compile by hand to debug, and you never pick a configuration — one F5 works for
both.

> Debugging requires code that compiles. If `edu_unit` or `clang` reports a
> compile error, fix that first — a program that won't build can't be debugged.

## 1. Debug a normal program

1. Open the `.c` file in the editor. The active tab must show the `.c` file,
   not a `.lua` spec or a `.md`.
2. Click once in the left margin (the gutter) next to a line inside `main`. A
   red dot appears — that's a **breakpoint**; the program will pause there.
3. Press **F5** (or **Run ▸ Start Debugging**).
4. The program compiles, launches, and stops at your breakpoint. Its output
   goes to the integrated terminal.

Add more breakpoints by clicking more gutter lines; click a red dot again to
remove it.

## 2. Debug an `edu_unit` test

`edu_unit` does not run your program directly. It builds a self-contained test
program — your code plus a test harness — and runs *that*. To debug a failing
test, you debug the generated program.

1. Run the test once, to see the failure and generate the harness:

   ```bash
   edu_unit hello.lua
   ```

2. Look in the `out/` directory. You'll find a file such as
   `out/hello_main.c`. That file is your code (copied in at the top) followed
   by the test harness below it.
3. Open `out/hello_main.c` in the editor.
4. Set a breakpoint inside your function (your code is the first block in that
   file).
5. Press **F5**. The build script detects the harness and recompiles it with
   `-g` plus the harness's special flags, then the debugger stops at your
   breakpoint.

Notes:

- The generated file is named after the test case. A test of `main` in
  `hello.c` produces `out/hello_main.c`. A test of a named function — say
  `cube_root` in `m4_test_driven_development.c` — produces
  `out/m4_test_driven_development_cube_root.c`. Look in `out/` to see exactly
  which file matches your test.
- Your `main` runs once per test row, so expect to pass through it more than
  once while stepping.
- Your program's printed output is *captured* by the harness; the terminal
  shows the test results (`ok` / `not ok`), not your `printf` lines. Use the
  Variables panel to see what your code actually computed.

## 3. Reading the debugger

While paused, the Run and Debug view (the bug icon in the left sidebar) shows
several panels.

### Variables

- **VARIABLES** lists every variable currently in scope and its value. Click
  the triangle next to a struct or array to expand its members.
- Hover over any variable in the editor to see its value inline.
- **WATCH** tracks an arbitrary expression (for example `seconds * 60`) and
  updates it as you step.

### Call stack

- **CALL STACK** lists the functions currently active, newest at the top. The
  bottom entry is where execution started (`main` or the test harness's
  entry); the top entry is the function you're inside right now.
- Click any frame to jump to that function's source and see its local
  variables.

### Stepping

- **Step Over** (**F10**): run the current line and stop at the next line in
  the *same* function. Any function called on that line runs to completion
  without pausing inside it.
- **Step Into** (**F11**): if the current line calls a function, go *inside*
  it and stop at its first line. If the line has no call, it behaves like step
  over.
- **Step Out** (**Shift+F11**): finish the current function and pause right
  after the place that called it.

**Continue** (**F5**) runs until the next breakpoint; **Stop** (**Shift+F5**)
ends the session.

| Key | Action |
|---|---|
| F5 | Continue / start debugging |
| F10 | Step over |
| F11 | Step into |
| Shift+F11 | Step out |
| Shift+F5 | Stop |
