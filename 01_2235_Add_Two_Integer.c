#include <stdio.h>

int sum(int num1, int num2) {
    return num1 + num2;
}

int main() {
    printf("%d\n", sum(12, 5));
    printf("%d\n", sum(-10, 4));
    return 0;
}