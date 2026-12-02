# C Pool - Day 07

This exercise organizes reusable C functions into a library under `lib/`, with shared declarations in `include/`. It includes implementations of `my_strcat` and `my_strncat` and small command-line exercises in `task04/` and `task05/`.

Completed as part of the Epitech Barcelona minor.

## Techniques covered

- Reusable C functions organized into a library with shared headers.
- String concatenation and command-line argument handling.

## Build and run

From the repository root in a Linux shell, with a C compiler installed:

```sh
cc -Iinclude task04/main.c lib/my/my_putstr.c lib/my/my_putchar.c -o print_params
./print_params first second
cc -Iinclude task05/main.c lib/my/my_putstr.c lib/my/my_putchar.c -o reverse_params
./reverse_params first second
```

The first program prints its arguments in order. The second prints them in reverse order. Both include the executable name.
