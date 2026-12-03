# alloc

A simple malloc implementation.

## Build

Clone the repository and build with `make`:

```bash
git clone git@github.com:jonathantorres/alloc.git
cd alloc
make
```

This produces the `alloc_test` executable.

## Run Tests

```bash
make test
```

## Use in Another Project

Include the public header and compile/link the allocator sources:

```c
#include "alloc.h"
```

Build example:

```bash
gcc -Wall -Wextra -std=gnu11 -c alloc.c csapp.c
gcc -Wall -Wextra -std=gnu11 your_program.c alloc.o csapp.o -o your_program -lm -lpthread
```

## Files

- `alloc.h` - Public header for the allocator API.
- `alloc.c` - Allocator implementation.
- `alloc_test.c` - Basic tests/benchmarks comparing `alloc` with libc `malloc`.
- `Makefile` - Build and test commands.


## Clean

```bash
make clean
```
