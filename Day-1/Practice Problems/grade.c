#include <stdio.h>

int main()
{
    int M;

    scanf("%d", &M);

    if (M >= 90)
    {
        printf("A");
    }
    else if (M >= 75)
    {
        printf("B");
    }
    else if (M >= 60)
    {
        printf("C");
    }
    else if (M >= 40)
    {
        printf("D");
    }
    else
    {
        printf("F");
    }

    return 0;
}