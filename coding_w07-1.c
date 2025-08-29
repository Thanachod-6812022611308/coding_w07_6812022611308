#include <stdio.h>

int main() {
    float score;

    // รับคะแนน midterm
    printf("กรอกคะแนนสอบ midterm: ");
    scanf("%f", &score);

    // ตรวจเงื่อนไข ถ้าคะแนน >= 50 จะเพิ่มคะแนนอีก 5%
    if (score >= 50) {
        score = score + (score * 0.05);
    }

    // ผลคะแนนรวม
    printf("คะแนนรวม = %.2f\n", score);

    // ข้อความสิ้นสุดการประเมิน
    printf("End of evaluation\n");

    return 0;
}
