#include <stdio.h>
#include <stdlib.h>
/* In summary:

    malloc allocates a block of uninitialized memory.
    calloc allocates a block of zero-initialized memory.
    realloc changes the size of an existing memory block, preserving existing data up to the minimum of the old and new sizes.
 */
int main()
{
    // @ Use of malloc() function ....................
    int *p;
    p = (int *)malloc(3 * sizeof(int));

    for (int i = 0; i < 3; i++)
    {
        printf("Enter the value no %d of this array: ", i);
        scanf("%d", &p[i]);
    }
    printf("\n");
    for (int i = 0; i < 4; i++)
    {
        if (i == 3)
        {
            goto R_label;
        }
        printf("The value at %d is : %d\n", i, p[i]);

        if (i == 3)
        {
            R_label:
            printf("The Garbage at %d is %d\n", i, p[i]);
            //! If we print value more than allocated heap
            //! it will print garbage value
        }

    }

    //  @ Use of calloc() function ....................
    int *a;
    a = (int *)calloc(3, sizeof(int));

    for (int i = 0; i < 3; i++)
    {
        printf("Enter the value no %d of this array: ", i);
        scanf("%d", &a[i]);
    }
    printf("\n");
    for (int i = 0; i < 3; i++)
    {
        printf("The value at %d is : %d\n", i, a[i]);
    }


    //  @ Use of realloc() function ....................

    int s;
    printf("Enter the new size of array you want to create: ");
    scanf("%d", &s);
    a = (int *)calloc(s, sizeof(int));


    for (int i = 0; i < s; i++)
    {
        printf("Enter the value no %d of this array: ", i);
        scanf("%d", &a[i]);
    }

    printf("\n");
    for (int i = 0; i < s; i++)
    {
        printf("The value at %d is : %d\n", i, a[i]);
    }
    
    //@ Use of free() function ...................
    free(a);

    return 0;
}