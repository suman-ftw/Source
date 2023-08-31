#include <stdio.h>
#include <stdarg.h>

float average(int NOS, ...) // number of subjects
{
    va_list NumbersGot; // Los means List of
    float SumOFallSUB = 0.0;

    va_start(NumbersGot, NOS);

    for (int i = 0; i < NOS; i++)
    {
        SumOFallSUB = SumOFallSUB + va_arg(NumbersGot, int);
    }

    va_end(NumbersGot);
    return SumOFallSUB / NOS;
}

int main()
{
    printf("The average of 2, 3, 4, 5 = %f\n", average(4, 2, 3, 4, 5)); // 4arguments to int num1 || 2,3,4,5 four int values
    printf("Average of 5, 10, 15 = %f\n", average(3, 5, 10, 15));       // 3 arguemets to int num1 || 5,10,15 three int values
}