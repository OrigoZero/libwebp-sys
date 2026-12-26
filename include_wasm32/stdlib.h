#pragma once
#include <stddef.h>

void* malloc(size_t size);
void* calloc(size_t count, size_t size);
void* realloc(void* block, size_t size);
void free(void* block);

void* bsearch(const void* key, const void* base, size_t count, size_t size,
              int (*compare)(const void*, const void*));
void qsort(void* base, size_t count, size_t size,
           int (*compare)(const void*, const void*));

#define abort() __builtin_trap()
#define abs(x) __builtin_abs(x)
