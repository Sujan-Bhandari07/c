#include <stdio.h>
int main(){
    int n,r,s=0;
    printf("\nEnter the four digit number to make it reverse\t");
    scanf("%d",&n);
    if(n<1000 || n>9999){
        printf("\n Pls enter exactly 4 digit number.\n");
        return 0;
    }
    int dup=n;
    while (n!=0)
    {
        r = n%10;
        s=(s*10)+r;
        n=n/10;
    }
    printf("\n The reverse of %d is %d.\n",dup,s);

    

    return 0;
}