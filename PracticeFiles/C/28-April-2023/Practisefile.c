#include <stdio.h>
#define sunday 30

 int main()
{
    int monday, tuesday, saturday;
    monday = 2+3;
    tuesday = 3-1;
    saturday = monday + tuesday;
    extern int wednesday;
    const int friday = 10;
    int april = (saturday + wednesday + friday * sunday);
    printf ("Your output is : %d", april);
    return 0;
}
    int wednesday = 2;