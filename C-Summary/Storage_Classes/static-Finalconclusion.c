#include <stdio.h>
#include <stdlib.h>

int a;              //Global variable
int staticfun();   //declaring a function

int main()
{
    
    staticfun();
    staticfun();

}

int staticfun()    //funciton definition 
{
    static int sta1 = 0;            // default value is zero not garbage
    int sta2 = 0;

    printf("Static: %d\n", sta1);
    printf("Non - Static: %d\n", sta2);

    sta1 ++;
    sta2 ++;
}
