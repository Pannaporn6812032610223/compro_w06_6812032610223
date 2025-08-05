#include <stdio.h>

int main() {
    double x, y, z, a;
    double total, price, quantity, discount;
    double rate;
    int score, penalty, mistake;

    // Example 1
    x = 10.0;
    x = x - 4.0;         // แบบเต็ม: ลบ 4 จาก x
    printf("1. แบบเต็ม: x = %.2f\n", x);

    x = 10.0;
    x -= 4.0;            // แบบย่อ: ลดค่า x ลง 4
    printf("   แบบย่อ : x = %.2f\n\n", x);

    // Example 2
    x = 2.0;
    x = 6.5 * x;         // แบบเต็ม: คูณ x ด้วย 6.5
    printf("2. แบบเต็ม: x = %.2f\n", x);

    x = 2.0;
    x *= 6.5;            // แบบย่อ: คูณค่าเดิมของ x ด้วย 6.5
    printf("   แบบย่อ : x = %.2f\n\n", x);

    // Example 3
    x = 20.0; y = 2.0; z = 3.0; a = 4.0;
    // ใช้ cast เป็น int เพราะ operator % ใช้ได้เฉพาะ int
    x = (int)x % (int)(y + z * a);  // แบบเต็ม: x % (y + z*a)
    printf("3. แบบเต็ม: x = %.2f\n", x);

    x = 20.0;
    x = (int)x; // ทำ cast ก่อนใช้แบบย่อ
    x = (int)x % (int)(y + z * a);  // แบบย่อ (ต้องใช้ cast เพราะ C ไม่รองรับ %= สำหรับ float/double)
    printf("   แบบย่อ : x = %.2f\n\n", x);

    // Example 4
    x = 8.0;
    x = x / (2.0 * x);   // แบบเต็ม: หาร x ด้วย (2x)
    printf("4. แบบเต็ม: x = %.2f\n", x);

    x = 8.0;
    x /= (2.0 * x);      // แบบย่อ: ใช้ /=
    printf("   แบบย่อ : x = %.2f\n\n", x);

    // Example 5
    total = 100.0;
    price = 20.0;
    quantity = 3;
    discount = 5.0;
    total = total + (price * quantity - discount);  // แบบเต็ม: คำนวณยอดรวม
    printf("5. แบบเต็ม: total = %.2f\n", total);

    total = 100.0;
    total += (price * quantity - discount);         // แบบย่อ
    printf("   แบบย่อ : total = %.2f\n\n", total);

    // Example 6
    x = 1000.0;
    rate = 5.0;
    x = x * (1 + rate / 100);      // แบบเต็ม: เพิ่มอัตราร้อยละ
    printf("6. แบบเต็ม: x = %.2f\n", x);

    x = 1000.0;
    x *= (1 + rate / 100);         // แบบย่อ
    printf("   แบบย่อ : x = %.2f\n\n", x);

    // Example 7
    score = 90;
    penalty = 2;
    mistake = 3;
    score = score - (penalty * (mistake + 1));      // แบบเต็ม: หักคะแนนตามจำนวนข้อผิด
    printf("7. แบบเต็ม: score = %d\n", score);

    score = 90;
    score -= (penalty * (mistake + 1));             // แบบย่อ
    printf("   แบบย่อ : score = %d\n\n", score);

    return 0;
}
