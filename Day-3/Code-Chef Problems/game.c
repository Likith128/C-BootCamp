#include <stdio.h>

int gcd(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int main() {
    int t, n, x, ans;
    scanf("%d", &t);
    while (t--) {
        scanf("%d", &n);
        scanf("%d", &ans);
        for (int i = 1; i < n; i++) {
            scanf("%d", &x);
            ans = gcd(ans, x);
        }
        printf("%d\n", ans);
    }
    return 0;
}