#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <stdarg.h>

float average(int a,...)
{
    va_list list2;
    float d = 0.0;

    va_start(list2,a);      //list considers have more than one value
    for (int i = 0; i < a; i++)
    {
        d = d + va_arg(list2, int);
    }
        /*Explanation is in the blank paper*/
    va_end (list2);
    
    return d/a;
}

int main()
{
    printf("The average of 2, 3, 4, 5 = %f\n",average(4,    2,3,4,5));
    printf("The average of 5, 10, 15 = %f\n",average(3,   5,10,15));   
}