#include <stdio.h>
int main (){
int a,b,c;
    printf ("For swapping\n");


    printf("Enter first number:\n");
    scanf("%d",&a);
    printf("Enter second number:\n");
    scanf("%d",&b);
    printf("\nBefore swapping : a=%d and b=%d\n",a,b);
    c=a;
    a=b;
    b=c;
    printf("\nAfter swapping : a= %d and b= %d\n",a,b);
    return 0;
}