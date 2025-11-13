#include <stdio.h>

int num1, num2;

// 璸衡程そ计ㄧΑ
void LCM() {
    int a = num1;
    int b = num2;
    int temp;

    // 劣锣埃猭璸衡程そ计(GCD)
    int x = a, y = b;
    while (y != 0) {
        temp = y;
        y = x % y;
        x = temp;
    }
    int gcd = x;               // 程そ计
    int lcm = (num1 * num2) / gcd;  // 程そ计そΑLCM = (a*b)/GCD

    printf("ㄢ计 %d ㎝ %d 程そ计琌: %d\n", num1, num2, lcm);
}

int main() {
    printf("叫块ㄢ计: ");
    scanf_s("%d %d", &num1, &num2);  // 弄ㄢ俱计
    LCM();  // ㊣ㄧΑ璸衡程そ计
    return 0;
}
