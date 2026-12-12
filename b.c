// simple interest
#include <stdio.h>
int si();
int main()
{
    si();

    return 0;
}

int si()
{
    float si, p, t, r;
    printf("Enter principle in Rs:\t");
    scanf("%f", &p);
    printf("\nEnter time in yrs:\t");
    scanf("%f", &t);

    printf("\nEnter rate in %%:\t");
    scanf("%f", &r);
    if(p<1 || r<1 || t<1){
        return printf("\n Pls provide valid principle ,time and rate.");
    }

    si = (p * t * r) / 100;
    printf("\nThe simple interest of principle Rs %f ,rate %f %% and time %f yrs is %f ", p, r, t, si);
}