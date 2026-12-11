# General Debugging

Debugging is about finding out what the program is actually doing, not what you
assume it is doing. The exact VS Code debugger steps are in
[HowToDebug.md](HowToDebug.md); this is the bigger picture.

## Bugs

- A bug is a mistake or defect in an engineered system.
- In software, it is an error in the code.
- Bugs can make a program crash, produce incorrect results, or behave
  differently from what the specification requires.
- The word “bug” for a defect has been engineering jargon since the 1870s. The
  story about a moth found in an early computer helped popularize the term.

## What is debugging?

- Debugging is the process of locating and correcting errors in code.
- A debugger is a tool that lets you:
  - follow the program’s execution,
  - pause at chosen points,
  - inspect the values of variables.
- The debugger is your friend. It shows you facts; guessing is slower.

## Debugger tools

- A **breakpoint** is a marker that makes the debugger pause.
  - Use it to stop near the code you want to investigate.
- **Stepping** means walking through execution line by line.
  - **Step Over:** run the current line; called functions run to completion.
  - **Step Into:** if the line calls a function, go inside that function.
  - **Step Out:** finish the current function and return to its caller.
- **Watching variables** shows how values change as you step.
- The **call stack** shows which functions are active and how execution got
  there.

## Handling errors in C

C is compiled, so errors can appear at two different times.

**Compile-time errors**

- `clang` cannot translate the code into an executable program.
- The program does not run at all.
- The message usually gives a file, line, column, and a description.
- Click the `file:line:column` link in the terminal to jump to the location.
- Fix the first error first; later errors are often consequences of it.

**Run-time errors**

- The program compiled, but something went wrong while it was running.
- A C program may crash with only a short message, such as
  `Segmentation fault`.
- It may also keep running and produce the wrong answer.
- Use the debugger to inspect the state near the failure. `valgrind` can help
  with memory errors.

In both cases:

- Read the error message carefully. What is it telling you?
- The reported location is where the problem was noticed, not necessarily where
  it was caused.
- A bad value created earlier in the program can cause a crash much later.
- Do not ignore warnings from the compiler; they are clues.

## Follow-me: use the debugger

Today’s demo uses the VS Code debugger to investigate C code.

- Do not fear the error messages. They are trying to help you.
- Set a breakpoint, run the program, and inspect the actual values.
- Step through the code instead of guessing what happened.
- Use the debugger to make your life easier.

See [HowToDebug.md](HowToDebug.md) for the exact breakpoint, F5, and stepping
steps.

## Preventing bugs and minimizing debugging

- Write code in small steps and test frequently.
  - Bugs are most likely in the code you added since you last tested.
- Use functional decomposition and unit tests.
  - Smaller functions and subproblems are easier to write, test, and debug.
  - Run the matching `edu_unit` test for the function you are working on.
- Reuse code when possible.
  - A function you already wrote and tested is less likely to introduce a bug.
  - If you wrote something similar before, refer to it instead of starting over.
- Maintain intellectual control of your program.
  - Use descriptive variable names.
  - Add comments where the purpose is not obvious.
  - Use whitespace and indentation to make the structure readable.
- Compile often and fix warnings while the change is still small.

## Debugging strategies

You will encounter bugs. Not all debugging approaches are equally effective.

- Inspect your code ONLY ONE TIME.  Then gather information.
- DO NOT permute your code!  DO NOT!

**Observe what is actually happening**

- Use the debugger.
- Add temporary `printf` statements to show important values.
  - For example: `printf("x = %d, y = %d\n", x, y);`
  - Remove the extra output once you find the problem.

**Make sure you understand the problem**

- Reread the function specification.
- If a unit test fails, work that test case by hand.
- Compare the expected result with the actual result; do not assume they match.

**Change one thing at a time**

- Form a hypothesis, test it, and observe the result.
- Do not make several unrelated changes and then guess which one worked.
- Revert what has failed

**Get help**

- Try pair programming; two brains are better than one.
- Ask your instructor.
