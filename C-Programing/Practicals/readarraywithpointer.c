#include <stdio.h>
int main()
{
    int arr[10];
    int *poin, i;

    poin = &arr[0];

    printf("Enter elements inside our arrray: \n\n");
    for (int i = 0; i < 10; i++)
    {

        printf("Enter the %dst element: ", i + 1);
        scanf("%d", poin + i);
    }

    printf("\nEntered array elements are:--------- \n");
    printf("Address \t \t Value\n\n");
    for (int i = 0; i < 10; i++)
    {
        printf("%08x \t \t %03d\n", &poin + i, *poin + i);
    }

    return 0;
}