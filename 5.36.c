#include <stdio.h>

// 漢諾塔遞迴函式
void hanoi(int n, char from, char to, char aux) {
    // 若只剩 1 個圓盤，直接移動
    if (n == 1) {
        printf("將圓盤 1 從 %c 移到 %c\n", from, to);
        return;
    }

    // 步驟1：先把上面 n-1 個圓盤移到暫存柱
    hanoi(n - 1, from, aux, to);

    // 步驟2：把第 n 個圓盤（最大的那個）移到目標柱
    printf("將圓盤 %d 從 %c 移到 %c\n", n, from, to);

    // 步驟3：再把暫存柱上的 n-1 個圓盤移回到目標柱
    hanoi(n - 1, aux, to, from);
}

int main() {
    int disks;

    printf("請輸入圓盤數量: ");
    scanf_s("%d", &disks);

    if (disks < 1) {
        printf("圓盤數量必須 >= 1\n");
        return 0;
    }

    printf("\n--- 漢諾塔移動步驟 ---\n");
    hanoi(disks, 'A', 'C', 'B');

    // 計算總步數：2^n - 1
    long long steps = 1;
    for (int i = 0; i < disks; i++) {
        steps *= 2;
    }
    steps -= 1;

    printf("\n總共需要 %lld 步完成移動。\n", steps);
    return 0;
}
