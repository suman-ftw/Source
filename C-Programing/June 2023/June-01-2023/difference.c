#include <stdio.h>
#include <stdlib.h>
int main(void)
{
    long long end1 = 12345678908642;

    long end2 = 65537;

    printf("end1 = %lld and %u\n" , end1 , end1); // line a

    printf("end2 = %d and %ld and %u\n" , end2 , end2 , end2); // line b

    printf("end2 = %d and %ld and %lld and %u\n" , end2 , end2 , end2 , end2); // line c

    system("pause");
    return 0;
}