#include <stdio.h>
int main()
{
    int n;
    printf("\nEnter how many numbers in array\t");
    scanf("%d", &n);

    int numbers[n];

    for (int i = 0; i < n; i++)
    {
        printf("\nEnter the %d number\t", i + 1);
        scanf("%d", &numbers[i]);
    }

    for (int i = 0; i < n; i++)
    {

        for (int j = i + 1; j < n; j++)
        {
            int temp;

            if (numbers[i] > numbers[j])
            {
                temp = numbers[i];
                numbers[i] = numbers[j];
                numbers[j] = temp;
            }
        }
    }

    printf("***Sorted array***");

    for (int i = 0; i < n; i++)
    {

        printf("\n%d\n", numbers[i]);
    }

    return 0;
}