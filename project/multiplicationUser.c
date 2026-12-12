#include <stdio.h>
int main(){
    
    int n;
    printf("\n Pls enter the number to calculate the table\t");
    scanf("%d",&n);
    printf("\n ***Multiplication table of %d *** \n\n",n);
    for ( int i = 1; i <= 10; i++)
    {

        printf("%d * %d = %d\n",n,i,n*i);


    }
    
    return 0;
}