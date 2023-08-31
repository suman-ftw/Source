#include <stdio.h>

int main()
{
    int mind = 0;               //The untialized variable may store 0 but The behavior is undefined

    for (int i = 0; i < 2; i++)
    {
        printf("value of mind : %d\n",mind);
        if (mind <= 0)
        {
            printf("For loop 0th time : Mind have zero value\n");
        }
        else
        {
            printf("For loop 1st time : Mind have the most value\n");
        }   
        mind++;
        
    }
}