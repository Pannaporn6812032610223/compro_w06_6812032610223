#include <stdio.h>

int main() {
    int a = 5, b = 17;
    float c = 8.5, d = 4.0;

    // บรรทัดที่ 1: แสดงค่าเริ่มต้นของตัวแปรทั้งหมด
    printf("a = %d, b = %d, c = %.2f, d = %.2f\n", a, b, c, d);

    // บรรทัดที่ 2: d + a
    printf("d + a = %.2f\n", d + a); // ผลรวมระหว่าง float + int

    // บรรทัดที่ 3: a - b
    printf("a - b = %d\n", a - b); // int - int

    // บรรทัดที่ 4: c * d
    printf("c * d = %.2f\n", c * d); // float * float

    // บรรทัดที่ 5: a * c
    printf("a * c = %.2f\n", a * c); // int * float

    // บรรทัดที่ 6: c / d
    printf("c / d = %.2f\n", c / d); // float / float

    // บรรทัดที่ 7: b / c
    printf("b / c = %.2f\n", b / c); // int / float

    // บรรทัดที่ 8: a % b
    printf("a %% b = %d\n", a % b); // int % int (ถูกต้อง)

    // บรรทัดที่ 9: c % a
    // printf("c %% a = %f\n", c % a); 
    // ❌ ERROR: ไม่สามารถใช้ % กับ float ได้ ต้องเป็น int % int เท่านั้น
    // แก้ได้โดยแปลงเป็น int ก่อน
    printf("(int)c %% a = %d\n", (int)c % a); // แปลง float เป็น int ก่อนใช้ %

    // บรรทัดที่ 10: c % d
    // printf("c %% d = %f\n", c % d);
    // ❌ ERROR: % ใช้กับ float ไม่ได้
    // แก้ได้โดยแปลงเป็น int ทั้งคู่ก่อน
    printf("(int)c %% (int)d = %d\n", (int)c % (int)d);

    return 0;
}
