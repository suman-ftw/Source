#include <stdio.h>
#include <stdlib.h>
int main()
{
    //* using malloc function and taking inputs from the user to create the heap size
    int *b;
    int n;
    //@ Taking input from user to create a heap;
    printf("Enter the size of array you want to create: ");
    scanf("%d", &n);

    b = (int *)calloc(n, sizeof(int));

    //@ initializing values inside heap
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
    
    /* 
    *   For calloc function we know the garbage value is 0
    ?   If the loop runs (n times)or (10 times) 
    !   At (n-1) or (10-1) or at 9 
    !   the garbage value at (n) or (10) will print the 0
    */

    printf("The Garbage value at %d is: %d\n",n,b[n]);

    return 0;
}