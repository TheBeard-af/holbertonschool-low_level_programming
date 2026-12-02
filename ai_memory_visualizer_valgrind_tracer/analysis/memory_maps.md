# Memory Maps – Stack Example

## Stack Memory

The program uses recursion to demonstrate how stack frames work.

- `main()` calls `walk_stack(0, 3)`.
- Each recursive call creates a new stack frame.
- Each frame has its own `depth` and `marker` variables.
- Each frame also calls `dump_frame()`, which creates its own local variables: `local_int`, `local_buf`, and `p_local`.

## Memory Layout

Four `walk_stack()` calls exist simultaneously:

| Stack Frame | depth | marker |
|---|---:|---:|
| 0 | 0 | 0 |
| 1 | 1 | 10 |
| 2 | 2 | 20 |
| 3 | 3 | 30 |

Each frame has separate local variables, even when they share the same variable names.

## Memory Lifetime

When a function calls itself, the previous stack frame remains active.

When a recursive call returns, its local variables reach the end of their lifetime. The previous frame then resumes execution.

## AI Review

An initial assumption was that a new recursive call replaces the previous `marker` variable. This is incorrect. Each recursive call has its own stack frame and separate local variables.
