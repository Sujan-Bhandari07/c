#include <stdio.h>
int main()
{
    int n, r, s = 0;
    printf("\nEnter the number to check whether it is palindrome or not\t");
    scanf("%d", &n);

    int dup = n;
    while (n != 0)
    {
        r = n % 10;
        s = (s * 10) + r;
        n = n / 10;
    }
    if (dup == s)
    {
        printf("\n %d is Palindrome.", dup);
    }
    else
    {
        printf("\n %d is not Palindrome.", dup);
    }

    return 0;
}