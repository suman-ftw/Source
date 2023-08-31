#include <stdio.h>
int main()
{

    //? Prime Number =
    //= means who is only devided by itself and 1
    //? Composite Number =
    //= means who can be devided by 1 itself and many others

    int n, i, flag = 0;
    printf("Enter a number to check: ");
    scanf("%d", &n);

    for ( i = 2; i <= n / 2; i++)
    {
        if (n % i == 0)
        {
            flag = 1;
            break;
        }
    }
    if (n == 1)
    {
        printf("Number: %d is neither composite nor prime", n);
    }
    else
    {
        if (flag == 0)
        {
            printf("Number: %d is a Prime number", n);
        }
        else
        {

            printf("Number: %d is a Composite number", n);
        }
    }

    return 0;
}