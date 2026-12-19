// #include <stdio.h>
// int main()
// {
//     int primes[25];
//     int index = 0;
//     int count = 0;

//     for (int i = 2; i <= 100; i++)
//     {

//         for (int j = 2; j <= i / 2; j++)
//         {

//             if (i % j == 0)
//             {
//                 count++;
//             }
//         }
//         if (count < 1)
//         {
//             primes[index] = i;
//             index++;
//         }

//         count = 0;
//     }

//     printf("\n****Prime numbers between 1 to 100****\n");
//     for ( int a=0 ; a<index; a++)
//     {
//         printf("\n%d",primes[a]);
//     }

//     return 0;
// }

#include <stdio.h>
int main()
{

    int count = 0;

    printf("\n****Prime numbers between 1 to 100****\n");

    for (int i = 2; i <= 100; i++)
    {

        for (int j = 2; j <= i / 2; j++)
        {

            if (i % j == 0)
            {
                count++;
            }
        }
        if (count < 1)
        {

            printf("%d\t", i);
            // primes[index] = i;
            // index++;
        }

        count = 0;
    }

   

    return 0;
}
