#include <stdio.h>
#include <stdlib.h>
int main()
{
    //* using malloc functoin and taking inputs from the user to create the heap size
    int *b;
    int n;
    //@ Taking input from user to create a heap;
    printf("Enter the size of array you want to create: ");
    scanf("%d", &n);

    b = (int *)malloc(n * sizeof(int));

    //@ intializing values insize heap
    for (int i = 0; i < n; i++)
    {
        printf("Enter the value at %d of the array: ", i);
        scanf("%d", &b[i]);
    }

    printf("\n");
    //@ Accessing the values
    for (int i = 0; i < n; i++)
    {
        printf("The value at %d is : %d\n", i, b[i]);
    }

    return 0;
}