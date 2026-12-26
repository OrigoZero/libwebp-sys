#pragma once

double exp(double x);
double log(double x);
double log10(double x);
double pow(double x, double y);
float expf(float x);
float logf(float x);

#define ceil(x) __builtin_ceil(x)
#define fabs(x) __builtin_fabs(x)
#define floor(x) __builtin_floor(x)
#define sqrt(x) __builtin_sqrt(x)
#define sqrtf(x) __builtin_sqrtf(x)
