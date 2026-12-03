#ifndef ALLOC_H
#define ALLOC_H

#include <stddef.h>

int alloc_init(void);
void *alloc(size_t size);
void alloc_free(void *ptr);

#endif /* ALLOC_H */
