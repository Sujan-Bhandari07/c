#include <stdio.h>

int main()
{
    int usersec, hrs, min, sec;

    printf("Enter the seconds to convert into hours, minutes and seconds: ");
    scanf("%d", &usersec);

    hrs = usersec / 3600;          
    min = (usersec % 3600) / 60;   
    sec = usersec % 60;            

    printf("\n%d seconds = %d hours, %d minutes and %d seconds.\n",
           usersec, hrs, min, sec);

    return 0;
}