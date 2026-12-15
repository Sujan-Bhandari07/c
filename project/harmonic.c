#include <stdio.h>
int main()
{

    int n;
    float sum = 0;
    printf("Enter the n terms for sum of harmonic term.");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++)
    {
        sum = sum + (1.0 / i);
    }

    printf("Sum of harmonic series upto %d term is %f.\n", n, sum);

    return 0;
}