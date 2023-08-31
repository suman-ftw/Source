#include <stdio.h>
int SwapbyReference(int *, int *);
int NormalSwap(int , int );


int main()
{

    int num1 = 22, num2 = 60;
    printf("Before swap Num1: %d Num2: %d\n", num1, num2);
    //@Normal swap
    NormalSwap(num1, num2);
    printf("After using by NormalSwap Num1: %d Num2: %d\n",num1,num2);

    //@Swap by reference
    SwapbyReference(&num1, &num2);
    printf("After using by SwapbyReference Num1: %d Num2: %d\n",num1,num2);
    return 0;
}
int NormalSwap(int a,int b)  
{
    int temp = a;
    a = b;
    b = temp;
    printf("Normal swap Num1: %d Num2: %d\n",a ,b);
}
int SwapbyReference(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;

    printf("Swap by Reference Num1: %d Num2: %d\n", *a, *b);
}