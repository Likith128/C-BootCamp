#include <stdio.h>

int main() {
    int t;
    long long n, count;
    scanf("%d", &t);
    while (t--) {
        scanf("%lld", &n);
        count = 0;
        for (long long i = 5; n / i >= 1; i *= 5) {
            count += n / i;
        }
        printf("%lld\n", count);
    }
    return 0;
}