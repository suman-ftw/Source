#include <stdio.h>
#define pi 48

int main()
{
    extern int rick;
    int result = rick + pi;
    printf("your result is : %d",result);
    return 0;

}
 int rick = 3;
