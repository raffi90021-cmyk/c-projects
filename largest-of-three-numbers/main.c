#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void)
{
    int A;
    {
        printf("\nWHAT`S A: ");
        scanf("%d", &A);

    }
    int B;
    {
        printf("\nWHAT`S B: ");
        scanf("%d", &B);

    }
    int C;
    {
        printf("\nWHAT`S C: ");
        scanf("%d", &C);

    }
    if (A >= B && A >= C)
    {

        printf("%d\n", A);
    }
    else if (B >= A && B >= C)
    {

        printf("%d\n", B);
    }
    else
    {

        printf("%d\n", C);
    }

}