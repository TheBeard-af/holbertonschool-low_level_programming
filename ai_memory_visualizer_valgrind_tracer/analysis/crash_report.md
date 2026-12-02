# Crash Report – Task 2

## Description

`crash_example.c` terminates with a segmentation fault (SIGSEGV).

## Root Cause

- `main()` sets `n = 0`.
- `allocate_numbers(0)` checks `if (n <= 0)` and returns `NULL`.
- `nums` receives the NULL pointer.
- Line 32 attempts to execute `nums[0] = 42`.

This causes an invalid write through a NULL pointer.

## Memory Analysis

- `nums` is a local pointer stored on the stack.
- No heap allocation occurs because `allocate_numbers()` returns before calling `malloc()`.
- The program attempts to access address `0x0`, which is invalid.

Valgrind confirms an invalid write of size 4 at line 32 and reports SIGSEGV.

## AI Review

An AI explanation suggested that the crash could be caused by a failed heap allocation. This is incorrect because `malloc()` is never reached. The actual cause is the NULL return caused by `n = 0`, followed by dereferencing `nums`.

## Suggested Fix (Optional)

Check that `nums` is not NULL before accessing `nums[0]`.
