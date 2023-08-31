#include <stdio.h>
void sun1(int a)            //Formal parameter
{
    printf("The value of(*pointer moon) who is pointing sun1 function:%d\n",a);
}
int main()
{
    int rick1 = 32;
    void (*pointer_moon)(int)= &sun1;               //Pointer taking address of sun1
    (*pointer_moon)(20);                            //Pointer assigning value inside sun1 
}