#include <stdio.h>

int main()
{
    int n, i;
    double term, harmonicSum = 0.0;

    printf("Enter the value of n: ");

    if (scanf("%d", &n) != 1 || n < 1)
    {
        printf("Invalid input. n should be 1 or more.\n");
        return 0;
    }

    for (i = 1; i <= n; i++)
    {
        term = 1.0 / i;
        harmonicSum = harmonicSum + term;
    }

    printf("First term = %.6f\n", 1.0);
    printf("Last term = %.6f\n", term);
    printf("Sum = %.6f\n", harmonicSum);

    return 0;
}
