#include <stdio.h>
#include <string.h>
#include <stdlib.h>

void sus(int ,int);                                         //fucntion declaration

void sus(int a,int b)                                           //function defination
{
    int c = a+b;
    printf("Output : %d\n", c);
}

int main()
{
    int x1,x2;
    x1 = 22;
    x2 = 23;
    
    for (int i = 0; i < 4; i++)
    {
        sus(x1,x2);
    }
    
}
