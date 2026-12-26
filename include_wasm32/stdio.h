#pragma once
#include <stddef.h>

typedef struct wasm32_file FILE;

extern FILE* const stderr;

int fprintf(FILE* stream, const char* format, ...);
int printf(const char* format, ...);
int snprintf(char* to, size_t size, const char* format, ...);
