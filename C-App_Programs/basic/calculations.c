#include <stdio.h>
int main()
{
    int a = 22, b = 33;
    int add, subtract, multiply, divide;

    add = a + b;            // Addition
    subtract = b - a;
    multiply = a * b;
    divide = a / b;


    printf("Addition: %d\n", add);
    printf("\tSubtraction: %d\n", subtract);
    printf("\t\tMultiplication: %d\n", multiply);
    printf("\t\t\tDivide: %d\n", divide);
    return 0;
}