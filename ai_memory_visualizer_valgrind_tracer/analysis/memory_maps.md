# Memory Maps – Task 0

## 1. Stack Example (`stack_example.c`)

The program demonstrates stack frames through recursion.

- `main()` calls `walk_stack(0, 3)`.
- Each recursive call creates a new stack frame.
- Each frame has its own `depth` and `marker` variables.
- `dump_frame()` also creates local variables: `local_int`, `local_buf`, and `p_local`.
- All these local variables exist on the stack.

### Memory Layout

Four active `walk_stack()` calls:

| Stack Frame | depth | marker |
|---|---:|---:|
| 0 | 0 | 0 |
| 1 | 1 | 10 |
| 2 | 2 | 20 |
| 3 | 3 | 30 |

Each frame has separate local variables, even when they share the same names.

### Memory Lifetime

When a function calls itself, the previous stack frame remains active.

When a recursive call returns, its local variables reach the end of their lifetime. The previous frame then resumes execution.

## 2. Aliasing Example (`aliasing_example.c`)

The program demonstrates heap allocation, pointer aliasing and use-after-free.

### Heap Allocation

- `make_numbers()` allocates memory for five integers using `malloc()`.
- The allocated integers live on the heap.
- The local pointer `arr` lives on the stack.
- The function returns the heap address to `main()`.

The array contains:

`[0, 11, 22, 33, 44]`

### Pointer Aliasing

- `a = make_numbers(n)` stores the returned address in `a`.
- `b = a` copies the same address into `b`.
- Both pointers refer to the same heap allocation.
- Changing memory through one pointer affects what the other pointer sees.

### Memory Lifetime and Error

- `free(a)` releases the heap allocation.
- `b` still contains the old address and becomes a dangling pointer.
- Reading `b[2]` is an invalid read.
- Writing to `b[3]` is an invalid write.

These operations are examples of use-after-free.

### AI Review

An initial explanation suggested that freeing `a` would automatically invalidate or clear `b`. This is incorrect. `free()` releases the allocation but does not change other pointers holding the same address. Therefore, `b` remains a dangling pointer.
