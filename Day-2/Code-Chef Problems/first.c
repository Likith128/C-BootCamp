#include <stdio.h>

int main() {
    int t, n, first, last;
    scanf("%d", &t);
    while (t--) {
        scanf("%d", &n);
        last = n % 10;
        first = n;
        while (first >= 10) {
            first /= 10;
        }
        printf("%d\n", first + last);
    }
    return 0;
}