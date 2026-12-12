// 1       2       3       4       5
// 1       2       3       4
// 1       2       3
// 1       2
// 1       


#include <stdio.h>
int main(){
    
   
    for (int i = 5; i >=1; i--)
    {
        printf("\n");
     for (int j = 1; j<=i; j++)
     {
        printf("%d\t",j);
     }

     
    }
    
    return 0;
}