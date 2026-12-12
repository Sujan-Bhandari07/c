#include <stdio.h>
int main()
{
    int num,r,s=0;
    
    printf("\nEnter the number to get reverse of it=\t");
    scanf("%d", &num);
    int n=num;
    while (num!=0)
    {
         r=num%10;
         s=(s*10)+r;
         num=num/10;

    }
    printf("\nThe reverse of %d is %d",n,s);
    return 0;



    
}