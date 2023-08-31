#include <stdio.h>
void main()
{
    int c = 10;
    while (c >= 0)
    {
     if (c == 5)
    {
        c--;
        continue;
        
    }
    printf ("%d ",c);
    c--;
    }
}