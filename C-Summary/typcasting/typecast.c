#include <stdio.h>
int main()
{
    int a =  23, b = 33;            //# Made two int variable and intialized them
    float sum;                      //# Made a float variable

    sum = a + b;                      //~ a and b get automatically converted to float
    printf("Sum: %f",sum);              //! used %f to print float

    return 0;
}