#include <stdio.h>
int main()
{
    int arr[5] =
    {  
        21,32,43,54,65
    };
    printf("The value from index [0 = %d,][1 = %d],[2 = %d][3 = %d][4 = %d],]\nif i try to print a element that doesn't exist[5 = %d] gerates random value",arr[0],arr[1],arr[2],arr[3],arr[4],arr[5]);

    // using pointer arithmetic
    int *pointer_aa, *pointer_bb;
    pointer_aa = &arr[1];
    pointer_bb = &arr[4];
    printf("\nThe element stored in pointer_ aa : %d",*pointer_aa);
    
    //if condition for pointer increment
    if (pointer_aa == &arr[1])
    {
        pointer_aa++;
        printf("\nThe value of pointer_aa: %d",*pointer_aa);
    }

    //Trying to increment pointer_aa using while loop
    while (pointer_aa < &arr[4])
    {
        printf("\nThe value of pointer before increment: %d",*pointer_aa);
        pointer_aa++;
        printf("\nThe value of pointer after increment: %d",*pointer_aa);
        break;  
        // at this point arr index value became arr[3]
    }

    //Trying to view what if we substract one pointer from another
    int a_1 = *pointer_bb - *pointer_aa;                //asterisk mark extracts the value inside 
    printf("\nThe value of variable a_1 :%d",a_1);

    int a_2 = pointer_bb - pointer_aa;
    printf("\nThe value of variable a_2 :%d",a_2);

    // Yes ! it ran successfully
    return 0;
}
