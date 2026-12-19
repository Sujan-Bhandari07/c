#include <stdio.h>
void isPrime(int);
int main()
{
    int n;
    printf("\nEnter the number to check whether the number is prime or not\t");
    scanf("%d", &n);
    isPrime(n);

    return 0;
}

void isPrime(int n)
{

    int count = 0;
    for (int i = 2; i <= n / 2; i++)
    {
        
        if (n % i == 0)
        {
            count++;
            break;
        }
    }
    if (count == 1)
    {
        printf("\n%d is a composite number.\n", n);
    }
    else
    {
        printf("\n%d is a prime number.\n", n);
    }
}