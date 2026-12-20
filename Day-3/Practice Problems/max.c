#include <stdio.h>

int findMax(int x, int y) {
    return (x > y) ? x : y;
}

int main() {
    int x, y;
    scanf("%d %d", &x, &y);
    printf("Maximum = %d\n", findMax(x, y));
    return 0;
}
```[cite: 1, 2]