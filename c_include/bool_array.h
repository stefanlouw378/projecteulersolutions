#ifndef BOOL_ARRAY_H

#define BOOL_ARRAY_H
#include <stdbool.h>

typedef struct {
    int size;
    unsigned char* arr;
} bool_array;

typedef enum {SUCCESS, OUT_OF_RANGE} ba_errors;

bool_array* ba_create(int);
ba_errors ba_get(bool_array*, int, bool*);
ba_errors ba_set(bool_array*, int, bool);

#endif
