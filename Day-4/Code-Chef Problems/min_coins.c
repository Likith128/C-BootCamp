#include <stdio.h>
int main() {
    int t, x;
    scanf("%d", &t);
    while (t--) {
        scanf("%d", &x);
        if (x % 5 != 0) {
            printf("-1\n");
        } else {
            int coins = (x / 10) + ((x % 10) / 5);
            printf("%d\n", coins);
        }
    }
    return 0;
}