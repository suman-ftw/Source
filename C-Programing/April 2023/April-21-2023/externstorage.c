#include <stdio.h>

int main()
{
    extern int a2; /*compiler wil search for a variable a defined and intialized somewhere in program*/
    printf ("%d", a2);
}
int a2 = 5;
