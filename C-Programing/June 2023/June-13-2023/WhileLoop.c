#include <stdio.h>
#include <string.h>

int main()
{
    int a;
    do
    {   
    printf("Enter a number : ");
    scanf("%d",&a);
    } while (a < 8);            // do until a is less than 8
    
    while (a >= 8)            //if a is greater than equals to 8
    {
        printf("you are dumb\n");
    }
    
    //Successful
}