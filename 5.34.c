#include <stdio.h>

int num1, num2;

// 計算 base 的 exponent 次方（非負次方）
int power(int base, int exponent) {
    if (exponent > 0) {
        return base * power(base, exponent - 1);
    }
    else {
        return 1;  // exponent 為 0 時，任何數的 0 次方 = 1
    }
}

int main() {
    printf("請輸入底數和指數: ");
    scanf_s("%d %d", &num1, &num2);
    printf("%d", power(num1, num2));

    return 0;
}
