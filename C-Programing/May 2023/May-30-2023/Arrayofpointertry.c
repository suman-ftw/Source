#include <stdio.h>
int main()
{
    int mon1 = 5;
    int mon2 = 7;
    int mon3 = 9;
    int *sun[3] =
    {
        &mon1, &mon2, &mon3
    };
    printf("First element : %d",*sun[0]);
}