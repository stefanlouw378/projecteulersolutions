#include <stdio.h>
#include <stdbool.h>
#include "bool_array.h"

int main(){
    bool t = false;
    bool* out = &t;

    bool_array* arr = ba_create(10);

    ba_get(arr, 5, out);
    if (*out) printf("Creation Failed\n");
    else printf("Creation Succeeded\n");

    ba_set(arr, 5, true);
    ba_set(arr, 8, true);
    ba_set(arr, 9, true);
    ba_set(arr, 0, true);

    ba_get(arr, 5, out);
    if (!*out) printf("5 Failed\n");
    else printf("5 Succeeded\n");
    ba_get(arr, 8, out);
    if (!*out) printf("8 Failed\n");
    else printf("8 Succeeded\n");
    ba_get(arr, 9, out);
    if (!*out) printf("9 Failed\n");
    else printf("9 Succeeded\n");
    ba_get(arr, 0, out);
    if (!*out) printf("0 Failed\n");
    else printf("0 Succeeded\n");

    ba_set(arr, 5, false);
    ba_get(arr, 5, out);
    if (*out) printf("5 False Failed\n");
    else printf("5 False Succeeded\n");

    if (ba_get(arr, 15, out) != OUT_OF_RANGE)
        printf("15 out of range Failed\n");
    else printf("15 out of range Succeeded\n");
    if (ba_get(arr, 10, out) != OUT_OF_RANGE)
        printf("10 out of range Failed\n");
    else printf("10 out of range Succeeded\n");

    return 0;
}
