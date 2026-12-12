#include <stdio.h>
int main()
{

    int r, n, s = 0;
    printf("Enter the 5 digit number\t");
    scanf("%d", &n);
    if (n < 10000 || n > 99999)
    {
        printf("Pls enter the 5 digit number \t");
        return 0;
        
    }
    int dup = n;
    while (n != 0)
    {

        r = n % 10;
        s = s + r;
        n = n / 10;
    }

    printf("Sum of digit of %d is %d ", dup, s);

    return 0;
}