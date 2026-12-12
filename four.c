#include <stdio.h>
int main()
{
    int n, s = 0, r;
    printf("\n Enter the four digit number to get sum of it=\t");
    scanf("%d", &n);
    int num = n;
    if (!(n >= 1000 && n <= 9999))
    {

        return printf("Pls enter 4 digit number ");
    }

    while (n != 0)
    {
        r = n % 10;
        s = s + r;
        n = n / 10;
    }

    printf("\n The sum of digit of %d is %d ", num, s);

    return 0;
}