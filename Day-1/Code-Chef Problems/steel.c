#include <stdio.h>

int main() {
    int t, h, ts;
    float c;
    scanf("%d", &t);
    while (t--) {
        scanf("%d %f %d", &h, &c, &ts);
        int c1 = (h > 50);
        int c2 = (c < 0.7);
        int c3 = (ts > 5600);

        if (c1 && c2 && c3)
            printf("10\n");
        else if (c1 && c2)
            printf("9\n");
        else if (c2 && c3)
            printf("8\n");
        else if (c1 && c3)
            printf("7\n");
        else if (c1 || c2 || c3)
            printf("6\n");
        else
            printf("5\n");
    }
    return 0;
}