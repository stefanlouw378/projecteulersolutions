#include <stdio.h>
void swap(int* n1, int* n2);

int main() {
    int sum = 0;

    int f1 = 1;
    int f2 = 1;

    while (f2 < 4000000) {
        swap(&f1, &f2);
        f2 = f1 + f2;

        if (f2 % 2 == 0) {
            sum += f2;
        }
    }

    printf("%d\n", sum);
    return 0;
}

void swap(int* n1, int* n2) {
    int temp = *n1;
    *n1 = *n2;
    *n2 = temp;
}
