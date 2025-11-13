#include <stdio.h>

int num;

// 每一項都是前面兩項的和
unsigned long long int fibonacci(unsigned int num) {
    if (num == 1) {
        return 0;
    }
    else if (num == 2) {
        return 1;
    }
    else if (num > 2) {
        return fibonacci(num - 1) + fibonacci(num - 2);
    }

}

int main() {
    printf("費式數列第n項:");
    scanf_s(" %d", &num);
    printf("%d", fibonacci(num));

    return 0;
}
