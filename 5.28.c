#include <stdio.h>

void letters_convert() {
    char input, output;
    printf_s("請輸入單個英文字母: ");
    scanf_s(" %c", &input, 1);

    if ((int)input >= 97 && (int)input <= 122) {
        output = (int)input - 32; // 轉大寫
    }
    else if ((int)input >= 65 && (int)input <= 90) {
        output = (int)input + 32; // 轉小寫
    }
    else {
        printf_s("你輸入的應該不是字母喔\n");
        return; // 結束
    }

    printf_s("%c\n", output);
}

int main() {
    letters_convert();
    return 0;
}
