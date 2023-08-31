#include <stdio.h>

int main()
{
    int i, b;
    for ( int i = 1; i <= 3 ; i++) // condition here is true that's why printf function will run 3 times;
    {
        printf("\n");           // I don't care about the i value ( i just want the first "for" loop or  "printf()" to run 3 times here )
        for ( b = 1; b <= 5; b++)
        {
            printf("%d",b);
        }
    }
    
}