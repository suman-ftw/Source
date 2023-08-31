#include<stdio.h>
int main()
{
    int arr[4],a, b,c;                    //declaration of array and 2 variables            //array index value stars with 0 
    c = 1;
    for (a = 0; a < 5; a++)
    {
        arr[a]= a + 100;            //Array intialization                   //adding value to array = we have to put a variable inside the array to store the value;
                                     // here "arr" named array have 5 elements 
        printf("ELEMENT of A [%d] = %d \n", a, arr[a]);  // first %d means value of 'a' variable // array = arr[a] means we are displaying value of array by printing array[a]
    }


    for ( b = 0; b < 5; b++)
    {
        printf("ELEMENT of B [%d] = %d \n", b, arr[b]);              //Array elements                    //i understand b is need to run the loop 5times
    }

    
    for ( c = 0; c < 5; c++)
    {
        printf("ELEMENT of C [%d] = %d \n", c, arr[c]);         
    }
    return 0;
    
}