#include <stdio.h>
#include <stdarg.h>

float average(int num1, ...)
{
    va_list list1;
    float sum = 0.0;

    /*initializing val_ist for num1 number of arguments*/
    va_start (list1,num1);

    /*accessing the arguements from valist*/
    for (int i = 0; i < num1; i++)
    {
        sum = sum + va_arg(list1, int);
    }
    
    va_end(list1);

    return sum/num1;
}

int main()
{
    printf("The average of 2, 3, 4, 5 = %f\n",average(4,  2,3,4,5)); // 4arguments to int num1 || 2,3,4,5 four int values
    printf("Average of 5, 10, 15 = %f\n", avarage(3,   5,10,15));   // 3 arguemets to int num1 || 5,10,15 three int values
}