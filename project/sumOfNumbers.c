#include <stdio.h>
int main()
{
    int i = 1, sum = 0;
   
    do
    {
        sum = sum + i;
        i++;
    } while (i <= 100);

    printf("\n Sum of number from 1 to 100 is %d.\n", sum);

    return 0;
}