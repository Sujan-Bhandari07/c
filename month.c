// converting days inmonth


# include<stdio.h>
int main(){


    int days;
    printf("\nEnter the days to be convert in month \t");
    scanf("%d",&days);

int month=days/30;
int d=days%30;
printf("\n%d days is %d month and %d days",days,month,d);
return 0;
}