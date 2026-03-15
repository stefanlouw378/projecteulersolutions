#include <math.h>
#include <stdio.h>

// Effecient modulo exponentiation
int pow_mod(int base, int power, int mod) {
    base = base%mod;
    long long res = 1;
    long long cur = base;
    int prev = 1;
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
