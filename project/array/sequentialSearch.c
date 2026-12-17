#include <stdio.h>
int main(){
    
    int n;
    int arr[20]={1,2,4,5,7,23,45,99,55,88,33,44,55,77,22,44,34,65,76,100};

    printf("\nGuess the number from 1 to 100 (integer)\t");
    scanf("%d",&n);
    if(n >100 || n<100){
    printf("\nPls enter the number from 1 to 100(integer).\n");
    return 0;

    }
    for (int i=0; i< 20; i++)
    {
        if(n == arr[i]){
            printf("\nNumber found at %d index of array(arr).\n",i);
            return 0;
        }
        
    }

    printf("%d Not found in array(arr).",n);

    
    return 0;
}