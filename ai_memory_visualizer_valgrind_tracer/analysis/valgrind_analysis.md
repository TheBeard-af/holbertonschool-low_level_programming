# Valgrind Analysis – Task 1

## 1. Aliasing Example (`aliasing_example.c`)

Valgrind reported three errors caused by use-after-free.

- Line 38: `free(a)` releases the heap allocation.
- `a` and `b` point to the same allocation.
- `b` retains the old address after the memory is freed.

| Line | Error | Explanation |
|---|---|---|
| 42 | Invalid read | Reads `b[2]` after the allocation was freed. |
| 44 | Invalid write | Writes to `b[3]` after the allocation was freed. |
| 45 | Invalid read | Reads `b[3]` after the allocation was freed. |

Valgrind reported three errors from three contexts and no memory leaks.

## 2. Heap Example (`heap_example.c`)

Valgrind reported a definite memory leak of 6 bytes in one block.

- Line 21: `malloc(len + 1)` allocates memory for the person's name.
- Bob's name and structure are both freed correctly.
- Alice's structure is freed using `person_free_partial()`.
- However, Alice's separately allocated name is never freed.

The `person_free_partial()` function only calls `free(p)` and does not free `p->name`.

This causes a 6-byte memory leak.

## 3. AI Review

The Ai took 3 pages to explain the errors. It gave a lot of extra and conflicting information that was hard to check. I prompted it again and after some iterations it started using the right context and kep the information brief and concise. 
