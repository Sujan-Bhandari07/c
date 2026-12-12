#include <stdio.h>
int main(){
    
    int n;
    printf("Enter the number to check whether it is divisible by 5 and 7\t");
    scanf("%d",&n);

    
      if(n%5 !=0 || n%7 !=0){
        printf("\n%d is not divisible by both  5 and 7.",n);
        return 0;
      }

       printf("\n%d is  divisible by both 5 and 7.",n);
    
    
    return 0;
}