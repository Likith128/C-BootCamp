#include <stdio.h>

int isEven(int num) {
    return (num % 2 == 0) ? 1 : 0;
}

int main() {
    int num;
    scanf("%d", &num);
    if (isEven(num)) {
        printf("%d is Even\n", num);
    } else {
        printf("%d is Odd\n", num);
    }
    return 0;
}