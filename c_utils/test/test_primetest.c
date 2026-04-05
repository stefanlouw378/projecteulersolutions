#include <stdio.h>
#include <stdbool.h>
#include "primetest.h"

int main(){
    int a[] = {2, 17, 1097, 2659, 7919};
    int b[] = {6, 72, 6149, 7525, 7711};

    for (int i = 0; i < 5; i++) {
        if (!primetest(a[i])) printf("%d failed\n", a[i]);
    }
    for (int i = 0; i < 5; i++) {
        if (primetest(b[i])) printf("%d failed\n", b[i]);
    }

    printf("primetest tests done\n");

    return 0;
}
