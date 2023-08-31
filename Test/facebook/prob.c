#include <stdio.h>
int main()
{
    int a = 25;
    // int b = a % 7;
    // printf("%d\n",b); //@ it returns the reminder
    for (int i = 0; i < 100; i++)
    {
        if (i % a == 3)
        {
            printf("%d\n",i);
        }
        
    }
    
    return 0;
}