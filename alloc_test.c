#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#include "alloc.h"

static void test_malloc(void)
{
    /* test malloc from libc */
    clock_t time_start = clock();

    for (int i = 0; i < 1000000; i++) {
        char *b = malloc(i + 1);

        if (!b) {
            printf("No memory!\n");
            exit(EXIT_FAILURE);
        }

        free(b);
    }

    clock_t time_end = clock();

    printf("malloc \t\t total run time: %lf\n", difftime(time_end, time_start) / CLOCKS_PER_SEC);
}

static void test_custom_malloc(void)
{
    /* test custom allocator */
    clock_t time_start = clock();

    for (int i = 0; i < 1000000; i++) {
        char *b = alloc(i + 1);

        if (!b) {
            printf("No memory!\n");
            exit(EXIT_FAILURE);
        }

        alloc_free(b);
    }

    clock_t time_end = clock();

    printf("alloc \t\t total run time: %lf\n", difftime(time_end, time_start) / CLOCKS_PER_SEC);
}

/* measure the allocations */
int main(void)
{
    test_custom_malloc();
    test_malloc();

    return 0;
}
