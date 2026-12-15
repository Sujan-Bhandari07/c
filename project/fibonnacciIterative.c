#include <stdio.h>
int main(){
    
    int a=0,b=1,c;
        printf("\nFibonnacci series upto 100 terms.\n");

        printf("\n %d\n",a);
        printf("\n %d\n",b);


    for (int i = 1; i <= 30; i++)
    {
        c=a+b;
        printf("\n%d\n",c);
        a=b;
        b=c;
    }
    
    return 0;
}