#include <stdio.h>

int factorial(int n)             //value getting stored in 'n'
{   
    if (n == 0)             //if n is n == 0 the function recursion/function loop stops
    {
        return 1;
    }
    else            //else it mulitipies the value of 'n' with 'n' then 'n-1' and so on until n == 0
    {
        return(n* factorial(n-1));       //if n = 4 then | factorial(4* factorial(4-1)) |
    }
}
void main()
{
    int num;
    int fact;
    printf("Enter a number : ");
    scanf("%d",&num);
    fact = factorial(num);

    printf("Factorial of %d is %d\n",num,fact);
}
