#include <stdio.h>
#include <string.h>

int main()
{
    int b;                  
    //We can display/store char value to a int variable through getchar
    printf("Please enter your character :");
    b = getchar();          
    //only single character will store
    printf("Your chracter is :");
    putchar(b);


    //for strings : -
    printf("Enter your string : ");
    char ds[10];
    gets(ds);
    printf("Your string : ");
    puts(ds);
    return 0;
}
