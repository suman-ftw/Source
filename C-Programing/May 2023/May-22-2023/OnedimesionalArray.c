#include <stdio.h>
int main()
{
    int array_rick[4], b, c;

    for(b = 0; b < 5; b++)
    {
        array_rick[b]= b + 100;
        printf("\nValue of 'b' :%d  Element[%d]",b, array_rick[b]);
    }

    int array_rock[4] = {22,300,78,500}; // 4 elements =  index numbering is 0 - 3 
    printf("\nThe value of array index 0 [%d]\nThe value of array index 2 [%d]",array_rock[0],array_rock[2]);

}

