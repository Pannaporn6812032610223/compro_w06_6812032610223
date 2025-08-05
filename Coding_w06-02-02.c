#include <stdio.h>

int main() {
    double x = 1.0, y = 2.0, z;   // เริ่มต้น: x = 1.0, y = 2.0
    printf("1: x = %.1f, y = %.1f, z = ?\n", x, y);  // z ยังไม่ถูกกำหนด

    x = y + 5.0;                  // x = 2.0 + 5.0 = 7.0
    printf("2: x = %.1f, y = %.1f, z = ?\n", x, y);

    y = x / 2.0;                  // y = 7.0 / 2.0 = 3.5
    printf("3: x = %.1f, y = %.1f, z = ?\n", x, y);

    y = (x * 3.0) + 4.0;          // y = (7.0 * 3.0) + 4.0 = 21.0 + 4.0 = 25.0
    printf("4: x = %.1f, y = %.1f, z = ?\n", x, y);

    x = -0.5 - y;                 // x = -0.5 - 25.0 = -25.5
    printf("5: x = %.1f, y = %.1f, z = ?\n", x, y);

    z = x + y;                    // z = -25.5 + 25.0 = -0.5
    printf("6: x = %.1f, y = %.1f, z = %.1f\n", x, y, z);

    return 0;
}

