#include <stdio.h>

int main()
{
    int age = 18;   // age of the person
    int l = 1 ;      // have license or not

    if (age > 17)
    {
        printf("You are eligible to drive a car\n");

        if (l == 1) // l means license is simillar to 1 then value is true other wise value is false ('=' means assigning the value not comparing with two values)
        {
        printf("You can drive a car safely");
        }
        else
        {
        printf ("You are eligible but you don't have a license\n") ;
        }
    }
    else
        {
        printf("oh ! you can't drive");
        }
        return 0;
    
}