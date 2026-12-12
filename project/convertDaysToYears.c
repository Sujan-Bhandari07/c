#include <stdio.h>
int main()
{

    int idays;
    int yrs = 0, mth = 0;
    printf("\nEnter the days to convert into years,month and days format\t");
    scanf("%d", &idays);
    if(idays==0){
 printf("\n 0 days is 0 year,0 month and 0 days.\n");
 return 0;
    }
    if(idays<=0){
 printf("\n Pls enter the days in positive number.\n");
 return 0;
    }
    int sdays=idays;
    if (idays >= 365)
    {

        yrs = idays / 365;
        idays = idays % 365;
    }
    if (idays >= 30)
    {
        mth = idays / 30;
        idays = idays % 30;
    }
   

    printf("\n%d days is %d year,%d month and %d days.\n", sdays, yrs, mth, idays);

    return 0;
}