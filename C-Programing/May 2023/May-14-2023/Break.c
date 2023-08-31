#include<stdio.h>

void main()
{
    int i;
    for ( i = 0; i < 10; i++)
    {
        printf("%d \n",i);

        if (i ==  5)
        {
            break;
        }  
    }
    printf("Came outside the loop with value of i: %d",i);      //printf used outside the for loop
}