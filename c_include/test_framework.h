#ifndef TEST_FRAMEWORK_H

#define TEST_FRAMEWORK_H
#define TEST_LOG(res, res_type, func, ...) \
    if (func(__VA_ARGS__) != res) { \
        printf("Fail: " #func "(" #__VA_ARGS__ ") == " #res \
                "; got " res_type "\n", func(__VA_ARGS__)); \
    }

#endif /* TEST_FRAMEWORK_H */
