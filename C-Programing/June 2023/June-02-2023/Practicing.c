#include <stdio.h>
#include <conio.h>
#include <string.h>

int sun(int, int, int);
int main()

{
    int a,b,c;
    a = 22;
    b = 23;
    int ary[3] = {22,35,38};
    
    for (int i = 0; i < 3; i++)
    {
        printf("The array index [%d] value : %d\n",i,ary[i]);     //here i'm taking loop parameter to fetch the values from array
    }
    sun(a,b,c);
    
}

int sun(int sun1, int sun2, int wed)            // mentioning datatype in defination is important
{
    sun1;
    sun2;
    wed = sun1 + sun2;
    printf("The value of sun & mon : %d", wed);
}