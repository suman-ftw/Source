#include <stdio.h>

void display(void (*p1)())
{
    for (int i = 1; i <= 5; i++)
    {
        p1(i);
    }
}

void print_numbers(int num)
{
    printf("%d ", num);
}

int main()
{
    void (*p1)(int) = &print_numbers;    //p1 pointer got the take the address of print number function                                                   // void function pointer declaration
    printf("The values are :");
    display(p1);        //calling display function inside parenthesis are the actual parameter
    return 0;
}