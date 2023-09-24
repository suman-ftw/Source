#include <stdio.h>

int factorial(int n)
{
    if (n == 0)
    {
        return 1;
    }
    else
    {
        return(n* factorial(n - 1));
    }
}
void main()
{
    int num;                                //to see the factorial of 13 we need to use long long num; format specifier %lld
    int fact;

    printf("Enter a number : ");
    scanf("%d",&num);
    fact = factorial(num);
    printf("Factorial of %d is : %d",num,fact);

}