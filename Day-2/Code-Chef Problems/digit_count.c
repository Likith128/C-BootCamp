#include <stdio.h>

int main() {
    int n, count = 0;
    scanf("%d", &n);
    if (n == 0) {
        count = 1;
    } else {
        while (n > 0) {
            count++;
            n /= 10;
        }
    }
    if (count == 1)
        printf("1\n");
    else if (count == 2)
        printf("2\n");
    else if (count == 3)
        printf("3\n");
    else
        printf("More than 3 digits\n");
    return 0;
}