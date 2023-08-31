#include <stdio.h>
int main()
{
    int a = 4;
    switch (a)
    {
    case 1:
        printf("case 1");
        break;
    case 2:
        printf("case 2");
    case 3:
        printf("case 3");
    case 4:
        printf("case 5");
    default:
        printf("this is default value");
        break;
    }
    return 0;
}