#include <stdio.h>
int main() {
    int t, n;
    scanf("%d", &t);
    while (t--) {
        scanf("%d", &n);
        int prev, curr, ok = 1;
        scanf("%d", &prev);
        for (int i = 1; i < n; i++) {
            scanf("%d", &curr);
            if (curr < prev) {
                ok = 0;
            }
            prev = curr;
        }
        if (ok)
            printf("Yes\n");
        else
            printf("No\n");
    }
    return 0;
}