#include <stdio.h>
int main() {
    int t, a, x, b, y;
    scanf("%d", &t);
    while (t--) {
        scanf("%d %d %d %d", &a, &x, &b, &y);
        if (a * y > b * x)
            printf("Alice\n");
        else if (b * x > a * y)
            printf("Bob\n");
        else
            printf("Equal\n");
    }
    return 0;
}