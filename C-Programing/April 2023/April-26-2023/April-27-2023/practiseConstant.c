#include <stdio.h>
#define rick 20
int main()
{
    const int roma = 2;
    extern int ro2;
    int result  = rick + ro2 * roma;
    printf("So result is : %d", result);

}
int ro2 = 5;