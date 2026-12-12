#include <stdio.h>
int main()
{

    float cel;
    printf("\nProvide the temperature in celcius  to calculate in farenheit\t ");
    scanf("%f", &cel);
    float fah=(cel * 1.8) + 32;
    printf(" \n%f degree celcius = %f degree fahrenheit",cel,fah);

    return 0;
}