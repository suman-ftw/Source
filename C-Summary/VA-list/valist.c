#include <stdio.h>
#include<stdarg.h>
float average(int,...);

//?             What is Variable Arguments?
//=             A function which take variable number of parameters, instead of predefined parameters
//=             for them we use function definition with variable number of arguments.

int main()
{
    //@ 1st way to print the average 
    float averageReturn = average (7, 7,8,9,10,11,12,7);
    printf("The average: %f\n",averageReturn);

    //@ 2nd way to print the average() by calling the function inside printf()
    printf("The value we got: %f",average(5, 2,3,4,5,7));
}

float average(int num, ...)
{
    float sum;


    //* Made a valist
    va_list foodlist;       

    //*    intialized valist for num number of arguments
    va_start(foodlist,num);     

    //* Accessing the aruguments assigned to valist
    for (int i = 0; i < num; i++)
    {
        sum = sum + va_arg(foodlist,int);
       
        //~                              IMPORTANT                                     //
        //!     Since va_arg needs to know the data type to access the argument correctly,
        //!     the type is explicitly passed as the second parameter.
    }
    
    //* Clean memory reserved for valist
    va_end(foodlist);

    return sum/num;

}