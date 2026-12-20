#include <stdio.h>

int main()
{
    float C, F;

    scanf("%f", &C);

    F = (C * 9.0 / 5.0) + 32;

    printf("%.2f", F);

    return 0;
}