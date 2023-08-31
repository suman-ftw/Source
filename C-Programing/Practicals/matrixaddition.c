#include <stdio.h>
int main()
{

    int sum[2][3], i, j;

    int arr1[2][3] = {{1, 2, 3},
                      {4, 5, 6}};

    int arr2[2][3] = {{2, 3, 4},
                      {5, 6, 7}};

    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            sum[i][j] = arr1[i][j] + arr2[i][j];
        }
    }

    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            printf("%d  ", sum[i][j]);
            if (j == 2)
            {   
                printf("\n");
            }
        }
        if (i == 0)
        {
            printf("\n");
        }
    }

    return 0;
}