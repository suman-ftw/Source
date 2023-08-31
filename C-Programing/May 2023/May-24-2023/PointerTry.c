#include <stdio.h>
int sun(int, int);

int main()
{
    int sun1 = 5;
    int sun2 = 15;
    sun(sun1, sun2);

    int *pointer_sun1 = &sun1;

    printf("The value of sun1 variable :%d\n",sun1);
    printf("The value of pointer :%d\n",*pointer_sun1);
    printf("The address of sun1 variable :%x\n",&sun1);
    printf("The value of address variable :%x\n",&sun1);

}

int sun(int a, int b)
{
    printf("The values are %d,%d\n",a ,b);
}