#include <stdio.h>
int main(){
    
    int arr[2][2];
    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 2; j++)
        {
           
            printf("\n Enter the %d row %d column element in matrix\t",i,j);
            scanf("%d",&arr[i][j]);
        }
        
    }


    printf("\n*** Output 0f 2*2 matrix. ***\n");


     for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 2; j++)
        {
             if(j==0){
                printf("\n");
            }
            printf("%d\t",arr[i][j]);
            
        }
        printf("\n");
        
    }
    
    return 0;
}