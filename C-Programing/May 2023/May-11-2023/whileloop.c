#include <stdio.h>
int main()
{
    int i = 1;
    while ( i <= 5)           // entry controlled loop
    {
        printf("while %d\n",i);
        ++i;
    }
    return 0;
}