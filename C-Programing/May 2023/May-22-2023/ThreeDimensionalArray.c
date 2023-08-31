#include <stdio.h>
int main()
{
    int array_rick[2][3][4] =
    {
        {{12,13,14,15},{22,23,24,25},{32,33,34,35}},                            // counted from 1 while declaring
            
        {{112,113,114,115},{222,223,224,225},{332,333,334,335}}
    };

    printf("The value of array in index  : %d ",array_rick[0][2][0]);              // counted from 0 while executing 
}