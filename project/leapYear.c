#include <stdio.h>
int main(){
    printf("\n***Printing leap year from 1900 to 2000.***\n");
    for (int i = 1900; i <=2000; i++)
    {
        if (i%4 == 0 && i%100 != 0)
        {
            printf("\n%d  is the leap year.",i);
        }
        if(i==2000){
            printf("\n");
        }
        
    }
    
    return 0;
}