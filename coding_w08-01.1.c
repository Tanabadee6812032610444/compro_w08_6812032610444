#include <stdio.h>   

int main() {
    int i = 2;                  // เริ่มจาก 2
    while (i <= 10) {           // วนไปจนถึง 10
        printf("%d", i);        // แสดงค่า i
        i += 2;                 // บวกเพิ่มทีละ 2
    }
    printf("\nEnd of loop\n");  // ขึ้นบรรทัดใหม่และแสดงจบ loop
    return 0;
}

// while เหมาะกับการทำงานที่ไม่ทราบจำนวนครั้งแน่นอน