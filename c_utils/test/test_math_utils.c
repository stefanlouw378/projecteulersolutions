#include <stdio.h>
#include "math_utils.h"
#include "test_framework.h"

int main() {
    // Test pow_mod
    TEST_LOG(3, "%i", pow_mod, 3, 5, 12);
    TEST_LOG(0, "%i", pow_mod, 12, 5, 12);
    TEST_LOG(1, "%i", pow_mod, 47, 12, 17);
    TEST_LOG(3, "%i", pow_mod, 2, 1000, 13);
    TEST_LOG(131072, "%i", pow_mod, 2, 17, 1000000);
    TEST_LOG(524288, "%i", pow_mod, 2, 19, 1000000);
    TEST_LOG(64, "%i", pow_mod, 1234, 777, 420);
    TEST_LOG(1969, "%i", pow_mod, 999999, 999999, 5555);

    printf("math_utils tests done\n");
    return 0;
}
