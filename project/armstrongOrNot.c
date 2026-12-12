#include <stdio.h>
int main()
{
    int n, r, s = 0;
    printf("\nEnter the number to check whether it is armstrong or not\t");
    scanf("%d", &n);

    int dup = n;
    while (n != 0)
    {
        r = n % 10;
        s = s+(r*r*r);
        n = n / 10;
    }
    if (dup == s)
    {
        printf("\n %d is armstrong.", dup);
    }
    else
    {
        printf("\n %d is not armstrong.", dup);
    }

    return 0;
}