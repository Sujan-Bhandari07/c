#include <stdio.h>
int main()
{
    int r, c;
    printf("\nEnter how many rows in matrix\t");
    scanf("%d", &r);
    printf("\nEnter how many columns in matrix\t");
    scanf("%d", &c);

    int fMat[r][c];
    int sMat[r][c];
    int sum[r][c];
    for (int a = 0; a < 2; a++)
    {
        for (int i = 0; i < r; i++)
        {
            for (int j = 0; j < c; j++)
            {
                if (a == 0)
                {
                    printf("\n Enter the %d row, %d column element in 1st matrix\t ", i, j);
                    scanf("%d", &fMat[i][j]);
                }
                else
                {
                    printf("\n Enter the %d row, %d column element in 2nd matrix\t ", i, j);
                    scanf("%d", &sMat[i][j]);
                }
            }
        }
    }

    printf("\n*** Output ***\n");

    for (int a = 0; a < 2; a++)
    {

        if (a == 0)
        {
            printf("\n First Matrix .\n\n");
        }
        else
        {
            printf("\n Second matrix.\n\n ");
        }
        for (int i = 0; i < r; i++)
        {
            for (int j = 0; j < c; j++)
            {
                if (a == 0)
                {

                    printf("%d\t", fMat[i][j]);
                }
                else
                {

                    printf("%d\t", sMat[i][j]);
                }
            }
            printf("\n\n");
        }
        printf("\n\n\n");
    }

    for (int a = 0; a < 2; a++)
    {

        for (int i = 0; i < r; i++)
        {
            for (int j = 0; j < c; j++)
            {
                sum[i][j] = fMat[i][j] + sMat[i][j];
            }
        }
    }

    printf("\nSum of matrix first and second is :::\n\n\n");

    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            printf("%d\t", sum[i][j]);
        }
        printf("\n\n");
    }

    return 0;
}