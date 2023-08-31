#include <stdio.h>

void run(int);

void main()
{
    int num = 2;
    int num2 = 4;

    run(num);
    run(num2);      //Function call
}

void run(int number)
{
    printf("%d ",number);
}