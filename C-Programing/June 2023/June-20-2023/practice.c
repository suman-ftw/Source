#include <stdio.h>
#include <string.h>
#include <stdarg.h>

float average(int a,...)
{
    va_list list1;
    float b = 0.0;

    va_start(list1,a);

    b = b + va_arg(list1,int);

    return /a;
}
int main()
{
    printf("")
}