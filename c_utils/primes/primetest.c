#include <math.h>
#include <stdbool.h>
#include "math_utils.h"

/**
 * Checks whether n is prime using the Miller-Rabin primality test.
 *
 *
 * @param[in] n
 * @param[out] is_prime
 */
bool primetest(long long n) {
    if (n < 2) return false;
    int a[] = {2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37};
    for (int k = 0; k < 12; k++) {
        if (n == a[k]) {
            return true;
        }
        if (n % a[k] == 0) {
            return false;
        }
    }

    long long d = n - 1;
    int s = 0;
    while (d % 2 == 0) {
        s++;
        d >>= 1;
    }
    for (int k = 0; k < 12; k++) {
        long long x = pow_mod(a[k], d, n);
        long long y;
        for (int i = 0; i < s; i++) {
            y = (x * x) % n;
            if ((y == 1) && ((x != 1) && x != n - 1)) {
                return false;
            }
            x = y;
        }
        if (y != 1) {
            return false;
        }
    }
    return true;
}
