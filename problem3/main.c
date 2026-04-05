#include <stdio.h>
#include "primetest.h"

int main() {
    long long n = 600851475143;

    long long x = 1;
    while (n != 1) {
        x++;
        if (primetest(x)) {
            while (n % x == 0) {
                n /= x;
            }
        }
    }
    printf("%ld\n", x);

    return 0;
}
