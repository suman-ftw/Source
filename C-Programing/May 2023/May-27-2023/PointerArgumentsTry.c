#include <stdio.h>                 
int sun_1(int (*a)())                                   // Declaring (*a) function/pointer inside sun_1 function
{
        for (int i = 0; i < 90000; i++)
    {
        a(i);                                       //inserting value inside a function
    }
}
int sun_2(int s)
{
    printf("The value of i: %d\n",s);                     // Simple defination of sun_2 function            
}
int main()
{
    int (*a)() = sun_1;          // Assigning the address of (sun_1) function to (pointer -> *a)
    (*a)(sun_2);                    // Using (*pointer -> a) to invoke (sun_2) function
    return 0;
}