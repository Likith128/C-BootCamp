#include <stdio.h>

int main() {
    int t, n;
    int notes[] = {100, 50, 10, 5, 2, 1};
    scanf("%d", &t);
    while (t--) {
        scanf("%d", &n);
        int count = 0;
        for (int i = 0; i < 6; i++) {
            count += n / notes[i];
            n %= notes[i];
        }
        printf("%d\n", count);
    }
    return 0;
}
