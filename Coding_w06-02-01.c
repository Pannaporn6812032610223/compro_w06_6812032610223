#include <stdio.h>

int main() {
    int i = 1, j = 2, k;
    printf("1: i = %d, j = %d, k = ?\n", i, j);

    k = i + j; // k = 3
    printf("2: i = %d, j = %d, k = %d\n", i, j, k);

    i = i + (k * j); // i = 7
    printf("3: i = %d, j = %d, k = %d\n", i, j, k);

    j = i / 2; // j = 3
    printf("4: i = %d, j = %d, k = %d\n", i, j, k);

    k = i % 2; // k = 1
    printf("5: i = %d, j = %d, k = %d\n", i, j, k);

    i = (j + k) * 3; // i = 12
    printf("6: i = %d, j = %d, k = %d\n", i, j, k);

    return 0;
}
