#include <stdio.h>
#include <string.h>

int main()
{
    typedef int nm;
    typedef char ch;
    nm arr[5] =
    {
        22,32,43,54,67
    };

    for (int i = 0; i < 5; i++)
    {
        int a = 1;
        printf("The value of index [%d] is : %d\n",a,arr[a]);   
    }
}