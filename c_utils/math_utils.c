#include <math.h>

// Effecient modulo exponentiation
long long pow_mod(long long base, long long power, long long mod) {
    base = base%mod;
    long long res = 1;
    long long cur = base;
    long long prev = 1;
    while (power != 0) {
        if (power % 2 == 0) {
            cur *= cur;
            power >>= 1; // Divide by 2
        } else {
            res *= cur;
            // If a number repeats, then it is the final answer
            if (res == prev) {
                return res;
            } else {
                prev = res;
            }
            power--;
        }
        cur %= mod;
        res %= mod;
    }
    return res;
}
