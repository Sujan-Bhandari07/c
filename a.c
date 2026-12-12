// Calculate  addition ,substraction ,multiplication , division of any two user input number.


#include <stdio.h>

void add(float a,float b);
void sub(float a,float b);
void mul(float a,float b);
void div(float a,float b);
int main(){

    float a,b;
    printf("Enter the first  number=\t");
    scanf("%f",&a);
    printf("\nEnter the second number=\t");
    scanf("%f",&b);
    
   add(a,b);
   sub(a,b);
   mul(a,b);
   div(a,b);

   return 0;
}

void add(float a, float b){
float s=a+b;
printf("The sum of %f and %f is %f\n",a,b,s);

}


void sub(float a, float b){
float s=a-b;
printf("The difference of %f and %f is %f\n",a,b,s);

}

void mul(float a, float b){
float s=a*b;
printf("The multiplication of %f and %f is %f\n",a,b,s);


}
void div(float a, float b){
float s=a/b;
printf("The multiplication of %f and %f is %f\n",a,b,s);

}


