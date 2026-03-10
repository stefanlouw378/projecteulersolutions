#include <stdbool.h>
#include <stdlib.h>
#include "bool_array.h"

bool_array* ba_create(int size){
    bool_array* b = (bool_array*) malloc(sizeof(bool_array));
    b->size = size;
    size = (size / sizeof(unsigned char));
    if (size % sizeof(unsigned char) != 0) size++;
    b->arr = (unsigned char*) calloc(size, sizeof(unsigned char));
    return b;
}

ba_errors ba_get(bool_array *b, int i, bool* out){
    if (i >= sizeof(unsigned char) * b->size) return OUT_OF_RANGE;

    unsigned char a = i / sizeof(char);
    unsigned char c = i % sizeof(char);

    *out = (b->arr[a] >> c) & 1;
    return SUCCESS;
}

ba_errors ba_set(bool_array *b, int i, bool val){
    if (i >= sizeof(unsigned char) * b->size) return OUT_OF_RANGE;

    unsigned char a = i / sizeof(unsigned char);
    unsigned char c = i % sizeof(unsigned char);

    if (val){
        b->arr[a] = b->arr[a] | (1 << c);
    } else {
        b->arr[a] = b->arr[a] & ~(1 << c);
    }
    return SUCCESS;
}
