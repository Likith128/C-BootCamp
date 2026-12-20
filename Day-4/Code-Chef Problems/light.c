#include <stdio.h>

int main() {
    int t, n, k, h;
    scanf("%d", &t);
    while (t--) {
        scanf("%d %d", &n, &k);
        int count = 0;
        for (int i = 0; i < n; i++) {
            scanf("%d", &h);
            if (h > k) {
                count++;
            }
        }
        printf("%d\n", count);
    }
    return 0;
}