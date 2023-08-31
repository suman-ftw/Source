#include <stdio.h>
int main()
{

    int b = 1;
    int c = 1;
//#............................................................
    //@ for loop......
    for (int a = 0; a < 6; a++)
    {
        printf("value of a : %d\n",a);
    }

//#..............................................................
    //@ while loop...........
    while (b <= 7)
    {
        printf("value of b: %d\n",b);
        b++;
    }

//#..................................................................
    //@ do-while loop.................
    do
    {
        printf("Enter a number: ");
        scanf("%d",&c);

    } while ( c <= 8);
    
    
    return 0;
}