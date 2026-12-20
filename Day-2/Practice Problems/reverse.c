#include <stdio.h>

int main()
{
    int N, rem, reverse = 0;

    scanf("%d", &N);

    while (N > 0)
    {
        rem = N % 10;

        reverse = reverse * 10 + rem;

        N = N / 10;
    }

    printf("%d", reverse);

    return 0;
}