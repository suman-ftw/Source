#include <stdio.h>
#include <string.h>

int main()
{
    int s[3][4][2] =
    {
        { {1,2},{3,4},{5,6},{7,8} },          // last array have 3 element
        { {9,10},{11,12},{13,14},{15,16} },
        { {17,18},{19,20},{21,22},{23,24} },        // middle array have 2 element
            
    };

    for (int i = 0; i < 3; i++)
    {
        for (int a = 0; a < 4; a++)
        {
            for (int b = 0; b < 2; b++)
            {
                printf("Value at s index [%d][%d][%d] is = %d\n",i,a,b,s[i][a][b]);
            }
        } 
    } 
}