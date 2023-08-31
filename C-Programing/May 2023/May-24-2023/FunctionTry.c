#include <stdio.h>

int fun(int);               // Function declartion 
int main()
{
    int var_1 = 2;              
    int var_2 = 3;
    fun(var_1);             //Function call
}

int fun(int a)
{
    printf("The value of a : %d",a);              // Function declaration
}