#include <stdio.h>
int main()
{
    int arr[10];
    int *poin, i;

    poin = &arr[0];

    printf("Enter elements inside our arrray: \n\n");
    for (int i = 0; i < 10; i++)
    {

        if (i > 0 && i < 10 )
        {
            goto label;
        }
        printf("Enter the %dst element: ", i + 1);

    label:
        if (i == 1)
        {
            printf("Enter the %dnd element: ", i + 1);
            scanf("%d", poin + i);
            continue;
        }
        if (i == 2)
        {
            printf("Enter the %drd element: ", i + 1);
            scanf("%d", poin + i);
            continue;
        }
        if (i >= 3 && i < 10)
        {
            printf("Enter the %dth element: ", i + 1);
            scanf("%d", poin + i);
            continue;
        }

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