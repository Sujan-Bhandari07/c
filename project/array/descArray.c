#include <stdio.h>
int main(){
    
    int arr[5]={9,6,2,11,8};
    for (int i = 0; i < 5; i++)
    {
       for (int j = i+1; j < 5; j++)
       {
        if(arr[j]>arr[i]){
            int temp=arr[i];
            arr[i]=arr[j];
            arr[j]=temp;
        }
       }
       
    }

    printf("\n Sorted array.\n");

    
       for (int j = 0; j < 5; j++)
       {
        printf("\t%d",arr[j]);
        
       }

       printf("\n");
       
    
    
    return 0;
}