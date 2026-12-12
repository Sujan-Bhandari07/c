#include<stdio.h>
int main(){
    int n,r,s=0;
    printf("\nEnter the number for sum of digits=\t");
    scanf("%d",&n);
    int num=n;
    while (n!=0)
    {
        r=n%10;
        s=s+r;
        n=n/10;
    }
    printf("\n The sum of digit of %d is %d",num,s);
    return 0;
    
}