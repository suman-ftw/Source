#include <stdio.h>
void ref()
{
    static int a = 1;
    static int b = 12;
    printf ("%d %d \n",a,b);
    a++;
    b++;
}

int main()
{
    int i;
    for(i = 0; i <3; i++)//for loop
    {
        ref();// The static variable holds their value between multiple funtion calls.
    }
}