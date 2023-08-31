#include <stdio.h>                  /* including standard input outuput file*/
#include <stdarg.h>                 /* including standard arguments file*/



     /*  one int parameter and '...' tripple dot 
    means -> if numofsubjects = 3, that means 
    i can add three paramenters into it */

float Average(int numofsubjects, ...)                   //Float type function named = Average
{
    //intializing foat value with '0.0' cause default value is '0'
    float f1 = 0.0;
    va_list Numbers_got_in_subjects;

        /*  va list is something that holds list of items
        this time it's holding numbers i got in subjects in the end semister */

    va_start(Numbers_got_in_subjects, numofsubjects);
    //'va_start' starts the list and intializied

    /*Accessing the arguments using loop*/
    for (int i = 0; i < numofsubjects; i++)             // loop will run until the the value is below numberofsubjects 
    {
        f1 = f1 + va_arg(Numbers_got_in_subjects, int);                         //'int' means index position of the list
    }
    
    va_end(Numbers_got_in_subjects);          //closeing the va list

    return f1/numofsubjects;          
    /* each time average function is called divide the float valuse with number of subjects*/
}

int main()
{
    
    printf("The average of 2, 3, 4, 5 = %f\n",Average(4,    2,3,4,5));      //calling average function inside printf
    printf("The average of 5, 10, 15 = %f\n",Average(3,   5,10,15));
    
}
