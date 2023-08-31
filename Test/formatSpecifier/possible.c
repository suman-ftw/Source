#include <stdio.h>
int main()
{
    int a = 22;
    int *b = &a;

    printf("Value: %i\n",a);
    printf("Address: %p\n",&b);

    printf("Value: %d\n",a);
    printf("Address: %x\n",&b);
    return 0;
}