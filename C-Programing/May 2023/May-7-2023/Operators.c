#include <stdio.h>
int main()
{
    int a = 8, b = 3, c;

    c = a+b;
    printf("a+b = %d \n", c);
    c = a%b;
    printf("Remainder when a divided by b = %d \n", c);



    printf("++a = %d \n", ++a);
    printf("--b = %d \n", --b);



    c = a;      // c is 10
    printf("c = %d \n", c);
    c += a;     // c is 10
    printf("c += %d \n",  c);



    printf("%d == %d is %d \n", a, b, a == b);
    printf("%d > %d is %d \n", a, b, a > b);
    printf("%d > %d is %d \n", b, a, b > a);


    int result = (a == b) && (a > b);
    printf("(a == b) && (b > a) is %d \n", result);

    return 0;
}