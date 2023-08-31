#include <stdio.h>
#include <string.h>
int main()
{
    //@joining two strings
    char string1[20];
    char string2[20];

    printf("Enter first string: ");
    scanf("%s",string1);
    printf("Enter second string: ");
    scanf("%s",string2);

    strcat(string1," ");        //! To put a space after string1
    strcat(string1,string2);

    printf("Your merged string is: %s",string1);   

    return 0;
}