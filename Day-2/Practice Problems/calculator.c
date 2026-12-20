#include <stdio.h>
int main()
{
    int A, B;
    char op;

    scanf("%d %d %c", &A, &B, &op);

    switch (op)
    {
        case '+':
            printf("%d", A + B);
            break;

        case '-':
            printf("%d", A - B);
            break;

        case '*':
            printf("%d", A * B);
            break;

        case '/':
            if (B == 0)
            {
                printf("Error");
            }
            else
            {
                printf("%d", A / B);
            }
            break;

        default:
            printf("Error");
    }

    return 0;
}
